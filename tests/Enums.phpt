--TEST--
Enums
--FILE--
<?php
$enums = [
	-1 => sfKeyCode::sfKeyUnknown,
	sfKeyCode::sfKeyA,

	sfKeyCode::sfKeyB,
	sfKeyCode::sfKeyC,
	sfKeyCode::sfKeyD,
];


$input = array_map(function ($enum, $const) {
    return sfEnumToIntTest($enum) === $const;
}, $enums, array_keys($enums));

var_dump(count(array_unique($input)));

$input = array_map(function ($enum, $const) {
    return sfIntToEnumTest($const, get_class($enum)) == $enum;
}, $enums, array_keys($enums));

var_dump(count(array_unique($input)));

$input = array_map(function ($enum, $const) {
    return $enum->toInt() === $const;
}, $enums, array_keys($enums));

var_dump(count(array_unique($input)));

echo 'done';
?>
--EXPECT--
int(1)
int(1)
int(1)
done