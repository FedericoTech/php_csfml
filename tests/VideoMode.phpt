--TEST--
VideoMode
--FILE--
<?php
$vm = new sfVideoMode;
$vm->width = 320;
$vm->height = 240;
$vm->bitsPerPixel = 32;

var_dump($vm);

testVideoMode($vm);

var_dump(sfVideoMode_isValid($vm));

var_dump($vm2 = sfVideoMode_getDesktopMode());

testVideoMode($vm2);

var_dump(sfVideoMode_isValid($vm2));

$vm3 = clone $vm2;

testVideoMode($vm3);

var_dump(
	$vm3 == $vm2,
	$vm3 === $vm2
);
?>
--EXPECT--
object(sfVideoMode)#1 (3) {
  ["width"]=>
  int(320)
  ["height"]=>
  int(240)
  ["bitsPerPixel"]=>
  int(32)
}
width: 320, height: 240, bitsPerPixel: 32
bool(false)
object(sfVideoMode)#2 (3) {
  ["width"]=>
  int(1920)
  ["height"]=>
  int(1080)
  ["bitsPerPixel"]=>
  int(32)
}
width: 1920, height: 1080, bitsPerPixel: 32
bool(true)
width: 1920, height: 1080, bitsPerPixel: 32
bool(true)
bool(false)