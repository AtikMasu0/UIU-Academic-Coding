package bankingPrj;

import bankingPrj.Account;

public class Coustomer{
  public String name = "James Bond";
  
  public static void main(String [] args){
  	Account acc = new Account();
	acc.showAccName();
	Coustomer cous = new Coustomer();
	System.out.println(cous.name);
	}
}