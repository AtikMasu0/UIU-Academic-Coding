package superHero.fly;
import superHero.jump.SpiderMan;
 public class SuperMan{
	public String name;
	public String power;
	
	public SuperMan(String name, String power){
		this.name  = name;
		this.power = power;
		}
	{
		name = "American SuperHero Who can fly";
		System.out.println(name);
	}
	public void fly(){
		System.out.println(name+" can "+power);
		}
 public static void main(String [] args){
	SpiderMan obj = new SpiderMan("Peter","Jump");
	obj.jump();
	}
}