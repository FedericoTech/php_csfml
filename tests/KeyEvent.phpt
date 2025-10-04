--TEST--
KeyEvent
--FILE--
<?php
$ke = new sfKeyEvent;
$ke->type = sfEventType::sfEvtLostFocus;
$ke->code = sfKeyCode::sfKeyB;
$ke->scancode = sfScancode::sfScanF9;
$ke->alt = true;
$ke->control = false;
$ke->shift = true;
$ke->system = false;

var_dump($ke);

testKeyEvent($ke);

$ke2 = clone $ke;

testKeyEvent($ke2);

var_dump(
	$ke == $ke2,
	$ke === $ke2
);

echo 'done';
?>
--EXPECT--
object(sfKeyEvent)#1 (7) {
  ["type"]=>
  enum(sfEventType::sfEvtLostFocus)
  ["code"]=>
  enum(sfKeyCode::sfKeyB)
  ["scancode"]=>
  enum(sfScancode::sfScanF9)
  ["alt"]=>
  bool(true)
  ["control"]=>
  bool(false)
  ["shift"]=>
  bool(true)
  ["system"]=>
  bool(false)
}
type: 2, code: 1, scancode: 60, alt: 1, control: 0, shift: 1, system: 0
type: 2, code: 1, scancode: 60, alt: 1, control: 0, shift: 1, system: 0
bool(true)
bool(false)
done