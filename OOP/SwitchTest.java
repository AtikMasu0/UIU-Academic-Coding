public class SwitchTest{
	public void mySwitch(int x){
	    switch(x){
		
		case 1 :
		System.out.println("Black");
		break;
		case 2 :
		System.out.println("White");
		break;
		case 3 :
		System.out.println("Blue");
		break;
		default :
		System.out.println("yellow");
		}
	}
  public static void main(String [] args){
	SwitchTest st = new SwitchTest();
	st.mySwitch(5);
	}
}