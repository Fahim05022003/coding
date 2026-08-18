import java.awt.*;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;
import javax.swing.*;



public class tictactoe extends JFrame implements ActionListener{
    private JButton[][] btn = new JButton[3][3];
    private String P1 = "X",P2 = "O", cp = P1;
    
    public tictactoe(){
        setTitle("Tic Tac Toe");
        setSize(500, 500);
        setLayout(new GridLayout(3,3));
        
        for (int i = 0; i < 3; i++) {
            for(int j = 0; j < 3; j++){
                btn[i][j] = new JButton("");
                btn[i][j].setFont(new Font("Arial", Font.PLAIN, 40));
                btn[i][j].setFocusPainted(false);
                btn[i][j].addActionListener(this);
                add(btn[i][j]);
            }
        }

        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        setVisible(true);
    }

    @Override
    public void actionPerformed(ActionEvent e) {
        JButton clicked = (JButton) e.getSource();
        
        if(clicked.getText().equals("")){
            clicked.setText(String.valueOf(cp));
            
            if(checkForWin()){
                JOptionPane.showMessageDialog(this, cp + " wins!");
                resetgame();
            } else if(isBoardFull()){
                JOptionPane.showConfirmDialog(this, "It's a draw! Wanna play again ?");
                resetgame();
            }
            else{
                cp = (cp == P1 ? P2 : P1);
            }
        }
    }

    private boolean isBoardFull() {
        for (int i = 0; i < 3; i++) {
            for(int j = 0; j < 3; j++){
                if(btn[i][j].getText().equals(""))
                    return false;
            }
        }
        return true;
    }

    private void resetgame() {
        for (int i = 0; i < 3; i++) {
            for(int j = 0; j < 3; j++){
                btn[i][j].setText("");
            }
        }
        cp = P1;
    }

    private boolean checkForWin() {
        for (int i = 0; i < 3; i++) {
            if((btn[i][0].getText().equals(String.valueOf(cp)) 
            && btn[i][1].getText().equals(String.valueOf(cp))
            && btn[i][2].getText().equals(String.valueOf(cp)))
            || (btn[0][i].getText().equals(String.valueOf(cp))
            && btn[1][i].getText().equals(String.valueOf(cp))
            && btn[2][i].getText().equals(String.valueOf(cp)))){
                return true;
            }
        }
        if((btn[0][0].getText().equals(String.valueOf(cp)) 
            && btn[1][1].getText().equals(String.valueOf(cp))
            && btn[2][2].getText().equals(String.valueOf(cp)))
            || (btn[0][2].getText().equals(String.valueOf(cp))
            && btn[1][1].getText().equals(String.valueOf(cp))
            && btn[2][0].getText().equals(String.valueOf(cp)))){
                return true;
        }
        return false;
    }

    public static void main(String[] args){
        new tictactoe();
    }
}
