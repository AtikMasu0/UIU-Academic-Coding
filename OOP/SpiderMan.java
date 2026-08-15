package superHero.jump;
import superHero.fly.*;
 public class SpiderMan{
	public String name;
	public String power;
	
	public SpiderMan(String name, String power){
		this.name  = name;
		this.power = power;
		}
	{
		name = "American SuperHero Who can jump";
		System.out.println(name);
	}
	public void jump(){
		System.out.println(name+" can "+power);
		}
  public static void main(String [] args){
	SuperMan obj = new SuperMan("Clark","Fly");
	obj.fly();
	}

}