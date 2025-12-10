BuyItem()
{

	lr_start_transaction("Buy Item");

	web_add_auto_header("Accept-Language", 
		"en-GB,en;q=0.9");
	
	lr_think_time(2);

	web_custom_request("upload", 
		"URL=https://beacons.gcp.gvt2.com/domainreliability/upload", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/javascript", 
		"Referer=", 
		"Snapshot=t2.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"entries\":[{\"failure_data\":{\"custom_error\":\"net::ERR_CERT_COMMON_NAME_INVALID\"},\"network_changed\":false,\"protocol\":\"\",\"request_age_ms\":115923,\"request_elapsed_ms\":504,\"sample_rate\":1.0,\"server_ip\":\"\",\"status\":\"ssl.cert.name_invalid\",\"url\":\"https://ssl.google-analytics.com/ga.js\",\"was_proxied\":false}],\"reporter\":\"chrome\"}", 
		LAST);

	web_url("notebooks", 
		"URL=https://demowebshop.tricentis.com/notebooks", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/", 
		"Snapshot=t3.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(5);

	web_url("14.1-inch Laptop", 
		"URL=https://demowebshop.tricentis.com/141-inch-laptop", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/notebooks", 
		"Snapshot=t4.inf", 
		"Mode=HTML", 
		LAST);

	web_submit_data("1", 
		"Action=https://demowebshop.tricentis.com/addproducttocart/details/31/1", 
		"Method=POST", 
		"TargetFrame=", 
		"RecContentType=application/json", 
		"Referer=https://demowebshop.tricentis.com/141-inch-laptop", 
		"Snapshot=t5.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=addtocart_31.EnteredQuantity", "Value=1", ENDITEM, 
		LAST);

	lr_end_transaction("Buy Item",LR_AUTO);

	return 0;
}
