--TEST--
SizeEvent
--FILE--
<?php
$se = new sfSizeEvent;
$se->type = sfEventType::sfEvtClosed;
$se->width = 320;
$se->height = 240;

var_dump($se);

testSizeEvent($se);

$se2 = clone $se;

testSizeEvent($se2);

var_dump(
	$se == $se2,
	$se === $se2
);

echo 'done';
?>
--EXPECT--
object(sfSizeEvent)#1 (3) {
  ["type"]=>
  enum(sfEventType::sfEvtClosed)
  ["width"]=>
  int(320)
  ["height"]=>
  int(240)
}
type: 0, width: 320, height: 240
type: 0, width: 320, height: 240
bool(true)
bool(false)
done