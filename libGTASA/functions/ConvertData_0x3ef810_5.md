_Part 5 of 6_ | [Previous part](ConvertData_0x3ef810_4.md) | [Next part](ConvertData_0x3ef810_6.md)

---

| 14480 | `0x3f4ed0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100109b4, 8), (unique, 0x100109bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14481 | `0x3f4ed0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011dec, 4), (unique, 0x10011df0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14482 | `0x3f4ed0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14483 | `0x3f4ed0` | **CAST** | `(unique, 0x10013173, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14484 | `0x3f4ed4` | **INT_ADD** | `(unique, 0x10013183, 8)` | `(unique, 0x1001317b, 8), (const, 0x3, 8)` | Integer addition |
| 14485 | `0x3f4ed4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 14486 | `0x3f4ed4` | **CAST** | `(unique, 0x1001317b, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 14487 | `0x3f4ed4` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10013183, 8)` | Type cast without changing bit representation |
| 14488 | `0x3f4ed8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14489 | `0x3f4edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001318b, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 14490 | `0x3f4edc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14491 | `0x3f4edc` | **CAST** | `(unique, 0x1001318b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14492 | `0x3f4ee0` | **INT_ADD** | `(unique, 0x1001319b, 8)` | `(unique, 0x10013193, 8), (const, 0x3, 8)` | Integer addition |
| 14493 | `0x3f4ee0` | **CAST** | `(unique, 0x10013193, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 14494 | `0x3f4ee0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001319b, 8)` | Type cast without changing bit representation |
| 14495 | `0x3f4ee4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a700, 2)` | Store value to memory address |
| 14496 | `0x3f4eec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14497 | `0x3f4eec` | **CBRANCH** | `` | `(ram, 0x3f4ed0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14498 | `0x3f4eec` | **COPY** | `(unique, 0x10010154, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14499 | `0x3f4eec` | **COPY** | `(unique, 0x100109b4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 14500 | `0x3f4eec` | **COPY** | `(unique, 0x10011dec, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14501 | `0x3f4ef0` | **INT_MULT** | `(unique, 0x1000afae, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14502 | `0x3f4ef4` | **INT_ADD** | `(unique, 0x100131ab, 8)` | `(unique, 0x100131a3, 8), (unique, 0x1000afae, 8)` | Integer addition |
| 14503 | `0x3f4ef4` | **CAST** | `(unique, 0x100131a3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14504 | `0x3f4ef4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100131ab, 8)` | Type cast without changing bit representation |
| 14505 | `0x3f4ef8` | **INT_ADD** | `(unique, 0x100131bb, 8)` | `(unique, 0x100131b3, 8), (unique, 0x1000afae, 8)` | Integer addition |
| 14506 | `0x3f4ef8` | **CAST** | `(unique, 0x100131b3, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14507 | `0x3f4ef8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100131bb, 8)` | Type cast without changing bit representation |
| 14508 | `0x3f4efc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14509 | `0x3f4efc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14510 | `0x3f4efc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14511 | `0x3f4f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14512 | `0x3f4f04` | **CBRANCH** | `` | `(ram, 0x3f4ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14513 | `0x3f4f0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14514 | `0x3f4f0c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14515 | `0x3f4f10` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14516 | `0x3f4f10` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14517 | `0x3f4f18` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14518 | `0x3f4f1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14519 | `0x3f4f24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14520 | `0x3f4f24` | **CBRANCH** | `` | `(ram, 0x3f4f6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14521 | `0x3f4f24` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14522 | `0x3f4f24` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14523 | `0x3f4f24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14524 | `0x3f4f24` | **COPY** | `(unique, 0x100109ac, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14525 | `0x3f4f24` | **COPY** | `(unique, 0x100113cc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14526 | `0x3f4f24` | **COPY** | `(unique, 0x10011df8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14527 | `0x3f4f34` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14528 | `0x3f4f34` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 14529 | `0x3f4f34` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 14530 | `0x3f4f34` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100109a4, 8), (unique, 0x100109ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14531 | `0x3f4f34` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100113c4, 8), (unique, 0x100113cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14532 | `0x3f4f34` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011df4, 4), (unique, 0x10011df8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14533 | `0x3f4f38` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14534 | `0x3f4f3c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14535 | `0x3f4f3c` | **PTRSUB** | `(unique, 0x1000c4ec, 8)` | `(const, 0x0, 8), (const, 0x8256a2, 8)` | Pointer subtraction or struct field offset access |
| 14536 | `0x3f4f3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c4ec, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14537 | `0x3f4f44` | **INT_LEFT** | `(unique, 0x74a00, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Left bit shift |
| 14538 | `0x3f4f48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 14539 | `0x3f4f4c` | **INT_XOR** | `(unique, 0x74700, 1)` | `(unique, 0x1000a76a, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 14540 | `0x3f4f4c` | **SUBPIECE** | `(unique, 0x1000a76a, 1)` | `(unique, 0x1000f9bc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14541 | `0x3f4f4c` | **INT_RIGHT** | `(unique, 0x1000f9bc, 2)` | `(unique, 0x10013139, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14542 | `0x3f4f4c` | **CAST** | `(unique, 0x10013139, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 14543 | `0x3f4f50` | **INT_ADD** | `(unique, 0x10013143, 8)` | `(unique, 0x1001313b, 8), (const, 0x3, 8)` | Integer addition |
| 14544 | `0x3f4f50` | **CAST** | `(unique, 0x1001313b, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 14545 | `0x3f4f50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013143, 8)` | Type cast without changing bit representation |
| 14546 | `0x3f4f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001314b, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14547 | `0x3f4f54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14548 | `0x3f4f54` | **CAST** | `(unique, 0x1001314b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14549 | `0x3f4f5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14550 | `0x3f4f5c` | **CBRANCH** | `` | `(ram, 0x3f4f34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14551 | `0x3f4f5c` | **COPY** | `(unique, 0x100109a4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 14552 | `0x3f4f5c` | **COPY** | `(unique, 0x100113c4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14553 | `0x3f4f5c` | **COPY** | `(unique, 0x10011df4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14554 | `0x3f4f60` | **INT_MULT** | `(unique, 0x1000a76b, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14555 | `0x3f4f64` | **INT_ADD** | `(unique, 0x1001315b, 8)` | `(unique, 0x10013153, 8), (unique, 0x1000a76b, 8)` | Integer addition |
| 14556 | `0x3f4f64` | **CAST** | `(unique, 0x10013153, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14557 | `0x3f4f64` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001315b, 8)` | Type cast without changing bit representation |
| 14558 | `0x3f4f68` | **INT_ADD** | `(unique, 0x1001316b, 8)` | `(unique, 0x10013163, 8), (unique, 0x23700, 8)` | Integer addition |
| 14559 | `0x3f4f68` | **CAST** | `(unique, 0x10013163, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14560 | `0x3f4f68` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001316b, 8)` | Type cast without changing bit representation |
| 14561 | `0x3f4f6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14562 | `0x3f4f6c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14563 | `0x3f4f6c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14564 | `0x3f4f70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14565 | `0x3f4f74` | **CBRANCH** | `` | `(ram, 0x3f4f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14566 | `0x3f4f7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14567 | `0x3f4f7c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14568 | `0x3f4f80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14569 | `0x3f4f80` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14570 | `0x3f4f88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14571 | `0x3f4f8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14572 | `0x3f4f94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14573 | `0x3f4f94` | **CBRANCH** | `` | `(ram, 0x3f4fdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14574 | `0x3f4f94` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14575 | `0x3f4f94` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14576 | `0x3f4f94` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14577 | `0x3f4f94` | **COPY** | `(unique, 0x1001099c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14578 | `0x3f4f94` | **COPY** | `(unique, 0x100113bc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14579 | `0x3f4f94` | **COPY** | `(unique, 0x10011e00, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14580 | `0x3f4fa4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14581 | `0x3f4fa4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 14582 | `0x3f4fa4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 14583 | `0x3f4fa4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010994, 8), (unique, 0x1001099c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14584 | `0x3f4fa4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100113b4, 8), (unique, 0x100113bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14585 | `0x3f4fa4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011dfc, 4), (unique, 0x10011e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14586 | `0x3f4fa8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14587 | `0x3f4fac` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14588 | `0x3f4fac` | **PTRSUB** | `(unique, 0x1000c554, 8)` | `(const, 0x0, 8), (const, 0x8258a2, 8)` | Pointer subtraction or struct field offset access |
| 14589 | `0x3f4fac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c554, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14590 | `0x3f4fb4` | **INT_LEFT** | `(unique, 0x74a00, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Left bit shift |
| 14591 | `0x3f4fb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 14592 | `0x3f4fbc` | **INT_XOR** | `(unique, 0x74700, 1)` | `(unique, 0x1000a773, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 14593 | `0x3f4fbc` | **SUBPIECE** | `(unique, 0x1000a773, 1)` | `(unique, 0x1000f9be, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14594 | `0x3f4fbc` | **INT_RIGHT** | `(unique, 0x1000f9be, 2)` | `(unique, 0x100130ff, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14595 | `0x3f4fbc` | **CAST** | `(unique, 0x100130ff, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 14596 | `0x3f4fc0` | **INT_ADD** | `(unique, 0x10013109, 8)` | `(unique, 0x10013101, 8), (const, 0x3, 8)` | Integer addition |
| 14597 | `0x3f4fc0` | **CAST** | `(unique, 0x10013101, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 14598 | `0x3f4fc0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013109, 8)` | Type cast without changing bit representation |
| 14599 | `0x3f4fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10013111, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14600 | `0x3f4fc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14601 | `0x3f4fc4` | **CAST** | `(unique, 0x10013111, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14602 | `0x3f4fcc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14603 | `0x3f4fcc` | **CBRANCH** | `` | `(ram, 0x3f4fa4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14604 | `0x3f4fcc` | **COPY** | `(unique, 0x10010994, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 14605 | `0x3f4fcc` | **COPY** | `(unique, 0x100113b4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14606 | `0x3f4fcc` | **COPY** | `(unique, 0x10011dfc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14607 | `0x3f4fd0` | **INT_MULT** | `(unique, 0x1000a774, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14608 | `0x3f4fd4` | **INT_ADD** | `(unique, 0x10013121, 8)` | `(unique, 0x10013119, 8), (unique, 0x1000a774, 8)` | Integer addition |
| 14609 | `0x3f4fd4` | **CAST** | `(unique, 0x10013119, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14610 | `0x3f4fd4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013121, 8)` | Type cast without changing bit representation |
| 14611 | `0x3f4fd8` | **INT_ADD** | `(unique, 0x10013131, 8)` | `(unique, 0x10013129, 8), (unique, 0x23700, 8)` | Integer addition |
| 14612 | `0x3f4fd8` | **CAST** | `(unique, 0x10013129, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14613 | `0x3f4fd8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013131, 8)` | Type cast without changing bit representation |
| 14614 | `0x3f4fdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14615 | `0x3f4fdc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14616 | `0x3f4fdc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14617 | `0x3f4fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14618 | `0x3f4fe4` | **CBRANCH** | `` | `(ram, 0x3f4f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14619 | `0x3f4fec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14620 | `0x3f4fec` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14621 | `0x3f4ff4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14622 | `0x3f4ff4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14623 | `0x3f4ff8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14624 | `0x3f4ffc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10013095, 4)` | Zero-extend integer to a larger bit-width |
| 14625 | `0x3f4ffc` | **CAST** | `(unique, 0x10013095, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 14626 | `0x3f5000` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 14627 | `0x3f5000` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10013099, 4)` | Zero-extend integer to a larger bit-width |
| 14628 | `0x3f5000` | **CAST** | `(unique, 0x10013099, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 14629 | `0x3f5004` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14630 | `0x3f500c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14631 | `0x3f500c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14632 | `0x3f500c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14633 | `0x3f500c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 14634 | `0x3f5018` | **CALL** | `` | `(ram, 0x415c8c, 8), (unique, 0x1001309d, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 14635 | `0x3f5018` | **CAST** | `(unique, 0x1001309d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 14636 | `0x3f5020` | **INT_ADD** | `(unique, 0x100130ad, 8)` | `(unique, 0x100130a5, 8), (register, 0x40b8, 8)` | Integer addition |
| 14637 | `0x3f5020` | **CAST** | `(unique, 0x100130a5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14638 | `0x3f5020` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100130ad, 8)` | Type cast without changing bit representation |
| 14639 | `0x3f5024` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100130b5, 4), (register, 0x4098, 4)` | Unsigned integer less-than-or-equal (<=) |
| 14640 | `0x3f5024` | **CAST** | `(unique, 0x100130b5, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 14641 | `0x3f5028` | **CBRANCH** | `` | `(ram, 0x3f50a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14642 | `0x3f5030` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14643 | `0x3f5034` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14644 | `0x3f5038` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14645 | `0x3f5038` | **CBRANCH** | `` | `(ram, 0x3f5078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14646 | `0x3f5038` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14647 | `0x3f5038` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14648 | `0x3f5038` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14649 | `0x3f5038` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14650 | `0x3f5038` | **COPY** | `(unique, 0x1001007c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 14651 | `0x3f5038` | **COPY** | `(unique, 0x1001049c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14652 | `0x3f5038` | **COPY** | `(unique, 0x10011ba0, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 14653 | `0x3f503c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10008f43, 4)` | Zero-extend integer to a larger bit-width |
| 14654 | `0x3f5048` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 14655 | `0x3f5048` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14656 | `0x3f5048` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010074, 8), (unique, 0x1001007c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14657 | `0x3f5048` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010494, 8), (unique, 0x1001049c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14658 | `0x3f5048` | **MULTIEQUAL** | `(unique, 0x10008f43, 4)` | `(unique, 0x10011b9c, 4), (unique, 0x10011ba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14659 | `0x3f5048` | **PTRSUB** | `(unique, 0x1000e104, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 14660 | `0x3f5048` | **INT_ADD** | `(unique, 0x100130c5, 8)` | `(unique, 0x100130bd, 8), (unique, 0xd800, 8)` | Integer addition |
| 14661 | `0x3f5048` | **CAST** | `(unique, 0x100130bd, 8)` | `(unique, 0x1000e104, 8)` | Type cast without changing bit representation |
| 14662 | `0x3f5048` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100130c5, 8)` | Type cast without changing bit representation |
| 14663 | `0x3f504c` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 14664 | `0x3f5050` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10008f43, 4), (const, 0x1, 4)` | Integer addition |
| 14665 | `0x3f5058` | **INT_LEFT** | `(unique, 0x74a00, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Left bit shift |
| 14666 | `0x3f505c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 14667 | `0x3f5060` | **INT_XOR** | `(unique, 0x74700, 1)` | `(unique, 0x1000a77c, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 14668 | `0x3f5060` | **SUBPIECE** | `(unique, 0x1000a77c, 1)` | `(unique, 0x1000f9c0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14669 | `0x3f5060` | **INT_RIGHT** | `(unique, 0x1000f9c0, 2)` | `(unique, 0x100130cd, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14670 | `0x3f5060` | **CAST** | `(unique, 0x100130cd, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 14671 | `0x3f5064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100130cf, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14672 | `0x3f5064` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14673 | `0x3f5064` | **CAST** | `(unique, 0x100130cf, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14674 | `0x3f5068` | **INT_ADD** | `(unique, 0x100130df, 8)` | `(unique, 0x100130d7, 8), (const, 0x3, 8)` | Integer addition |
| 14675 | `0x3f5068` | **CAST** | `(unique, 0x100130d7, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 14676 | `0x3f5068` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100130df, 8)` | Type cast without changing bit representation |
| 14677 | `0x3f506c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14678 | `0x3f506c` | **CBRANCH** | `` | `(ram, 0x3f5048, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14679 | `0x3f506c` | **COPY** | `(unique, 0x10010074, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 14680 | `0x3f506c` | **COPY** | `(unique, 0x10010494, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14681 | `0x3f506c` | **COPY** | `(unique, 0x10011b9c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 14682 | `0x3f5070` | **INT_MULT** | `(unique, 0x1000a77d, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14683 | `0x3f5074` | **INT_ADD** | `(unique, 0x100130ef, 8)` | `(unique, 0x100130e7, 8), (unique, 0x1000a77d, 8)` | Integer addition |
| 14684 | `0x3f5074` | **CAST** | `(unique, 0x100130e7, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14685 | `0x3f5074` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100130ef, 8)` | Type cast without changing bit representation |
| 14686 | `0x3f5078` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 14687 | `0x3f5078` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14688 | `0x3f5080` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 14689 | `0x3f5084` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 14690 | `0x3f5084` | **CBRANCH** | `` | `(ram, 0x3f5094, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 14691 | `0x3f5088` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100130f7, 4)` | Unsigned integer less-than (<) |
| 14692 | `0x3f5088` | **CAST** | `(unique, 0x100130f7, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 14693 | `0x3f508c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4020, 4)` | Integer addition |
| 14694 | `0x3f5090` | **CBRANCH** | `` | `(ram, 0x3f5038, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14695 | `0x3f5094` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100130fb, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 14696 | `0x3f5094` | **CAST** | `(unique, 0x100130fb, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 14697 | `0x3f5098` | **CBRANCH** | `` | `(ram, 0x3f500c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14698 | `0x3f50a4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 4), (unique, 0x100130b9, 4)` | Unsigned integer less-than (<) |
| 14699 | `0x3f50a4` | **CAST** | `(unique, 0x100130b9, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 14700 | `0x3f50a8` | **CBRANCH** | `` | `(ram, 0x3f500c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14701 | `0x3f50b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14702 | `0x3f50b0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14703 | `0x3f50b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14704 | `0x3f50b4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14705 | `0x3f50bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14706 | `0x3f50c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 14707 | `0x3f50d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14708 | `0x3f50d0` | **CBRANCH** | `` | `(ram, 0x3f5150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14709 | `0x3f50d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14710 | `0x3f50d0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14711 | `0x3f50d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14712 | `0x3f50d0` | **COPY** | `(unique, 0x100115fc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14713 | `0x3f50d0` | **COPY** | `(unique, 0x100118dc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14714 | `0x3f50d0` | **COPY** | `(unique, 0x10011e08, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14715 | `0x3f50e0` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14716 | `0x3f50e0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 14717 | `0x3f50e0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100115f4, 8), (unique, 0x100115fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14718 | `0x3f50e0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100118d4, 8), (unique, 0x100118dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14719 | `0x3f50e0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10011e04, 4), (unique, 0x10011e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14720 | `0x3f50e4` | **INT_MULT** | `(unique, 0x1000b5d1, 2)` | `(unique, 0x1000b5d5, 2), (const, 0x100, 2)` | Integer multiplication |
| 14721 | `0x3f50e8` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000b5d1, 2), (const, 0x8000, 2)` | Integer addition |
| 14722 | `0x3f50ec` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 14723 | `0x3f50ec` | **INT_ZEXT** | `(unique, 0x1000b5d5, 2)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 14724 | `0x3f50f4` | **INT_AND** | `(unique, 0x1000afcb, 1)` | `(unique, 0x1000afcf, 1), (const, 0x80, 1)` | Bitwise AND |
| 14725 | `0x3f50f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10013041, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 14726 | `0x3f50f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 14727 | `0x3f50f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14728 | `0x3f50f8` | **CBRANCH** | `` | `(ram, 0x3f5108, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14729 | `0x3f50f8` | **CAST** | `(unique, 0x10013041, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 14730 | `0x3f5100` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 14731 | `0x3f5100` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14732 | `0x3f5100` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 14733 | `0x3f5100` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x7c800, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14734 | `0x3f5104` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 14735 | `0x3f5108` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4088, 2)` | Sign-extend integer to a larger bit-width |
| 14736 | `0x3f5108` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(unique, 0x7c800, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14737 | `0x3f5110` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 14738 | `0x3f5110` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 14739 | `0x3f5110` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 14740 | `0x3f5110` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14741 | `0x3f5114` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 14742 | `0x3f5114` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 14743 | `0x3f5118` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 14744 | `0x3f5118` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 14745 | `0x3f511c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 14746 | `0x3f511c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c584, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14747 | `0x3f511c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14748 | `0x3f511c` | **COPY** | `(unique, 0x1000c584, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 14749 | `0x3f5120` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10013045, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 14750 | `0x3f5120` | **CAST** | `(unique, 0x10013045, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 14751 | `0x3f5124` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14752 | `0x3f5128` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Integer addition |
| 14753 | `0x3f5128` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x10013049, 1)` | Zero-extend integer to a larger bit-width |
| 14754 | `0x3f5128` | **CAST** | `(unique, 0x10013049, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 14755 | `0x3f512c` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 14756 | `0x3f512c` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 14757 | `0x3f5130` | **INT_LEFT** | `(unique, 0x1000afcc, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 14758 | `0x3f5130` | **INT_OR** | `(unique, 0x1000afc9, 1)` | `(unique, 0x1000afcb, 1), (unique, 0x1000afcc, 1)` | Bitwise OR |
| 14759 | `0x3f5134` | **INT_AND** | `(unique, 0x1000afca, 1)` | `(unique, 0x1000afcd, 1), (const, 0xf, 1)` | Bitwise AND |
| 14760 | `0x3f5138` | **INT_OR** | `(unique, 0x1000afc8, 1)` | `(unique, 0x1000afc9, 1), (unique, 0x1000afca, 1)` | Bitwise OR |
| 14761 | `0x3f513c` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000afc8, 1)` | Bitwise NOT (one's complement) |
| 14762 | `0x3f5140` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14763 | `0x3f5140` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 14764 | `0x3f5140` | **SUBPIECE** | `(unique, 0x1000afcd, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14765 | `0x3f5140` | **SUBPIECE** | `(unique, 0x1000afcf, 1)` | `(unique, 0x1000f9c2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14766 | `0x3f5140` | **INT_RIGHT** | `(unique, 0x1000f9c2, 2)` | `(unique, 0x1001303f, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14767 | `0x3f5140` | **CAST** | `(unique, 0x1001303f, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 14768 | `0x3f5144` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14769 | `0x3f5144` | **CBRANCH** | `` | `(ram, 0x3f50e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14770 | `0x3f5144` | **COPY** | `(unique, 0x100115f4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 14771 | `0x3f5144` | **COPY** | `(unique, 0x100118d4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 14772 | `0x3f5144` | **COPY** | `(unique, 0x10011e04, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14773 | `0x3f5148` | **INT_ADD** | `(unique, 0x10013052, 8)` | `(unique, 0x1001304a, 8), (unique, 0x23700, 8)` | Integer addition |
| 14774 | `0x3f5148` | **CAST** | `(unique, 0x1001304a, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14775 | `0x3f5148` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013052, 8)` | Type cast without changing bit representation |
| 14776 | `0x3f514c` | **INT_ADD** | `(unique, 0x10013062, 8)` | `(unique, 0x1001305a, 8), (unique, 0x23700, 8)` | Integer addition |
| 14777 | `0x3f514c` | **CAST** | `(unique, 0x1001305a, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14778 | `0x3f514c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013062, 8)` | Type cast without changing bit representation |
| 14779 | `0x3f5150` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14780 | `0x3f5150` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14781 | `0x3f5150` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14782 | `0x3f5154` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14783 | `0x3f5158` | **CBRANCH** | `` | `(ram, 0x3f50d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14784 | `0x3f5160` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14785 | `0x3f5160` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14786 | `0x3f5164` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14787 | `0x3f5164` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14788 | `0x3f516c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14789 | `0x3f5178` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 14790 | `0x3f5180` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14791 | `0x3f5180` | **CBRANCH** | `` | `(ram, 0x3f51fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14792 | `0x3f5180` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14793 | `0x3f5180` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14794 | `0x3f5180` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14795 | `0x3f5180` | **COPY** | `(unique, 0x100115ec, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14796 | `0x3f5180` | **COPY** | `(unique, 0x100118cc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14797 | `0x3f5180` | **COPY** | `(unique, 0x10011e10, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14798 | `0x3f5190` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 14799 | `0x3f5190` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100115e4, 8), (unique, 0x100115ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14800 | `0x3f5190` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100118c4, 8), (unique, 0x100118cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14801 | `0x3f5190` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10011e0c, 4), (unique, 0x10011e10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14802 | `0x3f5190` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14803 | `0x3f5194` | **INT_AND** | `(register, 0x4090, 4)` | `(unique, 0x10008f87, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 14804 | `0x3f5198` | **INT_AND** | `(unique, 0x1000afd5, 1)` | `(unique, 0x1000a785, 1), (const, 0x80, 1)` | Bitwise AND |
| 14805 | `0x3f5198` | **INT_SEXT** | `(unique, 0x10008f87, 4)` | `(unique, 0x10013011, 1)` | Sign-extend integer to a larger bit-width |
| 14806 | `0x3f5198` | **SUBPIECE** | `(unique, 0x1000a785, 1)` | `(unique, 0x1000f9c4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14807 | `0x3f5198` | **INT_RIGHT** | `(unique, 0x1000f9c4, 2)` | `(unique, 0x1001300f, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14808 | `0x3f5198` | **CAST** | `(unique, 0x1001300f, 2)` | `(unique, 0x4bf00, 2)` | Type cast without changing bit representation |
| 14809 | `0x3f5198` | **CAST** | `(unique, 0x10013011, 1)` | `(unique, 0x1000a785, 1)` | Type cast without changing bit representation |
| 14810 | `0x3f519c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4090, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 14811 | `0x3f519c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 14812 | `0x3f519c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14813 | `0x3f519c` | **CBRANCH** | `` | `(ram, 0x3f51a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14814 | `0x3f51ac` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bf00, 2), (const, 0x8002, 2)` | Signed integer less-than (<) |
| 14815 | `0x3f51ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14816 | `0x3f51ac` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x4bf00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14817 | `0x3f51ac` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 14818 | `0x3f51b0` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 14819 | `0x3f51b4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4088, 2)` | Sign-extend integer to a larger bit-width |
| 14820 | `0x3f51b4` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(unique, 0x56900, 2), (unique, 0x4bf00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14821 | `0x3f51bc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 14822 | `0x3f51bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 14823 | `0x3f51bc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 14824 | `0x3f51bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14825 | `0x3f51c0` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 14826 | `0x3f51c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 14827 | `0x3f51c4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 14828 | `0x3f51c4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 14829 | `0x3f51c8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 14830 | `0x3f51c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c58c, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14831 | `0x3f51c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14832 | `0x3f51c8` | **COPY** | `(unique, 0x1000c58c, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 14833 | `0x3f51cc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10013012, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 14834 | `0x3f51cc` | **CAST** | `(unique, 0x10013012, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 14835 | `0x3f51d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14836 | `0x3f51d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Integer addition |
| 14837 | `0x3f51d4` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x10013016, 1)` | Zero-extend integer to a larger bit-width |
| 14838 | `0x3f51d4` | **CAST** | `(unique, 0x10013016, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 14839 | `0x3f51d8` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 14840 | `0x3f51d8` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 14841 | `0x3f51dc` | **INT_LEFT** | `(unique, 0x1000afd6, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 14842 | `0x3f51dc` | **INT_OR** | `(unique, 0x1000afd3, 1)` | `(unique, 0x1000afd5, 1), (unique, 0x1000afd6, 1)` | Bitwise OR |
| 14843 | `0x3f51e0` | **INT_AND** | `(unique, 0x1000afd4, 1)` | `(unique, 0x1000afd7, 1), (const, 0xf, 1)` | Bitwise AND |
| 14844 | `0x3f51e4` | **INT_OR** | `(unique, 0x1000afd2, 1)` | `(unique, 0x1000afd3, 1), (unique, 0x1000afd4, 1)` | Bitwise OR |
| 14845 | `0x3f51e8` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000afd2, 1)` | Bitwise NOT (one's complement) |
| 14846 | `0x3f51ec` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14847 | `0x3f51ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 14848 | `0x3f51ec` | **SUBPIECE** | `(unique, 0x1000afd7, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14849 | `0x3f51f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14850 | `0x3f51f0` | **CBRANCH** | `` | `(ram, 0x3f5190, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14851 | `0x3f51f0` | **COPY** | `(unique, 0x100115e4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 14852 | `0x3f51f0` | **COPY** | `(unique, 0x100118c4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 14853 | `0x3f51f0` | **COPY** | `(unique, 0x10011e0c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14854 | `0x3f51f4` | **INT_ADD** | `(unique, 0x10013027, 8)` | `(unique, 0x1001301f, 8), (unique, 0x10013017, 8)` | Integer addition |
| 14855 | `0x3f51f4` | **INT_MULT** | `(unique, 0x10013017, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 14856 | `0x3f51f4` | **CAST** | `(unique, 0x1001301f, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14857 | `0x3f51f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013027, 8)` | Type cast without changing bit representation |
| 14858 | `0x3f51f8` | **INT_ADD** | `(unique, 0x10013037, 8)` | `(unique, 0x1001302f, 8), (unique, 0x23700, 8)` | Integer addition |
| 14859 | `0x3f51f8` | **CAST** | `(unique, 0x1001302f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14860 | `0x3f51f8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013037, 8)` | Type cast without changing bit representation |
| 14861 | `0x3f51fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14862 | `0x3f51fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14863 | `0x3f51fc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14864 | `0x3f5200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14865 | `0x3f5204` | **CBRANCH** | `` | `(ram, 0x3f5180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14866 | `0x3f520c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14867 | `0x3f520c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14868 | `0x3f5210` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14869 | `0x3f5210` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14870 | `0x3f5218` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14871 | `0x3f5224` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 14872 | `0x3f522c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14873 | `0x3f522c` | **CBRANCH** | `` | `(ram, 0x3f52a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14874 | `0x3f522c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14875 | `0x3f522c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14876 | `0x3f522c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14877 | `0x3f522c` | **COPY** | `(unique, 0x100115dc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14878 | `0x3f522c` | **COPY** | `(unique, 0x100118bc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14879 | `0x3f522c` | **COPY** | `(unique, 0x10011e18, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14880 | `0x3f523c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 14881 | `0x3f523c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100115d4, 8), (unique, 0x100115dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14882 | `0x3f523c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100118b4, 8), (unique, 0x100118bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14883 | `0x3f523c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10011e14, 4), (unique, 0x10011e18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14884 | `0x3f523c` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14885 | `0x3f5240` | **INT_ADD** | `(unique, 0x23300, 2)` | `(unique, 0x4a700, 2), (const, 0x8000, 2)` | Integer addition |
| 14886 | `0x3f5244` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x23300, 2)` | Sign-extend integer to a larger bit-width |
| 14887 | `0x3f524c` | **INT_AND** | `(unique, 0x1000afdf, 1)` | `(unique, 0x1000afe3, 1), (const, 0x80, 1)` | Bitwise AND |
| 14888 | `0x3f5250` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012fde, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 14889 | `0x3f5250` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 14890 | `0x3f5250` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14891 | `0x3f5250` | **CBRANCH** | `` | `(ram, 0x3f5260, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14892 | `0x3f5250` | **CAST** | `(unique, 0x10012fde, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 14893 | `0x3f5258` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 14894 | `0x3f5258` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14895 | `0x3f5258` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 14896 | `0x3f5258` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x23300, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14897 | `0x3f525c` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 14898 | `0x3f5260` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4088, 2)` | Sign-extend integer to a larger bit-width |
| 14899 | `0x3f5260` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(unique, 0x23300, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14900 | `0x3f5268` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 14901 | `0x3f5268` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 14902 | `0x3f5268` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 14903 | `0x3f5268` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14904 | `0x3f526c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 14905 | `0x3f526c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 14906 | `0x3f5270` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 14907 | `0x3f5270` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 14908 | `0x3f5274` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 14909 | `0x3f5274` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c594, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14910 | `0x3f5274` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14911 | `0x3f5274` | **COPY** | `(unique, 0x1000c594, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 14912 | `0x3f5278` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012fe2, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 14913 | `0x3f5278` | **CAST** | `(unique, 0x10012fe2, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 14914 | `0x3f527c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14915 | `0x3f5280` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Integer addition |
| 14916 | `0x3f5280` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x10012fe6, 1)` | Zero-extend integer to a larger bit-width |
| 14917 | `0x3f5280` | **CAST** | `(unique, 0x10012fe6, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 14918 | `0x3f5284` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 14919 | `0x3f5284` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 14920 | `0x3f5288` | **INT_LEFT** | `(unique, 0x1000afe0, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 14921 | `0x3f5288` | **INT_OR** | `(unique, 0x1000afdd, 1)` | `(unique, 0x1000afdf, 1), (unique, 0x1000afe0, 1)` | Bitwise OR |
| 14922 | `0x3f528c` | **INT_AND** | `(unique, 0x1000afde, 1)` | `(unique, 0x1000afe1, 1), (const, 0xf, 1)` | Bitwise AND |
| 14923 | `0x3f5290` | **INT_OR** | `(unique, 0x1000afdc, 1)` | `(unique, 0x1000afdd, 1), (unique, 0x1000afde, 1)` | Bitwise OR |
| 14924 | `0x3f5294` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000afdc, 1)` | Bitwise NOT (one's complement) |
| 14925 | `0x3f5298` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14926 | `0x3f5298` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 14927 | `0x3f5298` | **SUBPIECE** | `(unique, 0x1000afe1, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14928 | `0x3f5298` | **SUBPIECE** | `(unique, 0x1000afe3, 1)` | `(unique, 0x1000f9c6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14929 | `0x3f5298` | **INT_RIGHT** | `(unique, 0x1000f9c6, 2)` | `(unique, 0x10012fdc, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14930 | `0x3f5298` | **CAST** | `(unique, 0x10012fdc, 2)` | `(unique, 0x23300, 2)` | Type cast without changing bit representation |
| 14931 | `0x3f529c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14932 | `0x3f529c` | **CBRANCH** | `` | `(ram, 0x3f523c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14933 | `0x3f529c` | **COPY** | `(unique, 0x100115d4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 14934 | `0x3f529c` | **COPY** | `(unique, 0x100118b4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 14935 | `0x3f529c` | **COPY** | `(unique, 0x10011e14, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14936 | `0x3f52a0` | **INT_ADD** | `(unique, 0x10012ff7, 8)` | `(unique, 0x10012fef, 8), (unique, 0x10012fe7, 8)` | Integer addition |
| 14937 | `0x3f52a0` | **INT_MULT** | `(unique, 0x10012fe7, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 14938 | `0x3f52a0` | **CAST** | `(unique, 0x10012fef, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14939 | `0x3f52a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012ff7, 8)` | Type cast without changing bit representation |
| 14940 | `0x3f52a4` | **INT_ADD** | `(unique, 0x10013007, 8)` | `(unique, 0x10012fff, 8), (unique, 0x23700, 8)` | Integer addition |
| 14941 | `0x3f52a4` | **CAST** | `(unique, 0x10012fff, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14942 | `0x3f52a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013007, 8)` | Type cast without changing bit representation |
| 14943 | `0x3f52a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14944 | `0x3f52a8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14945 | `0x3f52a8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14946 | `0x3f52ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14947 | `0x3f52b0` | **CBRANCH** | `` | `(ram, 0x3f522c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14948 | `0x3f52b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14949 | `0x3f52b8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14950 | `0x3f52bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14951 | `0x3f52bc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14952 | `0x3f52c4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14953 | `0x3f52d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 14954 | `0x3f52d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14955 | `0x3f52d8` | **CBRANCH** | `` | `(ram, 0x3f5358, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14956 | `0x3f52d8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14957 | `0x3f52d8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14958 | `0x3f52d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14959 | `0x3f52d8` | **COPY** | `(unique, 0x100115cc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14960 | `0x3f52d8` | **COPY** | `(unique, 0x100118ac, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14961 | `0x3f52d8` | **COPY** | `(unique, 0x10011e20, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14962 | `0x3f52e8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 14963 | `0x3f52e8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100115c4, 8), (unique, 0x100115cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14964 | `0x3f52e8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100118a4, 8), (unique, 0x100118ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14965 | `0x3f52e8` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10011e1c, 4), (unique, 0x10011e20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14966 | `0x3f52e8` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14967 | `0x3f52ec` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x49300, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 14968 | `0x3f52f4` | **INT_AND** | `(unique, 0x1000afe9, 1)` | `(unique, 0x1000afed, 1), (const, 0x80, 1)` | Bitwise AND |
| 14969 | `0x3f52f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x26500, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 14970 | `0x3f52f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 14971 | `0x3f52f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14972 | `0x3f52f8` | **CBRANCH** | `` | `(ram, 0x3f5304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14973 | `0x3f52fc` | **SUBPIECE** | `(unique, 0x50c00, 2)` | `(unique, 0x1000f9c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14974 | `0x3f52fc` | **INT_RIGHT** | `(unique, 0x1000f9c8, 4)` | `(unique, 0x10012fab, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 14975 | `0x3f52fc` | **CAST** | `(unique, 0x10012fab, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 14976 | `0x3f5300` | **BRANCH** | `` | `(ram, 0x3f5310, 1)` | Unconditional jump to target address |
| 14977 | `0x3f5308` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10012fa7, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 14978 | `0x3f5308` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14979 | `0x3f5308` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff8001, 4)` | Direct copy/assignment of a value |
| 14980 | `0x3f5308` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x26500, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14981 | `0x3f5308` | **CAST** | `(unique, 0x10012fa7, 4)` | `(unique, 0x26500, 4)` | Type cast without changing bit representation |
| 14982 | `0x3f530c` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x1000b5e5, 2)` | Two's complement negation (unary minus) |
| 14983 | `0x3f530c` | **SUBPIECE** | `(unique, 0x1000b5e5, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14984 | `0x3f5310` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4088, 2)` | Sign-extend integer to a larger bit-width |
| 14985 | `0x3f5310` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(unique, 0x50c00, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14986 | `0x3f5318` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 14987 | `0x3f5318` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 14988 | `0x3f5318` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 14989 | `0x3f5318` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14990 | `0x3f531c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 14991 | `0x3f531c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 14992 | `0x3f5320` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 14993 | `0x3f5320` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 14994 | `0x3f5324` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 14995 | `0x3f5324` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c59c, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14996 | `0x3f5324` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14997 | `0x3f5324` | **COPY** | `(unique, 0x1000c59c, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 14998 | `0x3f5328` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012faf, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 14999 | `0x3f5328` | **CAST** | `(unique, 0x10012faf, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 15000 | `0x3f532c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15001 | `0x3f5330` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Integer addition |
| 15002 | `0x3f5330` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x10012fb3, 1)` | Zero-extend integer to a larger bit-width |
| 15003 | `0x3f5330` | **CAST** | `(unique, 0x10012fb3, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 15004 | `0x3f5334` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15005 | `0x3f5334` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 15006 | `0x3f5338` | **INT_LEFT** | `(unique, 0x1000afea, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 15007 | `0x3f5338` | **INT_OR** | `(unique, 0x1000afe7, 1)` | `(unique, 0x1000afe9, 1), (unique, 0x1000afea, 1)` | Bitwise OR |
| 15008 | `0x3f533c` | **INT_AND** | `(unique, 0x1000afe8, 1)` | `(unique, 0x1000afeb, 1), (const, 0xf, 1)` | Bitwise AND |
| 15009 | `0x3f5340` | **INT_OR** | `(unique, 0x1000afe6, 1)` | `(unique, 0x1000afe7, 1), (unique, 0x1000afe8, 1)` | Bitwise OR |
| 15010 | `0x3f5344` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000afe6, 1)` | Bitwise NOT (one's complement) |
| 15011 | `0x3f5348` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15012 | `0x3f5348` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 15013 | `0x3f5348` | **SUBPIECE** | `(unique, 0x1000afeb, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15014 | `0x3f5348` | **SUBPIECE** | `(unique, 0x1000afed, 1)` | `(unique, 0x1000f9cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15015 | `0x3f5348` | **INT_RIGHT** | `(unique, 0x1000f9cc, 4)` | `(unique, 0x10012fa3, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 15016 | `0x3f5348` | **CAST** | `(unique, 0x10012fa3, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 15017 | `0x3f534c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15018 | `0x3f534c` | **CBRANCH** | `` | `(ram, 0x3f52e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15019 | `0x3f534c` | **COPY** | `(unique, 0x100115c4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 15020 | `0x3f534c` | **COPY** | `(unique, 0x100118a4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 15021 | `0x3f534c` | **COPY** | `(unique, 0x10011e1c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 15022 | `0x3f5350` | **INT_ADD** | `(unique, 0x10012fc4, 8)` | `(unique, 0x10012fbc, 8), (unique, 0x10012fb4, 8)` | Integer addition |
| 15023 | `0x3f5350` | **INT_MULT** | `(unique, 0x10012fb4, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 15024 | `0x3f5350` | **CAST** | `(unique, 0x10012fbc, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15025 | `0x3f5350` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012fc4, 8)` | Type cast without changing bit representation |
| 15026 | `0x3f5354` | **INT_ADD** | `(unique, 0x10012fd4, 8)` | `(unique, 0x10012fcc, 8), (unique, 0x23700, 8)` | Integer addition |
| 15027 | `0x3f5354` | **CAST** | `(unique, 0x10012fcc, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15028 | `0x3f5354` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012fd4, 8)` | Type cast without changing bit representation |
| 15029 | `0x3f5358` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 15030 | `0x3f5358` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15031 | `0x3f5358` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15032 | `0x3f535c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 15033 | `0x3f5360` | **CBRANCH** | `` | `(ram, 0x3f52d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15034 | `0x3f5368` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15035 | `0x3f5368` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15036 | `0x3f536c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 15037 | `0x3f536c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15038 | `0x3f5374` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15039 | `0x3f5380` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 15040 | `0x3f5388` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15041 | `0x3f5388` | **CBRANCH** | `` | `(ram, 0x3f5408, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15042 | `0x3f5388` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15043 | `0x3f5388` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15044 | `0x3f5388` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15045 | `0x3f5388` | **COPY** | `(unique, 0x100115bc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15046 | `0x3f5388` | **COPY** | `(unique, 0x1001189c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15047 | `0x3f5388` | **COPY** | `(unique, 0x10011e28, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 15048 | `0x3f5398` | **INT_ADD** | `(unique, 0x10012f60, 8)` | `(unique, 0x10012f58, 8), (const, 0x2, 8)` | Integer addition |
| 15049 | `0x3f5398` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15050 | `0x3f5398` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100115b4, 8), (unique, 0x100115bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15051 | `0x3f5398` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10011894, 8), (unique, 0x1001189c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15052 | `0x3f5398` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10011e24, 4), (unique, 0x10011e28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15053 | `0x3f5398` | **CAST** | `(unique, 0x10012f58, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 15054 | `0x3f5398` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10012f60, 8)` | Type cast without changing bit representation |
| 15055 | `0x3f539c` | **INT_ADD** | `(unique, 0x10012f70, 8)` | `(unique, 0x10012f68, 8), (const, 0x4, 8)` | Integer addition |
| 15056 | `0x3f539c` | **CAST** | `(unique, 0x10012f68, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 15057 | `0x3f539c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012f70, 8)` | Type cast without changing bit representation |
| 15058 | `0x3f53a0` | **INT_ADD** | `(unique, 0x23300, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Integer addition |
| 15059 | `0x3f53a4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x23300, 2)` | Sign-extend integer to a larger bit-width |
| 15060 | `0x3f53ac` | **INT_AND** | `(unique, 0x1000aff3, 1)` | `(unique, 0x1000aff7, 1), (const, 0x80, 1)` | Bitwise AND |
| 15061 | `0x3f53b0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012f7a, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 15062 | `0x3f53b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15063 | `0x3f53b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15064 | `0x3f53b0` | **CBRANCH** | `` | `(ram, 0x3f53c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15065 | `0x3f53b0` | **CAST** | `(unique, 0x10012f7a, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 15066 | `0x3f53b8` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 15067 | `0x3f53b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15068 | `0x3f53b8` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 15069 | `0x3f53b8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x23300, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15070 | `0x3f53bc` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 15071 | `0x3f53c0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4088, 2)` | Sign-extend integer to a larger bit-width |
| 15072 | `0x3f53c0` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(unique, 0x23300, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15073 | `0x3f53c8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 15074 | `0x3f53c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15075 | `0x3f53c8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 15076 | `0x3f53c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15077 | `0x3f53cc` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 15078 | `0x3f53cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 15079 | `0x3f53d0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 15080 | `0x3f53d0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 15081 | `0x3f53d4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 15082 | `0x3f53d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5a4, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15083 | `0x3f53d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15084 | `0x3f53d4` | **COPY** | `(unique, 0x1000c5a4, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 15085 | `0x3f53d8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012f7e, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 15086 | `0x3f53d8` | **CAST** | `(unique, 0x10012f7e, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 15087 | `0x3f53dc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15088 | `0x3f53e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Integer addition |
| 15089 | `0x3f53e0` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x10012f82, 1)` | Zero-extend integer to a larger bit-width |
| 15090 | `0x3f53e0` | **CAST** | `(unique, 0x10012f82, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 15091 | `0x3f53e4` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15092 | `0x3f53e4` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 15093 | `0x3f53e8` | **INT_LEFT** | `(unique, 0x1000aff4, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 15094 | `0x3f53e8` | **INT_OR** | `(unique, 0x1000aff1, 1)` | `(unique, 0x1000aff3, 1), (unique, 0x1000aff4, 1)` | Bitwise OR |
| 15095 | `0x3f53ec` | **INT_AND** | `(unique, 0x1000aff2, 1)` | `(unique, 0x1000aff5, 1), (const, 0xf, 1)` | Bitwise AND |
| 15096 | `0x3f53f0` | **INT_OR** | `(unique, 0x1000aff0, 1)` | `(unique, 0x1000aff1, 1), (unique, 0x1000aff2, 1)` | Bitwise OR |
| 15097 | `0x3f53f4` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000aff0, 1)` | Bitwise NOT (one's complement) |
| 15098 | `0x3f53f8` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15099 | `0x3f53f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 15100 | `0x3f53f8` | **SUBPIECE** | `(unique, 0x1000aff5, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15101 | `0x3f53f8` | **SUBPIECE** | `(unique, 0x1000aff7, 1)` | `(unique, 0x1000f9d0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15102 | `0x3f53f8` | **INT_RIGHT** | `(unique, 0x1000f9d0, 2)` | `(unique, 0x10012f78, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15103 | `0x3f53f8` | **CAST** | `(unique, 0x10012f78, 2)` | `(unique, 0x23300, 2)` | Type cast without changing bit representation |
| 15104 | `0x3f53fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15105 | `0x3f53fc` | **CBRANCH** | `` | `(ram, 0x3f5398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15106 | `0x3f53fc` | **COPY** | `(unique, 0x100115b4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 15107 | `0x3f53fc` | **COPY** | `(unique, 0x10011894, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15108 | `0x3f53fc` | **COPY** | `(unique, 0x10011e24, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 15109 | `0x3f5400` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 15110 | `0x3f5400` | **INT_ADD** | `(unique, 0x10012f8b, 8)` | `(unique, 0x10012f83, 8), (unique, 0x8800, 8)` | Integer addition |
| 15111 | `0x3f5400` | **CAST** | `(unique, 0x10012f83, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15112 | `0x3f5400` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012f8b, 8)` | Type cast without changing bit representation |
| 15113 | `0x3f5404` | **INT_ADD** | `(unique, 0x10012f9b, 8)` | `(unique, 0x10012f93, 8), (unique, 0x23700, 8)` | Integer addition |
| 15114 | `0x3f5404` | **CAST** | `(unique, 0x10012f93, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15115 | `0x3f5404` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012f9b, 8)` | Type cast without changing bit representation |
| 15116 | `0x3f5408` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 15117 | `0x3f5408` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15118 | `0x3f5408` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15119 | `0x3f540c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 15120 | `0x3f5410` | **CBRANCH** | `` | `(ram, 0x3f5388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15121 | `0x3f5418` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15122 | `0x3f5418` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15123 | `0x3f5424` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 15124 | `0x3f5424` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15125 | `0x3f542c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15126 | `0x3f5438` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 15127 | `0x3f5448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15128 | `0x3f5448` | **CBRANCH** | `` | `(ram, 0x3f54e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15129 | `0x3f5448` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15130 | `0x3f5448` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15131 | `0x3f5448` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15132 | `0x3f5448` | **COPY** | `(unique, 0x1001158c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15133 | `0x3f5448` | **COPY** | `(unique, 0x1001188c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15134 | `0x3f5448` | **COPY** | `(unique, 0x10011e30, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 15135 | `0x3f5458` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 15136 | `0x3f5458` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10011584, 8), (unique, 0x1001158c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15137 | `0x3f5458` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10011884, 8), (unique, 0x1001188c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15138 | `0x3f5458` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10011e2c, 4), (unique, 0x10011e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15139 | `0x3f5458` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15140 | `0x3f5460` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 15141 | `0x3f5460` | **CBRANCH** | `` | `(ram, 0x3f546c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15142 | `0x3f5464` | **COPY** | `(register, 0x4080, 2)` | `(const, 0x7fff, 2)` | Direct copy/assignment of a value |
| 15143 | `0x3f5468` | **BRANCH** | `` | `(ram, 0x3f5484, 1)` | Unconditional jump to target address |
| 15144 | `0x3f546c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 15145 | `0x3f5470` | **CBRANCH** | `` | `(ram, 0x3f547c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15146 | `0x3f5474` | **COPY** | `(register, 0x4080, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| 15147 | `0x3f5478` | **BRANCH** | `` | `(ram, 0x3f5484, 1)` | Unconditional jump to target address |
| 15148 | `0x3f547c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 15149 | `0x3f5480` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 15150 | `0x3f5480` | **SUBPIECE** | `(register, 0x4080, 2)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15151 | `0x3f5484` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4080, 2)` | Sign-extend integer to a larger bit-width |
| 15152 | `0x3f5484` | **MULTIEQUAL** | `(register, 0x4080, 2)` | `(register, 0x4080, 2), (register, 0x4080, 2), (register, 0x4080, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15153 | `0x3f548c` | **INT_AND** | `(unique, 0x1000b006, 1)` | `(unique, 0x1000b00a, 1), (const, 0x80, 1)` | Bitwise AND |
| 15154 | `0x3f5490` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012f27, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 15155 | `0x3f5490` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15156 | `0x3f5490` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15157 | `0x3f5490` | **CBRANCH** | `` | `(ram, 0x3f54a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15158 | `0x3f5490` | **CAST** | `(unique, 0x10012f27, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 15159 | `0x3f5498` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 15160 | `0x3f5498` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15161 | `0x3f5498` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 15162 | `0x3f5498` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4080, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15163 | `0x3f549c` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 15164 | `0x3f54a0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4080, 2)` | Sign-extend integer to a larger bit-width |
| 15165 | `0x3f54a0` | **MULTIEQUAL** | `(register, 0x4080, 2)` | `(register, 0x4080, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15166 | `0x3f54a8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 15167 | `0x3f54a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15168 | `0x3f54a8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 15169 | `0x3f54a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15170 | `0x3f54ac` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 15171 | `0x3f54ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 15172 | `0x3f54b0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 15173 | `0x3f54b0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 15174 | `0x3f54b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 15175 | `0x3f54b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5ac, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15176 | `0x3f54b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15177 | `0x3f54b4` | **COPY** | `(unique, 0x1000c5ac, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 15178 | `0x3f54b8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012f2b, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 15179 | `0x3f54b8` | **CAST** | `(unique, 0x10012f2b, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 15180 | `0x3f54bc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15181 | `0x3f54c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Integer addition |
| 15182 | `0x3f54c0` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x10012f2f, 1)` | Zero-extend integer to a larger bit-width |
| 15183 | `0x3f54c0` | **CAST** | `(unique, 0x10012f2f, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 15184 | `0x3f54c4` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15185 | `0x3f54c4` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 15186 | `0x3f54c8` | **INT_LEFT** | `(unique, 0x1000b007, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 15187 | `0x3f54c8` | **INT_OR** | `(unique, 0x1000b004, 1)` | `(unique, 0x1000b006, 1), (unique, 0x1000b007, 1)` | Bitwise OR |
| 15188 | `0x3f54cc` | **INT_AND** | `(unique, 0x1000b005, 1)` | `(unique, 0x1000b008, 1), (const, 0xf, 1)` | Bitwise AND |
| 15189 | `0x3f54d0` | **INT_OR** | `(unique, 0x1000b003, 1)` | `(unique, 0x1000b004, 1), (unique, 0x1000b005, 1)` | Bitwise OR |
| 15190 | `0x3f54d4` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000b003, 1)` | Bitwise NOT (one's complement) |
| 15191 | `0x3f54d8` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15192 | `0x3f54d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 15193 | `0x3f54d8` | **SUBPIECE** | `(unique, 0x1000b008, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15194 | `0x3f54d8` | **SUBPIECE** | `(unique, 0x1000b00a, 1)` | `(unique, 0x1000f9d2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15195 | `0x3f54d8` | **INT_RIGHT** | `(unique, 0x1000f9d2, 2)` | `(unique, 0x10012f25, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15196 | `0x3f54d8` | **CAST** | `(unique, 0x10012f25, 2)` | `(register, 0x4080, 2)` | Type cast without changing bit representation |
| 15197 | `0x3f54dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15198 | `0x3f54dc` | **CBRANCH** | `` | `(ram, 0x3f5458, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15199 | `0x3f54dc` | **COPY** | `(unique, 0x10011584, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 15200 | `0x3f54dc` | **COPY** | `(unique, 0x10011884, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 15201 | `0x3f54dc` | **COPY** | `(unique, 0x10011e2c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 15202 | `0x3f54e0` | **INT_ADD** | `(unique, 0x10012f40, 8)` | `(unique, 0x10012f38, 8), (unique, 0x10012f30, 8)` | Integer addition |
| 15203 | `0x3f54e0` | **INT_MULT** | `(unique, 0x10012f30, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 15204 | `0x3f54e0` | **CAST** | `(unique, 0x10012f38, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15205 | `0x3f54e0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012f40, 8)` | Type cast without changing bit representation |
| 15206 | `0x3f54e4` | **INT_ADD** | `(unique, 0x10012f50, 8)` | `(unique, 0x10012f48, 8), (unique, 0x23700, 8)` | Integer addition |
| 15207 | `0x3f54e4` | **CAST** | `(unique, 0x10012f48, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15208 | `0x3f54e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012f50, 8)` | Type cast without changing bit representation |
| 15209 | `0x3f54e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 15210 | `0x3f54e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15211 | `0x3f54e8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15212 | `0x3f54ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 15213 | `0x3f54f0` | **CBRANCH** | `` | `(ram, 0x3f5448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15214 | `0x3f54f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15215 | `0x3f54f8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15216 | `0x3f5504` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 15217 | `0x3f5504` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15218 | `0x3f550c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15219 | `0x3f5518` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 15220 | `0x3f5528` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15221 | `0x3f5528` | **CBRANCH** | `` | `(ram, 0x3f55c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15222 | `0x3f5528` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15223 | `0x3f5528` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15224 | `0x3f5528` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15225 | `0x3f5528` | **COPY** | `(unique, 0x1001157c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15226 | `0x3f5528` | **COPY** | `(unique, 0x1001187c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15227 | `0x3f5528` | **COPY** | `(unique, 0x10011e38, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 15228 | `0x3f5538` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 15229 | `0x3f5538` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10011574, 8), (unique, 0x1001157c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15230 | `0x3f5538` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10011874, 8), (unique, 0x1001187c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15231 | `0x3f5538` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10011e34, 4), (unique, 0x10011e38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15232 | `0x3f5538` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15233 | `0x3f5540` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 15234 | `0x3f5540` | **CBRANCH** | `` | `(ram, 0x3f554c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15235 | `0x3f5544` | **COPY** | `(register, 0x4080, 2)` | `(const, 0x7fff, 2)` | Direct copy/assignment of a value |
| 15236 | `0x3f5548` | **BRANCH** | `` | `(ram, 0x3f5564, 1)` | Unconditional jump to target address |
| 15237 | `0x3f554c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbff0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 15238 | `0x3f5550` | **CBRANCH** | `` | `(ram, 0x3f555c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15239 | `0x3f5554` | **COPY** | `(register, 0x4080, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| 15240 | `0x3f5558` | **BRANCH** | `` | `(ram, 0x3f5564, 1)` | Unconditional jump to target address |
| 15241 | `0x3f555c` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x40dfffc000000000, 8)` | Floating-point multiplication |
| 15242 | `0x3f5560` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 15243 | `0x3f5560` | **SUBPIECE** | `(register, 0x4080, 2)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15244 | `0x3f5564` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4080, 2)` | Sign-extend integer to a larger bit-width |
| 15245 | `0x3f5564` | **MULTIEQUAL** | `(register, 0x4080, 2)` | `(register, 0x4080, 2), (register, 0x4080, 2), (register, 0x4080, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15246 | `0x3f556c` | **INT_AND** | `(unique, 0x1000b016, 1)` | `(unique, 0x1000b01a, 1), (const, 0x80, 1)` | Bitwise AND |
| 15247 | `0x3f5570` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012ef4, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 15248 | `0x3f5570` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15249 | `0x3f5570` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15250 | `0x3f5570` | **CBRANCH** | `` | `(ram, 0x3f5580, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15251 | `0x3f5570` | **CAST** | `(unique, 0x10012ef4, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 15252 | `0x3f5578` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 15253 | `0x3f5578` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15254 | `0x3f5578` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 15255 | `0x3f5578` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4080, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15256 | `0x3f557c` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 15257 | `0x3f5580` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4080, 2)` | Sign-extend integer to a larger bit-width |
| 15258 | `0x3f5580` | **MULTIEQUAL** | `(register, 0x4080, 2)` | `(register, 0x4080, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15259 | `0x3f5588` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 15260 | `0x3f5588` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15261 | `0x3f5588` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 15262 | `0x3f5588` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15263 | `0x3f558c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 15264 | `0x3f558c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 15265 | `0x3f5590` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 15266 | `0x3f5590` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 15267 | `0x3f5594` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 15268 | `0x3f5594` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5b4, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15269 | `0x3f5594` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15270 | `0x3f5594` | **COPY** | `(unique, 0x1000c5b4, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 15271 | `0x3f5598` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012ef8, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 15272 | `0x3f5598` | **CAST** | `(unique, 0x10012ef8, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 15273 | `0x3f559c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15274 | `0x3f55a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Integer addition |
| 15275 | `0x3f55a0` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x10012efc, 1)` | Zero-extend integer to a larger bit-width |
| 15276 | `0x3f55a0` | **CAST** | `(unique, 0x10012efc, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 15277 | `0x3f55a4` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15278 | `0x3f55a4` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 15279 | `0x3f55a8` | **INT_LEFT** | `(unique, 0x1000b017, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 15280 | `0x3f55a8` | **INT_OR** | `(unique, 0x1000b014, 1)` | `(unique, 0x1000b016, 1), (unique, 0x1000b017, 1)` | Bitwise OR |
| 15281 | `0x3f55ac` | **INT_AND** | `(unique, 0x1000b015, 1)` | `(unique, 0x1000b018, 1), (const, 0xf, 1)` | Bitwise AND |
| 15282 | `0x3f55b0` | **INT_OR** | `(unique, 0x1000b013, 1)` | `(unique, 0x1000b014, 1), (unique, 0x1000b015, 1)` | Bitwise OR |
| 15283 | `0x3f55b4` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000b013, 1)` | Bitwise NOT (one's complement) |
| 15284 | `0x3f55b8` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15285 | `0x3f55b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 15286 | `0x3f55b8` | **SUBPIECE** | `(unique, 0x1000b018, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15287 | `0x3f55b8` | **SUBPIECE** | `(unique, 0x1000b01a, 1)` | `(unique, 0x1000f9d4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15288 | `0x3f55b8` | **INT_RIGHT** | `(unique, 0x1000f9d4, 2)` | `(unique, 0x10012ef2, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15289 | `0x3f55b8` | **CAST** | `(unique, 0x10012ef2, 2)` | `(register, 0x4080, 2)` | Type cast without changing bit representation |
| 15290 | `0x3f55bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15291 | `0x3f55bc` | **CBRANCH** | `` | `(ram, 0x3f5538, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15292 | `0x3f55bc` | **COPY** | `(unique, 0x10011574, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 15293 | `0x3f55bc` | **COPY** | `(unique, 0x10011874, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 15294 | `0x3f55bc` | **COPY** | `(unique, 0x10011e34, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 15295 | `0x3f55c0` | **INT_ADD** | `(unique, 0x10012f0d, 8)` | `(unique, 0x10012f05, 8), (unique, 0x10012efd, 8)` | Integer addition |
| 15296 | `0x3f55c0` | **INT_MULT** | `(unique, 0x10012efd, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 15297 | `0x3f55c0` | **CAST** | `(unique, 0x10012f05, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15298 | `0x3f55c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012f0d, 8)` | Type cast without changing bit representation |
| 15299 | `0x3f55c4` | **INT_ADD** | `(unique, 0x10012f1d, 8)` | `(unique, 0x10012f15, 8), (unique, 0x23700, 8)` | Integer addition |
| 15300 | `0x3f55c4` | **CAST** | `(unique, 0x10012f15, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15301 | `0x3f55c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012f1d, 8)` | Type cast without changing bit representation |
| 15302 | `0x3f55c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 15303 | `0x3f55c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15304 | `0x3f55c8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15305 | `0x3f55cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 15306 | `0x3f55d0` | **CBRANCH** | `` | `(ram, 0x3f5528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15307 | `0x3f55d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15308 | `0x3f55d8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15309 | `0x3f55dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 15310 | `0x3f55dc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15311 | `0x3f55e4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15312 | `0x3f55f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 15313 | `0x3f55f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15314 | `0x3f55f8` | **CBRANCH** | `` | `(ram, 0x3f5684, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15315 | `0x3f55f8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15316 | `0x3f55f8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15317 | `0x3f55f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15318 | `0x3f55f8` | **COPY** | `(unique, 0x100115ac, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15319 | `0x3f55f8` | **COPY** | `(unique, 0x1001186c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15320 | `0x3f55f8` | **COPY** | `(unique, 0x10011e40, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 15321 | `0x3f5608` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100115a4, 8), (unique, 0x100115ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15322 | `0x3f5608` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10011864, 8), (unique, 0x1001186c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15323 | `0x3f5608` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10011e3c, 4), (unique, 0x10011e40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15324 | `0x3f560c` | **INT_ADD** | `(unique, 0x10012ebd, 8)` | `(unique, 0x10012eb5, 8), (const, 0x3, 8)` | Integer addition |
| 15325 | `0x3f560c` | **LOAD** | `(unique, 0x1000b7fc, 3)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 15326 | `0x3f560c` | **CAST** | `(unique, 0x10012eb5, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 15327 | `0x3f560c` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x10012ebd, 8)` | Type cast without changing bit representation |
| 15328 | `0x3f5610` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000b7fc, 3)` | Zero-extend integer to a larger bit-width |
| 15329 | `0x3f5614` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(unique, 0x28400, 4), (const, 0x8, 4)` | Left bit shift |
| 15330 | `0x3f5614` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x10012ec5, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 15331 | `0x3f5614` | **CAST** | `(unique, 0x10012ec5, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 15332 | `0x3f561c` | **INT_AND** | `(unique, 0x1000b028, 1)` | `(unique, 0x1000b02c, 1), (const, 0x80, 1)` | Bitwise AND |
| 15333 | `0x3f5620` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x6b300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 15334 | `0x3f5620` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15335 | `0x3f5620` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15336 | `0x3f5620` | **CBRANCH** | `` | `(ram, 0x3f562c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15337 | `0x3f5624` | **SUBPIECE** | `(unique, 0x50c00, 2)` | `(unique, 0x1000f9d6, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15338 | `0x3f5624` | **INT_RIGHT** | `(unique, 0x1000f9d6, 3)` | `(unique, 0x1000b7fc, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15339 | `0x3f5628` | **BRANCH** | `` | `(ram, 0x3f5638, 1)` | Unconditional jump to target address |
| 15340 | `0x3f5630` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10012ec9, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 15341 | `0x3f5630` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15342 | `0x3f5630` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff8001, 4)` | Direct copy/assignment of a value |
| 15343 | `0x3f5630` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x6b300, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15344 | `0x3f5630` | **CAST** | `(unique, 0x10012ec9, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 15345 | `0x3f5634` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x1000b610, 2)` | Two's complement negation (unary minus) |
| 15346 | `0x3f5634` | **SUBPIECE** | `(unique, 0x1000b610, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15347 | `0x3f5638` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4088, 2)` | Sign-extend integer to a larger bit-width |
| 15348 | `0x3f5638` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(unique, 0x50c00, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15349 | `0x3f5640` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 15350 | `0x3f5640` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15351 | `0x3f5640` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 15352 | `0x3f5640` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15353 | `0x3f5644` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 15354 | `0x3f5644` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 15355 | `0x3f5648` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 15356 | `0x3f5648` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 15357 | `0x3f564c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 15358 | `0x3f564c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5bc, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15359 | `0x3f564c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15360 | `0x3f564c` | **COPY** | `(unique, 0x1000c5bc, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 15361 | `0x3f5650` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012ecd, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 15362 | `0x3f5650` | **CAST** | `(unique, 0x10012ecd, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 15363 | `0x3f5654` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15364 | `0x3f5658` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Integer addition |
| 15365 | `0x3f5658` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x10012ed1, 1)` | Zero-extend integer to a larger bit-width |
| 15366 | `0x3f5658` | **CAST** | `(unique, 0x10012ed1, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 15367 | `0x3f565c` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15368 | `0x3f565c` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 15369 | `0x3f5660` | **INT_LEFT** | `(unique, 0x1000b029, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 15370 | `0x3f5660` | **INT_OR** | `(unique, 0x1000b026, 1)` | `(unique, 0x1000b028, 1), (unique, 0x1000b029, 1)` | Bitwise OR |
| 15371 | `0x3f5664` | **INT_AND** | `(unique, 0x1000b027, 1)` | `(unique, 0x1000b02a, 1), (const, 0xf, 1)` | Bitwise AND |
| 15372 | `0x3f5668` | **INT_OR** | `(unique, 0x1000b025, 1)` | `(unique, 0x1000b026, 1), (unique, 0x1000b027, 1)` | Bitwise OR |
| 15373 | `0x3f566c` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000b025, 1)` | Bitwise NOT (one's complement) |
| 15374 | `0x3f5670` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15375 | `0x3f5670` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 15376 | `0x3f5670` | **SUBPIECE** | `(unique, 0x1000b02a, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15377 | `0x3f5670` | **SUBPIECE** | `(unique, 0x1000b02c, 1)` | `(unique, 0x1000f9d9, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15378 | `0x3f5670` | **INT_RIGHT** | `(unique, 0x1000f9d9, 3)` | `(unique, 0x1000b7fc, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 15379 | `0x3f5674` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15380 | `0x3f5674` | **CBRANCH** | `` | `(ram, 0x3f5608, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15381 | `0x3f5674` | **COPY** | `(unique, 0x100115a4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 15382 | `0x3f5674` | **COPY** | `(unique, 0x10011864, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 15383 | `0x3f5674` | **COPY** | `(unique, 0x10011e3c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 15384 | `0x3f5678` | **INT_MULT** | `(unique, 0x1000a786, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 15385 | `0x3f567c` | **INT_ADD** | `(unique, 0x10012eda, 8)` | `(unique, 0x10012ed2, 8), (unique, 0x1000a786, 8)` | Integer addition |
| 15386 | `0x3f567c` | **CAST** | `(unique, 0x10012ed2, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15387 | `0x3f567c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012eda, 8)` | Type cast without changing bit representation |
| 15388 | `0x3f5680` | **INT_ADD** | `(unique, 0x10012eea, 8)` | `(unique, 0x10012ee2, 8), (unique, 0x23700, 8)` | Integer addition |
| 15389 | `0x3f5680` | **CAST** | `(unique, 0x10012ee2, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15390 | `0x3f5680` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012eea, 8)` | Type cast without changing bit representation |
| 15391 | `0x3f5684` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 15392 | `0x3f5684` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15393 | `0x3f5684` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15394 | `0x3f5688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 15395 | `0x3f568c` | **CBRANCH** | `` | `(ram, 0x3f55f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15396 | `0x3f5694` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15397 | `0x3f5694` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15398 | `0x3f5698` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 15399 | `0x3f5698` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15400 | `0x3f56a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15401 | `0x3f56ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 15402 | `0x3f56b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15403 | `0x3f56b4` | **CBRANCH** | `` | `(ram, 0x3f5740, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15404 | `0x3f56b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15405 | `0x3f56b4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15406 | `0x3f56b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15407 | `0x3f56b4` | **COPY** | `(unique, 0x1001159c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15408 | `0x3f56b4` | **COPY** | `(unique, 0x1001185c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15409 | `0x3f56b4` | **COPY** | `(unique, 0x10011e48, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 15410 | `0x3f56c4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10011594, 8), (unique, 0x1001159c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15411 | `0x3f56c4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10011854, 8), (unique, 0x1001185c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15412 | `0x3f56c4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x10011e44, 4), (unique, 0x10011e48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15413 | `0x3f56c8` | **INT_ADD** | `(unique, 0x10012e7f, 8)` | `(unique, 0x10012e77, 8), (const, 0x3, 8)` | Integer addition |
| 15414 | `0x3f56c8` | **LOAD** | `(unique, 0x1000b802, 3)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 15415 | `0x3f56c8` | **CAST** | `(unique, 0x10012e77, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 15416 | `0x3f56c8` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x10012e7f, 8)` | Type cast without changing bit representation |
| 15417 | `0x3f56d4` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000b614, 2), (const, 0x8000, 2)` | Integer addition |
| 15418 | `0x3f56d8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 15419 | `0x3f56d8` | **SUBPIECE** | `(unique, 0x1000b614, 2)` | `(unique, 0x1000f9dc, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15420 | `0x3f56d8` | **INT_RIGHT** | `(unique, 0x1000f9dc, 3)` | `(unique, 0x10012e87, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15421 | `0x3f56d8` | **CAST** | `(unique, 0x10012e87, 3)` | `(unique, 0x1000b802, 3)` | Type cast without changing bit representation |
| 15422 | `0x3f56e0` | **INT_AND** | `(unique, 0x1000b03a, 1)` | `(unique, 0x1000b03e, 1), (const, 0x80, 1)` | Bitwise AND |
| 15423 | `0x3f56e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012e8c, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 15424 | `0x3f56e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15425 | `0x3f56e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15426 | `0x3f56e4` | **CBRANCH** | `` | `(ram, 0x3f56f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15427 | `0x3f56e4` | **CAST** | `(unique, 0x10012e8c, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 15428 | `0x3f56ec` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 15429 | `0x3f56ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15430 | `0x3f56ec` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 15431 | `0x3f56ec` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x7c800, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15432 | `0x3f56f0` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 15433 | `0x3f56f4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4088, 2)` | Sign-extend integer to a larger bit-width |
| 15434 | `0x3f56f4` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(unique, 0x7c800, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15435 | `0x3f56fc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 15436 | `0x3f56fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15437 | `0x3f56fc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 15438 | `0x3f56fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15439 | `0x3f5700` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 15440 | `0x3f5700` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 15441 | `0x3f5704` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 15442 | `0x3f5704` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 15443 | `0x3f5708` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 15444 | `0x3f5708` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5c4, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15445 | `0x3f5708` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15446 | `0x3f5708` | **COPY** | `(unique, 0x1000c5c4, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 15447 | `0x3f570c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012e90, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 15448 | `0x3f570c` | **CAST** | `(unique, 0x10012e90, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 15449 | `0x3f5710` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15450 | `0x3f5714` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Integer addition |
| 15451 | `0x3f5714` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x10012e94, 1)` | Zero-extend integer to a larger bit-width |
| 15452 | `0x3f5714` | **CAST** | `(unique, 0x10012e94, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 15453 | `0x3f5718` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15454 | `0x3f5718` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 15455 | `0x3f571c` | **INT_LEFT** | `(unique, 0x1000b03b, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 15456 | `0x3f571c` | **INT_OR** | `(unique, 0x1000b038, 1)` | `(unique, 0x1000b03a, 1), (unique, 0x1000b03b, 1)` | Bitwise OR |
| 15457 | `0x3f5720` | **INT_AND** | `(unique, 0x1000b039, 1)` | `(unique, 0x1000b03c, 1), (const, 0xf, 1)` | Bitwise AND |
| 15458 | `0x3f5724` | **INT_OR** | `(unique, 0x1000b037, 1)` | `(unique, 0x1000b038, 1), (unique, 0x1000b039, 1)` | Bitwise OR |
| 15459 | `0x3f5728` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000b037, 1)` | Bitwise NOT (one's complement) |
| 15460 | `0x3f572c` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15461 | `0x3f572c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 15462 | `0x3f572c` | **SUBPIECE** | `(unique, 0x1000b03c, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15463 | `0x3f572c` | **SUBPIECE** | `(unique, 0x1000b03e, 1)` | `(unique, 0x1000f9df, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15464 | `0x3f572c` | **INT_RIGHT** | `(unique, 0x1000f9df, 2)` | `(unique, 0x10012e8a, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15465 | `0x3f572c` | **CAST** | `(unique, 0x10012e8a, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 15466 | `0x3f5730` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15467 | `0x3f5730` | **CBRANCH** | `` | `(ram, 0x3f56c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15468 | `0x3f5730` | **COPY** | `(unique, 0x10011594, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 15469 | `0x3f5730` | **COPY** | `(unique, 0x10011854, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 15470 | `0x3f5730` | **COPY** | `(unique, 0x10011e44, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 15471 | `0x3f5734` | **INT_MULT** | `(unique, 0x1000a78e, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 15472 | `0x3f5738` | **INT_ADD** | `(unique, 0x10012e9d, 8)` | `(unique, 0x10012e95, 8), (unique, 0x1000a78e, 8)` | Integer addition |
| 15473 | `0x3f5738` | **CAST** | `(unique, 0x10012e95, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15474 | `0x3f5738` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012e9d, 8)` | Type cast without changing bit representation |
| 15475 | `0x3f573c` | **INT_ADD** | `(unique, 0x10012ead, 8)` | `(unique, 0x10012ea5, 8), (unique, 0x23700, 8)` | Integer addition |
| 15476 | `0x3f573c` | **CAST** | `(unique, 0x10012ea5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15477 | `0x3f573c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012ead, 8)` | Type cast without changing bit representation |
| 15478 | `0x3f5740` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 15479 | `0x3f5740` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15480 | `0x3f5740` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15481 | `0x3f5744` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 15482 | `0x3f5748` | **CBRANCH** | `` | `(ram, 0x3f56b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15483 | `0x3f5750` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15484 | `0x3f5750` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15485 | `0x3f5754` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 15486 | `0x3f5754` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15487 | `0x3f5758` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 15488 | `0x3f575c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15489 | `0x3f575c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 15490 | `0x3f5760` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15491 | `0x3f5764` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 15492 | `0x3f5768` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15493 | `0x3f5768` | **CBRANCH** | `` | `(ram, 0x3f57fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15494 | `0x3f5768` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15495 | `0x3f5768` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15496 | `0x3f5768` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15497 | `0x3f576c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 15498 | `0x3f5770` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15499 | `0x3f5774` | **CBRANCH** | `` | `(ram, 0x3f57a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15500 | `0x3f5774` | **COPY** | `(unique, 0x10011eec, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15501 | `0x3f5774` | **COPY** | `(unique, 0x10011fdc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15502 | `0x3f5780` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15503 | `0x3f5780` | **CBRANCH** | `` | `(ram, 0x3f57e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15504 | `0x3f5784` | **INT_ADD** | `(unique, 0x10012dff, 8)` | `(unique, 0x10012df7, 8), (unique, 0x23700, 8)` | Integer addition |
| 15505 | `0x3f5784` | **CAST** | `(unique, 0x10012df7, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15506 | `0x3f5784` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012dff, 8)` | Type cast without changing bit representation |
| 15507 | `0x3f5788` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 15508 | `0x3f578c` | **CBRANCH** | `` | `(ram, 0x3f57ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15509 | `0x3f5790` | **INT_ADD** | `(unique, 0x10012e0f, 8)` | `(unique, 0x10012e07, 8), (unique, 0x23700, 8)` | Integer addition |
| 15510 | `0x3f5790` | **CAST** | `(unique, 0x10012e07, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15511 | `0x3f5790` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012e0f, 8)` | Type cast without changing bit representation |
| 15512 | `0x3f5794` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 15513 | `0x3f5798` | **CBRANCH** | `` | `(ram, 0x3f57ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15514 | `0x3f57a0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15515 | `0x3f57a8` | **BRANCH** | `` | `(ram, 0x3f57e0, 1)` | Unconditional jump to target address |
| 15516 | `0x3f57ac` | **INT_ADD** | `(unique, 0x10012e1f, 8)` | `(unique, 0x10012e17, 8), (register, 0x4058, 8)` | Integer addition |
| 15517 | `0x3f57ac` | **CAST** | `(unique, 0x10012e17, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15518 | `0x3f57ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012e1f, 8)` | Type cast without changing bit representation |
| 15519 | `0x3f57b0` | **INT_ADD** | `(unique, 0x10012e2f, 8)` | `(unique, 0x10012e27, 8), (register, 0x4058, 8)` | Integer addition |
| 15520 | `0x3f57b0` | **CAST** | `(unique, 0x10012e27, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15521 | `0x3f57b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012e2f, 8)` | Type cast without changing bit representation |
| 15522 | `0x3f57b4` | **INT_ADD** | `(unique, 0x10012e3f, 8)` | `(unique, 0x10012e37, 8), (const, 0x10, 8)` | Integer addition |
| 15523 | `0x3f57b4` | **CAST** | `(unique, 0x10012e37, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15524 | `0x3f57b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012e3f, 8)` | Type cast without changing bit representation |
| 15525 | `0x3f57b8` | **INT_ADD** | `(unique, 0x10012e4f, 8)` | `(unique, 0x10012e47, 8), (const, 0x10, 8)` | Integer addition |
| 15526 | `0x3f57b8` | **CAST** | `(unique, 0x10012e47, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15527 | `0x3f57b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012e4f, 8)` | Type cast without changing bit representation |
| 15528 | `0x3f57bc` | **COPY** | `(unique, 0x1001190c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 15529 | `0x3f57c0` | **LOAD** | `(unique, 0x1000414a, 8)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 15530 | `0x3f57c0` | **LOAD** | `(unique, 0x10003cea, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15531 | `0x3f57c0` | **LOAD** | `(unique, 0x10006599, 8)` | `(const, 0x1b1, 4), (unique, 0x10000471, 8)` | Load value from memory address |
| 15532 | `0x3f57c0` | **LOAD** | `(unique, 0x100060c3, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 15533 | `0x3f57c0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15534 | `0x3f57c0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15535 | `0x3f57c0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001190c, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15536 | `0x3f57c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15537 | `0x3f57c0` | **PTRADD** | `(unique, 0x10000159, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15538 | `0x3f57c0` | **PTRADD** | `(unique, 0x10000471, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15539 | `0x3f57c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15540 | `0x3f57c8` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 15541 | `0x3f57cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x1000414a, 8)` | Store value to memory address |
| 15542 | `0x3f57cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10003cea, 8)` | Store value to memory address |
| 15543 | `0x3f57cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d1, 8), (unique, 0x10006599, 8)` | Store value to memory address |
| 15544 | `0x3f57cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x100060c3, 8)` | Store value to memory address |
| 15545 | `0x3f57cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15546 | `0x3f57cc` | **PTRADD** | `(unique, 0x10000339, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15547 | `0x3f57cc` | **PTRADD** | `(unique, 0x100004d1, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15548 | `0x3f57d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15549 | `0x3f57d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15550 | `0x3f57d4` | **CBRANCH** | `` | `(ram, 0x3f57c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15551 | `0x3f57d8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15552 | `0x3f57dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15553 | `0x3f57dc` | **CBRANCH** | `` | `(ram, 0x3f57f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15554 | `0x3f57e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 15555 | `0x3f57e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011eec, 8), (unique, 0x10011eec, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15556 | `0x3f57e0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011fdc, 8), (unique, 0x10011fdc, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15557 | `0x3f57e0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15558 | `0x3f57e0` | **COPY** | `(unique, 0x100107c4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 15559 | `0x3f57e0` | **COPY** | `(unique, 0x10011104, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 15560 | `0x3f57e4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15561 | `0x3f57e4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 15562 | `0x3f57e4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100107c4, 8), (unique, 0x100107cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15563 | `0x3f57e4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011104, 8), (unique, 0x1001110c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15564 | `0x3f57e4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15565 | `0x3f57e8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15566 | `0x3f57ec` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15567 | `0x3f57ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 15568 | `0x3f57f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15569 | `0x3f57f0` | **CBRANCH** | `` | `(ram, 0x3f57e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15570 | `0x3f57f0` | **COPY** | `(unique, 0x100107cc, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 15571 | `0x3f57f0` | **COPY** | `(unique, 0x1001110c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 15572 | `0x3f57f4` | **INT_ADD** | `(unique, 0x10012e5f, 8)` | `(unique, 0x10012e57, 8), (unique, 0x23700, 8)` | Integer addition |
| 15573 | `0x3f57f4` | **CAST** | `(unique, 0x10012e57, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15574 | `0x3f57f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012e5f, 8)` | Type cast without changing bit representation |
| 15575 | `0x3f57f8` | **INT_ADD** | `(unique, 0x10012e6f, 8)` | `(unique, 0x10012e67, 8), (unique, 0x23700, 8)` | Integer addition |
| 15576 | `0x3f57f8` | **CAST** | `(unique, 0x10012e67, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15577 | `0x3f57f8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012e6f, 8)` | Type cast without changing bit representation |
| 15578 | `0x3f57fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 15579 | `0x3f57fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15580 | `0x3f57fc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15581 | `0x3f5800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 15582 | `0x3f5804` | **CBRANCH** | `` | `(ram, 0x3f5768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15583 | `0x3f580c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15584 | `0x3f580c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15585 | `0x3f5810` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 15586 | `0x3f5810` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15587 | `0x3f581c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15588 | `0x3f582c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 15589 | `0x3f5834` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15590 | `0x3f5834` | **CBRANCH** | `` | `(ram, 0x3f58b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15591 | `0x3f5834` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15592 | `0x3f5834` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15593 | `0x3f5834` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15594 | `0x3f5834` | **COPY** | `(unique, 0x1001184c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15595 | `0x3f5834` | **COPY** | `(unique, 0x10011acc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15596 | `0x3f5834` | **COPY** | `(unique, 0x10011e50, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 15597 | `0x3f5844` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15598 | `0x3f5844` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 15599 | `0x3f5844` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 15600 | `0x3f5844` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10011844, 8), (unique, 0x1001184c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15601 | `0x3f5844` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011ac4, 8), (unique, 0x10011acc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15602 | `0x3f5844` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10011e4c, 4), (unique, 0x10011e50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15603 | `0x3f5848` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15604 | `0x3f5848` | **PTRSUB** | `(unique, 0x1000c55c, 8)` | `(const, 0x0, 8), (const, 0x8258a2, 8)` | Pointer subtraction or struct field offset access |
| 15605 | `0x3f5848` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c55c, 8), (register, 0x4088, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15606 | `0x3f584c` | **INT_AND** | `(register, 0x4000, 4)` | `(unique, 0x100090a3, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 15607 | `0x3f5850` | **INT_AND** | `(unique, 0x1000b044, 1)` | `(unique, 0x1000a796, 1), (const, 0x80, 1)` | Bitwise AND |
| 15608 | `0x3f5850` | **INT_SEXT** | `(unique, 0x100090a3, 4)` | `(unique, 0x10012dd1, 1)` | Sign-extend integer to a larger bit-width |
| 15609 | `0x3f5850` | **SUBPIECE** | `(unique, 0x1000a796, 1)` | `(unique, 0x1000f9e1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15610 | `0x3f5850` | **INT_RIGHT** | `(unique, 0x1000f9e1, 2)` | `(unique, 0x10012dcf, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15611 | `0x3f5850` | **CAST** | `(unique, 0x10012dcf, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 15612 | `0x3f5850` | **CAST** | `(unique, 0x10012dd1, 1)` | `(unique, 0x1000a796, 1)` | Type cast without changing bit representation |
| 15613 | `0x3f5854` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 15614 | `0x3f5854` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15615 | `0x3f5854` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15616 | `0x3f5854` | **CBRANCH** | `` | `(ram, 0x3f5860, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15617 | `0x3f5864` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4c700, 2), (const, 0x8002, 2)` | Signed integer less-than (<) |
| 15618 | `0x3f5864` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15619 | `0x3f5864` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x4c700, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15620 | `0x3f5864` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 15621 | `0x3f5868` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 15622 | `0x3f586c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4090, 2)` | Sign-extend integer to a larger bit-width |
| 15623 | `0x3f586c` | **MULTIEQUAL** | `(register, 0x4090, 2)` | `(unique, 0x56900, 2), (unique, 0x4c700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15624 | `0x3f5874` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 15625 | `0x3f5874` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15626 | `0x3f5874` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 15627 | `0x3f5874` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15628 | `0x3f5878` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 15629 | `0x3f5878` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 15630 | `0x3f587c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 15631 | `0x3f587c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 15632 | `0x3f5880` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 15633 | `0x3f5880` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5cc, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15634 | `0x3f5880` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15635 | `0x3f5880` | **COPY** | `(unique, 0x1000c5cc, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 15636 | `0x3f5884` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012dd2, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 15637 | `0x3f5884` | **CAST** | `(unique, 0x10012dd2, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 15638 | `0x3f5888` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15639 | `0x3f588c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 15640 | `0x3f588c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012dd6, 1)` | Zero-extend integer to a larger bit-width |
| 15641 | `0x3f588c` | **CAST** | `(unique, 0x10012dd6, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 15642 | `0x3f5890` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15643 | `0x3f5890` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 15644 | `0x3f5894` | **INT_LEFT** | `(unique, 0x1000b045, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 15645 | `0x3f5894` | **INT_OR** | `(unique, 0x1000b042, 1)` | `(unique, 0x1000b044, 1), (unique, 0x1000b045, 1)` | Bitwise OR |
| 15646 | `0x3f5898` | **INT_AND** | `(unique, 0x1000b043, 1)` | `(unique, 0x1000b046, 1), (const, 0xf, 1)` | Bitwise AND |
| 15647 | `0x3f589c` | **INT_OR** | `(unique, 0x1000b041, 1)` | `(unique, 0x1000b042, 1), (unique, 0x1000b043, 1)` | Bitwise OR |
| 15648 | `0x3f58a0` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000b041, 1)` | Bitwise NOT (one's complement) |
| 15649 | `0x3f58a4` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15650 | `0x3f58a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 15651 | `0x3f58a4` | **SUBPIECE** | `(unique, 0x1000b046, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15652 | `0x3f58a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15653 | `0x3f58a8` | **CBRANCH** | `` | `(ram, 0x3f5844, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15654 | `0x3f58a8` | **COPY** | `(unique, 0x10011844, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 15655 | `0x3f58a8` | **COPY** | `(unique, 0x10011ac4, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 15656 | `0x3f58a8` | **COPY** | `(unique, 0x10011e4c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 15657 | `0x3f58ac` | **INT_ADD** | `(unique, 0x10012ddf, 8)` | `(unique, 0x10012dd7, 8), (unique, 0x23700, 8)` | Integer addition |
| 15658 | `0x3f58ac` | **CAST** | `(unique, 0x10012dd7, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15659 | `0x3f58ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012ddf, 8)` | Type cast without changing bit representation |
| 15660 | `0x3f58b0` | **INT_ADD** | `(unique, 0x10012def, 8)` | `(unique, 0x10012de7, 8), (unique, 0x23700, 8)` | Integer addition |
| 15661 | `0x3f58b0` | **CAST** | `(unique, 0x10012de7, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15662 | `0x3f58b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012def, 8)` | Type cast without changing bit representation |
| 15663 | `0x3f58b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 15664 | `0x3f58b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15665 | `0x3f58b4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15666 | `0x3f58b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 15667 | `0x3f58bc` | **CBRANCH** | `` | `(ram, 0x3f5834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15668 | `0x3f58c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15669 | `0x3f58c8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15670 | `0x3f58d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 15671 | `0x3f58d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15672 | `0x3f58d8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 15673 | `0x3f58dc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15674 | `0x3f58e0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10012d77, 4)` | Zero-extend integer to a larger bit-width |
| 15675 | `0x3f58e0` | **CAST** | `(unique, 0x10012d77, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 15676 | `0x3f58f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 15677 | `0x3f58fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15678 | `0x3f58fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15679 | `0x3f58fc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15680 | `0x3f58fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 15681 | `0x3f5908` | **CALL** | `` | `(ram, 0x415c8c, 8), (unique, 0x10012d7b, 8), (register, 0x40a8, 8), (...` | Direct function call |
| 15682 | `0x3f5908` | **CAST** | `(unique, 0x10012d7b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15683 | `0x3f5910` | **INT_ZEXT** | `(unique, 0x1000bd68, 8)` | `(unique, 0x10012d83, 4)` | Zero-extend integer to a larger bit-width |
| 15684 | `0x3f5910` | **CAST** | `(unique, 0x10012d83, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 15685 | `0x3f5914` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10012d87, 4), (register, 0x4098, 4)` | Unsigned integer less-than-or-equal (<=) |
| 15686 | `0x3f5914` | **CAST** | `(unique, 0x10012d87, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 15687 | `0x3f5918` | **INT_ADD** | `(unique, 0x10012d93, 8)` | `(unique, 0x10012d8b, 8), (unique, 0x1000bd68, 8)` | Integer addition |
| 15688 | `0x3f5918` | **CAST** | `(unique, 0x10012d8b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 15689 | `0x3f5918` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012d93, 8)` | Type cast without changing bit representation |
| 15690 | `0x3f591c` | **CBRANCH** | `` | `(ram, 0x3f59d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15691 | `0x3f5924` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15692 | `0x3f5928` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15693 | `0x3f592c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15694 | `0x3f592c` | **CBRANCH** | `` | `(ram, 0x3f59a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15695 | `0x3f592c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15696 | `0x3f592c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15697 | `0x3f592c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15698 | `0x3f592c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15699 | `0x3f592c` | **COPY** | `(unique, 0x1001003c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 15700 | `0x3f592c` | **COPY** | `(unique, 0x100103ec, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15701 | `0x3f592c` | **COPY** | `(unique, 0x10011ba8, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 15702 | `0x3f5930` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100090d3, 4)` | Zero-extend integer to a larger bit-width |
| 15703 | `0x3f593c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 15704 | `0x3f593c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15705 | `0x3f593c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010034, 8), (unique, 0x1001003c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15706 | `0x3f593c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100103e4, 8), (unique, 0x100103ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15707 | `0x3f593c` | **MULTIEQUAL** | `(unique, 0x100090d3, 4)` | `(unique, 0x10011ba4, 4), (unique, 0x10011ba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15708 | `0x3f593c` | **PTRSUB** | `(unique, 0x1000e1cc, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 15709 | `0x3f593c` | **INT_ADD** | `(unique, 0x10012da7, 8)` | `(unique, 0x10012d9f, 8), (unique, 0xd800, 8)` | Integer addition |
| 15710 | `0x3f593c` | **CAST** | `(unique, 0x10012d9f, 8)` | `(unique, 0x1000e1cc, 8)` | Type cast without changing bit representation |
| 15711 | `0x3f593c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10012da7, 8)` | Type cast without changing bit representation |
| 15712 | `0x3f5940` | **INT_AND** | `(register, 0x4078, 4)` | `(unique, 0x100090df, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 15713 | `0x3f5944` | **INT_AND** | `(unique, 0x1000b04e, 1)` | `(unique, 0x1000a797, 1), (const, 0x80, 1)` | Bitwise AND |
| 15714 | `0x3f5944` | **INT_SEXT** | `(unique, 0x100090df, 4)` | `(unique, 0x10012db1, 1)` | Sign-extend integer to a larger bit-width |
| 15715 | `0x3f5944` | **SUBPIECE** | `(unique, 0x1000a797, 1)` | `(unique, 0x1000f9e3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15716 | `0x3f5944` | **INT_RIGHT** | `(unique, 0x1000f9e3, 2)` | `(unique, 0x10012daf, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15717 | `0x3f5944` | **CAST** | `(unique, 0x10012daf, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 15718 | `0x3f5944` | **CAST** | `(unique, 0x10012db1, 1)` | `(unique, 0x1000a797, 1)` | Type cast without changing bit representation |
| 15719 | `0x3f5948` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4078, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 15720 | `0x3f5948` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15721 | `0x3f5948` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15722 | `0x3f5948` | **CBRANCH** | `` | `(ram, 0x3f5954, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15723 | `0x3f5958` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4c700, 2), (const, 0x8002, 2)` | Signed integer less-than (<) |
| 15724 | `0x3f5958` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15725 | `0x3f5958` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x4c700, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15726 | `0x3f5958` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 15727 | `0x3f595c` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 15728 | `0x3f5960` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4070, 2)` | Sign-extend integer to a larger bit-width |
| 15729 | `0x3f5960` | **MULTIEQUAL** | `(register, 0x4070, 2)` | `(unique, 0x56900, 2), (unique, 0x4c700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15730 | `0x3f5968` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 15731 | `0x3f5968` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15732 | `0x3f5968` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 15733 | `0x3f5968` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15734 | `0x3f596c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x10000, 4)` | Integer multiplication |
| 15735 | `0x3f596c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7d00, 4), (const, 0x840000, 4)` | Integer addition |
| 15736 | `0x3f5970` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 15737 | `0x3f5970` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 15738 | `0x3f5974` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 15739 | `0x3f5974` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5d4, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15740 | `0x3f5974` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15741 | `0x3f5974` | **COPY** | `(unique, 0x1000c5d4, 8)` | `(const, 0x825c88, 8)` | Direct copy/assignment of a value |
| 15742 | `0x3f5978` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012db2, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 15743 | `0x3f5978` | **CAST** | `(unique, 0x10012db2, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 15744 | `0x3f597c` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 15745 | `0x3f5980` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100090d3, 4), (const, 0x1, 4)` | Integer addition |
| 15746 | `0x3f5984` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x3, 4)` | Integer addition |
| 15747 | `0x3f5984` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x10012db6, 1)` | Zero-extend integer to a larger bit-width |
| 15748 | `0x3f5984` | **CAST** | `(unique, 0x10012db6, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 15749 | `0x3f5988` | **INT_AND** | `(unique, 0x25b00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15750 | `0x3f5988` | **INT_SRIGHT** | `(unique, 0x25d00, 4)` | `(unique, 0x26500, 4), (unique, 0x25b00, 4)` | Signed (arithmetic) right bit shift |
| 15751 | `0x3f598c` | **INT_LEFT** | `(unique, 0x1000b04f, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 4)` | Left bit shift |
| 15752 | `0x3f598c` | **INT_OR** | `(unique, 0x1000b04c, 1)` | `(unique, 0x1000b04e, 1), (unique, 0x1000b04f, 1)` | Bitwise OR |
| 15753 | `0x3f5990` | **INT_AND** | `(unique, 0x1000b04d, 1)` | `(unique, 0x1000b050, 1), (const, 0xf, 1)` | Bitwise AND |
| 15754 | `0x3f5994` | **INT_OR** | `(unique, 0x1000b04b, 1)` | `(unique, 0x1000b04c, 1), (unique, 0x1000b04d, 1)` | Bitwise OR |
| 15755 | `0x3f5998` | **INT_NEGATE** | `(unique, 0x74800, 1)` | `(unique, 0x1000b04b, 1)` | Bitwise NOT (one's complement) |
| 15756 | `0x3f599c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15757 | `0x3f599c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 15758 | `0x3f599c` | **SUBPIECE** | `(unique, 0x1000b050, 1)` | `(unique, 0x25d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15759 | `0x3f59a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15760 | `0x3f59a0` | **CBRANCH** | `` | `(ram, 0x3f593c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15761 | `0x3f59a0` | **COPY** | `(unique, 0x10010034, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 15762 | `0x3f59a0` | **COPY** | `(unique, 0x100103e4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 15763 | `0x3f59a0` | **COPY** | `(unique, 0x10011ba4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 15764 | `0x3f59a4` | **INT_ADD** | `(unique, 0x10012dbf, 8)` | `(unique, 0x10012db7, 8), (unique, 0x23700, 8)` | Integer addition |
| 15765 | `0x3f59a4` | **CAST** | `(unique, 0x10012db7, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15766 | `0x3f59a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012dbf, 8)` | Type cast without changing bit representation |
| 15767 | `0x3f59a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 15768 | `0x3f59a8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15769 | `0x3f59b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 15770 | `0x3f59b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 15771 | `0x3f59b4` | **CBRANCH** | `` | `(ram, 0x3f59c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15772 | `0x3f59b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10012dc7, 4)` | Unsigned integer less-than (<) |
| 15773 | `0x3f59b8` | **CAST** | `(unique, 0x10012dc7, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 15774 | `0x3f59bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4020, 4)` | Integer addition |
| 15775 | `0x3f59c0` | **CBRANCH** | `` | `(ram, 0x3f592c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15776 | `0x3f59c4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10012dcb, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 15777 | `0x3f59c4` | **CAST** | `(unique, 0x10012dcb, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 15778 | `0x3f59c8` | **CBRANCH** | `` | `(ram, 0x3f58fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15779 | `0x3f59d4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 4), (unique, 0x10012d9b, 4)` | Unsigned integer less-than (<) |
| 15780 | `0x3f59d4` | **CAST** | `(unique, 0x10012d9b, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 15781 | `0x3f59d8` | **CBRANCH** | `` | `(ram, 0x3f58fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15782 | `0x3f59e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15783 | `0x3f59e0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15784 | `0x3f59e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 15785 | `0x3f59e4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15786 | `0x3f59ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15787 | `0x3f59fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 15788 | `0x3f5a04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15789 | `0x3f5a04` | **CBRANCH** | `` | `(ram, 0x3f5a9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15790 | `0x3f5a04` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15791 | `0x3f5a04` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15792 | `0x3f5a04` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15793 | `0x3f5a04` | **COPY** | `(unique, 0x1001182c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15794 | `0x3f5a04` | **COPY** | `(unique, 0x10011abc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15795 | `0x3f5a04` | **COPY** | `(unique, 0x10011e58, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 15796 | `0x3f5a14` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15797 | `0x3f5a14` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 15798 | `0x3f5a14` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10011824, 8), (unique, 0x1001182c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15799 | `0x3f5a14` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011ab4, 8), (unique, 0x10011abc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15800 | `0x3f5a14` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10011e54, 4), (unique, 0x10011e58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15801 | `0x3f5a18` | **INT_MULT** | `(unique, 0x1000b628, 2)` | `(unique, 0x1000b62c, 2), (const, 0x100, 2)` | Integer multiplication |
| 15802 | `0x3f5a1c` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000b628, 2), (const, 0x8000, 2)` | Integer addition |
| 15803 | `0x3f5a20` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 15804 | `0x3f5a20` | **INT_ZEXT** | `(unique, 0x1000b62c, 2)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 15805 | `0x3f5a28` | **INT_NEGATE** | `(unique, 0x1000b05b, 1)` | `(unique, 0x1000b05d, 1)` | Bitwise NOT (one's complement) |
| 15806 | `0x3f5a2c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012d13, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 15807 | `0x3f5a2c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15808 | `0x3f5a2c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15809 | `0x3f5a2c` | **CBRANCH** | `` | `(ram, 0x3f5a3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15810 | `0x3f5a2c` | **CAST** | `(unique, 0x10012d13, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 15811 | `0x3f5a34` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 15812 | `0x3f5a34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15813 | `0x3f5a34` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 15814 | `0x3f5a34` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x7c800, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15815 | `0x3f5a38` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 15816 | `0x3f5a3c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4090, 2)` | Sign-extend integer to a larger bit-width |
| 15817 | `0x3f5a3c` | **MULTIEQUAL** | `(register, 0x4090, 2)` | `(unique, 0x7c800, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15818 | `0x3f5a44` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012d17, 4)` | Signed integer less-than (<) |
| 15819 | `0x3f5a44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15820 | `0x3f5a44` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 15821 | `0x3f5a44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15822 | `0x3f5a44` | **CAST** | `(unique, 0x10012d17, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 15823 | `0x3f5a4c` | **INT_AND** | `(unique, 0x1000b059, 1)` | `(unique, 0x1000b05b, 1), (const, 0x80, 1)` | Bitwise AND |
| 15824 | `0x3f5a50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012d1b, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 15825 | `0x3f5a50` | **CBRANCH** | `` | `(ram, 0x3f5a74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15826 | `0x3f5a50` | **CAST** | `(unique, 0x10012d1b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 15827 | `0x3f5a54` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15828 | `0x3f5a54` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 15829 | `0x3f5a58` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 15830 | `0x3f5a58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5e4, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15831 | `0x3f5a58` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15832 | `0x3f5a58` | **COPY** | `(unique, 0x1000c5e4, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 15833 | `0x3f5a5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 15834 | `0x3f5a60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 15835 | `0x3f5a60` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012d23, 1)` | Zero-extend integer to a larger bit-width |
| 15836 | `0x3f5a60` | **CAST** | `(unique, 0x10012d23, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 15837 | `0x3f5a64` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15838 | `0x3f5a64` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 15839 | `0x3f5a64` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 15840 | `0x3f5a68` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b805, 1), (const, 0xf, 1)` | Bitwise AND |
| 15841 | `0x3f5a68` | **SUBPIECE** | `(unique, 0x1000b805, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15842 | `0x3f5a6c` | **INT_LEFT** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 15843 | `0x3f5a70` | **BRANCH** | `` | `(ram, 0x3f5a7c, 1)` | Unconditional jump to target address |
| 15844 | `0x3f5a74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15845 | `0x3f5a78` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012d1f, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 15846 | `0x3f5a78` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15847 | `0x3f5a78` | **CAST** | `(unique, 0x10012d1f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 15848 | `0x3f5a7c` | **INT_OR** | `(unique, 0x1000b055, 1)` | `(register, 0x4000, 1), (register, 0x4090, 1)` | Bitwise OR |
| 15849 | `0x3f5a7c` | **MULTIEQUAL** | `(register, 0x4090, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15850 | `0x3f5a7c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15851 | `0x3f5a80` | **INT_OR** | `(unique, 0x1000b056, 1)` | `(unique, 0x1000b059, 1), (const, 0x55, 1)` | Bitwise OR |
| 15852 | `0x3f5a84` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000b055, 1), (unique, 0x1000b056, 1)` | Bitwise exclusive OR |
| 15853 | `0x3f5a88` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15854 | `0x3f5a8c` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15855 | `0x3f5a8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 15856 | `0x3f5a8c` | **SUBPIECE** | `(unique, 0x1000b05d, 1)` | `(unique, 0x1000f9e5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15857 | `0x3f5a8c` | **INT_RIGHT** | `(unique, 0x1000f9e5, 2)` | `(unique, 0x10012d11, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15858 | `0x3f5a8c` | **CAST** | `(unique, 0x10012d11, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 15859 | `0x3f5a90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15860 | `0x3f5a90` | **CBRANCH** | `` | `(ram, 0x3f5a14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15861 | `0x3f5a90` | **COPY** | `(unique, 0x10011824, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 15862 | `0x3f5a90` | **COPY** | `(unique, 0x10011ab4, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 15863 | `0x3f5a90` | **COPY** | `(unique, 0x10011e54, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 15864 | `0x3f5a94` | **INT_ADD** | `(unique, 0x10012d2c, 8)` | `(unique, 0x10012d24, 8), (unique, 0x23700, 8)` | Integer addition |
| 15865 | `0x3f5a94` | **CAST** | `(unique, 0x10012d24, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15866 | `0x3f5a94` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012d2c, 8)` | Type cast without changing bit representation |
| 15867 | `0x3f5a98` | **INT_ADD** | `(unique, 0x10012d3c, 8)` | `(unique, 0x10012d34, 8), (unique, 0x23700, 8)` | Integer addition |
| 15868 | `0x3f5a98` | **CAST** | `(unique, 0x10012d34, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15869 | `0x3f5a98` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012d3c, 8)` | Type cast without changing bit representation |
| 15870 | `0x3f5a9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 15871 | `0x3f5a9c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15872 | `0x3f5a9c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15873 | `0x3f5aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 15874 | `0x3f5aa4` | **CBRANCH** | `` | `(ram, 0x3f5a04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15875 | `0x3f5aac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15876 | `0x3f5aac` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15877 | `0x3f5ab0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 15878 | `0x3f5ab0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15879 | `0x3f5ab8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15880 | `0x3f5ac8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 15881 | `0x3f5ad0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15882 | `0x3f5ad0` | **CBRANCH** | `` | `(ram, 0x3f5b64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15883 | `0x3f5ad0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15884 | `0x3f5ad0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15885 | `0x3f5ad0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15886 | `0x3f5ad0` | **COPY** | `(unique, 0x1001181c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15887 | `0x3f5ad0` | **COPY** | `(unique, 0x10011aac, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15888 | `0x3f5ad0` | **COPY** | `(unique, 0x10011e60, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 15889 | `0x3f5ae0` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 15890 | `0x3f5ae0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10011814, 8), (unique, 0x1001181c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15891 | `0x3f5ae0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011aa4, 8), (unique, 0x10011aac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15892 | `0x3f5ae0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10011e5c, 4), (unique, 0x10011e60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15893 | `0x3f5ae0` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15894 | `0x3f5ae4` | **INT_AND** | `(register, 0x4000, 4)` | `(unique, 0x1000912f, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 15895 | `0x3f5ae8` | **INT_NEGATE** | `(unique, 0x1000b064, 1)` | `(unique, 0x1000b066, 1)` | Bitwise NOT (one's complement) |
| 15896 | `0x3f5ae8` | **INT_SEXT** | `(unique, 0x1000912f, 4)` | `(unique, 0x1000a79c, 1)` | Sign-extend integer to a larger bit-width |
| 15897 | `0x3f5ae8` | **SUBPIECE** | `(unique, 0x1000a79c, 1)` | `(unique, 0x1000f9e7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15898 | `0x3f5ae8` | **INT_RIGHT** | `(unique, 0x1000f9e7, 2)` | `(unique, 0x10012cda, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15899 | `0x3f5ae8` | **CAST** | `(unique, 0x10012cda, 2)` | `(unique, 0x4bf00, 2)` | Type cast without changing bit representation |
| 15900 | `0x3f5aec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 15901 | `0x3f5aec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15902 | `0x3f5aec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15903 | `0x3f5aec` | **CBRANCH** | `` | `(ram, 0x3f5af8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15904 | `0x3f5afc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bf00, 2), (const, 0x8002, 2)` | Signed integer less-than (<) |
| 15905 | `0x3f5afc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15906 | `0x3f5afc` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x4bf00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15907 | `0x3f5afc` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 15908 | `0x3f5b00` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 15909 | `0x3f5b04` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4090, 2)` | Sign-extend integer to a larger bit-width |
| 15910 | `0x3f5b04` | **MULTIEQUAL** | `(register, 0x4090, 2)` | `(unique, 0x56900, 2), (unique, 0x4bf00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15911 | `0x3f5b0c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012cdc, 4)` | Signed integer less-than (<) |
| 15912 | `0x3f5b0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15913 | `0x3f5b0c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 15914 | `0x3f5b0c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15915 | `0x3f5b0c` | **CAST** | `(unique, 0x10012cdc, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 15916 | `0x3f5b14` | **INT_AND** | `(unique, 0x1000b062, 1)` | `(unique, 0x1000b064, 1), (const, 0x80, 1)` | Bitwise AND |
| 15917 | `0x3f5b18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012ce0, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 15918 | `0x3f5b18` | **CBRANCH** | `` | `(ram, 0x3f5b3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15919 | `0x3f5b18` | **CAST** | `(unique, 0x10012ce0, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 15920 | `0x3f5b1c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15921 | `0x3f5b1c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 15922 | `0x3f5b20` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 15923 | `0x3f5b20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5ec, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15924 | `0x3f5b20` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15925 | `0x3f5b20` | **COPY** | `(unique, 0x1000c5ec, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 15926 | `0x3f5b24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 15927 | `0x3f5b28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 15928 | `0x3f5b28` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012ce8, 1)` | Zero-extend integer to a larger bit-width |
| 15929 | `0x3f5b28` | **CAST** | `(unique, 0x10012ce8, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 15930 | `0x3f5b2c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15931 | `0x3f5b2c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 15932 | `0x3f5b2c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 15933 | `0x3f5b30` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b807, 1), (const, 0xf, 1)` | Bitwise AND |
| 15934 | `0x3f5b30` | **SUBPIECE** | `(unique, 0x1000b807, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15935 | `0x3f5b34` | **INT_LEFT** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 15936 | `0x3f5b38` | **BRANCH** | `` | `(ram, 0x3f5b44, 1)` | Unconditional jump to target address |
| 15937 | `0x3f5b3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15938 | `0x3f5b40` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012ce4, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 15939 | `0x3f5b40` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15940 | `0x3f5b40` | **CAST** | `(unique, 0x10012ce4, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 15941 | `0x3f5b44` | **INT_OR** | `(unique, 0x1000b05e, 1)` | `(register, 0x4000, 1), (register, 0x4090, 1)` | Bitwise OR |
| 15942 | `0x3f5b44` | **MULTIEQUAL** | `(register, 0x4090, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15943 | `0x3f5b44` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15944 | `0x3f5b48` | **INT_OR** | `(unique, 0x1000b05f, 1)` | `(unique, 0x1000b062, 1), (const, 0x55, 1)` | Bitwise OR |
| 15945 | `0x3f5b4c` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000b05e, 1), (unique, 0x1000b05f, 1)` | Bitwise exclusive OR |
| 15946 | `0x3f5b50` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15947 | `0x3f5b54` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15948 | `0x3f5b54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 15949 | `0x3f5b54` | **SUBPIECE** | `(unique, 0x1000b066, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15950 | `0x3f5b58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15951 | `0x3f5b58` | **CBRANCH** | `` | `(ram, 0x3f5ae0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15952 | `0x3f5b58` | **COPY** | `(unique, 0x10011814, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 15953 | `0x3f5b58` | **COPY** | `(unique, 0x10011aa4, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 15954 | `0x3f5b58` | **COPY** | `(unique, 0x10011e5c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 15955 | `0x3f5b5c` | **INT_ADD** | `(unique, 0x10012cf9, 8)` | `(unique, 0x10012cf1, 8), (unique, 0x10012ce9, 8)` | Integer addition |
| 15956 | `0x3f5b5c` | **INT_MULT** | `(unique, 0x10012ce9, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 15957 | `0x3f5b5c` | **CAST** | `(unique, 0x10012cf1, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 15958 | `0x3f5b5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012cf9, 8)` | Type cast without changing bit representation |
| 15959 | `0x3f5b60` | **INT_ADD** | `(unique, 0x10012d09, 8)` | `(unique, 0x10012d01, 8), (unique, 0x23700, 8)` | Integer addition |
| 15960 | `0x3f5b60` | **CAST** | `(unique, 0x10012d01, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15961 | `0x3f5b60` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012d09, 8)` | Type cast without changing bit representation |
| 15962 | `0x3f5b64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 15963 | `0x3f5b64` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15964 | `0x3f5b64` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15965 | `0x3f5b68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 15966 | `0x3f5b6c` | **CBRANCH** | `` | `(ram, 0x3f5ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15967 | `0x3f5b74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15968 | `0x3f5b74` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15969 | `0x3f5b78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 15970 | `0x3f5b78` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 15971 | `0x3f5b80` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15972 | `0x3f5b90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 15973 | `0x3f5b98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15974 | `0x3f5b98` | **CBRANCH** | `` | `(ram, 0x3f5c2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15975 | `0x3f5b98` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15976 | `0x3f5b98` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15977 | `0x3f5b98` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15978 | `0x3f5b98` | **COPY** | `(unique, 0x1001180c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15979 | `0x3f5b98` | **COPY** | `(unique, 0x10011a9c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15980 | `0x3f5b98` | **COPY** | `(unique, 0x10011e68, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 15981 | `0x3f5ba8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 15982 | `0x3f5ba8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10011804, 8), (unique, 0x1001180c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15983 | `0x3f5ba8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a94, 8), (unique, 0x10011a9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15984 | `0x3f5ba8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10011e64, 4), (unique, 0x10011e68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15985 | `0x3f5ba8` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15986 | `0x3f5bac` | **INT_ADD** | `(unique, 0x23300, 2)` | `(unique, 0x4a700, 2), (const, 0x8000, 2)` | Integer addition |
| 15987 | `0x3f5bb0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x23300, 2)` | Sign-extend integer to a larger bit-width |
| 15988 | `0x3f5bb8` | **INT_NEGATE** | `(unique, 0x1000b06d, 1)` | `(unique, 0x1000b06f, 1)` | Bitwise NOT (one's complement) |
| 15989 | `0x3f5bbc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012ca1, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 15990 | `0x3f5bbc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15991 | `0x3f5bbc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15992 | `0x3f5bbc` | **CBRANCH** | `` | `(ram, 0x3f5bcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15993 | `0x3f5bbc` | **CAST** | `(unique, 0x10012ca1, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 15994 | `0x3f5bc4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 15995 | `0x3f5bc4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15996 | `0x3f5bc4` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 15997 | `0x3f5bc4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x23300, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15998 | `0x3f5bc8` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 15999 | `0x3f5bcc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4090, 2)` | Sign-extend integer to a larger bit-width |
| 16000 | `0x3f5bcc` | **MULTIEQUAL** | `(register, 0x4090, 2)` | `(unique, 0x23300, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16001 | `0x3f5bd4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012ca5, 4)` | Signed integer less-than (<) |
| 16002 | `0x3f5bd4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16003 | `0x3f5bd4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 16004 | `0x3f5bd4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16005 | `0x3f5bd4` | **CAST** | `(unique, 0x10012ca5, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16006 | `0x3f5bdc` | **INT_AND** | `(unique, 0x1000b06b, 1)` | `(unique, 0x1000b06d, 1), (const, 0x80, 1)` | Bitwise AND |
| 16007 | `0x3f5be0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012ca9, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 16008 | `0x3f5be0` | **CBRANCH** | `` | `(ram, 0x3f5c04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16009 | `0x3f5be0` | **CAST** | `(unique, 0x10012ca9, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16010 | `0x3f5be4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16011 | `0x3f5be4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 16012 | `0x3f5be8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 16013 | `0x3f5be8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5f4, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16014 | `0x3f5be8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16015 | `0x3f5be8` | **COPY** | `(unique, 0x1000c5f4, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 16016 | `0x3f5bec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16017 | `0x3f5bf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 16018 | `0x3f5bf0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012cb1, 1)` | Zero-extend integer to a larger bit-width |
| 16019 | `0x3f5bf0` | **CAST** | `(unique, 0x10012cb1, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 16020 | `0x3f5bf4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16021 | `0x3f5bf4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 16022 | `0x3f5bf4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 16023 | `0x3f5bf8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b809, 1), (const, 0xf, 1)` | Bitwise AND |
| 16024 | `0x3f5bf8` | **SUBPIECE** | `(unique, 0x1000b809, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16025 | `0x3f5bfc` | **INT_LEFT** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 16026 | `0x3f5c00` | **BRANCH** | `` | `(ram, 0x3f5c0c, 1)` | Unconditional jump to target address |
| 16027 | `0x3f5c04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16028 | `0x3f5c08` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012cad, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 16029 | `0x3f5c08` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16030 | `0x3f5c08` | **CAST** | `(unique, 0x10012cad, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16031 | `0x3f5c0c` | **INT_OR** | `(unique, 0x1000b067, 1)` | `(register, 0x4000, 1), (register, 0x4090, 1)` | Bitwise OR |
| 16032 | `0x3f5c0c` | **MULTIEQUAL** | `(register, 0x4090, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16033 | `0x3f5c0c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16034 | `0x3f5c10` | **INT_OR** | `(unique, 0x1000b068, 1)` | `(unique, 0x1000b06b, 1), (const, 0x55, 1)` | Bitwise OR |
| 16035 | `0x3f5c14` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000b067, 1), (unique, 0x1000b068, 1)` | Bitwise exclusive OR |
| 16036 | `0x3f5c18` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16037 | `0x3f5c1c` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16038 | `0x3f5c1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 16039 | `0x3f5c1c` | **SUBPIECE** | `(unique, 0x1000b06f, 1)` | `(unique, 0x1000f9e9, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16040 | `0x3f5c1c` | **INT_RIGHT** | `(unique, 0x1000f9e9, 2)` | `(unique, 0x10012c9f, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16041 | `0x3f5c1c` | **CAST** | `(unique, 0x10012c9f, 2)` | `(unique, 0x23300, 2)` | Type cast without changing bit representation |
| 16042 | `0x3f5c20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16043 | `0x3f5c20` | **CBRANCH** | `` | `(ram, 0x3f5ba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16044 | `0x3f5c20` | **COPY** | `(unique, 0x10011804, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 16045 | `0x3f5c20` | **COPY** | `(unique, 0x10011a94, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 16046 | `0x3f5c20` | **COPY** | `(unique, 0x10011e64, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 16047 | `0x3f5c24` | **INT_ADD** | `(unique, 0x10012cc2, 8)` | `(unique, 0x10012cba, 8), (unique, 0x10012cb2, 8)` | Integer addition |
| 16048 | `0x3f5c24` | **INT_MULT** | `(unique, 0x10012cb2, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 16049 | `0x3f5c24` | **CAST** | `(unique, 0x10012cba, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16050 | `0x3f5c24` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012cc2, 8)` | Type cast without changing bit representation |
| 16051 | `0x3f5c28` | **INT_ADD** | `(unique, 0x10012cd2, 8)` | `(unique, 0x10012cca, 8), (unique, 0x23700, 8)` | Integer addition |
| 16052 | `0x3f5c28` | **CAST** | `(unique, 0x10012cca, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16053 | `0x3f5c28` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012cd2, 8)` | Type cast without changing bit representation |
| 16054 | `0x3f5c2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 16055 | `0x3f5c2c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16056 | `0x3f5c2c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16057 | `0x3f5c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 16058 | `0x3f5c34` | **CBRANCH** | `` | `(ram, 0x3f5b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16059 | `0x3f5c3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16060 | `0x3f5c3c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16061 | `0x3f5c40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 16062 | `0x3f5c40` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16063 | `0x3f5c48` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16064 | `0x3f5c58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 16065 | `0x3f5c60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16066 | `0x3f5c60` | **CBRANCH** | `` | `(ram, 0x3f5cf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16067 | `0x3f5c60` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16068 | `0x3f5c60` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16069 | `0x3f5c60` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16070 | `0x3f5c60` | **COPY** | `(unique, 0x100117fc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 16071 | `0x3f5c60` | **COPY** | `(unique, 0x10011a8c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 16072 | `0x3f5c60` | **COPY** | `(unique, 0x10011e70, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 16073 | `0x3f5c70` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 16074 | `0x3f5c70` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100117f4, 8), (unique, 0x100117fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16075 | `0x3f5c70` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a84, 8), (unique, 0x10011a8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16076 | `0x3f5c70` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10011e6c, 4), (unique, 0x10011e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16077 | `0x3f5c70` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16078 | `0x3f5c74` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x49300, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 16079 | `0x3f5c7c` | **INT_NEGATE** | `(unique, 0x1000b076, 1)` | `(unique, 0x1000b078, 1)` | Bitwise NOT (one's complement) |
| 16080 | `0x3f5c80` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x26500, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 16081 | `0x3f5c80` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16082 | `0x3f5c80` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16083 | `0x3f5c80` | **CBRANCH** | `` | `(ram, 0x3f5c8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16084 | `0x3f5c84` | **SUBPIECE** | `(unique, 0x50c00, 2)` | `(unique, 0x1000f9eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16085 | `0x3f5c84` | **INT_RIGHT** | `(unique, 0x1000f9eb, 4)` | `(unique, 0x10012c66, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 16086 | `0x3f5c84` | **CAST** | `(unique, 0x10012c66, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 16087 | `0x3f5c88` | **BRANCH** | `` | `(ram, 0x3f5c98, 1)` | Unconditional jump to target address |
| 16088 | `0x3f5c90` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10012c62, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 16089 | `0x3f5c90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 16090 | `0x3f5c90` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff8001, 4)` | Direct copy/assignment of a value |
| 16091 | `0x3f5c90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x26500, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16092 | `0x3f5c90` | **CAST** | `(unique, 0x10012c62, 4)` | `(unique, 0x26500, 4)` | Type cast without changing bit representation |
| 16093 | `0x3f5c94` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x1000b63c, 2)` | Two's complement negation (unary minus) |
| 16094 | `0x3f5c94` | **SUBPIECE** | `(unique, 0x1000b63c, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16095 | `0x3f5c98` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4090, 2)` | Sign-extend integer to a larger bit-width |
| 16096 | `0x3f5c98` | **MULTIEQUAL** | `(register, 0x4090, 2)` | `(unique, 0x50c00, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16097 | `0x3f5ca0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012c6a, 4)` | Signed integer less-than (<) |
| 16098 | `0x3f5ca0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16099 | `0x3f5ca0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 16100 | `0x3f5ca0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16101 | `0x3f5ca0` | **CAST** | `(unique, 0x10012c6a, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16102 | `0x3f5ca8` | **INT_AND** | `(unique, 0x1000b074, 1)` | `(unique, 0x1000b076, 1), (const, 0x80, 1)` | Bitwise AND |
| 16103 | `0x3f5cac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012c6e, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 16104 | `0x3f5cac` | **CBRANCH** | `` | `(ram, 0x3f5cd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16105 | `0x3f5cac` | **CAST** | `(unique, 0x10012c6e, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16106 | `0x3f5cb0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16107 | `0x3f5cb0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 16108 | `0x3f5cb4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 16109 | `0x3f5cb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c5fc, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16110 | `0x3f5cb4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16111 | `0x3f5cb4` | **COPY** | `(unique, 0x1000c5fc, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 16112 | `0x3f5cb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16113 | `0x3f5cbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 16114 | `0x3f5cbc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012c76, 1)` | Zero-extend integer to a larger bit-width |
| 16115 | `0x3f5cbc` | **CAST** | `(unique, 0x10012c76, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 16116 | `0x3f5cc0` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16117 | `0x3f5cc0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 16118 | `0x3f5cc0` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 16119 | `0x3f5cc4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b80b, 1), (const, 0xf, 1)` | Bitwise AND |
| 16120 | `0x3f5cc4` | **SUBPIECE** | `(unique, 0x1000b80b, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16121 | `0x3f5cc8` | **INT_LEFT** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 16122 | `0x3f5ccc` | **BRANCH** | `` | `(ram, 0x3f5cd8, 1)` | Unconditional jump to target address |
| 16123 | `0x3f5cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16124 | `0x3f5cd4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012c72, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 16125 | `0x3f5cd4` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16126 | `0x3f5cd4` | **CAST** | `(unique, 0x10012c72, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16127 | `0x3f5cd8` | **INT_OR** | `(unique, 0x1000b070, 1)` | `(register, 0x4000, 1), (register, 0x4090, 1)` | Bitwise OR |
| 16128 | `0x3f5cd8` | **MULTIEQUAL** | `(register, 0x4090, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16129 | `0x3f5cd8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16130 | `0x3f5cdc` | **INT_OR** | `(unique, 0x1000b071, 1)` | `(unique, 0x1000b074, 1), (const, 0x55, 1)` | Bitwise OR |
| 16131 | `0x3f5ce0` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000b070, 1), (unique, 0x1000b071, 1)` | Bitwise exclusive OR |
| 16132 | `0x3f5ce4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16133 | `0x3f5ce8` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16134 | `0x3f5ce8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 16135 | `0x3f5ce8` | **SUBPIECE** | `(unique, 0x1000b078, 1)` | `(unique, 0x1000f9ef, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16136 | `0x3f5ce8` | **INT_RIGHT** | `(unique, 0x1000f9ef, 4)` | `(unique, 0x10012c5e, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 16137 | `0x3f5ce8` | **CAST** | `(unique, 0x10012c5e, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 16138 | `0x3f5cec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16139 | `0x3f5cec` | **CBRANCH** | `` | `(ram, 0x3f5c70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16140 | `0x3f5cec` | **COPY** | `(unique, 0x100117f4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 16141 | `0x3f5cec` | **COPY** | `(unique, 0x10011a84, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 16142 | `0x3f5cec` | **COPY** | `(unique, 0x10011e6c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 16143 | `0x3f5cf0` | **INT_ADD** | `(unique, 0x10012c87, 8)` | `(unique, 0x10012c7f, 8), (unique, 0x10012c77, 8)` | Integer addition |
| 16144 | `0x3f5cf0` | **INT_MULT** | `(unique, 0x10012c77, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 16145 | `0x3f5cf0` | **CAST** | `(unique, 0x10012c7f, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16146 | `0x3f5cf0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012c87, 8)` | Type cast without changing bit representation |
| 16147 | `0x3f5cf4` | **INT_ADD** | `(unique, 0x10012c97, 8)` | `(unique, 0x10012c8f, 8), (unique, 0x23700, 8)` | Integer addition |
| 16148 | `0x3f5cf4` | **CAST** | `(unique, 0x10012c8f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16149 | `0x3f5cf4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012c97, 8)` | Type cast without changing bit representation |
| 16150 | `0x3f5cf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 16151 | `0x3f5cf8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16152 | `0x3f5cf8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16153 | `0x3f5cfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 16154 | `0x3f5d00` | **CBRANCH** | `` | `(ram, 0x3f5c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16155 | `0x3f5d08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16156 | `0x3f5d08` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16157 | `0x3f5d0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 16158 | `0x3f5d0c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16159 | `0x3f5d14` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16160 | `0x3f5d24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 16161 | `0x3f5d2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16162 | `0x3f5d2c` | **CBRANCH** | `` | `(ram, 0x3f5dc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16163 | `0x3f5d2c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16164 | `0x3f5d2c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16165 | `0x3f5d2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16166 | `0x3f5d2c` | **COPY** | `(unique, 0x100117ec, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 16167 | `0x3f5d2c` | **COPY** | `(unique, 0x10011a5c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 16168 | `0x3f5d2c` | **COPY** | `(unique, 0x10011e78, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 16169 | `0x3f5d3c` | **INT_ADD** | `(unique, 0x10012c13, 8)` | `(unique, 0x10012c0b, 8), (const, 0x2, 8)` | Integer addition |
| 16170 | `0x3f5d3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16171 | `0x3f5d3c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100117e4, 8), (unique, 0x100117ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16172 | `0x3f5d3c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a54, 8), (unique, 0x10011a5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16173 | `0x3f5d3c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10011e74, 4), (unique, 0x10011e78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16174 | `0x3f5d3c` | **CAST** | `(unique, 0x10012c0b, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 16175 | `0x3f5d3c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10012c13, 8)` | Type cast without changing bit representation |
| 16176 | `0x3f5d40` | **INT_ADD** | `(unique, 0x23300, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Integer addition |
| 16177 | `0x3f5d44` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x23300, 2)` | Sign-extend integer to a larger bit-width |
| 16178 | `0x3f5d4c` | **INT_NEGATE** | `(unique, 0x1000b07f, 1)` | `(unique, 0x1000b081, 1)` | Bitwise NOT (one's complement) |
| 16179 | `0x3f5d50` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012c1d, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 16180 | `0x3f5d50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16181 | `0x3f5d50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16182 | `0x3f5d50` | **CBRANCH** | `` | `(ram, 0x3f5d60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16183 | `0x3f5d50` | **CAST** | `(unique, 0x10012c1d, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16184 | `0x3f5d58` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 16185 | `0x3f5d58` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 16186 | `0x3f5d58` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 16187 | `0x3f5d58` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x23300, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16188 | `0x3f5d5c` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 16189 | `0x3f5d60` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4090, 2)` | Sign-extend integer to a larger bit-width |
| 16190 | `0x3f5d60` | **MULTIEQUAL** | `(register, 0x4090, 2)` | `(unique, 0x23300, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16191 | `0x3f5d68` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012c21, 4)` | Signed integer less-than (<) |
| 16192 | `0x3f5d68` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16193 | `0x3f5d68` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 16194 | `0x3f5d68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16195 | `0x3f5d68` | **CAST** | `(unique, 0x10012c21, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16196 | `0x3f5d6c` | **INT_ADD** | `(unique, 0x10012c2d, 8)` | `(unique, 0x10012c25, 8), (const, 0x4, 8)` | Integer addition |
| 16197 | `0x3f5d6c` | **CAST** | `(unique, 0x10012c25, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 16198 | `0x3f5d6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012c2d, 8)` | Type cast without changing bit representation |
| 16199 | `0x3f5d74` | **INT_AND** | `(unique, 0x1000b07d, 1)` | `(unique, 0x1000b07f, 1), (const, 0x80, 1)` | Bitwise AND |
| 16200 | `0x3f5d78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012c35, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 16201 | `0x3f5d78` | **CBRANCH** | `` | `(ram, 0x3f5d9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16202 | `0x3f5d78` | **CAST** | `(unique, 0x10012c35, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16203 | `0x3f5d7c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16204 | `0x3f5d7c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 16205 | `0x3f5d80` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 16206 | `0x3f5d80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c604, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16207 | `0x3f5d80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16208 | `0x3f5d80` | **COPY** | `(unique, 0x1000c604, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 16209 | `0x3f5d84` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16210 | `0x3f5d88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 16211 | `0x3f5d88` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012c3d, 1)` | Zero-extend integer to a larger bit-width |
| 16212 | `0x3f5d88` | **CAST** | `(unique, 0x10012c3d, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 16213 | `0x3f5d8c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16214 | `0x3f5d8c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 16215 | `0x3f5d8c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 16216 | `0x3f5d90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b80d, 1), (const, 0xf, 1)` | Bitwise AND |
| 16217 | `0x3f5d90` | **SUBPIECE** | `(unique, 0x1000b80d, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16218 | `0x3f5d94` | **INT_LEFT** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 16219 | `0x3f5d98` | **BRANCH** | `` | `(ram, 0x3f5da4, 1)` | Unconditional jump to target address |
| 16220 | `0x3f5d9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16221 | `0x3f5da0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012c39, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 16222 | `0x3f5da0` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16223 | `0x3f5da0` | **CAST** | `(unique, 0x10012c39, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16224 | `0x3f5da4` | **INT_OR** | `(unique, 0x1000b079, 1)` | `(register, 0x4000, 1), (register, 0x4090, 1)` | Bitwise OR |
| 16225 | `0x3f5da4` | **MULTIEQUAL** | `(register, 0x4090, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16226 | `0x3f5da4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16227 | `0x3f5da8` | **INT_OR** | `(unique, 0x1000b07a, 1)` | `(unique, 0x1000b07d, 1), (const, 0x55, 1)` | Bitwise OR |
| 16228 | `0x3f5dac` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000b079, 1), (unique, 0x1000b07a, 1)` | Bitwise exclusive OR |
| 16229 | `0x3f5db0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16230 | `0x3f5db4` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16231 | `0x3f5db4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 16232 | `0x3f5db4` | **SUBPIECE** | `(unique, 0x1000b081, 1)` | `(unique, 0x1000f9f3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16233 | `0x3f5db4` | **INT_RIGHT** | `(unique, 0x1000f9f3, 2)` | `(unique, 0x10012c1b, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16234 | `0x3f5db4` | **CAST** | `(unique, 0x10012c1b, 2)` | `(unique, 0x23300, 2)` | Type cast without changing bit representation |
| 16235 | `0x3f5db8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16236 | `0x3f5db8` | **CBRANCH** | `` | `(ram, 0x3f5d3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16237 | `0x3f5db8` | **COPY** | `(unique, 0x100117e4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 16238 | `0x3f5db8` | **COPY** | `(unique, 0x10011a54, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16239 | `0x3f5db8` | **COPY** | `(unique, 0x10011e74, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 16240 | `0x3f5dbc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 16241 | `0x3f5dbc` | **INT_ADD** | `(unique, 0x10012c46, 8)` | `(unique, 0x10012c3e, 8), (unique, 0x8800, 8)` | Integer addition |
| 16242 | `0x3f5dbc` | **CAST** | `(unique, 0x10012c3e, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16243 | `0x3f5dbc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012c46, 8)` | Type cast without changing bit representation |
| 16244 | `0x3f5dc0` | **INT_ADD** | `(unique, 0x10012c56, 8)` | `(unique, 0x10012c4e, 8), (unique, 0x23700, 8)` | Integer addition |
| 16245 | `0x3f5dc0` | **CAST** | `(unique, 0x10012c4e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16246 | `0x3f5dc0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012c56, 8)` | Type cast without changing bit representation |
| 16247 | `0x3f5dc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 16248 | `0x3f5dc4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16249 | `0x3f5dc4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16250 | `0x3f5dc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 16251 | `0x3f5dcc` | **CBRANCH** | `` | `(ram, 0x3f5d2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16252 | `0x3f5dd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16253 | `0x3f5dd4` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16254 | `0x3f5de0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 16255 | `0x3f5de0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16256 | `0x3f5de8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16257 | `0x3f5df8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 16258 | `0x3f5e08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16259 | `0x3f5e08` | **CBRANCH** | `` | `(ram, 0x3f5ec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16260 | `0x3f5e08` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16261 | `0x3f5e08` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16262 | `0x3f5e08` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16263 | `0x3f5e08` | **COPY** | `(unique, 0x100117bc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 16264 | `0x3f5e08` | **COPY** | `(unique, 0x10011a7c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 16265 | `0x3f5e08` | **COPY** | `(unique, 0x10011e80, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 16266 | `0x3f5e18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 16267 | `0x3f5e18` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100117b4, 8), (unique, 0x100117bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16268 | `0x3f5e18` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a74, 8), (unique, 0x10011a7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16269 | `0x3f5e18` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10011e7c, 4), (unique, 0x10011e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16270 | `0x3f5e18` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16271 | `0x3f5e20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 16272 | `0x3f5e20` | **CBRANCH** | `` | `(ram, 0x3f5e2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16273 | `0x3f5e24` | **COPY** | `(register, 0x4088, 2)` | `(const, 0x7fff, 2)` | Direct copy/assignment of a value |
| 16274 | `0x3f5e28` | **BRANCH** | `` | `(ram, 0x3f5e44, 1)` | Unconditional jump to target address |
| 16275 | `0x3f5e2c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 16276 | `0x3f5e30` | **CBRANCH** | `` | `(ram, 0x3f5e3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16277 | `0x3f5e34` | **COPY** | `(register, 0x4088, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| 16278 | `0x3f5e38` | **BRANCH** | `` | `(ram, 0x3f5e44, 1)` | Unconditional jump to target address |
| 16279 | `0x3f5e3c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 16280 | `0x3f5e40` | **TRUNC** | `(register, 0x4088, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 16281 | `0x3f5e40` | **SUBPIECE** | `(register, 0x4088, 2)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16282 | `0x3f5e44` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4088, 2)` | Sign-extend integer to a larger bit-width |
| 16283 | `0x3f5e44` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(register, 0x4088, 2), (register, 0x4088, 2), (register, 0x4088, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16284 | `0x3f5e4c` | **INT_NEGATE** | `(unique, 0x1000b091, 1)` | `(unique, 0x1000b093, 1)` | Bitwise NOT (one's complement) |
| 16285 | `0x3f5e50` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012bd2, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 16286 | `0x3f5e50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16287 | `0x3f5e50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16288 | `0x3f5e50` | **CBRANCH** | `` | `(ram, 0x3f5e60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16289 | `0x3f5e50` | **CAST** | `(unique, 0x10012bd2, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16290 | `0x3f5e58` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 16291 | `0x3f5e58` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 16292 | `0x3f5e58` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 16293 | `0x3f5e58` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4088, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16294 | `0x3f5e5c` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 16295 | `0x3f5e60` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4088, 2)` | Sign-extend integer to a larger bit-width |
| 16296 | `0x3f5e60` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(register, 0x4088, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16297 | `0x3f5e68` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012bd6, 4)` | Signed integer less-than (<) |
| 16298 | `0x3f5e68` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16299 | `0x3f5e68` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 16300 | `0x3f5e68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16301 | `0x3f5e68` | **CAST** | `(unique, 0x10012bd6, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16302 | `0x3f5e70` | **INT_AND** | `(unique, 0x1000b08f, 1)` | `(unique, 0x1000b091, 1), (const, 0x80, 1)` | Bitwise AND |
| 16303 | `0x3f5e74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012bda, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 16304 | `0x3f5e74` | **CBRANCH** | `` | `(ram, 0x3f5e98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16305 | `0x3f5e74` | **CAST** | `(unique, 0x10012bda, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16306 | `0x3f5e78` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16307 | `0x3f5e78` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 16308 | `0x3f5e7c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 16309 | `0x3f5e7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c60c, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16310 | `0x3f5e7c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16311 | `0x3f5e7c` | **COPY** | `(unique, 0x1000c60c, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 16312 | `0x3f5e80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16313 | `0x3f5e84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 16314 | `0x3f5e84` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012be2, 1)` | Zero-extend integer to a larger bit-width |
| 16315 | `0x3f5e84` | **CAST** | `(unique, 0x10012be2, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 16316 | `0x3f5e88` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16317 | `0x3f5e88` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 16318 | `0x3f5e88` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 16319 | `0x3f5e8c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b80f, 1), (const, 0xf, 1)` | Bitwise AND |
| 16320 | `0x3f5e8c` | **SUBPIECE** | `(unique, 0x1000b80f, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16321 | `0x3f5e90` | **INT_LEFT** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 16322 | `0x3f5e94` | **BRANCH** | `` | `(ram, 0x3f5ea0, 1)` | Unconditional jump to target address |
| 16323 | `0x3f5e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16324 | `0x3f5e9c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012bde, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 16325 | `0x3f5e9c` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16326 | `0x3f5e9c` | **CAST** | `(unique, 0x10012bde, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16327 | `0x3f5ea0` | **INT_OR** | `(unique, 0x1000b08b, 1)` | `(register, 0x4000, 1), (register, 0x4090, 1)` | Bitwise OR |
| 16328 | `0x3f5ea0` | **MULTIEQUAL** | `(register, 0x4090, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16329 | `0x3f5ea0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16330 | `0x3f5ea4` | **INT_OR** | `(unique, 0x1000b08c, 1)` | `(unique, 0x1000b08f, 1), (const, 0x55, 1)` | Bitwise OR |
| 16331 | `0x3f5ea8` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000b08b, 1), (unique, 0x1000b08c, 1)` | Bitwise exclusive OR |
| 16332 | `0x3f5eac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16333 | `0x3f5eb0` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16334 | `0x3f5eb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 16335 | `0x3f5eb0` | **SUBPIECE** | `(unique, 0x1000b093, 1)` | `(unique, 0x1000f9f5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16336 | `0x3f5eb0` | **INT_RIGHT** | `(unique, 0x1000f9f5, 2)` | `(unique, 0x10012bd0, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16337 | `0x3f5eb0` | **CAST** | `(unique, 0x10012bd0, 2)` | `(register, 0x4088, 2)` | Type cast without changing bit representation |
| 16338 | `0x3f5eb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16339 | `0x3f5eb4` | **CBRANCH** | `` | `(ram, 0x3f5e18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16340 | `0x3f5eb4` | **COPY** | `(unique, 0x100117b4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 16341 | `0x3f5eb4` | **COPY** | `(unique, 0x10011a74, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 16342 | `0x3f5eb4` | **COPY** | `(unique, 0x10011e7c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 16343 | `0x3f5eb8` | **INT_ADD** | `(unique, 0x10012bf3, 8)` | `(unique, 0x10012beb, 8), (unique, 0x10012be3, 8)` | Integer addition |
| 16344 | `0x3f5eb8` | **INT_MULT** | `(unique, 0x10012be3, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 16345 | `0x3f5eb8` | **CAST** | `(unique, 0x10012beb, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16346 | `0x3f5eb8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012bf3, 8)` | Type cast without changing bit representation |
| 16347 | `0x3f5ebc` | **INT_ADD** | `(unique, 0x10012c03, 8)` | `(unique, 0x10012bfb, 8), (unique, 0x23700, 8)` | Integer addition |
| 16348 | `0x3f5ebc` | **CAST** | `(unique, 0x10012bfb, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16349 | `0x3f5ebc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012c03, 8)` | Type cast without changing bit representation |
| 16350 | `0x3f5ec0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 16351 | `0x3f5ec0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16352 | `0x3f5ec0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16353 | `0x3f5ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 16354 | `0x3f5ec8` | **CBRANCH** | `` | `(ram, 0x3f5e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16355 | `0x3f5ed0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16356 | `0x3f5ed0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16357 | `0x3f5edc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 16358 | `0x3f5edc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16359 | `0x3f5ee4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16360 | `0x3f5ef4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 16361 | `0x3f5f04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16362 | `0x3f5f04` | **CBRANCH** | `` | `(ram, 0x3f5fbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16363 | `0x3f5f04` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16364 | `0x3f5f04` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16365 | `0x3f5f04` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16366 | `0x3f5f04` | **COPY** | `(unique, 0x100117ac, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 16367 | `0x3f5f04` | **COPY** | `(unique, 0x10011a6c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 16368 | `0x3f5f04` | **COPY** | `(unique, 0x10011e88, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 16369 | `0x3f5f14` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 16370 | `0x3f5f14` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100117a4, 8), (unique, 0x100117ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16371 | `0x3f5f14` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a64, 8), (unique, 0x10011a6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16372 | `0x3f5f14` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10011e84, 4), (unique, 0x10011e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16373 | `0x3f5f14` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16374 | `0x3f5f1c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 16375 | `0x3f5f1c` | **CBRANCH** | `` | `(ram, 0x3f5f28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16376 | `0x3f5f20` | **COPY** | `(register, 0x4088, 2)` | `(const, 0x7fff, 2)` | Direct copy/assignment of a value |
| 16377 | `0x3f5f24` | **BRANCH** | `` | `(ram, 0x3f5f40, 1)` | Unconditional jump to target address |
| 16378 | `0x3f5f28` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbff0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 16379 | `0x3f5f2c` | **CBRANCH** | `` | `(ram, 0x3f5f38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16380 | `0x3f5f30` | **COPY** | `(register, 0x4088, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| 16381 | `0x3f5f34` | **BRANCH** | `` | `(ram, 0x3f5f40, 1)` | Unconditional jump to target address |
| 16382 | `0x3f5f38` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x40dfffc000000000, 8)` | Floating-point multiplication |
| 16383 | `0x3f5f3c` | **TRUNC** | `(register, 0x4088, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 16384 | `0x3f5f3c` | **SUBPIECE** | `(register, 0x4088, 2)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16385 | `0x3f5f40` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4088, 2)` | Sign-extend integer to a larger bit-width |
| 16386 | `0x3f5f40` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(register, 0x4088, 2), (register, 0x4088, 2), (register, 0x4088, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16387 | `0x3f5f48` | **INT_NEGATE** | `(unique, 0x1000b0a0, 1)` | `(unique, 0x1000b0a2, 1)` | Bitwise NOT (one's complement) |
| 16388 | `0x3f5f4c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012b97, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 16389 | `0x3f5f4c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16390 | `0x3f5f4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16391 | `0x3f5f4c` | **CBRANCH** | `` | `(ram, 0x3f5f5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16392 | `0x3f5f4c` | **CAST** | `(unique, 0x10012b97, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16393 | `0x3f5f54` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 16394 | `0x3f5f54` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 16395 | `0x3f5f54` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 16396 | `0x3f5f54` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4088, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16397 | `0x3f5f58` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 16398 | `0x3f5f5c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4088, 2)` | Sign-extend integer to a larger bit-width |
| 16399 | `0x3f5f5c` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(register, 0x4088, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16400 | `0x3f5f64` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012b9b, 4)` | Signed integer less-than (<) |
| 16401 | `0x3f5f64` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16402 | `0x3f5f64` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 16403 | `0x3f5f64` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16404 | `0x3f5f64` | **CAST** | `(unique, 0x10012b9b, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16405 | `0x3f5f6c` | **INT_AND** | `(unique, 0x1000b09e, 1)` | `(unique, 0x1000b0a0, 1), (const, 0x80, 1)` | Bitwise AND |
| 16406 | `0x3f5f70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012b9f, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 16407 | `0x3f5f70` | **CBRANCH** | `` | `(ram, 0x3f5f94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16408 | `0x3f5f70` | **CAST** | `(unique, 0x10012b9f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16409 | `0x3f5f74` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16410 | `0x3f5f74` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 16411 | `0x3f5f78` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 16412 | `0x3f5f78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c614, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16413 | `0x3f5f78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16414 | `0x3f5f78` | **COPY** | `(unique, 0x1000c614, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 16415 | `0x3f5f7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16416 | `0x3f5f80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 16417 | `0x3f5f80` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012ba7, 1)` | Zero-extend integer to a larger bit-width |
| 16418 | `0x3f5f80` | **CAST** | `(unique, 0x10012ba7, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 16419 | `0x3f5f84` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16420 | `0x3f5f84` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 16421 | `0x3f5f84` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 16422 | `0x3f5f88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b811, 1), (const, 0xf, 1)` | Bitwise AND |
| 16423 | `0x3f5f88` | **SUBPIECE** | `(unique, 0x1000b811, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16424 | `0x3f5f8c` | **INT_LEFT** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 16425 | `0x3f5f90` | **BRANCH** | `` | `(ram, 0x3f5f9c, 1)` | Unconditional jump to target address |
| 16426 | `0x3f5f94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16427 | `0x3f5f98` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012ba3, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 16428 | `0x3f5f98` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16429 | `0x3f5f98` | **CAST** | `(unique, 0x10012ba3, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16430 | `0x3f5f9c` | **INT_OR** | `(unique, 0x1000b09a, 1)` | `(register, 0x4000, 1), (register, 0x4090, 1)` | Bitwise OR |
| 16431 | `0x3f5f9c` | **MULTIEQUAL** | `(register, 0x4090, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16432 | `0x3f5f9c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16433 | `0x3f5fa0` | **INT_OR** | `(unique, 0x1000b09b, 1)` | `(unique, 0x1000b09e, 1), (const, 0x55, 1)` | Bitwise OR |
| 16434 | `0x3f5fa4` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000b09a, 1), (unique, 0x1000b09b, 1)` | Bitwise exclusive OR |
| 16435 | `0x3f5fa8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16436 | `0x3f5fac` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16437 | `0x3f5fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 16438 | `0x3f5fac` | **SUBPIECE** | `(unique, 0x1000b0a2, 1)` | `(unique, 0x1000f9f7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16439 | `0x3f5fac` | **INT_RIGHT** | `(unique, 0x1000f9f7, 2)` | `(unique, 0x10012b95, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16440 | `0x3f5fac` | **CAST** | `(unique, 0x10012b95, 2)` | `(register, 0x4088, 2)` | Type cast without changing bit representation |
| 16441 | `0x3f5fb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16442 | `0x3f5fb0` | **CBRANCH** | `` | `(ram, 0x3f5f14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16443 | `0x3f5fb0` | **COPY** | `(unique, 0x100117a4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 16444 | `0x3f5fb0` | **COPY** | `(unique, 0x10011a64, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 16445 | `0x3f5fb0` | **COPY** | `(unique, 0x10011e84, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 16446 | `0x3f5fb4` | **INT_ADD** | `(unique, 0x10012bb8, 8)` | `(unique, 0x10012bb0, 8), (unique, 0x10012ba8, 8)` | Integer addition |
| 16447 | `0x3f5fb4` | **INT_MULT** | `(unique, 0x10012ba8, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 16448 | `0x3f5fb4` | **CAST** | `(unique, 0x10012bb0, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16449 | `0x3f5fb4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012bb8, 8)` | Type cast without changing bit representation |
| 16450 | `0x3f5fb8` | **INT_ADD** | `(unique, 0x10012bc8, 8)` | `(unique, 0x10012bc0, 8), (unique, 0x23700, 8)` | Integer addition |
| 16451 | `0x3f5fb8` | **CAST** | `(unique, 0x10012bc0, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16452 | `0x3f5fb8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012bc8, 8)` | Type cast without changing bit representation |
| 16453 | `0x3f5fbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 16454 | `0x3f5fbc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16455 | `0x3f5fbc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16456 | `0x3f5fc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 16457 | `0x3f5fc4` | **CBRANCH** | `` | `(ram, 0x3f5f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16458 | `0x3f5fcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16459 | `0x3f5fcc` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16460 | `0x3f5fd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 16461 | `0x3f5fd0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16462 | `0x3f5fd8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16463 | `0x3f5fe8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 16464 | `0x3f5ff0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16465 | `0x3f5ff0` | **CBRANCH** | `` | `(ram, 0x3f6098, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16466 | `0x3f5ff0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16467 | `0x3f5ff0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16468 | `0x3f5ff0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16469 | `0x3f5ff0` | **COPY** | `(unique, 0x100117dc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 16470 | `0x3f5ff0` | **COPY** | `(unique, 0x10011a4c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 16471 | `0x3f5ff0` | **COPY** | `(unique, 0x10011e90, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 16472 | `0x3f6000` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100117d4, 8), (unique, 0x100117dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16473 | `0x3f6000` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a44, 8), (unique, 0x10011a4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16474 | `0x3f6000` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10011e8c, 4), (unique, 0x10011e90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16475 | `0x3f6004` | **LOAD** | `(unique, 0x1000b816, 3)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 16476 | `0x3f6008` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000b816, 3)` | Zero-extend integer to a larger bit-width |
| 16477 | `0x3f600c` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(unique, 0x28400, 4), (const, 0x8, 4)` | Left bit shift |
| 16478 | `0x3f600c` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x10012b50, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 16479 | `0x3f600c` | **CAST** | `(unique, 0x10012b50, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 16480 | `0x3f6014` | **INT_NEGATE** | `(unique, 0x1000b0b1, 1)` | `(unique, 0x1000b0b3, 1)` | Bitwise NOT (one's complement) |
| 16481 | `0x3f6018` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x6b300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 16482 | `0x3f6018` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16483 | `0x3f6018` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16484 | `0x3f6018` | **CBRANCH** | `` | `(ram, 0x3f6024, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16485 | `0x3f601c` | **SUBPIECE** | `(unique, 0x50c00, 2)` | `(unique, 0x1000f9f9, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16486 | `0x3f601c` | **INT_RIGHT** | `(unique, 0x1000f9f9, 3)` | `(unique, 0x1000b816, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16487 | `0x3f6020` | **BRANCH** | `` | `(ram, 0x3f6030, 1)` | Unconditional jump to target address |
| 16488 | `0x3f6028` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10012b54, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 16489 | `0x3f6028` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 16490 | `0x3f6028` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff8001, 4)` | Direct copy/assignment of a value |
| 16491 | `0x3f6028` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x6b300, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16492 | `0x3f6028` | **CAST** | `(unique, 0x10012b54, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 16493 | `0x3f602c` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x1000b667, 2)` | Two's complement negation (unary minus) |
| 16494 | `0x3f602c` | **SUBPIECE** | `(unique, 0x1000b667, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16495 | `0x3f6030` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4090, 2)` | Sign-extend integer to a larger bit-width |
| 16496 | `0x3f6030` | **MULTIEQUAL** | `(register, 0x4090, 2)` | `(unique, 0x50c00, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16497 | `0x3f6038` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012b58, 4)` | Signed integer less-than (<) |
| 16498 | `0x3f6038` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16499 | `0x3f6038` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 16500 | `0x3f6038` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16501 | `0x3f6038` | **CAST** | `(unique, 0x10012b58, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16502 | `0x3f603c` | **INT_ADD** | `(unique, 0x10012b64, 8)` | `(unique, 0x10012b5c, 8), (const, 0x3, 8)` | Integer addition |
| 16503 | `0x3f603c` | **CAST** | `(unique, 0x10012b5c, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 16504 | `0x3f603c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012b64, 8)` | Type cast without changing bit representation |
| 16505 | `0x3f6044` | **INT_AND** | `(unique, 0x1000b0af, 1)` | `(unique, 0x1000b0b1, 1), (const, 0x80, 1)` | Bitwise AND |
| 16506 | `0x3f6048` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012b6c, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 16507 | `0x3f6048` | **CBRANCH** | `` | `(ram, 0x3f606c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16508 | `0x3f6048` | **CAST** | `(unique, 0x10012b6c, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16509 | `0x3f604c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16510 | `0x3f604c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 16511 | `0x3f6050` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 16512 | `0x3f6050` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c61c, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16513 | `0x3f6050` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16514 | `0x3f6050` | **COPY** | `(unique, 0x1000c61c, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 16515 | `0x3f6054` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16516 | `0x3f6058` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 16517 | `0x3f6058` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012b74, 1)` | Zero-extend integer to a larger bit-width |
| 16518 | `0x3f6058` | **CAST** | `(unique, 0x10012b74, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 16519 | `0x3f605c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16520 | `0x3f605c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 16521 | `0x3f605c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 16522 | `0x3f6060` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b819, 1), (const, 0xf, 1)` | Bitwise AND |
| 16523 | `0x3f6060` | **SUBPIECE** | `(unique, 0x1000b819, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16524 | `0x3f6064` | **INT_LEFT** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 16525 | `0x3f6068` | **BRANCH** | `` | `(ram, 0x3f6074, 1)` | Unconditional jump to target address |
| 16526 | `0x3f606c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16527 | `0x3f6070` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012b70, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 16528 | `0x3f6070` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16529 | `0x3f6070` | **CAST** | `(unique, 0x10012b70, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16530 | `0x3f6074` | **INT_OR** | `(unique, 0x1000b0ab, 1)` | `(register, 0x4000, 1), (register, 0x4090, 1)` | Bitwise OR |
| 16531 | `0x3f6074` | **MULTIEQUAL** | `(register, 0x4090, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16532 | `0x3f6074` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16533 | `0x3f6078` | **INT_OR** | `(unique, 0x1000b0ac, 1)` | `(unique, 0x1000b0af, 1), (const, 0x55, 1)` | Bitwise OR |
| 16534 | `0x3f607c` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000b0ab, 1), (unique, 0x1000b0ac, 1)` | Bitwise exclusive OR |
| 16535 | `0x3f6080` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16536 | `0x3f6084` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16537 | `0x3f6084` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 16538 | `0x3f6084` | **SUBPIECE** | `(unique, 0x1000b0b3, 1)` | `(unique, 0x1000f9fc, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16539 | `0x3f6084` | **INT_RIGHT** | `(unique, 0x1000f9fc, 3)` | `(unique, 0x1000b816, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 16540 | `0x3f6088` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16541 | `0x3f6088` | **CBRANCH** | `` | `(ram, 0x3f6000, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16542 | `0x3f6088` | **COPY** | `(unique, 0x100117d4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 16543 | `0x3f6088` | **COPY** | `(unique, 0x10011a44, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16544 | `0x3f6088` | **COPY** | `(unique, 0x10011e8c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 16545 | `0x3f608c` | **INT_MULT** | `(unique, 0x1000a7b9, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 16546 | `0x3f6090` | **INT_ADD** | `(unique, 0x10012b7d, 8)` | `(unique, 0x10012b75, 8), (unique, 0x1000a7b9, 8)` | Integer addition |
| 16547 | `0x3f6090` | **CAST** | `(unique, 0x10012b75, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16548 | `0x3f6090` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012b7d, 8)` | Type cast without changing bit representation |
| 16549 | `0x3f6094` | **INT_ADD** | `(unique, 0x10012b8d, 8)` | `(unique, 0x10012b85, 8), (unique, 0x23700, 8)` | Integer addition |
| 16550 | `0x3f6094` | **CAST** | `(unique, 0x10012b85, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16551 | `0x3f6094` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012b8d, 8)` | Type cast without changing bit representation |
| 16552 | `0x3f6098` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 16553 | `0x3f6098` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16554 | `0x3f6098` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16555 | `0x3f609c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 16556 | `0x3f60a0` | **CBRANCH** | `` | `(ram, 0x3f5ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16557 | `0x3f60a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16558 | `0x3f60a8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16559 | `0x3f60ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 16560 | `0x3f60ac` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16561 | `0x3f60b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16562 | `0x3f60c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 16563 | `0x3f60cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16564 | `0x3f60cc` | **CBRANCH** | `` | `(ram, 0x3f6174, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16565 | `0x3f60cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16566 | `0x3f60cc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16567 | `0x3f60cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16568 | `0x3f60cc` | **COPY** | `(unique, 0x100117cc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 16569 | `0x3f60cc` | **COPY** | `(unique, 0x10011a3c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 16570 | `0x3f60cc` | **COPY** | `(unique, 0x10011e98, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 16571 | `0x3f60dc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100117c4, 8), (unique, 0x100117cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16572 | `0x3f60dc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011a34, 8), (unique, 0x10011a3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16573 | `0x3f60dc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x10011e94, 4), (unique, 0x10011e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16574 | `0x3f60e0` | **LOAD** | `(unique, 0x1000b81e, 3)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 16575 | `0x3f60ec` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000b66b, 2), (const, 0x8000, 2)` | Integer addition |
| 16576 | `0x3f60f0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 16577 | `0x3f60f0` | **SUBPIECE** | `(unique, 0x1000b66b, 2)` | `(unique, 0x1000f9ff, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16578 | `0x3f60f0` | **INT_RIGHT** | `(unique, 0x1000f9ff, 3)` | `(unique, 0x10012b0a, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16579 | `0x3f60f0` | **CAST** | `(unique, 0x10012b0a, 3)` | `(unique, 0x1000b81e, 3)` | Type cast without changing bit representation |
| 16580 | `0x3f60f8` | **INT_NEGATE** | `(unique, 0x1000b0c2, 1)` | `(unique, 0x1000b0c4, 1)` | Bitwise NOT (one's complement) |
| 16581 | `0x3f60fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10012b0f, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 16582 | `0x3f60fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16583 | `0x3f60fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16584 | `0x3f60fc` | **CBRANCH** | `` | `(ram, 0x3f610c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16585 | `0x3f60fc` | **CAST** | `(unique, 0x10012b0f, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16586 | `0x3f6104` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (const, 0xffff8002, 4)` | Signed integer less-than (<) |
| 16587 | `0x3f6104` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 16588 | `0x3f6104` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 16589 | `0x3f6104` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x7c800, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16590 | `0x3f6108` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 16591 | `0x3f610c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4090, 2)` | Sign-extend integer to a larger bit-width |
| 16592 | `0x3f610c` | **MULTIEQUAL** | `(register, 0x4090, 2)` | `(unique, 0x7c800, 2), (unique, 0x56900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16593 | `0x3f6114` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012b13, 4)` | Signed integer less-than (<) |
| 16594 | `0x3f6114` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16595 | `0x3f6114` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 16596 | `0x3f6114` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16597 | `0x3f6114` | **CAST** | `(unique, 0x10012b13, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16598 | `0x3f6118` | **INT_ADD** | `(unique, 0x10012b1f, 8)` | `(unique, 0x10012b17, 8), (const, 0x3, 8)` | Integer addition |
| 16599 | `0x3f6118` | **CAST** | `(unique, 0x10012b17, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 16600 | `0x3f6118` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012b1f, 8)` | Type cast without changing bit representation |
| 16601 | `0x3f6120` | **INT_AND** | `(unique, 0x1000b0c0, 1)` | `(unique, 0x1000b0c2, 1), (const, 0x80, 1)` | Bitwise AND |
| 16602 | `0x3f6124` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012b27, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 16603 | `0x3f6124` | **CBRANCH** | `` | `(ram, 0x3f6148, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16604 | `0x3f6124` | **CAST** | `(unique, 0x10012b27, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16605 | `0x3f6128` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16606 | `0x3f6128` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 16607 | `0x3f612c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 16608 | `0x3f612c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c624, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16609 | `0x3f612c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16610 | `0x3f612c` | **COPY** | `(unique, 0x1000c624, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 16611 | `0x3f6130` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16612 | `0x3f6134` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 16613 | `0x3f6134` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10012b2f, 1)` | Zero-extend integer to a larger bit-width |
| 16614 | `0x3f6134` | **CAST** | `(unique, 0x10012b2f, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 16615 | `0x3f6138` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16616 | `0x3f6138` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 16617 | `0x3f6138` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 16618 | `0x3f613c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b821, 1), (const, 0xf, 1)` | Bitwise AND |
| 16619 | `0x3f613c` | **SUBPIECE** | `(unique, 0x1000b821, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16620 | `0x3f6140` | **INT_LEFT** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 16621 | `0x3f6144` | **BRANCH** | `` | `(ram, 0x3f6150, 1)` | Unconditional jump to target address |
| 16622 | `0x3f6148` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16623 | `0x3f614c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012b2b, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 16624 | `0x3f614c` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16625 | `0x3f614c` | **CAST** | `(unique, 0x10012b2b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16626 | `0x3f6150` | **INT_OR** | `(unique, 0x1000b0bc, 1)` | `(register, 0x4000, 1), (register, 0x4090, 1)` | Bitwise OR |
| 16627 | `0x3f6150` | **MULTIEQUAL** | `(register, 0x4090, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16628 | `0x3f6150` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16629 | `0x3f6154` | **INT_OR** | `(unique, 0x1000b0bd, 1)` | `(unique, 0x1000b0c0, 1), (const, 0x55, 1)` | Bitwise OR |
| 16630 | `0x3f6158` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000b0bc, 1), (unique, 0x1000b0bd, 1)` | Bitwise exclusive OR |
| 16631 | `0x3f615c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16632 | `0x3f6160` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16633 | `0x3f6160` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 16634 | `0x3f6160` | **SUBPIECE** | `(unique, 0x1000b0c4, 1)` | `(unique, 0x1000fa02, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16635 | `0x3f6160` | **INT_RIGHT** | `(unique, 0x1000fa02, 2)` | `(unique, 0x10012b0d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16636 | `0x3f6160` | **CAST** | `(unique, 0x10012b0d, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 16637 | `0x3f6164` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16638 | `0x3f6164` | **CBRANCH** | `` | `(ram, 0x3f60dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16639 | `0x3f6164` | **COPY** | `(unique, 0x100117c4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 16640 | `0x3f6164` | **COPY** | `(unique, 0x10011a34, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16641 | `0x3f6164` | **COPY** | `(unique, 0x10011e94, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 16642 | `0x3f6168` | **INT_MULT** | `(unique, 0x1000a7c5, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 16643 | `0x3f616c` | **INT_ADD** | `(unique, 0x10012b38, 8)` | `(unique, 0x10012b30, 8), (unique, 0x1000a7c5, 8)` | Integer addition |
| 16644 | `0x3f616c` | **CAST** | `(unique, 0x10012b30, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16645 | `0x3f616c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012b38, 8)` | Type cast without changing bit representation |
| 16646 | `0x3f6170` | **INT_ADD** | `(unique, 0x10012b48, 8)` | `(unique, 0x10012b40, 8), (unique, 0x23700, 8)` | Integer addition |
| 16647 | `0x3f6170` | **CAST** | `(unique, 0x10012b40, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16648 | `0x3f6170` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012b48, 8)` | Type cast without changing bit representation |
| 16649 | `0x3f6174` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 16650 | `0x3f6174` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16651 | `0x3f6174` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16652 | `0x3f6178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 16653 | `0x3f617c` | **CBRANCH** | `` | `(ram, 0x3f60cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16654 | `0x3f6184` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16655 | `0x3f6184` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16656 | `0x3f6188` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 16657 | `0x3f6188` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16658 | `0x3f6194` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16659 | `0x3f61a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 16660 | `0x3f61b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16661 | `0x3f61b0` | **CBRANCH** | `` | `(ram, 0x3f6248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16662 | `0x3f61b0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16663 | `0x3f61b0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16664 | `0x3f61b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16665 | `0x3f61b0` | **COPY** | `(unique, 0x10011904, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 16666 | `0x3f61b0` | **COPY** | `(unique, 0x10011b4c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 16667 | `0x3f61b0` | **COPY** | `(unique, 0x10011ea0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 16668 | `0x3f61c0` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16669 | `0x3f61c0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 16670 | `0x3f61c0` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 16671 | `0x3f61c0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100118fc, 8), (unique, 0x10011904, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16672 | `0x3f61c0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10011b44, 8), (unique, 0x10011b4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16673 | `0x3f61c0` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x10011e9c, 4), (unique, 0x10011ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16674 | `0x3f61c4` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16675 | `0x3f61c4` | **PTRSUB** | `(unique, 0x1000c4f4, 8)` | `(const, 0x0, 8), (const, 0x8256a2, 8)` | Pointer subtraction or struct field offset access |
| 16676 | `0x3f61c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c4f4, 8), (register, 0x4090, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16677 | `0x3f61c8` | **INT_AND** | `(register, 0x4008, 4)` | `(unique, 0x1000928b, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 16678 | `0x3f61cc` | **INT_NEGATE** | `(unique, 0x1000b0cb, 1)` | `(unique, 0x1000b0cd, 1)` | Bitwise NOT (one's complement) |
| 16679 | `0x3f61cc` | **INT_SEXT** | `(unique, 0x1000928b, 4)` | `(unique, 0x1000a7cd, 1)` | Sign-extend integer to a larger bit-width |
| 16680 | `0x3f61cc` | **SUBPIECE** | `(unique, 0x1000a7cd, 1)` | `(unique, 0x1000fa04, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16681 | `0x3f61cc` | **INT_RIGHT** | `(unique, 0x1000fa04, 2)` | `(unique, 0x10012adb, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16682 | `0x3f61cc` | **CAST** | `(unique, 0x10012adb, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 16683 | `0x3f61d0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 16684 | `0x3f61d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16685 | `0x3f61d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16686 | `0x3f61d0` | **CBRANCH** | `` | `(ram, 0x3f61dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16687 | `0x3f61e0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4c700, 2), (const, 0x8002, 2)` | Signed integer less-than (<) |
| 16688 | `0x3f61e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 16689 | `0x3f61e0` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x4c700, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16690 | `0x3f61e0` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 16691 | `0x3f61e4` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 16692 | `0x3f61e8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 16693 | `0x3f61e8` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(unique, 0x56900, 2), (unique, 0x4c700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16694 | `0x3f61f0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012add, 4)` | Signed integer less-than (<) |
| 16695 | `0x3f61f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16696 | `0x3f61f0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 16697 | `0x3f61f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16698 | `0x3f61f0` | **CAST** | `(unique, 0x10012add, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16699 | `0x3f61f8` | **INT_AND** | `(unique, 0x1000b0c9, 1)` | `(unique, 0x1000b0cb, 1), (const, 0x80, 1)` | Bitwise AND |
| 16700 | `0x3f61fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012ae1, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 16701 | `0x3f61fc` | **CBRANCH** | `` | `(ram, 0x3f6220, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16702 | `0x3f61fc` | **CAST** | `(unique, 0x10012ae1, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16703 | `0x3f6200` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16704 | `0x3f6200` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 16705 | `0x3f6204` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 16706 | `0x3f6204` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c62c, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16707 | `0x3f6204` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16708 | `0x3f6204` | **COPY** | `(unique, 0x1000c62c, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 16709 | `0x3f6208` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16710 | `0x3f620c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer addition |
| 16711 | `0x3f620c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x10012ae9, 1)` | Zero-extend integer to a larger bit-width |
| 16712 | `0x3f620c` | **CAST** | `(unique, 0x10012ae9, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 16713 | `0x3f6210` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16714 | `0x3f6210` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 16715 | `0x3f6210` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 16716 | `0x3f6214` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b823, 1), (const, 0xf, 1)` | Bitwise AND |
| 16717 | `0x3f6214` | **SUBPIECE** | `(unique, 0x1000b823, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16718 | `0x3f6218` | **INT_LEFT** | `(register, 0x4008, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 16719 | `0x3f621c` | **BRANCH** | `` | `(ram, 0x3f6228, 1)` | Unconditional jump to target address |
| 16720 | `0x3f6220` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16721 | `0x3f6224` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012ae5, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 16722 | `0x3f6224` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16723 | `0x3f6224` | **CAST** | `(unique, 0x10012ae5, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16724 | `0x3f6228` | **INT_OR** | `(unique, 0x1000b0c5, 1)` | `(register, 0x4008, 1), (register, 0x4000, 1)` | Bitwise OR |
| 16725 | `0x3f6228` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16726 | `0x3f6228` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16727 | `0x3f622c` | **INT_OR** | `(unique, 0x1000b0c6, 1)` | `(unique, 0x1000b0c9, 1), (const, 0x55, 1)` | Bitwise OR |
| 16728 | `0x3f6230` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000b0c5, 1), (unique, 0x1000b0c6, 1)` | Bitwise exclusive OR |
| 16729 | `0x3f6234` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16730 | `0x3f6238` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16731 | `0x3f6238` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 16732 | `0x3f6238` | **SUBPIECE** | `(unique, 0x1000b0cd, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16733 | `0x3f623c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16734 | `0x3f623c` | **CBRANCH** | `` | `(ram, 0x3f61c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16735 | `0x3f623c` | **COPY** | `(unique, 0x100118fc, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 16736 | `0x3f623c` | **COPY** | `(unique, 0x10011b44, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 16737 | `0x3f623c` | **COPY** | `(unique, 0x10011e9c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 16738 | `0x3f6240` | **INT_ADD** | `(unique, 0x10012af2, 8)` | `(unique, 0x10012aea, 8), (unique, 0x23700, 8)` | Integer addition |
| 16739 | `0x3f6240` | **CAST** | `(unique, 0x10012aea, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16740 | `0x3f6240` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012af2, 8)` | Type cast without changing bit representation |
| 16741 | `0x3f6244` | **INT_ADD** | `(unique, 0x10012b02, 8)` | `(unique, 0x10012afa, 8), (unique, 0x23700, 8)` | Integer addition |
| 16742 | `0x3f6244` | **CAST** | `(unique, 0x10012afa, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16743 | `0x3f6244` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012b02, 8)` | Type cast without changing bit representation |
| 16744 | `0x3f6248` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 16745 | `0x3f6248` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16746 | `0x3f6248` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16747 | `0x3f624c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 16748 | `0x3f6250` | **CBRANCH** | `` | `(ram, 0x3f61b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16749 | `0x3f6258` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16750 | `0x3f6258` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16751 | `0x3f625c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 16752 | `0x3f625c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16753 | `0x3f6260` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 16754 | `0x3f6264` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16755 | `0x3f6264` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 16756 | `0x3f6268` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16757 | `0x3f626c` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 16758 | `0x3f6270` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16759 | `0x3f6270` | **CBRANCH** | `` | `(ram, 0x3f6304, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16760 | `0x3f6270` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16761 | `0x3f6270` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16762 | `0x3f6270` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16763 | `0x3f6274` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 16764 | `0x3f6278` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16765 | `0x3f627c` | **CBRANCH** | `` | `(ram, 0x3f62a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16766 | `0x3f627c` | **COPY** | `(unique, 0x10011ee4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 16767 | `0x3f627c` | **COPY** | `(unique, 0x10011fd4, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 16768 | `0x3f6288` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16769 | `0x3f6288` | **CBRANCH** | `` | `(ram, 0x3f62e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16770 | `0x3f628c` | **INT_ADD** | `(unique, 0x10012a63, 8)` | `(unique, 0x10012a5b, 8), (unique, 0x23700, 8)` | Integer addition |
| 16771 | `0x3f628c` | **CAST** | `(unique, 0x10012a5b, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16772 | `0x3f628c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012a63, 8)` | Type cast without changing bit representation |
| 16773 | `0x3f6290` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 16774 | `0x3f6294` | **CBRANCH** | `` | `(ram, 0x3f62b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16775 | `0x3f6298` | **INT_ADD** | `(unique, 0x10012a73, 8)` | `(unique, 0x10012a6b, 8), (unique, 0x23700, 8)` | Integer addition |
| 16776 | `0x3f6298` | **CAST** | `(unique, 0x10012a6b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16777 | `0x3f6298` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012a73, 8)` | Type cast without changing bit representation |
| 16778 | `0x3f629c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 16779 | `0x3f62a0` | **CBRANCH** | `` | `(ram, 0x3f62b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16780 | `0x3f62a8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16781 | `0x3f62b0` | **BRANCH** | `` | `(ram, 0x3f62e8, 1)` | Unconditional jump to target address |
| 16782 | `0x3f62b4` | **INT_ADD** | `(unique, 0x10012a83, 8)` | `(unique, 0x10012a7b, 8), (register, 0x4058, 8)` | Integer addition |
| 16783 | `0x3f62b4` | **CAST** | `(unique, 0x10012a7b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16784 | `0x3f62b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012a83, 8)` | Type cast without changing bit representation |
| 16785 | `0x3f62b8` | **INT_ADD** | `(unique, 0x10012a93, 8)` | `(unique, 0x10012a8b, 8), (register, 0x4058, 8)` | Integer addition |
| 16786 | `0x3f62b8` | **CAST** | `(unique, 0x10012a8b, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16787 | `0x3f62b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012a93, 8)` | Type cast without changing bit representation |
| 16788 | `0x3f62bc` | **INT_ADD** | `(unique, 0x10012aa3, 8)` | `(unique, 0x10012a9b, 8), (const, 0x10, 8)` | Integer addition |
| 16789 | `0x3f62bc` | **CAST** | `(unique, 0x10012a9b, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16790 | `0x3f62bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012aa3, 8)` | Type cast without changing bit representation |
| 16791 | `0x3f62c0` | **INT_ADD** | `(unique, 0x10012ab3, 8)` | `(unique, 0x10012aab, 8), (const, 0x10, 8)` | Integer addition |
| 16792 | `0x3f62c0` | **CAST** | `(unique, 0x10012aab, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16793 | `0x3f62c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012ab3, 8)` | Type cast without changing bit representation |
| 16794 | `0x3f62c4` | **COPY** | `(unique, 0x100118f4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 16795 | `0x3f62c8` | **LOAD** | `(unique, 0x10004162, 8)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 16796 | `0x3f62c8` | **LOAD** | `(unique, 0x10003cfa, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16797 | `0x3f62c8` | **LOAD** | `(unique, 0x100065b1, 8)` | `(const, 0x1b1, 4), (unique, 0x10000479, 8)` | Load value from memory address |
| 16798 | `0x3f62c8` | **LOAD** | `(unique, 0x100060d3, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 16799 | `0x3f62c8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16800 | `0x3f62c8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16801 | `0x3f62c8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100118f4, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16802 | `0x3f62c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16803 | `0x3f62c8` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16804 | `0x3f62c8` | **PTRADD** | `(unique, 0x10000479, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16805 | `0x3f62cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16806 | `0x3f62d0` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 16807 | `0x3f62d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (unique, 0x10004162, 8)` | Store value to memory address |
| 16808 | `0x3f62d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10003cfa, 8)` | Store value to memory address |
| 16809 | `0x3f62d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8), (unique, 0x100065b1, 8)` | Store value to memory address |
| 16810 | `0x3f62d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x100060d3, 8)` | Store value to memory address |
| 16811 | `0x3f62d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16812 | `0x3f62d4` | **PTRADD** | `(unique, 0x10000331, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16813 | `0x3f62d4` | **PTRADD** | `(unique, 0x100004c9, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16814 | `0x3f62d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16815 | `0x3f62dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16816 | `0x3f62dc` | **CBRANCH** | `` | `(ram, 0x3f62c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16817 | `0x3f62e0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16818 | `0x3f62e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16819 | `0x3f62e4` | **CBRANCH** | `` | `(ram, 0x3f62fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16820 | `0x3f62e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 16821 | `0x3f62e8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011ee4, 8), (unique, 0x10011ee4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16822 | `0x3f62e8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011fd4, 8), (unique, 0x10011fd4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16823 | `0x3f62e8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16824 | `0x3f62e8` | **COPY** | `(unique, 0x100107b4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 16825 | `0x3f62e8` | **COPY** | `(unique, 0x100110f4, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 16826 | `0x3f62ec` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16827 | `0x3f62ec` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 16828 | `0x3f62ec` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100107b4, 8), (unique, 0x100107bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16829 | `0x3f62ec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100110f4, 8), (unique, 0x100110fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16830 | `0x3f62ec` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16831 | `0x3f62f0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16832 | `0x3f62f4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16833 | `0x3f62f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 16834 | `0x3f62f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16835 | `0x3f62f8` | **CBRANCH** | `` | `(ram, 0x3f62ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16836 | `0x3f62f8` | **COPY** | `(unique, 0x100107bc, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 16837 | `0x3f62f8` | **COPY** | `(unique, 0x100110fc, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 16838 | `0x3f62fc` | **INT_ADD** | `(unique, 0x10012ac3, 8)` | `(unique, 0x10012abb, 8), (unique, 0x23700, 8)` | Integer addition |
| 16839 | `0x3f62fc` | **CAST** | `(unique, 0x10012abb, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 16840 | `0x3f62fc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012ac3, 8)` | Type cast without changing bit representation |
| 16841 | `0x3f6300` | **INT_ADD** | `(unique, 0x10012ad3, 8)` | `(unique, 0x10012acb, 8), (unique, 0x23700, 8)` | Integer addition |
| 16842 | `0x3f6300` | **CAST** | `(unique, 0x10012acb, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16843 | `0x3f6300` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012ad3, 8)` | Type cast without changing bit representation |
| 16844 | `0x3f6304` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 16845 | `0x3f6304` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16846 | `0x3f6304` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16847 | `0x3f6308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 16848 | `0x3f630c` | **CBRANCH** | `` | `(ram, 0x3f6270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16849 | `0x3f6318` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16850 | `0x3f6318` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16851 | `0x3f6320` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 16852 | `0x3f6320` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16853 | `0x3f6328` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 16854 | `0x3f632c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16855 | `0x3f6330` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100129fc, 4)` | Zero-extend integer to a larger bit-width |
| 16856 | `0x3f6330` | **CAST** | `(unique, 0x100129fc, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 16857 | `0x3f6348` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 16858 | `0x3f6350` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16859 | `0x3f6350` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16860 | `0x3f6350` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16861 | `0x3f6350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 16862 | `0x3f635c` | **CALL** | `` | `(ram, 0x415c8c, 8), (unique, 0x10012a00, 8), (register, 0x40a8, 8), (...` | Direct function call |
| 16863 | `0x3f635c` | **CAST** | `(unique, 0x10012a00, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16864 | `0x3f6364` | **INT_ZEXT** | `(unique, 0x1000bd7a, 8)` | `(unique, 0x10012a08, 4)` | Zero-extend integer to a larger bit-width |
| 16865 | `0x3f6364` | **CAST** | `(unique, 0x10012a08, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 16866 | `0x3f6368` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10012a0c, 4), (register, 0x40b8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 16867 | `0x3f6368` | **CAST** | `(unique, 0x10012a0c, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 16868 | `0x3f636c` | **INT_ADD** | `(unique, 0x10012a18, 8)` | `(unique, 0x10012a10, 8), (unique, 0x1000bd7a, 8)` | Integer addition |
| 16869 | `0x3f636c` | **CAST** | `(unique, 0x10012a10, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 16870 | `0x3f636c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012a18, 8)` | Type cast without changing bit representation |
| 16871 | `0x3f6370` | **CBRANCH** | `` | `(ram, 0x3f643c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16872 | `0x3f6378` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16873 | `0x3f637c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16874 | `0x3f6380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16875 | `0x3f6380` | **CBRANCH** | `` | `(ram, 0x3f6414, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16876 | `0x3f6380` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16877 | `0x3f6380` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16878 | `0x3f6380` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16879 | `0x3f6380` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16880 | `0x3f6380` | **COPY** | `(unique, 0x1001002c, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 16881 | `0x3f6380` | **COPY** | `(unique, 0x100103dc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 16882 | `0x3f6380` | **COPY** | `(unique, 0x10011bb0, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 16883 | `0x3f6384` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100092e7, 4)` | Zero-extend integer to a larger bit-width |
| 16884 | `0x3f6390` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 16885 | `0x3f6390` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16886 | `0x3f6390` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010024, 8), (unique, 0x1001002c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16887 | `0x3f6390` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100103d4, 8), (unique, 0x100103dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16888 | `0x3f6390` | **MULTIEQUAL** | `(unique, 0x100092e7, 4)` | `(unique, 0x10011bac, 4), (unique, 0x10011bb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16889 | `0x3f6390` | **PTRSUB** | `(unique, 0x1000e28c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 16890 | `0x3f6390` | **INT_ADD** | `(unique, 0x10012a2c, 8)` | `(unique, 0x10012a24, 8), (unique, 0xd800, 8)` | Integer addition |
| 16891 | `0x3f6390` | **CAST** | `(unique, 0x10012a24, 8)` | `(unique, 0x1000e28c, 8)` | Type cast without changing bit representation |
| 16892 | `0x3f6390` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10012a2c, 8)` | Type cast without changing bit representation |
| 16893 | `0x3f6394` | **INT_AND** | `(register, 0x4078, 4)` | `(unique, 0x100092f3, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 16894 | `0x3f6398` | **INT_NEGATE** | `(unique, 0x1000b0d4, 1)` | `(unique, 0x1000b0d6, 1)` | Bitwise NOT (one's complement) |
| 16895 | `0x3f6398` | **INT_SEXT** | `(unique, 0x100092f3, 4)` | `(unique, 0x1000a7d2, 1)` | Sign-extend integer to a larger bit-width |
| 16896 | `0x3f6398` | **SUBPIECE** | `(unique, 0x1000a7d2, 1)` | `(unique, 0x1000fa06, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16897 | `0x3f6398` | **INT_RIGHT** | `(unique, 0x1000fa06, 2)` | `(unique, 0x10012a34, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16898 | `0x3f6398` | **CAST** | `(unique, 0x10012a34, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 16899 | `0x3f639c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4078, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 16900 | `0x3f639c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 16901 | `0x3f639c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16902 | `0x3f639c` | **CBRANCH** | `` | `(ram, 0x3f63a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16903 | `0x3f63ac` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4c700, 2), (const, 0x8002, 2)` | Signed integer less-than (<) |
| 16904 | `0x3f63ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 16905 | `0x3f63ac` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x4c700, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16906 | `0x3f63ac` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x8001, 2)` | Direct copy/assignment of a value |
| 16907 | `0x3f63b0` | **INT_2COMP** | `(unique, 0x56900, 2)` | `(unique, 0x3b200, 2)` | Two's complement negation (unary minus) |
| 16908 | `0x3f63b4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4070, 2)` | Sign-extend integer to a larger bit-width |
| 16909 | `0x3f63b4` | **MULTIEQUAL** | `(register, 0x4070, 2)` | `(unique, 0x56900, 2), (unique, 0x4c700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16910 | `0x3f63bc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7f7a, 4), (unique, 0x10012a36, 4)` | Signed integer less-than (<) |
| 16911 | `0x3f63bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16912 | `0x3f63bc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7f7b, 4)` | Direct copy/assignment of a value |
| 16913 | `0x3f63bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16914 | `0x3f63bc` | **CAST** | `(unique, 0x10012a36, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 16915 | `0x3f63c4` | **INT_AND** | `(unique, 0x1000b0d2, 1)` | `(unique, 0x1000b0d4, 1), (const, 0x80, 1)` | Bitwise AND |
| 16916 | `0x3f63c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10012a3a, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 16917 | `0x3f63c8` | **CBRANCH** | `` | `(ram, 0x3f63ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16918 | `0x3f63c8` | **CAST** | `(unique, 0x10012a3a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16919 | `0x3f63cc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3b200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16920 | `0x3f63cc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7f, 4)` | Bitwise AND |
| 16921 | `0x3f63d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 16922 | `0x3f63d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c634, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16923 | `0x3f63d0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16924 | `0x3f63d0` | **COPY** | `(unique, 0x1000c634, 8)` | `(const, 0x825d88, 8)` | Direct copy/assignment of a value |
| 16925 | `0x3f63d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16926 | `0x3f63d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x3, 4)` | Integer addition |
| 16927 | `0x3f63d8` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x10012a42, 1)` | Zero-extend integer to a larger bit-width |
| 16928 | `0x3f63d8` | **CAST** | `(unique, 0x10012a42, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 16929 | `0x3f63dc` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16930 | `0x3f63dc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 16931 | `0x3f63dc` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x24300, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 16932 | `0x3f63e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000b825, 1), (const, 0xf, 1)` | Bitwise AND |
| 16933 | `0x3f63e0` | **SUBPIECE** | `(unique, 0x1000b825, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16934 | `0x3f63e4` | **INT_LEFT** | `(register, 0x4078, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 1)` | Left bit shift |
| 16935 | `0x3f63e8` | **BRANCH** | `` | `(ram, 0x3f63f4, 1)` | Unconditional jump to target address |
| 16936 | `0x3f63ec` | **COPY** | `(register, 0x4078, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16937 | `0x3f63f0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10012a3e, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 16938 | `0x3f63f0` | **SUBPIECE** | `(unique, 0x26500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16939 | `0x3f63f0` | **CAST** | `(unique, 0x10012a3e, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16940 | `0x3f63f4` | **INT_OR** | `(unique, 0x1000b0ce, 1)` | `(register, 0x4078, 1), (register, 0x4070, 1)` | Bitwise OR |
| 16941 | `0x3f63f4` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x24300, 1), (unique, 0x26500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16942 | `0x3f63f4` | **MULTIEQUAL** | `(register, 0x4078, 1)` | `(register, 0x4078, 1), (register, 0x4078, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16943 | `0x3f63f8` | **INT_OR** | `(unique, 0x1000b0cf, 1)` | `(unique, 0x1000b0d2, 1), (const, 0x55, 1)` | Bitwise OR |
| 16944 | `0x3f63fc` | **INT_XOR** | `(unique, 0x74800, 1)` | `(unique, 0x1000b0ce, 1), (unique, 0x1000b0cf, 1)` | Bitwise exclusive OR |
| 16945 | `0x3f6400` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 16946 | `0x3f6404` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16947 | `0x3f6404` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 16948 | `0x3f6404` | **SUBPIECE** | `(unique, 0x1000b0d6, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16949 | `0x3f6408` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100092e7, 4), (const, 0x1, 4)` | Integer addition |
| 16950 | `0x3f640c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16951 | `0x3f640c` | **CBRANCH** | `` | `(ram, 0x3f6390, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16952 | `0x3f640c` | **COPY** | `(unique, 0x10010024, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 16953 | `0x3f640c` | **COPY** | `(unique, 0x100103d4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 16954 | `0x3f640c` | **COPY** | `(unique, 0x10011bac, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 16955 | `0x3f6410` | **INT_ADD** | `(unique, 0x10012a4b, 8)` | `(unique, 0x10012a43, 8), (unique, 0x23700, 8)` | Integer addition |
| 16956 | `0x3f6410` | **CAST** | `(unique, 0x10012a43, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 16957 | `0x3f6410` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012a4b, 8)` | Type cast without changing bit representation |
| 16958 | `0x3f6414` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 16959 | `0x3f6414` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16960 | `0x3f641c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 16961 | `0x3f6420` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 16962 | `0x3f6420` | **CBRANCH** | `` | `(ram, 0x3f6430, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16963 | `0x3f6424` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10012a53, 4)` | Unsigned integer less-than (<) |
| 16964 | `0x3f6424` | **CAST** | `(unique, 0x10012a53, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 16965 | `0x3f6428` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4020, 4)` | Integer addition |
| 16966 | `0x3f642c` | **CBRANCH** | `` | `(ram, 0x3f6380, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16967 | `0x3f6430` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10012a57, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 16968 | `0x3f6430` | **CAST** | `(unique, 0x10012a57, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 16969 | `0x3f6434` | **CBRANCH** | `` | `(ram, 0x3f6350, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16970 | `0x3f6440` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x10012a20, 4)` | Unsigned integer less-than (<) |
| 16971 | `0x3f6440` | **CAST** | `(unique, 0x10012a20, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 16972 | `0x3f6444` | **CBRANCH** | `` | `(ram, 0x3f6350, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16973 | `0x3f6454` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16974 | `0x3f6458` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16975 | `0x3f645c` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 16976 | `0x3f645c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16977 | `0x3f645c` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16978 | `0x3f645c` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 16979 | `0x3f645c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16980 | `0x3f645c` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16981 | `0x3f6460` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 16982 | `0x3f6460` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16983 | `0x3f6460` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16984 | `0x3f6460` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 16985 | `0x3f6460` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16986 | `0x3f6460` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16987 | `0x3f6464` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 16988 | `0x3f6464` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16989 | `0x3f6464` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16990 | `0x3f6464` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 16991 | `0x3f6464` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16992 | `0x3f6464` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16993 | `0x3f6464` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 16994 | `0x3f6464` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16995 | `0x3f6464` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16996 | `0x3f6464` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 16997 | `0x3f6464` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16998 | `0x3f6464` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16999 | `0x3f6468` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17000 | `0x3f6468` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17001 | `0x3f6470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 17002 | `0x3f6474` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17003 | `0x3f6478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa9c, 8)` | Pointer subtraction or struct field offset access |
| 17004 | `0x3f647c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000b67f, 4)` | Zero-extend integer to a larger bit-width |
| 17005 | `0x3f647c` | **INT_MULT** | `(unique, 0x1000b67f, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 17006 | `0x3f6484` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 17007 | `0x3f6484` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x100127ec, 4)` | Zero-extend integer to a larger bit-width |
| 17008 | `0x3f6484` | **CAST** | `(unique, 0x100127ec, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 17009 | `0x3f6488` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b67f, 4), (const, 0x1, 4)` | Integer subtraction |
| 17010 | `0x3f6488` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 17011 | `0x3f648c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000b67f, 4), (const, 0xf, 4)` | Bitwise AND |
| 17012 | `0x3f648c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 17013 | `0x3f6490` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 17014 | `0x3f6490` | **INT_ADD** | `(unique, 0x100127f8, 8)` | `(unique, 0x100127f0, 8), (unique, 0xb900, 8)` | Integer addition |
| 17015 | `0x3f6490` | **CAST** | `(unique, 0x100127f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17016 | `0x3f6490` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100127f8, 8)` | Type cast without changing bit representation |
| 17017 | `0x3f6494` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 17018 | `0x3f6498` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 17019 | `0x3f64a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b67f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17020 | `0x3f64a8` | **CBRANCH** | `` | `(ram, 0x3f64e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17021 | `0x3f64a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17022 | `0x3f64a8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17023 | `0x3f64a8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17024 | `0x3f64a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17025 | `0x3f64a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17026 | `0x3f64a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17027 | `0x3f64a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17028 | `0x3f64a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17029 | `0x3f64a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17030 | `0x3f64a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17031 | `0x3f64a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17032 | `0x3f64a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17033 | `0x3f64a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17034 | `0x3f64b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000b67f, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 17035 | `0x3f64b4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17036 | `0x3f64bc` | **CBRANCH** | `` | `(ram, 0x3f6558, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17037 | `0x3f64bc` | **COPY** | `(unique, 0x1000fd24, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 17038 | `0x3f64bc` | **COPY** | `(unique, 0x1000fed4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17039 | `0x3f64c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17040 | `0x3f64c0` | **CBRANCH** | `` | `(ram, 0x3f6558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17041 | `0x3f64c8` | **INT_ADD** | `(unique, 0x10012808, 8)` | `(unique, 0x10012800, 8), (register, 0x40c0, 8)` | Integer addition |
| 17042 | `0x3f64c8` | **CAST** | `(unique, 0x10012800, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 17043 | `0x3f64c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012808, 8)` | Type cast without changing bit representation |
| 17044 | `0x3f64d0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 17045 | `0x3f64d0` | **CBRANCH** | `` | `(ram, 0x3f64f0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 17046 | `0x3f64d4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 8), (unique, 0x22800, 8)` | Unsigned integer less-than (<) |
| 17047 | `0x3f64d8` | **CBRANCH** | `` | `(ram, 0x3f64f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17048 | `0x3f64dc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17049 | `0x3f64e4` | **BRANCH** | `` | `(ram, 0x3f6558, 1)` | Unconditional jump to target address |
| 17050 | `0x3f64e4` | **COPY** | `(unique, 0x1000fee4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17051 | `0x3f64f4` | **INT_ADD** | `(unique, 0x10012818, 8)` | `(unique, 0x10012810, 8), (register, 0x40d8, 8)` | Integer addition |
| 17052 | `0x3f64f4` | **CAST** | `(unique, 0x10012810, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 17053 | `0x3f64f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012818, 8)` | Type cast without changing bit representation |
| 17054 | `0x3f64f8` | **INT_ADD** | `(unique, 0x10012828, 8)` | `(unique, 0x10012820, 8), (const, 0x8, 8)` | Integer addition |
| 17055 | `0x3f64f8` | **CAST** | `(unique, 0x10012820, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 17056 | `0x3f64f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012828, 8)` | Type cast without changing bit representation |
| 17057 | `0x3f64fc` | **COPY** | `(unique, 0x1000ff64, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 17058 | `0x3f64fc` | **COPY** | `(unique, 0x10010064, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17059 | `0x3f6500` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17060 | `0x3f6500` | **LOAD** | `(unique, 0x10003d0a, 8)` | `(const, 0x1b1, 4), (unique, 0x10012830, 8)` | Load value from memory address |
| 17061 | `0x3f6500` | **LOAD** | `(unique, 0x100060db, 8)` | `(const, 0x1b1, 4), (unique, 0x10012838, 8)` | Load value from memory address |
| 17062 | `0x3f6500` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17063 | `0x3f6500` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff64, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17064 | `0x3f6500` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010064, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17065 | `0x3f6500` | **CAST** | `(unique, 0x10012830, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 17066 | `0x3f6500` | **CAST** | `(unique, 0x10012838, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 17067 | `0x3f6504` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17068 | `0x3f6508` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 17069 | `0x3f650c` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x10003d0a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17070 | `0x3f650c` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x1000fa08, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17071 | `0x3f650c` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x1000fa10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17072 | `0x3f650c` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x1000fa18, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17073 | `0x3f650c` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000fa20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17074 | `0x3f650c` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x1000fa28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17075 | `0x3f650c` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x1000fa30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17076 | `0x3f650c` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x1000fa38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17077 | `0x3f650c` | **INT_RIGHT** | `(unique, 0x1000fa08, 8)` | `(unique, 0x10012840, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17078 | `0x3f650c` | **INT_RIGHT** | `(unique, 0x1000fa10, 8)` | `(unique, 0x10012848, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 17079 | `0x3f650c` | **INT_RIGHT** | `(unique, 0x1000fa18, 8)` | `(unique, 0x10012850, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 17080 | `0x3f650c` | **INT_RIGHT** | `(unique, 0x1000fa20, 8)` | `(unique, 0x10012858, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 17081 | `0x3f650c` | **INT_RIGHT** | `(unique, 0x1000fa28, 8)` | `(unique, 0x10012860, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 17082 | `0x3f650c` | **INT_RIGHT** | `(unique, 0x1000fa30, 8)` | `(unique, 0x10012868, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 17083 | `0x3f650c` | **INT_RIGHT** | `(unique, 0x1000fa38, 8)` | `(unique, 0x10012870, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 17084 | `0x3f650c` | **CAST** | `(unique, 0x10012840, 8)` | `(unique, 0x10003d0a, 8)` | Type cast without changing bit representation |
| 17085 | `0x3f650c` | **CAST** | `(unique, 0x10012848, 8)` | `(unique, 0x10003d0a, 8)` | Type cast without changing bit representation |
| 17086 | `0x3f650c` | **CAST** | `(unique, 0x10012850, 8)` | `(unique, 0x10003d0a, 8)` | Type cast without changing bit representation |
| 17087 | `0x3f650c` | **CAST** | `(unique, 0x10012858, 8)` | `(unique, 0x10003d0a, 8)` | Type cast without changing bit representation |
| 17088 | `0x3f650c` | **CAST** | `(unique, 0x10012860, 8)` | `(unique, 0x10003d0a, 8)` | Type cast without changing bit representation |
| 17089 | `0x3f650c` | **CAST** | `(unique, 0x10012868, 8)` | `(unique, 0x10003d0a, 8)` | Type cast without changing bit representation |
| 17090 | `0x3f650c` | **CAST** | `(unique, 0x10012870, 8)` | `(unique, 0x10003d0a, 8)` | Type cast without changing bit representation |
| 17091 | `0x3f6510` | **SUBPIECE** | `(register, 0x4800, 1)` | `(unique, 0x100060db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17092 | `0x3f6510` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x1000fa40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17093 | `0x3f6510` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x1000fa48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17094 | `0x3f6510` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x1000fa50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17095 | `0x3f6510` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x1000fa58, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17096 | `0x3f6510` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x1000fa60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17097 | `0x3f6510` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x1000fa68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17098 | `0x3f6510` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x1000fa70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17099 | `0x3f6510` | **INT_RIGHT** | `(unique, 0x1000fa40, 8)` | `(unique, 0x10012878, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17100 | `0x3f6510` | **INT_RIGHT** | `(unique, 0x1000fa48, 8)` | `(unique, 0x10012880, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 17101 | `0x3f6510` | **INT_RIGHT** | `(unique, 0x1000fa50, 8)` | `(unique, 0x10012888, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 17102 | `0x3f6510` | **INT_RIGHT** | `(unique, 0x1000fa58, 8)` | `(unique, 0x10012890, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 17103 | `0x3f6510` | **INT_RIGHT** | `(unique, 0x1000fa60, 8)` | `(unique, 0x10012898, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 17104 | `0x3f6510` | **INT_RIGHT** | `(unique, 0x1000fa68, 8)` | `(unique, 0x100128a0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 17105 | `0x3f6510` | **INT_RIGHT** | `(unique, 0x1000fa70, 8)` | `(unique, 0x100128a8, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 17106 | `0x3f6510` | **CAST** | `(unique, 0x10012878, 8)` | `(unique, 0x100060db, 8)` | Type cast without changing bit representation |
| 17107 | `0x3f6510` | **CAST** | `(unique, 0x10012880, 8)` | `(unique, 0x100060db, 8)` | Type cast without changing bit representation |
| 17108 | `0x3f6510` | **CAST** | `(unique, 0x10012888, 8)` | `(unique, 0x100060db, 8)` | Type cast without changing bit representation |
| 17109 | `0x3f6510` | **CAST** | `(unique, 0x10012890, 8)` | `(unique, 0x100060db, 8)` | Type cast without changing bit representation |
| 17110 | `0x3f6510` | **CAST** | `(unique, 0x10012898, 8)` | `(unique, 0x100060db, 8)` | Type cast without changing bit representation |
| 17111 | `0x3f6510` | **CAST** | `(unique, 0x100128a0, 8)` | `(unique, 0x100060db, 8)` | Type cast without changing bit representation |
| 17112 | `0x3f6510` | **CAST** | `(unique, 0x100128a8, 8)` | `(unique, 0x100060db, 8)` | Type cast without changing bit representation |
| 17113 | `0x3f6514` | **INT_MULT** | `(unique, 0x1000b88c, 2)` | `(unique, 0x1000b894, 2), (const, 0x100, 2)` | Integer multiplication |
| 17114 | `0x3f6514` | **INT_MULT** | `(unique, 0x1000b890, 2)` | `(unique, 0x1000b898, 2), (const, 0x100, 2)` | Integer multiplication |
| 17115 | `0x3f6514` | **INT_MULT** | `(unique, 0x1000b82b, 2)` | `(unique, 0x1000b82f, 2), (const, 0x100, 2)` | Integer multiplication |
| 17116 | `0x3f6514` | **INT_MULT** | `(unique, 0x1000b691, 2)` | `(unique, 0x1000b695, 2), (const, 0x100, 2)` | Integer multiplication |
| 17117 | `0x3f6518` | **INT_MULT** | `(unique, 0x1000b89c, 2)` | `(unique, 0x1000b8a4, 2), (const, 0x100, 2)` | Integer multiplication |
| 17118 | `0x3f6518` | **INT_MULT** | `(unique, 0x1000b8a0, 2)` | `(unique, 0x1000b8a8, 2), (const, 0x100, 2)` | Integer multiplication |
| 17119 | `0x3f6518` | **INT_MULT** | `(unique, 0x1000b831, 2)` | `(unique, 0x1000b835, 2), (const, 0x100, 2)` | Integer multiplication |
| 17120 | `0x3f6518` | **INT_MULT** | `(unique, 0x1000b699, 2)` | `(unique, 0x1000b69d, 2), (const, 0x100, 2)` | Integer multiplication |
| 17121 | `0x3f651c` | **INT_ZEXT** | `(unique, 0x10002f62, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 17122 | `0x3f6520` | **INT_ZEXT** | `(unique, 0x10005835, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 17123 | `0x3f6524` | **INT_ADD** | `(register, 0x5040, 2)` | `(unique, 0x1000b88c, 2), (const, 0x8000, 2)` | Integer addition |
| 17124 | `0x3f6524` | **INT_ADD** | `(register, 0x5044, 2)` | `(unique, 0x1000b890, 2), (const, 0x8000, 2)` | Integer addition |
| 17125 | `0x3f6524` | **INT_ADD** | `(register, 0x5048, 2)` | `(unique, 0x1000b82b, 2), (const, 0x8000, 2)` | Integer addition |
| 17126 | `0x3f6524` | **INT_ADD** | `(register, 0x504c, 2)` | `(unique, 0x1000b691, 2), (const, 0x8000, 2)` | Integer addition |
| 17127 | `0x3f6528` | **INT_ADD** | `(register, 0x5060, 2)` | `(unique, 0x1000b89c, 2), (const, 0x8000, 2)` | Integer addition |
| 17128 | `0x3f6528` | **INT_ADD** | `(register, 0x5064, 2)` | `(unique, 0x1000b8a0, 2), (const, 0x8000, 2)` | Integer addition |
| 17129 | `0x3f6528` | **INT_ADD** | `(register, 0x5068, 2)` | `(unique, 0x1000b831, 2), (const, 0x8000, 2)` | Integer addition |
| 17130 | `0x3f6528` | **INT_ADD** | `(register, 0x506c, 2)` | `(unique, 0x1000b699, 2), (const, 0x8000, 2)` | Integer addition |
| 17131 | `0x3f652c` | **INT_ADD** | `(unique, 0x100007e7, 2)` | `(unique, 0x100008ad, 2), (const, 0x8000, 2)` | Integer addition |
| 17132 | `0x3f652c` | **INT_ADD** | `(unique, 0x10002d67, 2)` | `(unique, 0x10002db8, 2), (const, 0x8000, 2)` | Integer addition |
| 17133 | `0x3f652c` | **INT_ADD** | `(unique, 0x10002e2b, 2)` | `(unique, 0x10002e6f, 2), (const, 0x8000, 2)` | Integer addition |
| 17134 | `0x3f652c` | **INT_ADD** | `(unique, 0x100039ef, 2)` | `(unique, 0x10003a33, 2), (const, 0x8000, 2)` | Integer addition |
| 17135 | `0x3f652c` | **INT_MULT** | `(unique, 0x100008ad, 2)` | `(unique, 0x10002f62, 2), (const, 0x100, 2)` | Integer multiplication |
| 17136 | `0x3f652c` | **INT_MULT** | `(unique, 0x10002db8, 2)` | `(unique, 0x1000b689, 2), (const, 0x100, 2)` | Integer multiplication |
| 17137 | `0x3f652c` | **INT_MULT** | `(unique, 0x10002e6f, 2)` | `(unique, 0x1000b827, 2), (const, 0x100, 2)` | Integer multiplication |
| 17138 | `0x3f652c` | **INT_MULT** | `(unique, 0x10003a33, 2)` | `(unique, 0x1000b68b, 2), (const, 0x100, 2)` | Integer multiplication |
| 17139 | `0x3f652c` | **INT_ZEXT** | `(unique, 0x1000b689, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 17140 | `0x3f652c` | **INT_ZEXT** | `(unique, 0x1000b68b, 2)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 17141 | `0x3f652c` | **INT_ZEXT** | `(unique, 0x1000b827, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 17142 | `0x3f6530` | **INT_ADD** | `(unique, 0x100042be, 2)` | `(unique, 0x10004355, 2), (const, 0x8000, 2)` | Integer addition |
| 17143 | `0x3f6530` | **INT_ADD** | `(unique, 0x100055c6, 2)` | `(unique, 0x10005627, 2), (const, 0x8000, 2)` | Integer addition |
| 17144 | `0x3f6530` | **INT_ADD** | `(unique, 0x100056b8, 2)` | `(unique, 0x1000571f, 2), (const, 0x8000, 2)` | Integer addition |
| 17145 | `0x3f6530` | **INT_ADD** | `(unique, 0x10005d4e, 2)` | `(unique, 0x10005d9a, 2), (const, 0x8000, 2)` | Integer addition |
| 17146 | `0x3f6530` | **INT_MULT** | `(unique, 0x10004355, 2)` | `(unique, 0x10005835, 2), (const, 0x100, 2)` | Integer multiplication |
| 17147 | `0x3f6530` | **INT_MULT** | `(unique, 0x10005627, 2)` | `(unique, 0x1000b68d, 2), (const, 0x100, 2)` | Integer multiplication |
| 17148 | `0x3f6530` | **INT_MULT** | `(unique, 0x1000571f, 2)` | `(unique, 0x1000b829, 2), (const, 0x100, 2)` | Integer multiplication |
| 17149 | `0x3f6530` | **INT_MULT** | `(unique, 0x10005d9a, 2)` | `(unique, 0x1000b68f, 2), (const, 0x100, 2)` | Integer multiplication |
| 17150 | `0x3f6530` | **INT_ZEXT** | `(unique, 0x1000b68d, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 17151 | `0x3f6530` | **INT_ZEXT** | `(unique, 0x1000b68f, 2)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 17152 | `0x3f6530` | **INT_ZEXT** | `(unique, 0x1000b829, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 17153 | `0x3f6534` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5044, 2), (register, 0x5040, 2)` | Concatenate two values into a larger one |
| 17154 | `0x3f6534` | **PIECE** | `(register, 0x5040, 6)` | `(register, 0x5048, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 17155 | `0x3f6534` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x504c, 2), (register, 0x5040, 6)` | Concatenate two values into a larger one |
| 17156 | `0x3f6534` | **INT_ZEXT** | `(unique, 0x1000b695, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 17157 | `0x3f6534` | **INT_ZEXT** | `(unique, 0x1000b82f, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 17158 | `0x3f6534` | **INT_ZEXT** | `(unique, 0x1000b894, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 17159 | `0x3f6534` | **INT_ZEXT** | `(unique, 0x1000b898, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 17160 | `0x3f6538` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5064, 2), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 17161 | `0x3f6538` | **PIECE** | `(register, 0x5060, 6)` | `(register, 0x5068, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 17162 | `0x3f6538` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x506c, 2), (register, 0x5060, 6)` | Concatenate two values into a larger one |
| 17163 | `0x3f6538` | **INT_ZEXT** | `(unique, 0x1000b69d, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 17164 | `0x3f6538` | **INT_ZEXT** | `(unique, 0x1000b835, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 17165 | `0x3f6538` | **INT_ZEXT** | `(unique, 0x1000b8a4, 2)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 17166 | `0x3f6538` | **INT_ZEXT** | `(unique, 0x1000b8a8, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 17167 | `0x3f653c` | **PIECE** | `(register, 0x5040, 10)` | `(register, 0x5048, 2), (register, 0x5040, 8)` | Concatenate two values into a larger one |
| 17168 | `0x3f653c` | **PIECE** | `(register, 0x5040, 12)` | `(register, 0x504a, 2), (register, 0x5040, 10)` | Concatenate two values into a larger one |
| 17169 | `0x3f653c` | **PIECE** | `(register, 0x5040, 14)` | `(register, 0x504c, 2), (register, 0x5040, 12)` | Concatenate two values into a larger one |
| 17170 | `0x3f653c` | **PIECE** | `(register, 0x5040, 16)` | `(register, 0x504e, 2), (register, 0x5040, 14)` | Concatenate two values into a larger one |
| 17171 | `0x3f653c` | **COPY** | `(register, 0x504e, 2)` | `(unique, 0x100039ef, 2)` | Direct copy/assignment of a value |
| 17172 | `0x3f653c` | **COPY** | `(register, 0x504c, 2)` | `(unique, 0x10002e2b, 2)` | Direct copy/assignment of a value |
| 17173 | `0x3f653c` | **COPY** | `(register, 0x504a, 2)` | `(unique, 0x10002d67, 2)` | Direct copy/assignment of a value |
| 17174 | `0x3f653c` | **COPY** | `(register, 0x5048, 2)` | `(unique, 0x100007e7, 2)` | Direct copy/assignment of a value |
| 17175 | `0x3f6540` | **PIECE** | `(register, 0x5060, 10)` | `(register, 0x5068, 2), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 17176 | `0x3f6540` | **PIECE** | `(register, 0x5060, 12)` | `(register, 0x506a, 2), (register, 0x5060, 10)` | Concatenate two values into a larger one |
| 17177 | `0x3f6540` | **PIECE** | `(register, 0x5060, 14)` | `(register, 0x506c, 2), (register, 0x5060, 12)` | Concatenate two values into a larger one |
| 17178 | `0x3f6540` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x506e, 2), (register, 0x5060, 14)` | Concatenate two values into a larger one |
| 17179 | `0x3f6540` | **COPY** | `(register, 0x506e, 2)` | `(unique, 0x10005d4e, 2)` | Direct copy/assignment of a value |
| 17180 | `0x3f6540` | **COPY** | `(register, 0x506c, 2)` | `(unique, 0x100056b8, 2)` | Direct copy/assignment of a value |
| 17181 | `0x3f6540` | **COPY** | `(register, 0x506a, 2)` | `(unique, 0x100055c6, 2)` | Direct copy/assignment of a value |
| 17182 | `0x3f6540` | **COPY** | `(register, 0x5068, 2)` | `(unique, 0x100042be, 2)` | Direct copy/assignment of a value |
| 17183 | `0x3f6544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8), (register, 0x5048, 8)` | Store value to memory address |
| 17184 | `0x3f6544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 8)` | Store value to memory address |
| 17185 | `0x3f6544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000629, 8), (register, 0x5068, 8)` | Store value to memory address |
| 17186 | `0x3f6544` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5060, 8)` | Store value to memory address |
| 17187 | `0x3f6544` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17188 | `0x3f6544` | **SUBPIECE** | `(register, 0x5068, 8)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17189 | `0x3f6544` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17190 | `0x3f6544` | **PTRADD** | `(unique, 0x100005c9, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17191 | `0x3f6544` | **PTRADD** | `(unique, 0x10000629, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17192 | `0x3f6548` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17193 | `0x3f654c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17194 | `0x3f654c` | **CBRANCH** | `` | `(ram, 0x3f6500, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17195 | `0x3f6554` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17196 | `0x3f6554` | **CBRANCH** | `` | `(ram, 0x3f6578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17197 | `0x3f6554` | **COPY** | `(unique, 0x1000feec, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 17198 | `0x3f6558` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (register, 0x4050, 8)` | Integer subtraction |
| 17199 | `0x3f6558` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fd24, 8), (unique, 0x1000fd24, 8), (unique, 0x1000fd24...` | SSA phi-node: merge values from multiple control-flow paths |
| 17200 | `0x3f6558` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000fed4, 8), (unique, 0x1000fed4, 8), (unique, 0x1000fee4...` | SSA phi-node: merge values from multiple control-flow paths |
| 17201 | `0x3f655c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 17202 | `0x3f655c` | **INT_ADD** | `(unique, 0x100128b8, 8)` | `(unique, 0x100128b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 17203 | `0x3f655c` | **COPY** | `(unique, 0x1000fd94, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17204 | `0x3f655c` | **COPY** | `(unique, 0x1000ffb4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 17205 | `0x3f655c` | **CAST** | `(unique, 0x100128b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17206 | `0x3f655c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100128b8, 8)` | Type cast without changing bit representation |
| 17207 | `0x3f6560` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17208 | `0x3f6560` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17209 | `0x3f6560` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fd94, 8), (unique, 0x1000fd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17210 | `0x3f6560` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17211 | `0x3f6560` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ffb4, 8), (unique, 0x1000ffbc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17212 | `0x3f6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17213 | `0x3f6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17214 | `0x3f6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17215 | `0x3f6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17216 | `0x3f6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17217 | `0x3f6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17218 | `0x3f6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17219 | `0x3f6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17220 | `0x3f6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17221 | `0x3f6560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17222 | `0x3f6564` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 17223 | `0x3f6568` | **INT_MULT** | `(unique, 0x1000b0dd, 2)` | `(unique, 0x1000b0e1, 2), (const, 0x100, 2)` | Integer multiplication |
| 17224 | `0x3f656c` | **INT_ADD** | `(unique, 0x74b00, 2)` | `(unique, 0x1000b0dd, 2), (const, 0x8000, 2)` | Integer addition |
| 17225 | `0x3f6570` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17226 | `0x3f6570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100128c0, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 17227 | `0x3f6570` | **INT_ZEXT** | `(unique, 0x1000b0e1, 2)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 17228 | `0x3f6570` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17229 | `0x3f6570` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17230 | `0x3f6570` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17231 | `0x3f6570` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17232 | `0x3f6570` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17233 | `0x3f6570` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17234 | `0x3f6570` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17235 | `0x3f6570` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17236 | `0x3f6570` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17237 | `0x3f6570` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1097, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17238 | `0x3f6570` | **CAST** | `(unique, 0x100128c0, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 17239 | `0x3f6574` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17240 | `0x3f6574` | **CBRANCH** | `` | `(ram, 0x3f6560, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17241 | `0x3f6574` | **COPY** | `(unique, 0x1000fd9c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17242 | `0x3f6574` | **COPY** | `(unique, 0x1000ffbc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17243 | `0x3f6578` | **INT_ADD** | `(unique, 0x100128d0, 8)` | `(unique, 0x100128c8, 8), (unique, 0x23700, 8)` | Integer addition |
| 17244 | `0x3f6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17245 | `0x3f6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17246 | `0x3f6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17247 | `0x3f6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17248 | `0x3f6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17249 | `0x3f6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17250 | `0x3f6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17251 | `0x3f6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17252 | `0x3f6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17253 | `0x3f6578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17254 | `0x3f6578` | **CAST** | `(unique, 0x100128c8, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 17255 | `0x3f6578` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100128d0, 8)` | Type cast without changing bit representation |
| 17256 | `0x3f657c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17257 | `0x3f657c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17258 | `0x3f657c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17259 | `0x3f657c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17260 | `0x3f657c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17261 | `0x3f657c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17262 | `0x3f657c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17263 | `0x3f657c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17264 | `0x3f657c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17265 | `0x3f657c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17266 | `0x3f657c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17267 | `0x3f657c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 17268 | `0x3f6580` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 17269 | `0x3f6584` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 17270 | `0x3f658c` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x100128d8, 8), (...` | Direct function call |
| 17271 | `0x3f658c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17272 | `0x3f658c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17273 | `0x3f658c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17274 | `0x3f658c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17275 | `0x3f658c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17276 | `0x3f658c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17277 | `0x3f658c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17278 | `0x3f658c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17279 | `0x3f658c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17280 | `0x3f658c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17281 | `0x3f658c` | **CAST** | `(unique, 0x100128d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17282 | `0x3f6598` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x41, 4)` | Integer addition |
| 17283 | `0x3f659c` | **INT_ADD** | `(unique, 0x100128e8, 8)` | `(unique, 0x100128e0, 8), (register, 0x40d0, 8)` | Integer addition |
| 17284 | `0x3f659c` | **CAST** | `(unique, 0x100128e0, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 17285 | `0x3f659c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100128e8, 8)` | Type cast without changing bit representation |
| 17286 | `0x3f65a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100128f0, 4)` | Unsigned integer less-than (<) |
| 17287 | `0x3f65a0` | **CAST** | `(unique, 0x100128f0, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 17288 | `0x3f65a4` | **CBRANCH** | `` | `(ram, 0x3f64a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17289 | `0x3f65b0` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17290 | `0x3f65b4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17291 | `0x3f65b8` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 17292 | `0x3f65b8` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17293 | `0x3f65b8` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17294 | `0x3f65b8` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 17295 | `0x3f65b8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17296 | `0x3f65b8` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17297 | `0x3f65bc` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 17298 | `0x3f65bc` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17299 | `0x3f65bc` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17300 | `0x3f65bc` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 17301 | `0x3f65bc` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17302 | `0x3f65bc` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17303 | `0x3f65c0` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 17304 | `0x3f65c0` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17305 | `0x3f65c0` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17306 | `0x3f65c0` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 17307 | `0x3f65c0` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17308 | `0x3f65c0` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17309 | `0x3f65c0` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 17310 | `0x3f65c0` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17311 | `0x3f65c0` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17312 | `0x3f65c0` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 17313 | `0x3f65c0` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17314 | `0x3f65c0` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17315 | `0x3f65c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17316 | `0x3f65c4` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17317 | `0x3f65cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 17318 | `0x3f65d0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17319 | `0x3f65d4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000b6a1, 4)` | Zero-extend integer to a larger bit-width |
| 17320 | `0x3f65d4` | **INT_MULT** | `(unique, 0x1000b6a1, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 17321 | `0x3f65dc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 17322 | `0x3f65dc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10012754, 4)` | Zero-extend integer to a larger bit-width |
| 17323 | `0x3f65dc` | **CAST** | `(unique, 0x10012754, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 17324 | `0x3f65e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b6a1, 4), (const, 0x1, 4)` | Integer subtraction |
| 17325 | `0x3f65e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 17326 | `0x3f65e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000b6a1, 4), (const, 0xf, 4)` | Bitwise AND |
| 17327 | `0x3f65e4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 17328 | `0x3f65e8` | **INT_ADD** | `(unique, 0x10012760, 8)` | `(unique, 0x10012758, 8), (unique, 0x1000e79e, 8)` | Integer addition |
| 17329 | `0x3f65e8` | **INT_MULT** | `(unique, 0x1000e79e, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Integer multiplication |
| 17330 | `0x3f65e8` | **CAST** | `(unique, 0x10012758, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17331 | `0x3f65e8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10012760, 8)` | Type cast without changing bit representation |
| 17332 | `0x3f65ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 17333 | `0x3f65f0` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x4098, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 17334 | `0x3f65f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa9c, 8)` | Pointer subtraction or struct field offset access |
| 17335 | `0x3f65fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b6a1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17336 | `0x3f65fc` | **CBRANCH** | `` | `(ram, 0x3f663c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17337 | `0x3f65fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17338 | `0x3f65fc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17339 | `0x3f65fc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17340 | `0x3f65fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17341 | `0x3f65fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17342 | `0x3f65fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17343 | `0x3f65fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17344 | `0x3f65fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17345 | `0x3f65fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17346 | `0x3f65fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17347 | `0x3f65fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17348 | `0x3f65fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17349 | `0x3f65fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17350 | `0x3f6604` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000b6a1, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 17351 | `0x3f6608` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17352 | `0x3f6610` | **CBRANCH** | `` | `(ram, 0x3f6674, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17353 | `0x3f6610` | **COPY** | `(unique, 0x1000fd0c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 17354 | `0x3f6610` | **COPY** | `(unique, 0x1000feb4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17355 | `0x3f6614` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17356 | `0x3f6614` | **CBRANCH** | `` | `(ram, 0x3f6674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17357 | `0x3f661c` | **INT_ADD** | `(unique, 0x10012778, 8)` | `(unique, 0x10012770, 8), (unique, 0x10012768, 8)` | Integer addition |
| 17358 | `0x3f661c` | **INT_MULT** | `(unique, 0x10012768, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Integer multiplication |
| 17359 | `0x3f661c` | **CAST** | `(unique, 0x10012770, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17360 | `0x3f661c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012778, 8)` | Type cast without changing bit representation |
| 17361 | `0x3f6620` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 17362 | `0x3f6624` | **CBRANCH** | `` | `(ram, 0x3f6644, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17363 | `0x3f6628` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x22800, 8)` | Unsigned integer less-than (<) |
| 17364 | `0x3f662c` | **CBRANCH** | `` | `(ram, 0x3f6644, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17365 | `0x3f6630` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17366 | `0x3f6638` | **BRANCH** | `` | `(ram, 0x3f6674, 1)` | Unconditional jump to target address |
| 17367 | `0x3f6638` | **COPY** | `(unique, 0x1000fec4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17368 | `0x3f6648` | **INT_ADD** | `(unique, 0x10012790, 8)` | `(unique, 0x10012788, 8), (unique, 0x10012780, 8)` | Integer addition |
| 17369 | `0x3f6648` | **INT_MULT** | `(unique, 0x10012780, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer multiplication |
| 17370 | `0x3f6648` | **CAST** | `(unique, 0x10012788, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17371 | `0x3f6648` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012790, 8)` | Type cast without changing bit representation |
| 17372 | `0x3f664c` | **INT_ADD** | `(unique, 0x100127a0, 8)` | `(unique, 0x10012798, 8), (const, 0x10, 8)` | Integer addition |
| 17373 | `0x3f664c` | **CAST** | `(unique, 0x10012798, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17374 | `0x3f664c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100127a0, 8)` | Type cast without changing bit representation |
| 17375 | `0x3f6650` | **COPY** | `(unique, 0x1000ff5c, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 17376 | `0x3f6650` | **COPY** | `(unique, 0x1001005c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17377 | `0x3f6654` | **LOAD** | `(unique, 0x10004182, 8)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 17378 | `0x3f6654` | **LOAD** | `(unique, 0x10003d1a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17379 | `0x3f6654` | **LOAD** | `(unique, 0x100065c1, 8)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 17380 | `0x3f6654` | **LOAD** | `(unique, 0x100060e3, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 17381 | `0x3f6654` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17382 | `0x3f6654` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff5c, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17383 | `0x3f6654` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1001005c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17384 | `0x3f6654` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17385 | `0x3f6654` | **PTRADD** | `(unique, 0x10000169, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17386 | `0x3f6654` | **PTRADD** | `(unique, 0x10000481, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17387 | `0x3f6658` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17388 | `0x3f665c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 17389 | `0x3f6660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x10004182, 8)` | Store value to memory address |
| 17390 | `0x3f6660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10003d1a, 8)` | Store value to memory address |
| 17391 | `0x3f6660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x100065c1, 8)` | Store value to memory address |
| 17392 | `0x3f6660` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x100060e3, 8)` | Store value to memory address |
| 17393 | `0x3f6660` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17394 | `0x3f6660` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17395 | `0x3f6660` | **PTRADD** | `(unique, 0x100004b9, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17396 | `0x3f6664` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17397 | `0x3f6668` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17398 | `0x3f6668` | **CBRANCH** | `` | `(ram, 0x3f6654, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17399 | `0x3f6670` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17400 | `0x3f6670` | **CBRANCH** | `` | `(ram, 0x3f668c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17401 | `0x3f6670` | **COPY** | `(unique, 0x1000fecc, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 17402 | `0x3f6674` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4098, 8), (register, 0x4050, 8)` | Integer subtraction |
| 17403 | `0x3f6674` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fd0c, 8), (unique, 0x1000fd0c, 8), (unique, 0x1000fd0c...` | SSA phi-node: merge values from multiple control-flow paths |
| 17404 | `0x3f6674` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000feb4, 8), (unique, 0x1000feb4, 8), (unique, 0x1000fec4...` | SSA phi-node: merge values from multiple control-flow paths |
| 17405 | `0x3f6678` | **INT_ADD** | `(unique, 0x100127b0, 8)` | `(unique, 0x100127a8, 8), (unique, 0x1000e7a7, 8)` | Integer addition |
| 17406 | `0x3f6678` | **INT_MULT** | `(unique, 0x1000e7a7, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 17407 | `0x3f6678` | **COPY** | `(unique, 0x1000fd84, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17408 | `0x3f6678` | **COPY** | `(unique, 0x1000ffa4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 17409 | `0x3f6678` | **CAST** | `(unique, 0x100127a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17410 | `0x3f6678` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100127b0, 8)` | Type cast without changing bit representation |
| 17411 | `0x3f667c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17412 | `0x3f667c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fd84, 8), (unique, 0x1000fd8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17413 | `0x3f667c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17414 | `0x3f667c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ffa4, 8), (unique, 0x1000ffac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17415 | `0x3f667c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17416 | `0x3f667c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17417 | `0x3f667c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17418 | `0x3f667c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17419 | `0x3f667c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17420 | `0x3f667c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17421 | `0x3f667c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17422 | `0x3f667c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17423 | `0x3f667c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17424 | `0x3f667c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17425 | `0x3f667c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17426 | `0x3f6680` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 17427 | `0x3f6684` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a700, 2)` | Store value to memory address |
| 17428 | `0x3f6684` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17429 | `0x3f6684` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17430 | `0x3f6684` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17431 | `0x3f6684` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17432 | `0x3f6684` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17433 | `0x3f6684` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17434 | `0x3f6684` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17435 | `0x3f6684` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17436 | `0x3f6684` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17437 | `0x3f6684` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17438 | `0x3f6684` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17439 | `0x3f6688` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17440 | `0x3f6688` | **CBRANCH** | `` | `(ram, 0x3f667c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17441 | `0x3f6688` | **COPY** | `(unique, 0x1000fd8c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17442 | `0x3f6688` | **COPY** | `(unique, 0x1000ffac, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17443 | `0x3f668c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17444 | `0x3f668c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17445 | `0x3f668c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17446 | `0x3f668c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17447 | `0x3f668c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17448 | `0x3f668c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17449 | `0x3f668c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17450 | `0x3f668c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17451 | `0x3f668c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17452 | `0x3f668c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17453 | `0x3f668c` | **INT_ADD** | `(unique, 0x100127c8, 8)` | `(unique, 0x100127c0, 8), (unique, 0x100127b8, 8)` | Integer addition |
| 17454 | `0x3f668c` | **INT_MULT** | `(unique, 0x100127b8, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 17455 | `0x3f668c` | **CAST** | `(unique, 0x100127c0, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17456 | `0x3f668c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100127c8, 8)` | Type cast without changing bit representation |
| 17457 | `0x3f6690` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17458 | `0x3f6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17459 | `0x3f6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17460 | `0x3f6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17461 | `0x3f6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17462 | `0x3f6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17463 | `0x3f6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17464 | `0x3f6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17465 | `0x3f6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17466 | `0x3f6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17467 | `0x3f6690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17468 | `0x3f6690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 17469 | `0x3f6694` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 17470 | `0x3f6698` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 17471 | `0x3f66a0` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x100127d0, 8), (...` | Direct function call |
| 17472 | `0x3f66a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17473 | `0x3f66a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17474 | `0x3f66a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17475 | `0x3f66a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17476 | `0x3f66a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17477 | `0x3f66a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17478 | `0x3f66a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17479 | `0x3f66a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17480 | `0x3f66a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17481 | `0x3f66a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17482 | `0x3f66a0` | **CAST** | `(unique, 0x100127d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17483 | `0x3f66a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x41, 4)` | Integer addition |
| 17484 | `0x3f66ac` | **INT_ADD** | `(unique, 0x100127e0, 8)` | `(unique, 0x100127d8, 8), (register, 0x40c0, 8)` | Integer addition |
| 17485 | `0x3f66ac` | **CAST** | `(unique, 0x100127d8, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 17486 | `0x3f66ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100127e0, 8)` | Type cast without changing bit representation |
| 17487 | `0x3f66b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100127e8, 4)` | Unsigned integer less-than (<) |
| 17488 | `0x3f66b0` | **CAST** | `(unique, 0x100127e8, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 17489 | `0x3f66b4` | **CBRANCH** | `` | `(ram, 0x3f65fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17490 | `0x3f66c0` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17491 | `0x3f66c4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17492 | `0x3f66c8` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 17493 | `0x3f66c8` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17494 | `0x3f66c8` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17495 | `0x3f66c8` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 17496 | `0x3f66c8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17497 | `0x3f66c8` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17498 | `0x3f66cc` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 17499 | `0x3f66cc` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17500 | `0x3f66cc` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17501 | `0x3f66cc` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 17502 | `0x3f66cc` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17503 | `0x3f66cc` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17504 | `0x3f66d0` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 17505 | `0x3f66d0` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17506 | `0x3f66d0` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17507 | `0x3f66d0` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 17508 | `0x3f66d0` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17509 | `0x3f66d0` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17510 | `0x3f66d0` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 17511 | `0x3f66d0` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17512 | `0x3f66d0` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17513 | `0x3f66d0` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 17514 | `0x3f66d0` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17515 | `0x3f66d0` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17516 | `0x3f66d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17517 | `0x3f66d4` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17518 | `0x3f66dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 17519 | `0x3f66e0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17520 | `0x3f66e4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000b6a9, 4)` | Zero-extend integer to a larger bit-width |
| 17521 | `0x3f66e4` | **INT_MULT** | `(unique, 0x1000b6a9, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 17522 | `0x3f66ec` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 17523 | `0x3f66ec` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100126ac, 4)` | Zero-extend integer to a larger bit-width |
| 17524 | `0x3f66ec` | **CAST** | `(unique, 0x100126ac, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 17525 | `0x3f66f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b6a9, 4), (const, 0x1, 4)` | Integer subtraction |
| 17526 | `0x3f66f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 17527 | `0x3f66f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000b6a9, 4), (const, 0xf, 4)` | Bitwise AND |
| 17528 | `0x3f66f4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 17529 | `0x3f66f8` | **INT_ADD** | `(unique, 0x100126c0, 8)` | `(unique, 0x100126b8, 8), (unique, 0x100126b0, 8)` | Integer addition |
| 17530 | `0x3f66f8` | **INT_MULT** | `(unique, 0x100126b0, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 17531 | `0x3f66f8` | **CAST** | `(unique, 0x100126b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17532 | `0x3f66f8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100126c0, 8)` | Type cast without changing bit representation |
| 17533 | `0x3f66fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 17534 | `0x3f6700` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x40c0, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 17535 | `0x3f6704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa9c, 8)` | Pointer subtraction or struct field offset access |
| 17536 | `0x3f670c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b6a9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17537 | `0x3f670c` | **CBRANCH** | `` | `(ram, 0x3f674c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17538 | `0x3f670c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17539 | `0x3f670c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17540 | `0x3f670c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17541 | `0x3f670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17542 | `0x3f670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17543 | `0x3f670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17544 | `0x3f670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17545 | `0x3f670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17546 | `0x3f670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17547 | `0x3f670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17548 | `0x3f670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17549 | `0x3f670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17550 | `0x3f670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17551 | `0x3f6714` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000b6a9, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 17552 | `0x3f6718` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17553 | `0x3f6720` | **CBRANCH** | `` | `(ram, 0x3f678c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17554 | `0x3f6720` | **COPY** | `(unique, 0x1000fcf4, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 17555 | `0x3f6720` | **COPY** | `(unique, 0x1000fe94, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17556 | `0x3f6724` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17557 | `0x3f6724` | **CBRANCH** | `` | `(ram, 0x3f678c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17558 | `0x3f672c` | **INT_ADD** | `(unique, 0x100126d8, 8)` | `(unique, 0x100126d0, 8), (unique, 0x100126c8, 8)` | Integer addition |
| 17559 | `0x3f672c` | **INT_MULT** | `(unique, 0x100126c8, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 17560 | `0x3f672c` | **CAST** | `(unique, 0x100126d0, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17561 | `0x3f672c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100126d8, 8)` | Type cast without changing bit representation |
| 17562 | `0x3f6730` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 17563 | `0x3f6734` | **CBRANCH** | `` | `(ram, 0x3f6754, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17564 | `0x3f6738` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x22800, 8)` | Unsigned integer less-than (<) |
| 17565 | `0x3f673c` | **CBRANCH** | `` | `(ram, 0x3f6754, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17566 | `0x3f6740` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17567 | `0x3f6748` | **BRANCH** | `` | `(ram, 0x3f678c, 1)` | Unconditional jump to target address |
| 17568 | `0x3f6748` | **COPY** | `(unique, 0x1000fea4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17569 | `0x3f6758` | **INT_ADD** | `(unique, 0x100126f0, 8)` | `(unique, 0x100126e8, 8), (unique, 0x100126e0, 8)` | Integer addition |
| 17570 | `0x3f6758` | **INT_MULT** | `(unique, 0x100126e0, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer multiplication |
| 17571 | `0x3f6758` | **CAST** | `(unique, 0x100126e8, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17572 | `0x3f6758` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100126f0, 8)` | Type cast without changing bit representation |
| 17573 | `0x3f675c` | **INT_ADD** | `(unique, 0x10012700, 8)` | `(unique, 0x100126f8, 8), (const, 0x10, 8)` | Integer addition |
| 17574 | `0x3f675c` | **CAST** | `(unique, 0x100126f8, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17575 | `0x3f675c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012700, 8)` | Type cast without changing bit representation |
| 17576 | `0x3f6760` | **COPY** | `(unique, 0x1000ff54, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 17577 | `0x3f6760` | **COPY** | `(unique, 0x10010054, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17578 | `0x3f6764` | **LOAD** | `(unique, 0x10004192, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 17579 | `0x3f6764` | **LOAD** | `(unique, 0x10003d2a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17580 | `0x3f6764` | **LOAD** | `(unique, 0x100065c9, 8)` | `(const, 0x1b1, 4), (unique, 0x10000489, 8)` | Load value from memory address |
| 17581 | `0x3f6764` | **LOAD** | `(unique, 0x100060eb, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 17582 | `0x3f6764` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17583 | `0x3f6764` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff54, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17584 | `0x3f6764` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010054, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17585 | `0x3f6764` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17586 | `0x3f6764` | **PTRADD** | `(unique, 0x10000171, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17587 | `0x3f6764` | **PTRADD** | `(unique, 0x10000489, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17588 | `0x3f6768` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17589 | `0x3f676c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 17590 | `0x3f6778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x10003469, 8)` | Store value to memory address |
| 17591 | `0x3f6778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10002752, 8)` | Store value to memory address |
| 17592 | `0x3f6778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8), (unique, 0x100059ae, 8)` | Store value to memory address |
| 17593 | `0x3f6778` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x1000518f, 8)` | Store value to memory address |
| 17594 | `0x3f6778` | **INT_OR** | `(unique, 0x10002752, 8)` | `(unique, 0x10003d2a, 8), (const, 0x8000800080008000, 8)` | Bitwise OR |
| 17595 | `0x3f6778` | **INT_OR** | `(unique, 0x10003469, 8)` | `(unique, 0x10004192, 8), (const, 0x8000800080008000, 8)` | Bitwise OR |
| 17596 | `0x3f6778` | **INT_OR** | `(unique, 0x1000518f, 8)` | `(unique, 0x100060eb, 8), (const, 0x8000800080008000, 8)` | Bitwise OR |
| 17597 | `0x3f6778` | **INT_OR** | `(unique, 0x100059ae, 8)` | `(unique, 0x100065c9, 8), (const, 0x8000800080008000, 8)` | Bitwise OR |
| 17598 | `0x3f6778` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17599 | `0x3f6778` | **PTRADD** | `(unique, 0x100002b9, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17600 | `0x3f6778` | **PTRADD** | `(unique, 0x100004b1, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17601 | `0x3f677c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17602 | `0x3f6780` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17603 | `0x3f6780` | **CBRANCH** | `` | `(ram, 0x3f6764, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17604 | `0x3f6788` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17605 | `0x3f6788` | **CBRANCH** | `` | `(ram, 0x3f67a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17606 | `0x3f6788` | **COPY** | `(unique, 0x1000feac, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 17607 | `0x3f678c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (register, 0x4050, 8)` | Integer subtraction |
| 17608 | `0x3f678c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fcf4, 8), (unique, 0x1000fcf4, 8), (unique, 0x1000fcf4...` | SSA phi-node: merge values from multiple control-flow paths |
| 17609 | `0x3f678c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000fe94, 8), (unique, 0x1000fe94, 8), (unique, 0x1000fea4...` | SSA phi-node: merge values from multiple control-flow paths |
| 17610 | `0x3f6790` | **INT_ADD** | `(unique, 0x10012718, 8)` | `(unique, 0x10012710, 8), (unique, 0x10012708, 8)` | Integer addition |
| 17611 | `0x3f6790` | **COPY** | `(unique, 0x1000fd74, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17612 | `0x3f6790` | **COPY** | `(unique, 0x1000ff94, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 17613 | `0x3f6790` | **INT_MULT** | `(unique, 0x10012708, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 17614 | `0x3f6790` | **CAST** | `(unique, 0x10012710, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17615 | `0x3f6790` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012718, 8)` | Type cast without changing bit representation |
| 17616 | `0x3f6794` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17617 | `0x3f6794` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fd74, 8), (unique, 0x1000fd7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17618 | `0x3f6794` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17619 | `0x3f6794` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff94, 8), (unique, 0x1000ff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17620 | `0x3f6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17621 | `0x3f6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17622 | `0x3f6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17623 | `0x3f6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17624 | `0x3f6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17625 | `0x3f6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17626 | `0x3f6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17627 | `0x3f6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17628 | `0x3f6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17629 | `0x3f6794` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17630 | `0x3f6794` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17631 | `0x3f6798` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 17632 | `0x3f679c` | **INT_ADD** | `(unique, 0x23300, 2)` | `(unique, 0x4a700, 2), (const, 0x8000, 2)` | Integer addition |
| 17633 | `0x3f67a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23300, 2)` | Store value to memory address |
| 17634 | `0x3f67a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17635 | `0x3f67a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17636 | `0x3f67a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17637 | `0x3f67a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17638 | `0x3f67a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17639 | `0x3f67a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17640 | `0x3f67a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17641 | `0x3f67a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17642 | `0x3f67a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17643 | `0x3f67a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17644 | `0x3f67a0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17645 | `0x3f67a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17646 | `0x3f67a4` | **CBRANCH** | `` | `(ram, 0x3f6794, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17647 | `0x3f67a4` | **COPY** | `(unique, 0x1000fd7c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17648 | `0x3f67a4` | **COPY** | `(unique, 0x1000ff9c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17649 | `0x3f67a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17650 | `0x3f67a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17651 | `0x3f67a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17652 | `0x3f67a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17653 | `0x3f67a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17654 | `0x3f67a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17655 | `0x3f67a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17656 | `0x3f67a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17657 | `0x3f67a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17658 | `0x3f67a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17659 | `0x3f67a8` | **INT_ADD** | `(unique, 0x10012730, 8)` | `(unique, 0x10012728, 8), (unique, 0x10012720, 8)` | Integer addition |
| 17660 | `0x3f67a8` | **INT_MULT** | `(unique, 0x10012720, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 17661 | `0x3f67a8` | **CAST** | `(unique, 0x10012728, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17662 | `0x3f67a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012730, 8)` | Type cast without changing bit representation |
| 17663 | `0x3f67ac` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17664 | `0x3f67ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17665 | `0x3f67ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17666 | `0x3f67ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17667 | `0x3f67ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17668 | `0x3f67ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17669 | `0x3f67ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17670 | `0x3f67ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17671 | `0x3f67ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17672 | `0x3f67ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17673 | `0x3f67ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17674 | `0x3f67ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 17675 | `0x3f67b0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 17676 | `0x3f67b4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 17677 | `0x3f67bc` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x10012738, 8), (...` | Direct function call |
| 17678 | `0x3f67bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17679 | `0x3f67bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17680 | `0x3f67bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17681 | `0x3f67bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17682 | `0x3f67bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17683 | `0x3f67bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17684 | `0x3f67bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17685 | `0x3f67bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17686 | `0x3f67bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17687 | `0x3f67bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17688 | `0x3f67bc` | **CAST** | `(unique, 0x10012738, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17689 | `0x3f67c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x41, 4)` | Integer addition |
| 17690 | `0x3f67c8` | **INT_ADD** | `(unique, 0x10012748, 8)` | `(unique, 0x10012740, 8), (register, 0x40a0, 8)` | Integer addition |
| 17691 | `0x3f67c8` | **CAST** | `(unique, 0x10012740, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 17692 | `0x3f67c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012748, 8)` | Type cast without changing bit representation |
| 17693 | `0x3f67cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10012750, 4)` | Unsigned integer less-than (<) |
| 17694 | `0x3f67cc` | **CAST** | `(unique, 0x10012750, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 17695 | `0x3f67d0` | **CBRANCH** | `` | `(ram, 0x3f670c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17696 | `0x3f67dc` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17697 | `0x3f67e0` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17698 | `0x3f67e4` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 17699 | `0x3f67e4` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17700 | `0x3f67e4` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17701 | `0x3f67e4` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 17702 | `0x3f67e4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17703 | `0x3f67e4` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17704 | `0x3f67e8` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 17705 | `0x3f67e8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17706 | `0x3f67e8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17707 | `0x3f67e8` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 17708 | `0x3f67e8` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17709 | `0x3f67e8` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17710 | `0x3f67ec` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 17711 | `0x3f67ec` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17712 | `0x3f67ec` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17713 | `0x3f67ec` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 17714 | `0x3f67ec` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17715 | `0x3f67ec` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17716 | `0x3f67ec` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 17717 | `0x3f67ec` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17718 | `0x3f67ec` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17719 | `0x3f67ec` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 17720 | `0x3f67ec` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17721 | `0x3f67ec` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17722 | `0x3f67f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17723 | `0x3f67f0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17724 | `0x3f67f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 17725 | `0x3f67fc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17726 | `0x3f6800` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000b6b1, 4)` | Zero-extend integer to a larger bit-width |
| 17727 | `0x3f6800` | **INT_MULT** | `(unique, 0x1000b6b1, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 17728 | `0x3f6808` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 17729 | `0x3f6808` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1001259c, 4)` | Zero-extend integer to a larger bit-width |
| 17730 | `0x3f6808` | **CAST** | `(unique, 0x1001259c, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 17731 | `0x3f680c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b6b1, 4), (const, 0x1, 4)` | Integer subtraction |
| 17732 | `0x3f680c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 17733 | `0x3f6810` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000b6b1, 4), (const, 0x7, 4)` | Bitwise AND |
| 17734 | `0x3f6810` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 17735 | `0x3f6814` | **INT_ADD** | `(unique, 0x100125a8, 8)` | `(unique, 0x100125a0, 8), (unique, 0x1000e7b0, 8)` | Integer addition |
| 17736 | `0x3f6814` | **INT_MULT** | `(unique, 0x1000e7b0, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 17737 | `0x3f6814` | **CAST** | `(unique, 0x100125a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17738 | `0x3f6814` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100125a8, 8)` | Type cast without changing bit representation |
| 17739 | `0x3f6818` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 17740 | `0x3f681c` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x40c0, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 17741 | `0x3f6820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa94, 8)` | Pointer subtraction or struct field offset access |
| 17742 | `0x3f6828` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b6b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17743 | `0x3f6828` | **CBRANCH** | `` | `(ram, 0x3f6868, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17744 | `0x3f6828` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17745 | `0x3f6828` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17746 | `0x3f6828` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17747 | `0x3f6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17748 | `0x3f6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17749 | `0x3f6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17750 | `0x3f6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17751 | `0x3f6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17752 | `0x3f6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17753 | `0x3f6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17754 | `0x3f6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17755 | `0x3f6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17756 | `0x3f6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17757 | `0x3f6830` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000b6b1, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 17758 | `0x3f6834` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17759 | `0x3f683c` | **CBRANCH** | `` | `(ram, 0x3f68a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17760 | `0x3f683c` | **COPY** | `(unique, 0x1000fcdc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 17761 | `0x3f683c` | **COPY** | `(unique, 0x1000fe74, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17762 | `0x3f6840` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17763 | `0x3f6840` | **CBRANCH** | `` | `(ram, 0x3f68a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17764 | `0x3f6848` | **INT_ADD** | `(unique, 0x100125b8, 8)` | `(unique, 0x100125b0, 8), (unique, 0x1000e7b9, 8)` | Integer addition |
| 17765 | `0x3f6848` | **INT_MULT** | `(unique, 0x1000e7b9, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 17766 | `0x3f6848` | **CAST** | `(unique, 0x100125b0, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17767 | `0x3f6848` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100125b8, 8)` | Type cast without changing bit representation |
| 17768 | `0x3f684c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 17769 | `0x3f6850` | **CBRANCH** | `` | `(ram, 0x3f6870, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17770 | `0x3f6854` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x22800, 8)` | Unsigned integer less-than (<) |
| 17771 | `0x3f6858` | **CBRANCH** | `` | `(ram, 0x3f6870, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17772 | `0x3f685c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17773 | `0x3f6864` | **BRANCH** | `` | `(ram, 0x3f68a8, 1)` | Unconditional jump to target address |
| 17774 | `0x3f6864` | **COPY** | `(unique, 0x1000fe84, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17775 | `0x3f6874` | **INT_ADD** | `(unique, 0x100125c8, 8)` | `(unique, 0x100125c0, 8), (unique, 0x1000e7c1, 8)` | Integer addition |
| 17776 | `0x3f6874` | **INT_MULT** | `(unique, 0x1000e7c1, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Integer multiplication |
| 17777 | `0x3f6874` | **CAST** | `(unique, 0x100125c0, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17778 | `0x3f6874` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100125c8, 8)` | Type cast without changing bit representation |
| 17779 | `0x3f6878` | **INT_ADD** | `(unique, 0x100125d8, 8)` | `(unique, 0x100125d0, 8), (const, 0x10, 8)` | Integer addition |
| 17780 | `0x3f6878` | **CAST** | `(unique, 0x100125d0, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17781 | `0x3f6878` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100125d8, 8)` | Type cast without changing bit representation |
| 17782 | `0x3f687c` | **COPY** | `(unique, 0x1000ff4c, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 17783 | `0x3f687c` | **COPY** | `(unique, 0x1001004c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17784 | `0x3f6880` | **LOAD** | `(unique, 0x100041a2, 8)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 17785 | `0x3f6880` | **LOAD** | `(unique, 0x10003d3a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17786 | `0x3f6880` | **LOAD** | `(unique, 0x100065d1, 8)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 17787 | `0x3f6880` | **LOAD** | `(unique, 0x100060f3, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 17788 | `0x3f6880` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17789 | `0x3f6880` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff4c, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17790 | `0x3f6880` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1001004c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17791 | `0x3f6880` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17792 | `0x3f6880` | **PTRADD** | `(unique, 0x10000179, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17793 | `0x3f6880` | **PTRADD** | `(unique, 0x10000491, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17794 | `0x3f6884` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17795 | `0x3f6888` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 17796 | `0x3f688c` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x1000fa78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17797 | `0x3f688c` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x1000fa80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17798 | `0x3f688c` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x1000fa88, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17799 | `0x3f688c` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000fa90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17800 | `0x3f688c` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x1000fa98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17801 | `0x3f688c` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x1000faa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17802 | `0x3f688c` | **SUBPIECE** | `(unique, 0x1000984a, 2)` | `(unique, 0x1000faa8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17803 | `0x3f688c` | **INT_RIGHT** | `(unique, 0x1000fa78, 8)` | `(unique, 0x100125e8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 17804 | `0x3f688c` | **INT_RIGHT** | `(unique, 0x1000fa80, 8)` | `(unique, 0x100125f0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 17805 | `0x3f688c` | **INT_RIGHT** | `(unique, 0x1000fa88, 8)` | `(unique, 0x100125f8, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 17806 | `0x3f688c` | **INT_RIGHT** | `(unique, 0x1000fa90, 8)` | `(unique, 0x10012600, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 17807 | `0x3f688c` | **INT_RIGHT** | `(unique, 0x1000fa98, 8)` | `(unique, 0x10012608, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 17808 | `0x3f688c` | **INT_RIGHT** | `(unique, 0x1000faa0, 8)` | `(unique, 0x10012610, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 17809 | `0x3f688c` | **INT_RIGHT** | `(unique, 0x1000faa8, 8)` | `(unique, 0x100125e0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 17810 | `0x3f688c` | **CAST** | `(unique, 0x100125e0, 8)` | `(unique, 0x10003d3a, 8)` | Type cast without changing bit representation |
| 17811 | `0x3f688c` | **CAST** | `(unique, 0x100125e8, 8)` | `(unique, 0x10003d3a, 8)` | Type cast without changing bit representation |
| 17812 | `0x3f688c` | **CAST** | `(unique, 0x100125f0, 8)` | `(unique, 0x10003d3a, 8)` | Type cast without changing bit representation |
| 17813 | `0x3f688c` | **CAST** | `(unique, 0x100125f8, 8)` | `(unique, 0x100041a2, 8)` | Type cast without changing bit representation |
| 17814 | `0x3f688c` | **CAST** | `(unique, 0x10012600, 8)` | `(unique, 0x100041a2, 8)` | Type cast without changing bit representation |
| 17815 | `0x3f688c` | **CAST** | `(unique, 0x10012608, 8)` | `(unique, 0x100041a2, 8)` | Type cast without changing bit representation |
| 17816 | `0x3f688c` | **CAST** | `(unique, 0x10012610, 8)` | `(unique, 0x100041a2, 8)` | Type cast without changing bit representation |
| 17817 | `0x3f6890` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x1000fab0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17818 | `0x3f6890` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x1000fab8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17819 | `0x3f6890` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x1000fac0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17820 | `0x3f6890` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000fac8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17821 | `0x3f6890` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x1000fad0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17822 | `0x3f6890` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000fad8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17823 | `0x3f6890` | **SUBPIECE** | `(unique, 0x1000985e, 2)` | `(unique, 0x1000fae0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17824 | `0x3f6890` | **INT_RIGHT** | `(unique, 0x1000fab0, 8)` | `(unique, 0x10012620, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 17825 | `0x3f6890` | **INT_RIGHT** | `(unique, 0x1000fab8, 8)` | `(unique, 0x10012628, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 17826 | `0x3f6890` | **INT_RIGHT** | `(unique, 0x1000fac0, 8)` | `(unique, 0x10012630, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 17827 | `0x3f6890` | **INT_RIGHT** | `(unique, 0x1000fac8, 8)` | `(unique, 0x10012638, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 17828 | `0x3f6890` | **INT_RIGHT** | `(unique, 0x1000fad0, 8)` | `(unique, 0x10012640, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 17829 | `0x3f6890` | **INT_RIGHT** | `(unique, 0x1000fad8, 8)` | `(unique, 0x10012648, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 17830 | `0x3f6890` | **INT_RIGHT** | `(unique, 0x1000fae0, 8)` | `(unique, 0x10012618, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 17831 | `0x3f6890` | **CAST** | `(unique, 0x10012618, 8)` | `(unique, 0x100060f3, 8)` | Type cast without changing bit representation |
| 17832 | `0x3f6890` | **CAST** | `(unique, 0x10012620, 8)` | `(unique, 0x100060f3, 8)` | Type cast without changing bit representation |
| 17833 | `0x3f6890` | **CAST** | `(unique, 0x10012628, 8)` | `(unique, 0x100060f3, 8)` | Type cast without changing bit representation |
| 17834 | `0x3f6890` | **CAST** | `(unique, 0x10012630, 8)` | `(unique, 0x100065d1, 8)` | Type cast without changing bit representation |
| 17835 | `0x3f6890` | **CAST** | `(unique, 0x10012638, 8)` | `(unique, 0x100065d1, 8)` | Type cast without changing bit representation |
| 17836 | `0x3f6890` | **CAST** | `(unique, 0x10012640, 8)` | `(unique, 0x100065d1, 8)` | Type cast without changing bit representation |
| 17837 | `0x3f6890` | **CAST** | `(unique, 0x10012648, 8)` | `(unique, 0x100065d1, 8)` | Type cast without changing bit representation |
| 17838 | `0x3f6894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100011db, 8)` | Store value to memory address |
| 17839 | `0x3f6894` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x10004771, 8)` | Store value to memory address |
| 17840 | `0x3f6894` | **PIECE** | `(unique, 0x100011e5, 3)` | `(register, 0x5002, 1), (unique, 0x1000984a, 2)` | Concatenate two values into a larger one |
| 17841 | `0x3f6894` | **PIECE** | `(unique, 0x100011e8, 4)` | `(register, 0x5003, 1), (unique, 0x100011e5, 3)` | Concatenate two values into a larger one |
| 17842 | `0x3f6894` | **PIECE** | `(unique, 0x100011ec, 5)` | `(register, 0x5004, 1), (unique, 0x100011e8, 4)` | Concatenate two values into a larger one |
| 17843 | `0x3f6894` | **PIECE** | `(unique, 0x100011f1, 6)` | `(register, 0x5005, 1), (unique, 0x100011ec, 5)` | Concatenate two values into a larger one |
| 17844 | `0x3f6894` | **PIECE** | `(unique, 0x100011f7, 7)` | `(register, 0x5006, 1), (unique, 0x100011f1, 6)` | Concatenate two values into a larger one |
| 17845 | `0x3f6894` | **PIECE** | `(unique, 0x100011db, 8)` | `(register, 0x5007, 1), (unique, 0x100011f7, 7)` | Concatenate two values into a larger one |
| 17846 | `0x3f6894` | **PIECE** | `(unique, 0x1000477b, 3)` | `(register, 0x5022, 1), (unique, 0x1000985e, 2)` | Concatenate two values into a larger one |
| 17847 | `0x3f6894` | **PIECE** | `(unique, 0x1000477e, 4)` | `(register, 0x5023, 1), (unique, 0x1000477b, 3)` | Concatenate two values into a larger one |
| 17848 | `0x3f6894` | **PIECE** | `(unique, 0x10004782, 5)` | `(register, 0x5024, 1), (unique, 0x1000477e, 4)` | Concatenate two values into a larger one |
| 17849 | `0x3f6894` | **PIECE** | `(unique, 0x10004787, 6)` | `(register, 0x5025, 1), (unique, 0x10004782, 5)` | Concatenate two values into a larger one |
| 17850 | `0x3f6894` | **PIECE** | `(unique, 0x1000478d, 7)` | `(register, 0x5026, 1), (unique, 0x10004787, 6)` | Concatenate two values into a larger one |
| 17851 | `0x3f6894` | **PIECE** | `(unique, 0x10004771, 8)` | `(register, 0x5027, 1), (unique, 0x1000478d, 7)` | Concatenate two values into a larger one |
| 17852 | `0x3f6894` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17853 | `0x3f6898` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17854 | `0x3f689c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17855 | `0x3f689c` | **CBRANCH** | `` | `(ram, 0x3f6880, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17856 | `0x3f68a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17857 | `0x3f68a4` | **CBRANCH** | `` | `(ram, 0x3f68c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17858 | `0x3f68a4` | **COPY** | `(unique, 0x1000fe8c, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 17859 | `0x3f68a8` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (register, 0x4050, 8)` | Integer subtraction |
| 17860 | `0x3f68a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fcdc, 8), (unique, 0x1000fcdc, 8), (unique, 0x1000fcdc...` | SSA phi-node: merge values from multiple control-flow paths |
| 17861 | `0x3f68a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000fe74, 8), (unique, 0x1000fe74, 8), (unique, 0x1000fe84...` | SSA phi-node: merge values from multiple control-flow paths |
| 17862 | `0x3f68ac` | **INT_ADD** | `(unique, 0x10012658, 8)` | `(unique, 0x10012650, 8), (unique, 0x1000e7c9, 8)` | Integer addition |
| 17863 | `0x3f68ac` | **INT_MULT** | `(unique, 0x1000e7c9, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 17864 | `0x3f68ac` | **COPY** | `(unique, 0x1000ff84, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 17865 | `0x3f68ac` | **CAST** | `(unique, 0x10012650, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17866 | `0x3f68ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012658, 8)` | Type cast without changing bit representation |
| 17867 | `0x3f68b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17868 | `0x3f68b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17869 | `0x3f68b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17870 | `0x3f68b0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff84, 8), (unique, 0x1000ff8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17871 | `0x3f68b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17872 | `0x3f68b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17873 | `0x3f68b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17874 | `0x3f68b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17875 | `0x3f68b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17876 | `0x3f68b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17877 | `0x3f68b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17878 | `0x3f68b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17879 | `0x3f68b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17880 | `0x3f68b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17881 | `0x3f68b0` | **INT_ADD** | `(unique, 0x10012668, 8)` | `(unique, 0x10012660, 8), (const, 0x2, 8)` | Integer addition |
| 17882 | `0x3f68b0` | **CAST** | `(unique, 0x10012660, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17883 | `0x3f68b0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10012668, 8)` | Type cast without changing bit representation |
| 17884 | `0x3f68b4` | **INT_ADD** | `(unique, 0x10012678, 8)` | `(unique, 0x10012670, 8), (const, 0x4, 8)` | Integer addition |
| 17885 | `0x3f68b4` | **CAST** | `(unique, 0x10012670, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17886 | `0x3f68b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012678, 8)` | Type cast without changing bit representation |
| 17887 | `0x3f68b8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 17888 | `0x3f68bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 17889 | `0x3f68bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17890 | `0x3f68bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17891 | `0x3f68bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17892 | `0x3f68bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17893 | `0x3f68bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17894 | `0x3f68bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17895 | `0x3f68bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17896 | `0x3f68bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17897 | `0x3f68bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17898 | `0x3f68bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17899 | `0x3f68bc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17900 | `0x3f68c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17901 | `0x3f68c0` | **CBRANCH** | `` | `(ram, 0x3f68b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17902 | `0x3f68c0` | **COPY** | `(unique, 0x1000ff8c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 17903 | `0x3f68c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17904 | `0x3f68c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17905 | `0x3f68c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17906 | `0x3f68c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17907 | `0x3f68c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17908 | `0x3f68c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17909 | `0x3f68c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17910 | `0x3f68c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17911 | `0x3f68c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17912 | `0x3f68c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17913 | `0x3f68c4` | **INT_ADD** | `(unique, 0x10012688, 8)` | `(unique, 0x10012680, 8), (unique, 0x1000e7d1, 8)` | Integer addition |
| 17914 | `0x3f68c4` | **INT_MULT** | `(unique, 0x1000e7d1, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 17915 | `0x3f68c4` | **CAST** | `(unique, 0x10012680, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 17916 | `0x3f68c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012688, 8)` | Type cast without changing bit representation |
| 17917 | `0x3f68c8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17918 | `0x3f68c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17919 | `0x3f68c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17920 | `0x3f68c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17921 | `0x3f68c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17922 | `0x3f68c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17923 | `0x3f68c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17924 | `0x3f68c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17925 | `0x3f68c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17926 | `0x3f68c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17927 | `0x3f68c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17928 | `0x3f68c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 17929 | `0x3f68cc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 17930 | `0x3f68d0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 17931 | `0x3f68d8` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x10012690, 8), (...` | Direct function call |
| 17932 | `0x3f68d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17933 | `0x3f68d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17934 | `0x3f68d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17935 | `0x3f68d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17936 | `0x3f68d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17937 | `0x3f68d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17938 | `0x3f68d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17939 | `0x3f68d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17940 | `0x3f68d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17941 | `0x3f68d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17942 | `0x3f68d8` | **CAST** | `(unique, 0x10012690, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17943 | `0x3f68e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x41, 4)` | Integer addition |
| 17944 | `0x3f68e4` | **INT_ADD** | `(unique, 0x100126a0, 8)` | `(unique, 0x10012698, 8), (register, 0x40a0, 8)` | Integer addition |
| 17945 | `0x3f68e4` | **CAST** | `(unique, 0x10012698, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 17946 | `0x3f68e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100126a0, 8)` | Type cast without changing bit representation |
| 17947 | `0x3f68e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100126a8, 4)` | Unsigned integer less-than (<) |
| 17948 | `0x3f68e8` | **CAST** | `(unique, 0x100126a8, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 17949 | `0x3f68ec` | **CBRANCH** | `` | `(ram, 0x3f6828, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17950 | `0x3f68f8` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17951 | `0x3f68fc` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17952 | `0x3f6900` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 17953 | `0x3f6900` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17954 | `0x3f6900` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17955 | `0x3f6900` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 17956 | `0x3f6900` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17957 | `0x3f6900` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17958 | `0x3f6904` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 17959 | `0x3f6904` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17960 | `0x3f6904` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17961 | `0x3f6904` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 17962 | `0x3f6904` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17963 | `0x3f6904` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17964 | `0x3f6908` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 17965 | `0x3f6908` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17966 | `0x3f6908` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17967 | `0x3f6908` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 17968 | `0x3f6908` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17969 | `0x3f6908` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17970 | `0x3f6908` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 17971 | `0x3f6908` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17972 | `0x3f6908` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17973 | `0x3f6908` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 17974 | `0x3f6908` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17975 | `0x3f6908` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17976 | `0x3f690c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17977 | `0x3f690c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17978 | `0x3f6914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 17979 | `0x3f6918` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17980 | `0x3f691c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa94, 8)` | Pointer subtraction or struct field offset access |
| 17981 | `0x3f6920` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000b6b9, 4)` | Zero-extend integer to a larger bit-width |
| 17982 | `0x3f6920` | **INT_MULT** | `(unique, 0x1000b6b9, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 17983 | `0x3f6928` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 17984 | `0x3f6928` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100124b4, 4)` | Zero-extend integer to a larger bit-width |
| 17985 | `0x3f6928` | **CAST** | `(unique, 0x100124b4, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 17986 | `0x3f692c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b6b9, 4), (const, 0x1, 4)` | Integer subtraction |
| 17987 | `0x3f692c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 17988 | `0x3f6930` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000b6b9, 4), (const, 0x7, 4)` | Bitwise AND |
| 17989 | `0x3f6930` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 17990 | `0x3f6934` | **INT_ADD** | `(unique, 0x100124c0, 8)` | `(unique, 0x100124b8, 8), (unique, 0x1000e7d9, 8)` | Integer addition |
| 17991 | `0x3f6934` | **INT_MULT** | `(unique, 0x1000e7d9, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 17992 | `0x3f6934` | **CAST** | `(unique, 0x100124b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17993 | `0x3f6934` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100124c0, 8)` | Type cast without changing bit representation |
| 17994 | `0x3f6938` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 17995 | `0x3f693c` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 17996 | `0x3f694c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b6b9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17997 | `0x3f694c` | **CBRANCH** | `` | `(ram, 0x3f698c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17998 | `0x3f694c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17999 | `0x3f694c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18000 | `0x3f694c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18001 | `0x3f694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18002 | `0x3f694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18003 | `0x3f694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18004 | `0x3f694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18005 | `0x3f694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18006 | `0x3f694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18007 | `0x3f694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18008 | `0x3f694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18009 | `0x3f694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18010 | `0x3f694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18011 | `0x3f6954` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000b6b9, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 18012 | `0x3f6958` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18013 | `0x3f6960` | **CBRANCH** | `` | `(ram, 0x3f69dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18014 | `0x3f6960` | **COPY** | `(unique, 0x1000fcc4, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 18015 | `0x3f6960` | **COPY** | `(unique, 0x1000fe54, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 18016 | `0x3f6964` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18017 | `0x3f6964` | **CBRANCH** | `` | `(ram, 0x3f69dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18018 | `0x3f696c` | **INT_ADD** | `(unique, 0x100124d0, 8)` | `(unique, 0x100124c8, 8), (unique, 0x1000e7e2, 8)` | Integer addition |
| 18019 | `0x3f696c` | **INT_MULT** | `(unique, 0x1000e7e2, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 18020 | `0x3f696c` | **CAST** | `(unique, 0x100124c8, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 18021 | `0x3f696c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100124d0, 8)` | Type cast without changing bit representation |
| 18022 | `0x3f6970` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 18023 | `0x3f6974` | **CBRANCH** | `` | `(ram, 0x3f6994, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18024 | `0x3f6978` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x22800, 8)` | Unsigned integer less-than (<) |
| 18025 | `0x3f697c` | **CBRANCH** | `` | `(ram, 0x3f6994, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18026 | `0x3f6980` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18027 | `0x3f6988` | **BRANCH** | `` | `(ram, 0x3f69dc, 1)` | Unconditional jump to target address |
| 18028 | `0x3f6988` | **COPY** | `(unique, 0x1000fe64, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 18029 | `0x3f6998` | **INT_ADD** | `(unique, 0x100124e0, 8)` | `(unique, 0x100124d8, 8), (unique, 0x1000e7ea, 8)` | Integer addition |
| 18030 | `0x3f6998` | **INT_MULT** | `(unique, 0x1000e7ea, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Integer multiplication |
| 18031 | `0x3f6998` | **CAST** | `(unique, 0x100124d8, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 18032 | `0x3f6998` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100124e0, 8)` | Type cast without changing bit representation |
| 18033 | `0x3f699c` | **INT_ADD** | `(unique, 0x100124f0, 8)` | `(unique, 0x100124e8, 8), (const, 0x10, 8)` | Integer addition |
| 18034 | `0x3f699c` | **CAST** | `(unique, 0x100124e8, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 18035 | `0x3f699c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100124f0, 8)` | Type cast without changing bit representation |
| 18036 | `0x3f69a0` | **COPY** | `(unique, 0x1000ff44, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 18037 | `0x3f69a0` | **COPY** | `(unique, 0x10010044, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18038 | `0x3f69a4` | **LOAD** | `(unique, 0x100041ba, 8)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 18039 | `0x3f69a4` | **LOAD** | `(unique, 0x10003d4a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18040 | `0x3f69a4` | **LOAD** | `(unique, 0x100065e1, 8)` | `(const, 0x1b1, 4), (unique, 0x10000499, 8)` | Load value from memory address |
| 18041 | `0x3f69a4` | **LOAD** | `(unique, 0x100060fb, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 18042 | `0x3f69a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18043 | `0x3f69a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff44, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18044 | `0x3f69a4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010044, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18045 | `0x3f69a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18046 | `0x3f69a4` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18047 | `0x3f69a4` | **PTRADD** | `(unique, 0x10000499, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18048 | `0x3f69b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18049 | `0x3f69b4` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x1000fae8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18050 | `0x3f69b4` | **INT_RIGHT** | `(register, 0x4808, 4)` | `(unique, 0x10002e59, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 18051 | `0x3f69b4` | **SUBPIECE** | `(register, 0x480c, 4)` | `(unique, 0x1000faf0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18052 | `0x3f69b4` | **INT_ADD** | `(register, 0x5040, 2)` | `(unique, 0x1000c2b5, 2), (const, 0x8000, 2)` | Integer addition |
| 18053 | `0x3f69b4` | **INT_ADD** | `(register, 0x5044, 4)` | `(register, 0x4804, 4), (const, 0x8000, 4)` | Integer addition |
| 18054 | `0x3f69b4` | **INT_ADD** | `(register, 0x5048, 4)` | `(register, 0x4808, 4), (const, 0x8000, 4)` | Integer addition |
| 18055 | `0x3f69b4` | **INT_ADD** | `(register, 0x504c, 4)` | `(register, 0x480c, 4), (const, 0x8000, 4)` | Integer addition |
| 18056 | `0x3f69b4` | **SUBPIECE** | `(unique, 0x10002e59, 4)` | `(unique, 0x100041ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18057 | `0x3f69b4` | **INT_RIGHT** | `(unique, 0x1000fae8, 8)` | `(unique, 0x100124f8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 18058 | `0x3f69b4` | **INT_RIGHT** | `(unique, 0x1000faf0, 8)` | `(unique, 0x10012500, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 18059 | `0x3f69b4` | **CAST** | `(unique, 0x100124f8, 8)` | `(unique, 0x10003d4a, 8)` | Type cast without changing bit representation |
| 18060 | `0x3f69b4` | **CAST** | `(unique, 0x10012500, 8)` | `(unique, 0x100041ba, 8)` | Type cast without changing bit representation |
| 18061 | `0x3f69b8` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x1000faf8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18062 | `0x3f69b8` | **INT_RIGHT** | `(register, 0x4808, 4)` | `(unique, 0x10005709, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 18063 | `0x3f69b8` | **SUBPIECE** | `(register, 0x480c, 4)` | `(unique, 0x1000fb00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18064 | `0x3f69b8` | **INT_ADD** | `(register, 0x5060, 2)` | `(unique, 0x1000c2b9, 2), (const, 0x8000, 2)` | Integer addition |
| 18065 | `0x3f69b8` | **INT_ADD** | `(register, 0x5064, 4)` | `(register, 0x4804, 4), (const, 0x8000, 4)` | Integer addition |
| 18066 | `0x3f69b8` | **INT_ADD** | `(register, 0x5068, 4)` | `(register, 0x4808, 4), (const, 0x8000, 4)` | Integer addition |
| 18067 | `0x3f69b8` | **INT_ADD** | `(register, 0x506c, 4)` | `(register, 0x480c, 4), (const, 0x8000, 4)` | Integer addition |
| 18068 | `0x3f69b8` | **SUBPIECE** | `(unique, 0x10005709, 4)` | `(unique, 0x100065e1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18069 | `0x3f69b8` | **INT_RIGHT** | `(unique, 0x1000faf8, 8)` | `(unique, 0x10012510, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 18070 | `0x3f69b8` | **INT_RIGHT** | `(unique, 0x1000fb00, 8)` | `(unique, 0x10012518, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 18071 | `0x3f69b8` | **CAST** | `(unique, 0x10012510, 8)` | `(unique, 0x100060fb, 8)` | Type cast without changing bit representation |
| 18072 | `0x3f69b8` | **CAST** | `(unique, 0x10012518, 8)` | `(unique, 0x100065e1, 8)` | Type cast without changing bit representation |
| 18073 | `0x3f69bc` | **SUBPIECE** | `(register, 0x5002, 1)` | `(register, 0x5044, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18074 | `0x3f69bc` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x1000fb08, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18075 | `0x3f69bc` | **SUBPIECE** | `(register, 0x5004, 1)` | `(register, 0x5048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18076 | `0x3f69bc` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000fb0c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18077 | `0x3f69bc` | **SUBPIECE** | `(register, 0x5006, 1)` | `(register, 0x504c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18078 | `0x3f69bc` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x1000fb10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18079 | `0x3f69bc` | **SUBPIECE** | `(unique, 0x1000c2b5, 2)` | `(unique, 0x1000fb14, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18080 | `0x3f69bc` | **INT_RIGHT** | `(unique, 0x1000fb08, 4)` | `(unique, 0x10012528, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18081 | `0x3f69bc` | **INT_RIGHT** | `(unique, 0x1000fb0c, 4)` | `(unique, 0x1001252c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18082 | `0x3f69bc` | **INT_RIGHT** | `(unique, 0x1000fb10, 4)` | `(unique, 0x10012530, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18083 | `0x3f69bc` | **INT_RIGHT** | `(unique, 0x1000fb14, 8)` | `(unique, 0x10012508, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 18084 | `0x3f69bc` | **CAST** | `(unique, 0x10012508, 8)` | `(unique, 0x10003d4a, 8)` | Type cast without changing bit representation |
| 18085 | `0x3f69bc` | **CAST** | `(unique, 0x10012528, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 18086 | `0x3f69bc` | **CAST** | `(unique, 0x1001252c, 4)` | `(register, 0x5048, 4)` | Type cast without changing bit representation |
| 18087 | `0x3f69bc` | **CAST** | `(unique, 0x10012530, 4)` | `(register, 0x504c, 4)` | Type cast without changing bit representation |
| 18088 | `0x3f69c0` | **SUBPIECE** | `(register, 0x5022, 1)` | `(register, 0x5064, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18089 | `0x3f69c0` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x1000fb1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18090 | `0x3f69c0` | **SUBPIECE** | `(register, 0x5024, 1)` | `(register, 0x5068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18091 | `0x3f69c0` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000fb20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18092 | `0x3f69c0` | **SUBPIECE** | `(register, 0x5026, 1)` | `(register, 0x506c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18093 | `0x3f69c0` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000fb24, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18094 | `0x3f69c0` | **SUBPIECE** | `(unique, 0x1000c2b9, 2)` | `(unique, 0x1000fb28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18095 | `0x3f69c0` | **INT_RIGHT** | `(unique, 0x1000fb1c, 4)` | `(unique, 0x10012534, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18096 | `0x3f69c0` | **INT_RIGHT** | `(unique, 0x1000fb20, 4)` | `(unique, 0x10012538, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18097 | `0x3f69c0` | **INT_RIGHT** | `(unique, 0x1000fb24, 4)` | `(unique, 0x1001253c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18098 | `0x3f69c0` | **INT_RIGHT** | `(unique, 0x1000fb28, 8)` | `(unique, 0x10012520, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 18099 | `0x3f69c0` | **CAST** | `(unique, 0x10012520, 8)` | `(unique, 0x100060fb, 8)` | Type cast without changing bit representation |
| 18100 | `0x3f69c0` | **CAST** | `(unique, 0x10012534, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 18101 | `0x3f69c0` | **CAST** | `(unique, 0x10012538, 4)` | `(register, 0x5068, 4)` | Type cast without changing bit representation |
| 18102 | `0x3f69c0` | **CAST** | `(unique, 0x1001253c, 4)` | `(register, 0x506c, 4)` | Type cast without changing bit representation |
| 18103 | `0x3f69c4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 18104 | `0x3f69c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100011b8, 8)` | Store value to memory address |
| 18105 | `0x3f69c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x1000474e, 8)` | Store value to memory address |
| 18106 | `0x3f69c8` | **PIECE** | `(unique, 0x100011c2, 3)` | `(register, 0x5002, 1), (register, 0x5040, 2)` | Concatenate two values into a larger one |
| 18107 | `0x3f69c8` | **PIECE** | `(unique, 0x100011c5, 4)` | `(register, 0x5003, 1), (unique, 0x100011c2, 3)` | Concatenate two values into a larger one |
| 18108 | `0x3f69c8` | **PIECE** | `(unique, 0x100011c9, 5)` | `(register, 0x5004, 1), (unique, 0x100011c5, 4)` | Concatenate two values into a larger one |
| 18109 | `0x3f69c8` | **PIECE** | `(unique, 0x100011ce, 6)` | `(register, 0x5005, 1), (unique, 0x100011c9, 5)` | Concatenate two values into a larger one |
| 18110 | `0x3f69c8` | **PIECE** | `(unique, 0x100011d4, 7)` | `(register, 0x5006, 1), (unique, 0x100011ce, 6)` | Concatenate two values into a larger one |
| 18111 | `0x3f69c8` | **PIECE** | `(unique, 0x100011b8, 8)` | `(register, 0x5007, 1), (unique, 0x100011d4, 7)` | Concatenate two values into a larger one |
| 18112 | `0x3f69c8` | **PIECE** | `(unique, 0x10004758, 3)` | `(register, 0x5022, 1), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 18113 | `0x3f69c8` | **PIECE** | `(unique, 0x1000475b, 4)` | `(register, 0x5023, 1), (unique, 0x10004758, 3)` | Concatenate two values into a larger one |
| 18114 | `0x3f69c8` | **PIECE** | `(unique, 0x1000475f, 5)` | `(register, 0x5024, 1), (unique, 0x1000475b, 4)` | Concatenate two values into a larger one |
| 18115 | `0x3f69c8` | **PIECE** | `(unique, 0x10004764, 6)` | `(register, 0x5025, 1), (unique, 0x1000475f, 5)` | Concatenate two values into a larger one |
| 18116 | `0x3f69c8` | **PIECE** | `(unique, 0x1000476a, 7)` | `(register, 0x5026, 1), (unique, 0x10004764, 6)` | Concatenate two values into a larger one |
| 18117 | `0x3f69c8` | **PIECE** | `(unique, 0x1000474e, 8)` | `(register, 0x5027, 1), (unique, 0x1000476a, 7)` | Concatenate two values into a larger one |
| 18118 | `0x3f69c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18119 | `0x3f69cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18120 | `0x3f69d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18121 | `0x3f69d0` | **CBRANCH** | `` | `(ram, 0x3f69a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18122 | `0x3f69d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18123 | `0x3f69d8` | **CBRANCH** | `` | `(ram, 0x3f69fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18124 | `0x3f69d8` | **COPY** | `(unique, 0x1000fe6c, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 18125 | `0x3f69dc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (register, 0x4050, 8)` | Integer subtraction |
| 18126 | `0x3f69dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fcc4, 8), (unique, 0x1000fcc4, 8), (unique, 0x1000fcc4...` | SSA phi-node: merge values from multiple control-flow paths |
| 18127 | `0x3f69dc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000fe54, 8), (unique, 0x1000fe54, 8), (unique, 0x1000fe64...` | SSA phi-node: merge values from multiple control-flow paths |
| 18128 | `0x3f69e0` | **INT_ADD** | `(unique, 0x10012548, 8)` | `(unique, 0x10012540, 8), (unique, 0x1000e7f2, 8)` | Integer addition |
| 18129 | `0x3f69e0` | **INT_MULT** | `(unique, 0x1000e7f2, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 18130 | `0x3f69e0` | **COPY** | `(unique, 0x1000ff74, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 18131 | `0x3f69e0` | **CAST** | `(unique, 0x10012540, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18132 | `0x3f69e0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012548, 8)` | Type cast without changing bit representation |
| 18133 | `0x3f69e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18134 | `0x3f69e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18135 | `0x3f69e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18136 | `0x3f69e4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff74, 8), (unique, 0x1000ff7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18137 | `0x3f69e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18138 | `0x3f69e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18139 | `0x3f69e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18140 | `0x3f69e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18141 | `0x3f69e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18142 | `0x3f69e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18143 | `0x3f69e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18144 | `0x3f69e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18145 | `0x3f69e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18146 | `0x3f69e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18147 | `0x3f69e4` | **INT_ADD** | `(unique, 0x10012558, 8)` | `(unique, 0x10012550, 8), (const, 0x2, 8)` | Integer addition |
| 18148 | `0x3f69e4` | **CAST** | `(unique, 0x10012550, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18149 | `0x3f69e4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10012558, 8)` | Type cast without changing bit representation |
| 18150 | `0x3f69e8` | **INT_ADD** | `(unique, 0x10012568, 8)` | `(unique, 0x10012560, 8), (const, 0x4, 8)` | Integer addition |
| 18151 | `0x3f69e8` | **CAST** | `(unique, 0x10012560, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18152 | `0x3f69e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012568, 8)` | Type cast without changing bit representation |
| 18153 | `0x3f69ec` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 18154 | `0x3f69f0` | **INT_ADD** | `(unique, 0x23300, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Integer addition |
| 18155 | `0x3f69f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x23300, 2)` | Store value to memory address |
| 18156 | `0x3f69f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18157 | `0x3f69f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18158 | `0x3f69f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18159 | `0x3f69f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18160 | `0x3f69f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18161 | `0x3f69f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18162 | `0x3f69f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18163 | `0x3f69f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18164 | `0x3f69f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18165 | `0x3f69f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18166 | `0x3f69f4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18167 | `0x3f69f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18168 | `0x3f69f8` | **CBRANCH** | `` | `(ram, 0x3f69e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18169 | `0x3f69f8` | **COPY** | `(unique, 0x1000ff7c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 18170 | `0x3f69fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18171 | `0x3f69fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18172 | `0x3f69fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18173 | `0x3f69fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18174 | `0x3f69fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18175 | `0x3f69fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18176 | `0x3f69fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18177 | `0x3f69fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18178 | `0x3f69fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18179 | `0x3f69fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18180 | `0x3f69fc` | **INT_ADD** | `(unique, 0x10012578, 8)` | `(unique, 0x10012570, 8), (unique, 0x1000e7fa, 8)` | Integer addition |
| 18181 | `0x3f69fc` | **INT_MULT** | `(unique, 0x1000e7fa, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 18182 | `0x3f69fc` | **CAST** | `(unique, 0x10012570, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 18183 | `0x3f69fc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012578, 8)` | Type cast without changing bit representation |
| 18184 | `0x3f6a00` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18185 | `0x3f6a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18186 | `0x3f6a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18187 | `0x3f6a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18188 | `0x3f6a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18189 | `0x3f6a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18190 | `0x3f6a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18191 | `0x3f6a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18192 | `0x3f6a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18193 | `0x3f6a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18194 | `0x3f6a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18195 | `0x3f6a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 18196 | `0x3f6a04` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 18197 | `0x3f6a08` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 18198 | `0x3f6a10` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x10012580, 8), (...` | Direct function call |
| 18199 | `0x3f6a10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18200 | `0x3f6a10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18201 | `0x3f6a10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18202 | `0x3f6a10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18203 | `0x3f6a10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18204 | `0x3f6a10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18205 | `0x3f6a10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18206 | `0x3f6a10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18207 | `0x3f6a10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18208 | `0x3f6a10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18209 | `0x3f6a10` | **CAST** | `(unique, 0x10012580, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18210 | `0x3f6a1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x41, 4)` | Integer addition |
| 18211 | `0x3f6a20` | **INT_ADD** | `(unique, 0x10012590, 8)` | `(unique, 0x10012588, 8), (register, 0x4098, 8)` | Integer addition |
| 18212 | `0x3f6a20` | **CAST** | `(unique, 0x10012588, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 18213 | `0x3f6a20` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012590, 8)` | Type cast without changing bit representation |
| 18214 | `0x3f6a24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10012598, 4)` | Unsigned integer less-than (<) |
| 18215 | `0x3f6a24` | **CAST** | `(unique, 0x10012598, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 18216 | `0x3f6a28` | **CBRANCH** | `` | `(ram, 0x3f694c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18217 | `0x3f6a38` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18218 | `0x3f6a3c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18219 | `0x3f6a40` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 18220 | `0x3f6a40` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18221 | `0x3f6a40` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18222 | `0x3f6a40` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 18223 | `0x3f6a40` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18224 | `0x3f6a40` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18225 | `0x3f6a44` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 18226 | `0x3f6a44` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18227 | `0x3f6a44` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18228 | `0x3f6a44` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 18229 | `0x3f6a44` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18230 | `0x3f6a44` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18231 | `0x3f6a48` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 18232 | `0x3f6a48` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18233 | `0x3f6a48` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18234 | `0x3f6a48` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 18235 | `0x3f6a48` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18236 | `0x3f6a48` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18237 | `0x3f6a48` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 18238 | `0x3f6a48` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18239 | `0x3f6a48` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18240 | `0x3f6a48` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 18241 | `0x3f6a48` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18242 | `0x3f6a48` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18243 | `0x3f6a4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18244 | `0x3f6a4c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18245 | `0x3f6a60` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000b6c1, 4)` | Zero-extend integer to a larger bit-width |
| 18246 | `0x3f6a60` | **INT_MULT** | `(unique, 0x1000b6c1, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 18247 | `0x3f6a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 18248 | `0x3f6a70` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 18249 | `0x3f6a70` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x1001237c, 4)` | Zero-extend integer to a larger bit-width |
| 18250 | `0x3f6a70` | **CAST** | `(unique, 0x1001237c, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 18251 | `0x3f6a74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b6c1, 4), (const, 0x1, 4)` | Integer subtraction |
| 18252 | `0x3f6a74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 18253 | `0x3f6a78` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000b6c1, 4), (const, 0x7, 4)` | Bitwise AND |
| 18254 | `0x3f6a78` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 18255 | `0x3f6a7c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18256 | `0x3f6a88` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 18257 | `0x3f6a88` | **INT_ADD** | `(unique, 0x10012388, 8)` | `(unique, 0x10012380, 8), (unique, 0xb900, 8)` | Integer addition |
| 18258 | `0x3f6a88` | **CAST** | `(unique, 0x10012380, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18259 | `0x3f6a88` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10012388, 8)` | Type cast without changing bit representation |
| 18260 | `0x3f6a8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa94, 8)` | Pointer subtraction or struct field offset access |
| 18261 | `0x3f6a94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 18262 | `0x3f6a98` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 18263 | `0x3f6a9c` | **CALLOTHER** | `(register, 0x5220, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18264 | `0x3f6aa0` | **CALLOTHER** | `(register, 0x5240, 16)` | `(const, 0xae, 4), (const, 0xbf800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18265 | `0x3f6ab4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b6c1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18266 | `0x3f6ab4` | **CBRANCH** | `` | `(ram, 0x3f6af4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18267 | `0x3f6ab4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18268 | `0x3f6ab4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18269 | `0x3f6ab4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18270 | `0x3f6ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18271 | `0x3f6ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18272 | `0x3f6ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18273 | `0x3f6ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18274 | `0x3f6ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18275 | `0x3f6ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18276 | `0x3f6ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18277 | `0x3f6ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18278 | `0x3f6ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18279 | `0x3f6ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18280 | `0x3f6abc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000b6c1, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 18281 | `0x3f6ac0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18282 | `0x3f6ac8` | **CBRANCH** | `` | `(ram, 0x3f6c04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18283 | `0x3f6ac8` | **COPY** | `(unique, 0x1000fcac, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 18284 | `0x3f6ac8` | **COPY** | `(unique, 0x1000fe14, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 18285 | `0x3f6acc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18286 | `0x3f6acc` | **CBRANCH** | `` | `(ram, 0x3f6c04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18287 | `0x3f6ad4` | **INT_ADD** | `(unique, 0x100123a0, 8)` | `(unique, 0x10012398, 8), (unique, 0x10012390, 8)` | Integer addition |
| 18288 | `0x3f6ad4` | **INT_MULT** | `(unique, 0x10012390, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 18289 | `0x3f6ad4` | **CAST** | `(unique, 0x10012398, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 18290 | `0x3f6ad4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100123a0, 8)` | Type cast without changing bit representation |
| 18291 | `0x3f6ad8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 18292 | `0x3f6adc` | **CBRANCH** | `` | `(ram, 0x3f6afc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18293 | `0x3f6ae0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 8), (unique, 0x22800, 8)` | Unsigned integer less-than (<) |
| 18294 | `0x3f6ae4` | **CBRANCH** | `` | `(ram, 0x3f6afc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18295 | `0x3f6ae8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18296 | `0x3f6af0` | **BRANCH** | `` | `(ram, 0x3f6c04, 1)` | Unconditional jump to target address |
| 18297 | `0x3f6af0` | **COPY** | `(unique, 0x1000fe24, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 18298 | `0x3f6b00` | **INT_ADD** | `(unique, 0x100123b8, 8)` | `(unique, 0x100123b0, 8), (unique, 0x100123a8, 8)` | Integer addition |
| 18299 | `0x3f6b00` | **INT_MULT** | `(unique, 0x100123a8, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Integer multiplication |
| 18300 | `0x3f6b00` | **CAST** | `(unique, 0x100123b0, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 18301 | `0x3f6b00` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100123b8, 8)` | Type cast without changing bit representation |
| 18302 | `0x3f6b04` | **INT_ADD** | `(unique, 0x100123c8, 8)` | `(unique, 0x100123c0, 8), (const, 0x10, 8)` | Integer addition |
| 18303 | `0x3f6b04` | **CAST** | `(unique, 0x100123c0, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 18304 | `0x3f6b04` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100123c8, 8)` | Type cast without changing bit representation |
| 18305 | `0x3f6b08` | **COPY** | `(unique, 0x1000ff3c, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 18306 | `0x3f6b08` | **COPY** | `(unique, 0x10010014, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18307 | `0x3f6b0c` | **LOAD** | `(unique, 0x100041d2, 8)` | `(const, 0x1b1, 4), (unique, 0x100123e0, 8)` | Load value from memory address |
| 18308 | `0x3f6b0c` | **LOAD** | `(unique, 0x10003d5a, 8)` | `(const, 0x1b1, 4), (unique, 0x100123e8, 8)` | Load value from memory address |
| 18309 | `0x3f6b0c` | **LOAD** | `(unique, 0x100065f1, 8)` | `(const, 0x1b1, 4), (unique, 0x100123d0, 8)` | Load value from memory address |
| 18310 | `0x3f6b0c` | **LOAD** | `(unique, 0x10006103, 8)` | `(const, 0x1b1, 4), (unique, 0x100123d8, 8)` | Load value from memory address |
| 18311 | `0x3f6b0c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18312 | `0x3f6b0c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff3c, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18313 | `0x3f6b0c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010014, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18314 | `0x3f6b0c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18315 | `0x3f6b0c` | **PTRADD** | `(unique, 0x10000189, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18316 | `0x3f6b0c` | **PTRADD** | `(unique, 0x100004a1, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18317 | `0x3f6b0c` | **CAST** | `(unique, 0x100123d0, 8)` | `(unique, 0x100004a1, 8)` | Type cast without changing bit representation |
| 18318 | `0x3f6b0c` | **CAST** | `(unique, 0x100123d8, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 18319 | `0x3f6b0c` | **CAST** | `(unique, 0x100123e0, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 18320 | `0x3f6b0c` | **CAST** | `(unique, 0x100123e8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 18321 | `0x3f6b10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18322 | `0x3f6b14` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 18323 | `0x3f6b18` | **SUBPIECE** | `(unique, 0x100055ed, 4)` | `(unique, 0x1000fb30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18324 | `0x3f6b18` | **INT_RIGHT** | `(unique, 0x1000fb30, 8)` | `(unique, 0x100123f0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 18325 | `0x3f6b18` | **CAST** | `(unique, 0x100123f0, 8)` | `(unique, 0x10006103, 8)` | Type cast without changing bit representation |
| 18326 | `0x3f6b24` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x100055ed, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 18327 | `0x3f6b24` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 18328 | `0x3f6b24` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 18329 | `0x3f6b28` | **SUBPIECE** | `(unique, 0x10004300, 4)` | `(unique, 0x10006103, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18330 | `0x3f6b2c` | **SUBPIECE** | `(unique, 0x10005d60, 4)` | `(unique, 0x1000fb38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18331 | `0x3f6b2c` | **INT_RIGHT** | `(unique, 0x1000fb38, 8)` | `(unique, 0x100123f8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 18332 | `0x3f6b2c` | **CAST** | `(unique, 0x100123f8, 8)` | `(unique, 0x100065f1, 8)` | Type cast without changing bit representation |
| 18333 | `0x3f6b30` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x10004300, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 18334 | `0x3f6b30` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 18335 | `0x3f6b30` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 18336 | `0x3f6b34` | **SUBPIECE** | `(register, 0x5060, 4)` | `(unique, 0x100065f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18337 | `0x3f6b3c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 18338 | `0x3f6b3c` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 18339 | `0x3f6b3c` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 18340 | `0x3f6b44` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10004300, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 18341 | `0x3f6b44` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(unique, 0x100055ed, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 18342 | `0x3f6b44` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(register, 0x5060, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 18343 | `0x3f6b44` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(unique, 0x10005d60, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 18344 | `0x3f6b48` | **FLOAT_LESS** | `(unique, 0x151d00, 1)` | `(register, 0x5220, 4), (unique, 0x10004300, 4)` | Floating-point less-than |
| 18345 | `0x3f6b48` | **INT_ZEXT** | `(unique, 0x151e00, 4)` | `(unique, 0x151d00, 1)` | Zero-extend integer to a larger bit-width |
| 18346 | `0x3f6b48` | **INT_2COMP** | `(register, 0x50a0, 4)` | `(unique, 0x151e00, 4)` | Two's complement negation (unary minus) |
| 18347 | `0x3f6b48` | **FLOAT_LESS** | `(unique, 0x152000, 1)` | `(register, 0x5224, 4), (unique, 0x100055ed, 4)` | Floating-point less-than |
| 18348 | `0x3f6b48` | **INT_ZEXT** | `(unique, 0x152100, 4)` | `(unique, 0x152000, 1)` | Zero-extend integer to a larger bit-width |
| 18349 | `0x3f6b48` | **INT_2COMP** | `(register, 0x50a4, 4)` | `(unique, 0x152100, 4)` | Two's complement negation (unary minus) |
| 18350 | `0x3f6b48` | **FLOAT_LESS** | `(unique, 0x152300, 1)` | `(register, 0x5228, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 18351 | `0x3f6b48` | **INT_ZEXT** | `(unique, 0x152400, 4)` | `(unique, 0x152300, 1)` | Zero-extend integer to a larger bit-width |
| 18352 | `0x3f6b48` | **INT_2COMP** | `(register, 0x50a8, 4)` | `(unique, 0x152400, 4)` | Two's complement negation (unary minus) |
| 18353 | `0x3f6b48` | **FLOAT_LESS** | `(unique, 0x152600, 1)` | `(register, 0x522c, 4), (unique, 0x10005d60, 4)` | Floating-point less-than |
| 18354 | `0x3f6b48` | **INT_ZEXT** | `(unique, 0x152700, 4)` | `(unique, 0x152600, 1)` | Zero-extend integer to a larger bit-width |
| 18355 | `0x3f6b48` | **INT_2COMP** | `(register, 0x50ac, 4)` | `(unique, 0x152700, 4)` | Two's complement negation (unary minus) |
| 18356 | `0x3f6b48` | **SUBPIECE** | `(register, 0x5220, 4)` | `(register, 0x5220, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18357 | `0x3f6b48` | **SUBPIECE** | `(register, 0x5224, 4)` | `(register, 0x5220, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18358 | `0x3f6b48` | **SUBPIECE** | `(register, 0x5228, 4)` | `(register, 0x5220, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18359 | `0x3f6b48` | **SUBPIECE** | `(register, 0x522c, 4)` | `(register, 0x5220, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18360 | `0x3f6b4c` | **TRUNC** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 18361 | `0x3f6b4c` | **TRUNC** | `(register, 0x5084, 4)` | `(register, 0x5084, 4)` | P-code operation |
| 18362 | `0x3f6b4c` | **TRUNC** | `(register, 0x5088, 4)` | `(register, 0x5088, 4)` | P-code operation |
| 18363 | `0x3f6b4c` | **TRUNC** | `(register, 0x508c, 4)` | `(register, 0x508c, 4)` | P-code operation |
| 18364 | `0x3f6b50` | **SUBPIECE** | `(register, 0x50a0, 2)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18365 | `0x3f6b50` | **SUBPIECE** | `(register, 0x50a4, 2)` | `(register, 0x50a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18366 | `0x3f6b50` | **SUBPIECE** | `(register, 0x50a8, 2)` | `(register, 0x50a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18367 | `0x3f6b50` | **SUBPIECE** | `(register, 0x50ac, 2)` | `(register, 0x50ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18368 | `0x3f6b58` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x50a0, 1)` | Bitwise NOT (one's complement) |
| 18369 | `0x3f6b58` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x50a1, 1)` | Bitwise NOT (one's complement) |
| 18370 | `0x3f6b58` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x50a2, 1)` | Bitwise NOT (one's complement) |
| 18371 | `0x3f6b58` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x50a3, 1)` | Bitwise NOT (one's complement) |
| 18372 | `0x3f6b58` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x50a4, 1)` | Bitwise NOT (one's complement) |
| 18373 | `0x3f6b58` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x50a5, 1)` | Bitwise NOT (one's complement) |
| 18374 | `0x3f6b58` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x50a6, 1)` | Bitwise NOT (one's complement) |
| 18375 | `0x3f6b58` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x50a7, 1)` | Bitwise NOT (one's complement) |
| 18376 | `0x3f6b58` | **INT_AND** | `(register, 0x5080, 1)` | `(register, 0x5080, 1), (register, 0x4800, 1)` | Bitwise AND |
| 18377 | `0x3f6b58` | **INT_AND** | `(register, 0x5081, 1)` | `(register, 0x5081, 1), (register, 0x4801, 1)` | Bitwise AND |
| 18378 | `0x3f6b58` | **INT_AND** | `(register, 0x5082, 1)` | `(register, 0x5082, 1), (register, 0x4802, 1)` | Bitwise AND |
| 18379 | `0x3f6b58` | **INT_AND** | `(register, 0x5083, 1)` | `(register, 0x5083, 1), (register, 0x4803, 1)` | Bitwise AND |
| 18380 | `0x3f6b58` | **INT_AND** | `(register, 0x5084, 1)` | `(register, 0x5084, 1), (register, 0x4804, 1)` | Bitwise AND |
| 18381 | `0x3f6b58` | **INT_AND** | `(register, 0x5085, 1)` | `(register, 0x5085, 1), (register, 0x4805, 1)` | Bitwise AND |
| 18382 | `0x3f6b58` | **INT_AND** | `(register, 0x5086, 1)` | `(register, 0x5086, 1), (register, 0x4806, 1)` | Bitwise AND |
| 18383 | `0x3f6b58` | **INT_AND** | `(register, 0x5087, 1)` | `(unique, 0x100099a2, 1), (register, 0x4807, 1)` | Bitwise AND |
| 18384 | `0x3f6b58` | **SUBPIECE** | `(register, 0x5080, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18385 | `0x3f6b58` | **SUBPIECE** | `(register, 0x5081, 1)` | `(unique, 0x1000fb40, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18386 | `0x3f6b58` | **SUBPIECE** | `(register, 0x5082, 1)` | `(register, 0x5084, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18387 | `0x3f6b58` | **SUBPIECE** | `(register, 0x5083, 1)` | `(unique, 0x1000fb44, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18388 | `0x3f6b58` | **SUBPIECE** | `(register, 0x5084, 1)` | `(register, 0x5088, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18389 | `0x3f6b58` | **SUBPIECE** | `(register, 0x5085, 1)` | `(unique, 0x1000fb48, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18390 | `0x3f6b58` | **SUBPIECE** | `(register, 0x5086, 1)` | `(register, 0x508c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18391 | `0x3f6b58` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18392 | `0x3f6b58` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x1000fb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18393 | `0x3f6b58` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(register, 0x50a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18394 | `0x3f6b58` | **SUBPIECE** | `(register, 0x50a3, 1)` | `(unique, 0x1000fb50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18395 | `0x3f6b58` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(register, 0x50a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18396 | `0x3f6b58` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x1000fb54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18397 | `0x3f6b58` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(register, 0x50ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18398 | `0x3f6b58` | **SUBPIECE** | `(register, 0x50a7, 1)` | `(unique, 0x1000fb58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18399 | `0x3f6b58` | **SUBPIECE** | `(unique, 0x100099a2, 1)` | `(unique, 0x1000fb5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18400 | `0x3f6b58` | **INT_RIGHT** | `(unique, 0x1000fb40, 4)` | `(unique, 0x10012410, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18401 | `0x3f6b58` | **INT_RIGHT** | `(unique, 0x1000fb44, 4)` | `(unique, 0x10012414, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18402 | `0x3f6b58` | **INT_RIGHT** | `(unique, 0x1000fb48, 4)` | `(unique, 0x10012418, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18403 | `0x3f6b58` | **INT_RIGHT** | `(unique, 0x1000fb4c, 4)` | `(unique, 0x10012400, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18404 | `0x3f6b58` | **INT_RIGHT** | `(unique, 0x1000fb50, 4)` | `(unique, 0x10012404, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18405 | `0x3f6b58` | **INT_RIGHT** | `(unique, 0x1000fb54, 4)` | `(unique, 0x10012408, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18406 | `0x3f6b58` | **INT_RIGHT** | `(unique, 0x1000fb58, 4)` | `(unique, 0x1001240c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18407 | `0x3f6b58` | **INT_RIGHT** | `(unique, 0x1000fb5c, 4)` | `(unique, 0x1001241c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18408 | `0x3f6b58` | **CAST** | `(unique, 0x10012400, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 18409 | `0x3f6b58` | **CAST** | `(unique, 0x10012404, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 18410 | `0x3f6b58` | **CAST** | `(unique, 0x10012408, 4)` | `(register, 0x50a8, 4)` | Type cast without changing bit representation |
| 18411 | `0x3f6b58` | **CAST** | `(unique, 0x1001240c, 4)` | `(register, 0x50ac, 4)` | Type cast without changing bit representation |
| 18412 | `0x3f6b58` | **CAST** | `(unique, 0x10012410, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 18413 | `0x3f6b58` | **CAST** | `(unique, 0x10012414, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 18414 | `0x3f6b58` | **CAST** | `(unique, 0x10012418, 4)` | `(register, 0x5088, 4)` | Type cast without changing bit representation |
| 18415 | `0x3f6b58` | **CAST** | `(unique, 0x1001241c, 4)` | `(register, 0x508c, 4)` | Type cast without changing bit representation |
| 18416 | `0x3f6b5c` | **INT_AND** | `(register, 0x50a0, 8)` | `(unique, 0x1000b0e5, 8), (const, 0x7fff7fff7fff7fff, 8)` | Bitwise AND |
| 18417 | `0x3f6b5c` | **PIECE** | `(unique, 0x100099e9, 4)` | `(register, 0x50a4, 2), (register, 0x50a0, 2)` | Concatenate two values into a larger one |
| 18418 | `0x3f6b5c` | **PIECE** | `(unique, 0x10009a13, 6)` | `(register, 0x50a8, 2), (unique, 0x100099e9, 4)` | Concatenate two values into a larger one |
| 18419 | `0x3f6b5c` | **PIECE** | `(unique, 0x1000b0e5, 8)` | `(register, 0x50ac, 2), (unique, 0x10009a13, 6)` | Concatenate two values into a larger one |
| 18420 | `0x3f6b60` | **SUBPIECE** | `(unique, 0x10002d7e, 4)` | `(unique, 0x1000fb60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18421 | `0x3f6b60` | **INT_RIGHT** | `(unique, 0x1000fb60, 8)` | `(unique, 0x10012420, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 18422 | `0x3f6b60` | **CAST** | `(unique, 0x10012420, 8)` | `(unique, 0x10003d5a, 8)` | Type cast without changing bit representation |
| 18423 | `0x3f6b64` | **INT_OR** | `(register, 0x5080, 1)` | `(register, 0x50a0, 1), (register, 0x5080, 1)` | Bitwise OR |
| 18424 | `0x3f6b64` | **INT_OR** | `(register, 0x5081, 1)` | `(register, 0x50a1, 1), (register, 0x5081, 1)` | Bitwise OR |
| 18425 | `0x3f6b64` | **INT_OR** | `(register, 0x5082, 1)` | `(register, 0x50a2, 1), (register, 0x5082, 1)` | Bitwise OR |
| 18426 | `0x3f6b64` | **INT_OR** | `(register, 0x5083, 1)` | `(register, 0x50a3, 1), (register, 0x5083, 1)` | Bitwise OR |
| 18427 | `0x3f6b64` | **INT_OR** | `(register, 0x5084, 1)` | `(register, 0x50a4, 1), (register, 0x5084, 1)` | Bitwise OR |
| 18428 | `0x3f6b64` | **INT_OR** | `(register, 0x5085, 1)` | `(register, 0x50a5, 1), (register, 0x5085, 1)` | Bitwise OR |
| 18429 | `0x3f6b64` | **INT_OR** | `(register, 0x5086, 1)` | `(register, 0x50a6, 1), (register, 0x5086, 1)` | Bitwise OR |
| 18430 | `0x3f6b64` | **INT_OR** | `(register, 0x5087, 1)` | `(register, 0x50a7, 1), (register, 0x5087, 1)` | Bitwise OR |
| 18431 | `0x3f6b64` | **PIECE** | `(register, 0x5080, 2)` | `(register, 0x5081, 1), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 18432 | `0x3f6b64` | **PIECE** | `(register, 0x5080, 3)` | `(register, 0x5082, 1), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 18433 | `0x3f6b64` | **PIECE** | `(register, 0x5080, 4)` | `(register, 0x5083, 1), (register, 0x5080, 3)` | Concatenate two values into a larger one |
| 18434 | `0x3f6b64` | **PIECE** | `(register, 0x5080, 5)` | `(register, 0x5084, 1), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 18435 | `0x3f6b64` | **PIECE** | `(register, 0x5080, 6)` | `(register, 0x5085, 1), (register, 0x5080, 5)` | Concatenate two values into a larger one |
| 18436 | `0x3f6b64` | **PIECE** | `(register, 0x5080, 7)` | `(register, 0x5086, 1), (register, 0x5080, 6)` | Concatenate two values into a larger one |
| 18437 | `0x3f6b64` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5087, 1), (register, 0x5080, 7)` | Concatenate two values into a larger one |
| 18438 | `0x3f6b64` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18439 | `0x3f6b64` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x1000fb68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18440 | `0x3f6b64` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(unique, 0x1000fb70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18441 | `0x3f6b64` | **SUBPIECE** | `(register, 0x50a3, 1)` | `(unique, 0x1000fb78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18442 | `0x3f6b64` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x1000fb80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18443 | `0x3f6b64` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x1000fb88, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18444 | `0x3f6b64` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(unique, 0x1000fb90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18445 | `0x3f6b64` | **SUBPIECE** | `(register, 0x50a7, 1)` | `(unique, 0x1000fb98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18446 | `0x3f6b64` | **INT_RIGHT** | `(unique, 0x1000fb68, 8)` | `(register, 0x50a0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18447 | `0x3f6b64` | **INT_RIGHT** | `(unique, 0x1000fb70, 8)` | `(register, 0x50a0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 18448 | `0x3f6b64` | **INT_RIGHT** | `(unique, 0x1000fb78, 8)` | `(register, 0x50a0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 18449 | `0x3f6b64` | **INT_RIGHT** | `(unique, 0x1000fb80, 8)` | `(register, 0x50a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 18450 | `0x3f6b64` | **INT_RIGHT** | `(unique, 0x1000fb88, 8)` | `(register, 0x50a0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 18451 | `0x3f6b64` | **INT_RIGHT** | `(unique, 0x1000fb90, 8)` | `(register, 0x50a0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 18452 | `0x3f6b64` | **INT_RIGHT** | `(unique, 0x1000fb98, 8)` | `(register, 0x50a0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 18453 | `0x3f6b68` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x10000858, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 18454 | `0x3f6b68` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(unique, 0x10002d7e, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 18455 | `0x3f6b68` | **FLOAT_MULT** | `(register, 0x50a8, 4)` | `(unique, 0x10002e35, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 18456 | `0x3f6b68` | **FLOAT_MULT** | `(register, 0x50ac, 4)` | `(unique, 0x100039f9, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 18457 | `0x3f6b68` | **SUBPIECE** | `(unique, 0x10000858, 4)` | `(unique, 0x10003d5a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18458 | `0x3f6b68` | **SUBPIECE** | `(unique, 0x10002e35, 4)` | `(unique, 0x100041d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18459 | `0x3f6b68` | **SUBPIECE** | `(unique, 0x100039f9, 4)` | `(unique, 0x1000fba0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18460 | `0x3f6b68` | **INT_RIGHT** | `(unique, 0x1000fba0, 8)` | `(unique, 0x10012428, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 18461 | `0x3f6b68` | **CAST** | `(unique, 0x10012428, 8)` | `(unique, 0x100041d2, 8)` | Type cast without changing bit representation |
| 18462 | `0x3f6b6c` | **FLOAT_LESS** | `(unique, 0x151d00, 1)` | `(register, 0x5220, 4), (unique, 0x10000858, 4)` | Floating-point less-than |
| 18463 | `0x3f6b6c` | **INT_ZEXT** | `(unique, 0x151e00, 4)` | `(unique, 0x151d00, 1)` | Zero-extend integer to a larger bit-width |
| 18464 | `0x3f6b6c` | **INT_2COMP** | `(register, 0x5040, 4)` | `(unique, 0x151e00, 4)` | Two's complement negation (unary minus) |
| 18465 | `0x3f6b6c` | **FLOAT_LESS** | `(unique, 0x152000, 1)` | `(register, 0x5224, 4), (unique, 0x10002d7e, 4)` | Floating-point less-than |
| 18466 | `0x3f6b6c` | **INT_ZEXT** | `(unique, 0x152100, 4)` | `(unique, 0x152000, 1)` | Zero-extend integer to a larger bit-width |
| 18467 | `0x3f6b6c` | **INT_2COMP** | `(register, 0x5044, 4)` | `(unique, 0x152100, 4)` | Two's complement negation (unary minus) |
| 18468 | `0x3f6b6c` | **FLOAT_LESS** | `(unique, 0x152300, 1)` | `(register, 0x5228, 4), (unique, 0x10002e35, 4)` | Floating-point less-than |
| 18469 | `0x3f6b6c` | **INT_ZEXT** | `(unique, 0x152400, 4)` | `(unique, 0x152300, 1)` | Zero-extend integer to a larger bit-width |
| 18470 | `0x3f6b6c` | **INT_2COMP** | `(register, 0x5048, 4)` | `(unique, 0x152400, 4)` | Two's complement negation (unary minus) |
| 18471 | `0x3f6b6c` | **FLOAT_LESS** | `(unique, 0x152600, 1)` | `(register, 0x522c, 4), (unique, 0x100039f9, 4)` | Floating-point less-than |
| 18472 | `0x3f6b6c` | **INT_ZEXT** | `(unique, 0x152700, 4)` | `(unique, 0x152600, 1)` | Zero-extend integer to a larger bit-width |
| 18473 | `0x3f6b6c` | **INT_2COMP** | `(register, 0x504c, 4)` | `(unique, 0x152700, 4)` | Two's complement negation (unary minus) |
| 18474 | `0x3f6b70` | **TRUNC** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 18475 | `0x3f6b70` | **TRUNC** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4)` | P-code operation |
| 18476 | `0x3f6b70` | **TRUNC** | `(register, 0x50a8, 4)` | `(register, 0x50a8, 4)` | P-code operation |
| 18477 | `0x3f6b70` | **TRUNC** | `(register, 0x50ac, 4)` | `(register, 0x50ac, 4)` | P-code operation |
| 18478 | `0x3f6b78` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x10005d60, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 18479 | `0x3f6b78` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 18480 | `0x3f6b78` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 18481 | `0x3f6b80` | **SUBPIECE** | `(register, 0x5040, 2)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18482 | `0x3f6b80` | **SUBPIECE** | `(register, 0x5044, 2)` | `(register, 0x5044, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18483 | `0x3f6b80` | **SUBPIECE** | `(register, 0x5048, 2)` | `(register, 0x5048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18484 | `0x3f6b80` | **SUBPIECE** | `(register, 0x504c, 2)` | `(register, 0x504c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18485 | `0x3f6b8c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x10002d7e, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 18486 | `0x3f6b8c` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 18487 | `0x3f6b8c` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 18488 | `0x3f6b98` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x5040, 1)` | Bitwise NOT (one's complement) |
| 18489 | `0x3f6b98` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x5041, 1)` | Bitwise NOT (one's complement) |
| 18490 | `0x3f6b98` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x5042, 1)` | Bitwise NOT (one's complement) |
| 18491 | `0x3f6b98` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x5043, 1)` | Bitwise NOT (one's complement) |
| 18492 | `0x3f6b98` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x5044, 1)` | Bitwise NOT (one's complement) |
| 18493 | `0x3f6b98` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x5045, 1)` | Bitwise NOT (one's complement) |
| 18494 | `0x3f6b98` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x5046, 1)` | Bitwise NOT (one's complement) |
| 18495 | `0x3f6b98` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x5047, 1)` | Bitwise NOT (one's complement) |
| 18496 | `0x3f6b98` | **INT_AND** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 1), (register, 0x4800, 1)` | Bitwise AND |
| 18497 | `0x3f6b98` | **INT_AND** | `(register, 0x50a1, 1)` | `(register, 0x50a1, 1), (register, 0x4801, 1)` | Bitwise AND |
| 18498 | `0x3f6b98` | **INT_AND** | `(register, 0x50a2, 1)` | `(register, 0x50a2, 1), (register, 0x4802, 1)` | Bitwise AND |
| 18499 | `0x3f6b98` | **INT_AND** | `(register, 0x50a3, 1)` | `(register, 0x50a3, 1), (register, 0x4803, 1)` | Bitwise AND |
| 18500 | `0x3f6b98` | **INT_AND** | `(register, 0x50a4, 1)` | `(register, 0x50a4, 1), (register, 0x4804, 1)` | Bitwise AND |
| 18501 | `0x3f6b98` | **INT_AND** | `(register, 0x50a5, 1)` | `(register, 0x50a5, 1), (register, 0x4805, 1)` | Bitwise AND |
| 18502 | `0x3f6b98` | **INT_AND** | `(register, 0x50a6, 1)` | `(register, 0x50a6, 1), (register, 0x4806, 1)` | Bitwise AND |
| 18503 | `0x3f6b98` | **INT_AND** | `(register, 0x50a7, 1)` | `(unique, 0x10009afc, 1), (register, 0x4807, 1)` | Bitwise AND |
| 18504 | `0x3f6b98` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18505 | `0x3f6b98` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x1000fba8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18506 | `0x3f6b98` | **SUBPIECE** | `(register, 0x5042, 1)` | `(register, 0x5044, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18507 | `0x3f6b98` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x1000fbac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18508 | `0x3f6b98` | **SUBPIECE** | `(register, 0x5044, 1)` | `(register, 0x5048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18509 | `0x3f6b98` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x1000fbb0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18510 | `0x3f6b98` | **SUBPIECE** | `(register, 0x5046, 1)` | `(register, 0x504c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18511 | `0x3f6b98` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x1000fbb4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18512 | `0x3f6b98` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18513 | `0x3f6b98` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x1000fbb8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18514 | `0x3f6b98` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(register, 0x50a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18515 | `0x3f6b98` | **SUBPIECE** | `(register, 0x50a3, 1)` | `(unique, 0x1000fbbc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18516 | `0x3f6b98` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(register, 0x50a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18517 | `0x3f6b98` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x1000fbc0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18518 | `0x3f6b98` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(register, 0x50ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18519 | `0x3f6b98` | **SUBPIECE** | `(unique, 0x10009afc, 1)` | `(unique, 0x1000fbc4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18520 | `0x3f6b98` | **INT_RIGHT** | `(unique, 0x1000fba8, 4)` | `(unique, 0x10012430, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18521 | `0x3f6b98` | **INT_RIGHT** | `(unique, 0x1000fbac, 4)` | `(unique, 0x10012434, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18522 | `0x3f6b98` | **INT_RIGHT** | `(unique, 0x1000fbb0, 4)` | `(unique, 0x10012438, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18523 | `0x3f6b98` | **INT_RIGHT** | `(unique, 0x1000fbb4, 4)` | `(unique, 0x1001243c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18524 | `0x3f6b98` | **INT_RIGHT** | `(unique, 0x1000fbb8, 4)` | `(unique, 0x10012440, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18525 | `0x3f6b98` | **INT_RIGHT** | `(unique, 0x1000fbbc, 4)` | `(unique, 0x10012444, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18526 | `0x3f6b98` | **INT_RIGHT** | `(unique, 0x1000fbc0, 4)` | `(unique, 0x10012448, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18527 | `0x3f6b98` | **INT_RIGHT** | `(unique, 0x1000fbc4, 4)` | `(unique, 0x1001244c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18528 | `0x3f6b98` | **CAST** | `(unique, 0x10012430, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 18529 | `0x3f6b98` | **CAST** | `(unique, 0x10012434, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 18530 | `0x3f6b98` | **CAST** | `(unique, 0x10012438, 4)` | `(register, 0x5048, 4)` | Type cast without changing bit representation |
| 18531 | `0x3f6b98` | **CAST** | `(unique, 0x1001243c, 4)` | `(register, 0x504c, 4)` | Type cast without changing bit representation |
| 18532 | `0x3f6b98` | **CAST** | `(unique, 0x10012440, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 18533 | `0x3f6b98` | **CAST** | `(unique, 0x10012444, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 18534 | `0x3f6b98` | **CAST** | `(unique, 0x10012448, 4)` | `(register, 0x50a8, 4)` | Type cast without changing bit representation |
| 18535 | `0x3f6b98` | **CAST** | `(unique, 0x1001244c, 4)` | `(register, 0x50ac, 4)` | Type cast without changing bit representation |
| 18536 | `0x3f6b9c` | **INT_AND** | `(register, 0x5040, 8)` | `(unique, 0x1000b0ed, 8), (const, 0x7fff7fff7fff7fff, 8)` | Bitwise AND |
| 18537 | `0x3f6b9c` | **PIECE** | `(unique, 0x10009b43, 4)` | `(register, 0x5044, 2), (register, 0x5040, 2)` | Concatenate two values into a larger one |
| 18538 | `0x3f6b9c` | **PIECE** | `(unique, 0x10009b6d, 6)` | `(register, 0x5048, 2), (unique, 0x10009b43, 4)` | Concatenate two values into a larger one |
| 18539 | `0x3f6b9c` | **PIECE** | `(unique, 0x1000b0ed, 8)` | `(register, 0x504c, 2), (unique, 0x10009b6d, 6)` | Concatenate two values into a larger one |
| 18540 | `0x3f6ba4` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x10000858, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 18541 | `0x3f6ba4` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 18542 | `0x3f6ba4` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 18543 | `0x3f6ba8` | **INT_OR** | `(register, 0x5040, 1)` | `(register, 0x5040, 1), (register, 0x50a0, 1)` | Bitwise OR |
| 18544 | `0x3f6ba8` | **INT_OR** | `(register, 0x5041, 1)` | `(register, 0x5041, 1), (register, 0x50a1, 1)` | Bitwise OR |
| 18545 | `0x3f6ba8` | **INT_OR** | `(register, 0x5042, 1)` | `(register, 0x5042, 1), (register, 0x50a2, 1)` | Bitwise OR |
| 18546 | `0x3f6ba8` | **INT_OR** | `(register, 0x5043, 1)` | `(register, 0x5043, 1), (register, 0x50a3, 1)` | Bitwise OR |
| 18547 | `0x3f6ba8` | **INT_OR** | `(register, 0x5044, 1)` | `(register, 0x5044, 1), (register, 0x50a4, 1)` | Bitwise OR |
| 18548 | `0x3f6ba8` | **INT_OR** | `(register, 0x5045, 1)` | `(register, 0x5045, 1), (register, 0x50a5, 1)` | Bitwise OR |
| 18549 | `0x3f6ba8` | **INT_OR** | `(register, 0x5046, 1)` | `(register, 0x5046, 1), (register, 0x50a6, 1)` | Bitwise OR |
| 18550 | `0x3f6ba8` | **INT_OR** | `(register, 0x5047, 1)` | `(unique, 0x10009bde, 1), (register, 0x50a7, 1)` | Bitwise OR |
| 18551 | `0x3f6ba8` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18552 | `0x3f6ba8` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x1000fbc8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18553 | `0x3f6ba8` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x1000fbd0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18554 | `0x3f6ba8` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x1000fbd8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18555 | `0x3f6ba8` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x1000fbe0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18556 | `0x3f6ba8` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x1000fbe8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18557 | `0x3f6ba8` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x1000fbf0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18558 | `0x3f6ba8` | **PIECE** | `(register, 0x5040, 2)` | `(register, 0x5041, 1), (register, 0x5040, 1)` | Concatenate two values into a larger one |
| 18559 | `0x3f6ba8` | **PIECE** | `(register, 0x5040, 3)` | `(register, 0x5042, 1), (register, 0x5040, 2)` | Concatenate two values into a larger one |
| 18560 | `0x3f6ba8` | **PIECE** | `(register, 0x5040, 4)` | `(register, 0x5043, 1), (register, 0x5040, 3)` | Concatenate two values into a larger one |
| 18561 | `0x3f6ba8` | **PIECE** | `(register, 0x5040, 5)` | `(register, 0x5044, 1), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 18562 | `0x3f6ba8` | **PIECE** | `(register, 0x5040, 6)` | `(register, 0x5045, 1), (register, 0x5040, 5)` | Concatenate two values into a larger one |
| 18563 | `0x3f6ba8` | **PIECE** | `(register, 0x5040, 7)` | `(register, 0x5046, 1), (register, 0x5040, 6)` | Concatenate two values into a larger one |
| 18564 | `0x3f6ba8` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5047, 1), (register, 0x5040, 7)` | Concatenate two values into a larger one |
| 18565 | `0x3f6ba8` | **SUBPIECE** | `(unique, 0x10009bde, 1)` | `(unique, 0x1000fbf8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18566 | `0x3f6ba8` | **INT_RIGHT** | `(unique, 0x1000fbc8, 8)` | `(register, 0x5040, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18567 | `0x3f6ba8` | **INT_RIGHT** | `(unique, 0x1000fbd0, 8)` | `(register, 0x5040, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 18568 | `0x3f6ba8` | **INT_RIGHT** | `(unique, 0x1000fbd8, 8)` | `(register, 0x5040, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 18569 | `0x3f6ba8` | **INT_RIGHT** | `(unique, 0x1000fbe0, 8)` | `(register, 0x5040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 18570 | `0x3f6ba8` | **INT_RIGHT** | `(unique, 0x1000fbe8, 8)` | `(register, 0x5040, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 18571 | `0x3f6ba8` | **INT_RIGHT** | `(unique, 0x1000fbf0, 8)` | `(register, 0x5040, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 18572 | `0x3f6ba8` | **INT_RIGHT** | `(unique, 0x1000fbf8, 8)` | `(register, 0x5040, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 18573 | `0x3f6bb0` | **FLOAT_LESS** | `(unique, 0x151d00, 1)` | `(unique, 0x10000858, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 18574 | `0x3f6bb0` | **INT_ZEXT** | `(unique, 0x151e00, 4)` | `(unique, 0x151d00, 1)` | Zero-extend integer to a larger bit-width |
| 18575 | `0x3f6bb0` | **INT_2COMP** | `(register, 0x50c0, 4)` | `(unique, 0x151e00, 4)` | Two's complement negation (unary minus) |
| 18576 | `0x3f6bb0` | **FLOAT_LESS** | `(unique, 0x152000, 1)` | `(unique, 0x10002d7e, 4), (register, 0x5244, 4)` | Floating-point less-than |
| 18577 | `0x3f6bb0` | **INT_ZEXT** | `(unique, 0x152100, 4)` | `(unique, 0x152000, 1)` | Zero-extend integer to a larger bit-width |
| 18578 | `0x3f6bb0` | **INT_2COMP** | `(register, 0x50c4, 4)` | `(unique, 0x152100, 4)` | Two's complement negation (unary minus) |
| 18579 | `0x3f6bb0` | **FLOAT_LESS** | `(unique, 0x152300, 1)` | `(unique, 0x10002e35, 4), (register, 0x5248, 4)` | Floating-point less-than |
| 18580 | `0x3f6bb0` | **INT_ZEXT** | `(unique, 0x152400, 4)` | `(unique, 0x152300, 1)` | Zero-extend integer to a larger bit-width |
| 18581 | `0x3f6bb0` | **INT_2COMP** | `(register, 0x50c8, 4)` | `(unique, 0x152400, 4)` | Two's complement negation (unary minus) |
| 18582 | `0x3f6bb0` | **FLOAT_LESS** | `(unique, 0x152600, 1)` | `(unique, 0x100039f9, 4), (register, 0x524c, 4)` | Floating-point less-than |
| 18583 | `0x3f6bb0` | **INT_ZEXT** | `(unique, 0x152700, 4)` | `(unique, 0x152600, 1)` | Zero-extend integer to a larger bit-width |
| 18584 | `0x3f6bb0` | **INT_2COMP** | `(register, 0x50cc, 4)` | `(unique, 0x152700, 4)` | Two's complement negation (unary minus) |
| 18585 | `0x3f6bb0` | **SUBPIECE** | `(register, 0x5240, 4)` | `(register, 0x5240, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18586 | `0x3f6bb0` | **SUBPIECE** | `(register, 0x5244, 4)` | `(register, 0x5240, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18587 | `0x3f6bb0` | **SUBPIECE** | `(register, 0x5248, 4)` | `(register, 0x5240, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18588 | `0x3f6bb0` | **SUBPIECE** | `(register, 0x524c, 4)` | `(register, 0x5240, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18589 | `0x3f6bb8` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18590 | `0x3f6bb8` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x1000fc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18591 | `0x3f6bb8` | **INT_RIGHT** | `(unique, 0x1000fc00, 4)` | `(unique, 0x3be00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18592 | `0x3f6bbc` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x10002e35, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 18593 | `0x3f6bbc` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 18594 | `0x3f6bbc` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 18595 | `0x3f6bc4` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18596 | `0x3f6bc4` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000fc04, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18597 | `0x3f6bc4` | **INT_RIGHT** | `(unique, 0x1000fc04, 4)` | `(unique, 0x3be00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18598 | `0x3f6bc8` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x100039f9, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 18599 | `0x3f6bc8` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 18600 | `0x3f6bc8` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 18601 | `0x3f6bcc` | **SUBPIECE** | `(register, 0x5008, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18602 | `0x3f6bcc` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x1000fc08, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18603 | `0x3f6bcc` | **INT_RIGHT** | `(unique, 0x1000fc08, 4)` | `(unique, 0x3be00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18604 | `0x3f6bd0` | **FLOAT_LESS** | `(unique, 0x151d00, 1)` | `(unique, 0x10004300, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 18605 | `0x3f6bd0` | **INT_ZEXT** | `(unique, 0x151e00, 4)` | `(unique, 0x151d00, 1)` | Zero-extend integer to a larger bit-width |
| 18606 | `0x3f6bd0` | **INT_2COMP** | `(unique, 0x10005ebf, 4)` | `(unique, 0x151e00, 4)` | Two's complement negation (unary minus) |
| 18607 | `0x3f6bd0` | **FLOAT_LESS** | `(unique, 0x152000, 1)` | `(unique, 0x100055ed, 4), (register, 0x5244, 4)` | Floating-point less-than |
| 18608 | `0x3f6bd0` | **INT_ZEXT** | `(unique, 0x152100, 4)` | `(unique, 0x152000, 1)` | Zero-extend integer to a larger bit-width |
| 18609 | `0x3f6bd0` | **INT_2COMP** | `(unique, 0x1000622b, 4)` | `(unique, 0x152100, 4)` | Two's complement negation (unary minus) |
| 18610 | `0x3f6bd0` | **FLOAT_LESS** | `(unique, 0x152300, 1)` | `(register, 0x5060, 4), (register, 0x5248, 4)` | Floating-point less-than |
| 18611 | `0x3f6bd0` | **INT_ZEXT** | `(unique, 0x152400, 4)` | `(unique, 0x152300, 1)` | Zero-extend integer to a larger bit-width |
| 18612 | `0x3f6bd0` | **INT_2COMP** | `(unique, 0x100062a5, 4)` | `(unique, 0x152400, 4)` | Two's complement negation (unary minus) |
| 18613 | `0x3f6bd0` | **FLOAT_LESS** | `(unique, 0x152600, 1)` | `(unique, 0x10005d60, 4), (register, 0x524c, 4)` | Floating-point less-than |
| 18614 | `0x3f6bd0` | **INT_ZEXT** | `(unique, 0x152700, 4)` | `(unique, 0x152600, 1)` | Zero-extend integer to a larger bit-width |
| 18615 | `0x3f6bd0` | **INT_2COMP** | `(unique, 0x100066b1, 4)` | `(unique, 0x152700, 4)` | Two's complement negation (unary minus) |
| 18616 | `0x3f6bd0` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x10005ebf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18617 | `0x3f6bd0` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x1000fc0c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18618 | `0x3f6bd0` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x1000622b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18619 | `0x3f6bd0` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000fc10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18620 | `0x3f6bd0` | **SUBPIECE** | `(register, 0x5028, 1)` | `(unique, 0x100062a5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18621 | `0x3f6bd0` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x1000fc14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18622 | `0x3f6bd0` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x100066b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18623 | `0x3f6bd0` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x1000fc18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18624 | `0x3f6bd0` | **INT_RIGHT** | `(unique, 0x1000fc0c, 4)` | `(unique, 0x10012450, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18625 | `0x3f6bd0` | **INT_RIGHT** | `(unique, 0x1000fc10, 4)` | `(unique, 0x10012454, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18626 | `0x3f6bd0` | **INT_RIGHT** | `(unique, 0x1000fc14, 4)` | `(unique, 0x10012458, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18627 | `0x3f6bd0` | **INT_RIGHT** | `(unique, 0x1000fc18, 4)` | `(unique, 0x1001245c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18628 | `0x3f6bd0` | **CAST** | `(unique, 0x10012450, 4)` | `(unique, 0x10005ebf, 4)` | Type cast without changing bit representation |
| 18629 | `0x3f6bd0` | **CAST** | `(unique, 0x10012454, 4)` | `(unique, 0x1000622b, 4)` | Type cast without changing bit representation |
| 18630 | `0x3f6bd0` | **CAST** | `(unique, 0x10012458, 4)` | `(unique, 0x100062a5, 4)` | Type cast without changing bit representation |
| 18631 | `0x3f6bd0` | **CAST** | `(unique, 0x1001245c, 4)` | `(unique, 0x100066b1, 4)` | Type cast without changing bit representation |
| 18632 | `0x3f6bd4` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18633 | `0x3f6bd4` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x1000fc1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18634 | `0x3f6bd4` | **INT_RIGHT** | `(unique, 0x1000fc1c, 4)` | `(unique, 0x3be00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18635 | `0x3f6bd8` | **INT_AND** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x5060, 1)` | Bitwise AND |
| 18636 | `0x3f6bd8` | **INT_AND** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (register, 0x5061, 1)` | Bitwise AND |
| 18637 | `0x3f6bd8` | **INT_AND** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (register, 0x5064, 1)` | Bitwise AND |
| 18638 | `0x3f6bd8` | **INT_AND** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (register, 0x5065, 1)` | Bitwise AND |
| 18639 | `0x3f6bd8` | **INT_AND** | `(register, 0x5028, 1)` | `(register, 0x5028, 1), (register, 0x5068, 1)` | Bitwise AND |
| 18640 | `0x3f6bd8` | **INT_AND** | `(register, 0x5029, 1)` | `(register, 0x5029, 1), (register, 0x5069, 1)` | Bitwise AND |
| 18641 | `0x3f6bd8` | **INT_AND** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (register, 0x506c, 1)` | Bitwise AND |
| 18642 | `0x3f6bd8` | **INT_AND** | `(register, 0x502d, 1)` | `(register, 0x502d, 1), (register, 0x506d, 1)` | Bitwise AND |
| 18643 | `0x3f6bd8` | **SUBPIECE** | `(register, 0x5060, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18644 | `0x3f6bd8` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x1000fc20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18645 | `0x3f6bd8` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18646 | `0x3f6bd8` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x1000fc24, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18647 | `0x3f6bd8` | **SUBPIECE** | `(register, 0x5068, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18648 | `0x3f6bd8` | **SUBPIECE** | `(register, 0x5069, 1)` | `(unique, 0x1000fc28, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18649 | `0x3f6bd8` | **SUBPIECE** | `(register, 0x506c, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18650 | `0x3f6bd8` | **SUBPIECE** | `(register, 0x506d, 1)` | `(unique, 0x1000fc2c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18651 | `0x3f6bd8` | **INT_RIGHT** | `(unique, 0x1000fc20, 4)` | `(unique, 0x3be00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18652 | `0x3f6bd8` | **INT_RIGHT** | `(unique, 0x1000fc24, 4)` | `(unique, 0x3be00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18653 | `0x3f6bd8` | **INT_RIGHT** | `(unique, 0x1000fc28, 4)` | `(unique, 0x3be00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18654 | `0x3f6bd8` | **INT_RIGHT** | `(unique, 0x1000fc2c, 4)` | `(unique, 0x3be00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18655 | `0x3f6bdc` | **INT_AND** | `(register, 0x5000, 1)` | `(register, 0x50c0, 1), (register, 0x5000, 1)` | Bitwise AND |
| 18656 | `0x3f6bdc` | **INT_AND** | `(register, 0x5001, 1)` | `(register, 0x50c1, 1), (register, 0x5001, 1)` | Bitwise AND |
| 18657 | `0x3f6bdc` | **INT_AND** | `(register, 0x5004, 1)` | `(register, 0x50c4, 1), (register, 0x5004, 1)` | Bitwise AND |
| 18658 | `0x3f6bdc` | **INT_AND** | `(register, 0x5005, 1)` | `(register, 0x50c5, 1), (register, 0x5005, 1)` | Bitwise AND |
| 18659 | `0x3f6bdc` | **INT_AND** | `(register, 0x5008, 1)` | `(register, 0x50c8, 1), (register, 0x5008, 1)` | Bitwise AND |
| 18660 | `0x3f6bdc` | **INT_AND** | `(register, 0x5009, 1)` | `(register, 0x50c9, 1), (register, 0x5009, 1)` | Bitwise AND |
| 18661 | `0x3f6bdc` | **INT_AND** | `(register, 0x500c, 1)` | `(register, 0x50cc, 1), (register, 0x500c, 1)` | Bitwise AND |
| 18662 | `0x3f6bdc` | **INT_AND** | `(register, 0x500d, 1)` | `(register, 0x50cd, 1), (register, 0x500d, 1)` | Bitwise AND |
| 18663 | `0x3f6bdc` | **SUBPIECE** | `(register, 0x50c0, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18664 | `0x3f6bdc` | **SUBPIECE** | `(register, 0x50c1, 1)` | `(unique, 0x1000fc30, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18665 | `0x3f6bdc` | **SUBPIECE** | `(register, 0x50c4, 1)` | `(register, 0x50c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18666 | `0x3f6bdc` | **SUBPIECE** | `(register, 0x50c5, 1)` | `(unique, 0x1000fc34, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18667 | `0x3f6bdc` | **SUBPIECE** | `(register, 0x50c8, 1)` | `(register, 0x50c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18668 | `0x3f6bdc` | **SUBPIECE** | `(register, 0x50c9, 1)` | `(unique, 0x1000fc38, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18669 | `0x3f6bdc` | **SUBPIECE** | `(register, 0x50cc, 1)` | `(register, 0x50cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18670 | `0x3f6bdc` | **SUBPIECE** | `(register, 0x50cd, 1)` | `(unique, 0x1000fc3c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18671 | `0x3f6bdc` | **INT_RIGHT** | `(unique, 0x1000fc30, 4)` | `(unique, 0x10012460, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18672 | `0x3f6bdc` | **INT_RIGHT** | `(unique, 0x1000fc34, 4)` | `(unique, 0x10012464, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18673 | `0x3f6bdc` | **INT_RIGHT** | `(unique, 0x1000fc38, 4)` | `(unique, 0x10012468, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18674 | `0x3f6bdc` | **INT_RIGHT** | `(unique, 0x1000fc3c, 4)` | `(unique, 0x1001246c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18675 | `0x3f6bdc` | **CAST** | `(unique, 0x10012460, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 18676 | `0x3f6bdc` | **CAST** | `(unique, 0x10012464, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 18677 | `0x3f6bdc` | **CAST** | `(unique, 0x10012468, 4)` | `(register, 0x50c8, 4)` | Type cast without changing bit representation |
| 18678 | `0x3f6bdc` | **CAST** | `(unique, 0x1001246c, 4)` | `(register, 0x50cc, 4)` | Type cast without changing bit representation |
| 18679 | `0x3f6be0` | **PIECE** | `(unique, 0x100042b8, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 18680 | `0x3f6be4` | **PIECE** | `(unique, 0x100007e1, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 18681 | `0x3f6be8` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(register, 0x5080, 8), (const, 0x8000800080008000, 8)` | Bitwise exclusive OR |
| 18682 | `0x3f6be8` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (unique, 0x10004708, 8)` | Bitwise AND |
| 18683 | `0x3f6be8` | **INT_XOR** | `(unique, 0x1000610b, 8)` | `(register, 0x5080, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 18684 | `0x3f6be8` | **PIECE** | `(unique, 0x10004712, 3)` | `(register, 0x5024, 1), (unique, 0x100042b8, 2)` | Concatenate two values into a larger one |
| 18685 | `0x3f6be8` | **PIECE** | `(unique, 0x10004715, 4)` | `(register, 0x5025, 1), (unique, 0x10004712, 3)` | Concatenate two values into a larger one |
| 18686 | `0x3f6be8` | **PIECE** | `(unique, 0x10004719, 5)` | `(register, 0x5028, 1), (unique, 0x10004715, 4)` | Concatenate two values into a larger one |
| 18687 | `0x3f6be8` | **PIECE** | `(unique, 0x1000471e, 6)` | `(register, 0x5029, 1), (unique, 0x10004719, 5)` | Concatenate two values into a larger one |
| 18688 | `0x3f6be8` | **PIECE** | `(unique, 0x10004724, 7)` | `(register, 0x502c, 1), (unique, 0x1000471e, 6)` | Concatenate two values into a larger one |
| 18689 | `0x3f6be8` | **PIECE** | `(unique, 0x10004708, 8)` | `(register, 0x502d, 1), (unique, 0x10004724, 7)` | Concatenate two values into a larger one |
| 18690 | `0x3f6bec` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(register, 0x5040, 8), (const, 0x8000800080008000, 8)` | Bitwise exclusive OR |
| 18691 | `0x3f6bec` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (unique, 0x10001172, 8)` | Bitwise AND |
| 18692 | `0x3f6bec` | **INT_XOR** | `(unique, 0x10003d62, 8)` | `(register, 0x5040, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 18693 | `0x3f6bec` | **PIECE** | `(unique, 0x1000117c, 3)` | `(register, 0x5004, 1), (unique, 0x100007e1, 2)` | Concatenate two values into a larger one |
| 18694 | `0x3f6bec` | **PIECE** | `(unique, 0x1000117f, 4)` | `(register, 0x5005, 1), (unique, 0x1000117c, 3)` | Concatenate two values into a larger one |
| 18695 | `0x3f6bec` | **PIECE** | `(unique, 0x10001183, 5)` | `(register, 0x5008, 1), (unique, 0x1000117f, 4)` | Concatenate two values into a larger one |
| 18696 | `0x3f6bec` | **PIECE** | `(unique, 0x10001188, 6)` | `(register, 0x5009, 1), (unique, 0x10001183, 5)` | Concatenate two values into a larger one |
| 18697 | `0x3f6bec` | **PIECE** | `(unique, 0x1000118e, 7)` | `(register, 0x500c, 1), (unique, 0x10001188, 6)` | Concatenate two values into a larger one |
| 18698 | `0x3f6bec` | **PIECE** | `(unique, 0x10001172, 8)` | `(register, 0x500d, 1), (unique, 0x1000118e, 7)` | Concatenate two values into a larger one |
| 18699 | `0x3f6bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000610b, 8)` | Store value to memory address |
| 18700 | `0x3f6bf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x10003d62, 8)` | Store value to memory address |
| 18701 | `0x3f6bf0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18702 | `0x3f6bf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18703 | `0x3f6bf8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18704 | `0x3f6bf8` | **CBRANCH** | `` | `(ram, 0x3f6b0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18705 | `0x3f6c00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18706 | `0x3f6c00` | **CBRANCH** | `` | `(ram, 0x3f6c44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18707 | `0x3f6c00` | **COPY** | `(unique, 0x1000fe2c, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 18708 | `0x3f6c04` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (register, 0x4050, 8)` | Integer subtraction |
| 18709 | `0x3f6c04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fcac, 8), (unique, 0x1000fcac, 8), (unique, 0x1000fcac...` | SSA phi-node: merge values from multiple control-flow paths |
| 18710 | `0x3f6c04` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000fe14, 8), (unique, 0x1000fe14, 8), (unique, 0x1000fe24...` | SSA phi-node: merge values from multiple control-flow paths |
| 18711 | `0x3f6c08` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 18712 | `0x3f6c08` | **INT_ADD** | `(unique, 0x10012478, 8)` | `(unique, 0x10012470, 8), (unique, 0x8800, 8)` | Integer addition |
| 18713 | `0x3f6c08` | **COPY** | `(unique, 0x1000fd64, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 18714 | `0x3f6c08` | **COPY** | `(unique, 0x1000ff2c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 18715 | `0x3f6c08` | **CAST** | `(unique, 0x10012470, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18716 | `0x3f6c08` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012478, 8)` | Type cast without changing bit representation |
| 18717 | `0x3f6c0c` | **LOAD** | `(unique, 0x10003b3e, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 18718 | `0x3f6c0c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fd64, 8), (unique, 0x1000fd6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18719 | `0x3f6c0c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18720 | `0x3f6c0c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff2c, 8), (unique, 0x1000ff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18721 | `0x3f6c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18722 | `0x3f6c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18723 | `0x3f6c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18724 | `0x3f6c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18725 | `0x3f6c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18726 | `0x3f6c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18727 | `0x3f6c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18728 | `0x3f6c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18729 | `0x3f6c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18730 | `0x3f6c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18731 | `0x3f6c0c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18732 | `0x3f6c14` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10003b3e, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 18733 | `0x3f6c14` | **CBRANCH** | `` | `(ram, 0x3f6c20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18734 | `0x3f6c18` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x7fff, 2)` | Direct copy/assignment of a value |
| 18735 | `0x3f6c1c` | **BRANCH** | `` | `(ram, 0x3f6c38, 1)` | Unconditional jump to target address |
| 18736 | `0x3f6c20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (unique, 0x10003b3e, 4)` | Floating-point less-than-or-equal |
| 18737 | `0x3f6c24` | **CBRANCH** | `` | `(ram, 0x3f6c30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18738 | `0x3f6c28` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| 18739 | `0x3f6c2c` | **BRANCH** | `` | `(ram, 0x3f6c38, 1)` | Unconditional jump to target address |
| 18740 | `0x3f6c30` | **FLOAT_MULT** | `(unique, 0x10003b42, 4)` | `(unique, 0x10003b3e, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| 18741 | `0x3f6c34` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x10003b42, 4)` | P-code operation |
| 18742 | `0x3f6c34` | **SUBPIECE** | `(register, 0x4058, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18743 | `0x3f6c38` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 18744 | `0x3f6c38` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 18745 | `0x3f6c3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4058, 2)` | Store value to memory address |
| 18746 | `0x3f6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18747 | `0x3f6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18748 | `0x3f6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18749 | `0x3f6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18750 | `0x3f6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18751 | `0x3f6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18752 | `0x3f6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18753 | `0x3f6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18754 | `0x3f6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18755 | `0x3f6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18756 | `0x3f6c3c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18757 | `0x3f6c40` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18758 | `0x3f6c40` | **CBRANCH** | `` | `(ram, 0x3f6c0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18759 | `0x3f6c40` | **COPY** | `(unique, 0x1000fd6c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 18760 | `0x3f6c40` | **COPY** | `(unique, 0x1000ff34, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 18761 | `0x3f6c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18762 | `0x3f6c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18763 | `0x3f6c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18764 | `0x3f6c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18765 | `0x3f6c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18766 | `0x3f6c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18767 | `0x3f6c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18768 | `0x3f6c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18769 | `0x3f6c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18770 | `0x3f6c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18771 | `0x3f6c44` | **INT_ADD** | `(unique, 0x10012490, 8)` | `(unique, 0x10012488, 8), (unique, 0x10012480, 8)` | Integer addition |
| 18772 | `0x3f6c44` | **INT_MULT** | `(unique, 0x10012480, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 18773 | `0x3f6c44` | **CAST** | `(unique, 0x10012488, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 18774 | `0x3f6c44` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012490, 8)` | Type cast without changing bit representation |
| 18775 | `0x3f6c48` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18776 | `0x3f6c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18777 | `0x3f6c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18778 | `0x3f6c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18779 | `0x3f6c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18780 | `0x3f6c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18781 | `0x3f6c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18782 | `0x3f6c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18783 | `0x3f6c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18784 | `0x3f6c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18785 | `0x3f6c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18786 | `0x3f6c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 18787 | `0x3f6c4c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 18788 | `0x3f6c50` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 18789 | `0x3f6c58` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x10012498, 8), (...` | Direct function call |
| 18790 | `0x3f6c58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18791 | `0x3f6c58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18792 | `0x3f6c58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18793 | `0x3f6c58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18794 | `0x3f6c58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18795 | `0x3f6c58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18796 | `0x3f6c58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18797 | `0x3f6c58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18798 | `0x3f6c58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18799 | `0x3f6c58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18800 | `0x3f6c58` | **CAST** | `(unique, 0x10012498, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18801 | `0x3f6c68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x41, 4)` | Integer addition |
| 18802 | `0x3f6c6c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100124a0, 4)` | Unsigned integer less-than (<) |
| 18803 | `0x3f6c6c` | **CAST** | `(unique, 0x100124a0, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 18804 | `0x3f6c70` | **INT_ADD** | `(unique, 0x100124ac, 8)` | `(unique, 0x100124a4, 8), (register, 0x40d0, 8)` | Integer addition |
| 18805 | `0x3f6c70` | **CAST** | `(unique, 0x100124a4, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 18806 | `0x3f6c70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100124ac, 8)` | Type cast without changing bit representation |
| 18807 | `0x3f6c74` | **CBRANCH** | `` | `(ram, 0x3f6ab4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18808 | `0x3f6c84` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18809 | `0x3f6c88` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18810 | `0x3f6c8c` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 18811 | `0x3f6c8c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18812 | `0x3f6c8c` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18813 | `0x3f6c8c` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 18814 | `0x3f6c8c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18815 | `0x3f6c8c` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18816 | `0x3f6c90` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 18817 | `0x3f6c90` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18818 | `0x3f6c90` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18819 | `0x3f6c90` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 18820 | `0x3f6c90` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18821 | `0x3f6c90` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18822 | `0x3f6c94` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 18823 | `0x3f6c94` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18824 | `0x3f6c94` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18825 | `0x3f6c94` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 18826 | `0x3f6c94` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18827 | `0x3f6c94` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18828 | `0x3f6c94` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 18829 | `0x3f6c94` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18830 | `0x3f6c94` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18831 | `0x3f6c94` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 18832 | `0x3f6c94` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18833 | `0x3f6c94` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18834 | `0x3f6c98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18835 | `0x3f6c98` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18836 | `0x3f6cac` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000b6c9, 4)` | Zero-extend integer to a larger bit-width |
| 18837 | `0x3f6cac` | **INT_MULT** | `(unique, 0x1000b6c9, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 18838 | `0x3f6cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 18839 | `0x3f6cbc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 18840 | `0x3f6cbc` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x100122c8, 4)` | Zero-extend integer to a larger bit-width |
| 18841 | `0x3f6cbc` | **CAST** | `(unique, 0x100122c8, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 18842 | `0x3f6cc0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b6c9, 4), (const, 0x1, 4)` | Integer subtraction |
| 18843 | `0x3f6cc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 18844 | `0x3f6cc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000b6c9, 4), (const, 0x3, 4)` | Bitwise AND |
| 18845 | `0x3f6cc4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 18846 | `0x3f6cc8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18847 | `0x3f6cd4` | **CALLOTHER** | `(register, 0x5200, 16)` | `(const, 0xae, 4), (const, 0x3ff0000000000000, 8), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18848 | `0x3f6cd8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 18849 | `0x3f6cd8` | **INT_ADD** | `(unique, 0x100122d4, 8)` | `(unique, 0x100122cc, 8), (unique, 0xb900, 8)` | Integer addition |
| 18850 | `0x3f6cd8` | **CAST** | `(unique, 0x100122cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18851 | `0x3f6cd8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100122d4, 8)` | Type cast without changing bit representation |
| 18852 | `0x3f6cdc` | **PTRSUB** | `(unique, 0x1000e818, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 18853 | `0x3f6cdc` | **INT_ADD** | `(unique, 0x100122e4, 8)` | `(unique, 0x100122dc, 8), (const, 0x4, 8)` | Integer addition |
| 18854 | `0x3f6cdc` | **CAST** | `(unique, 0x100122dc, 8)` | `(unique, 0x1000e818, 8)` | Type cast without changing bit representation |
| 18855 | `0x3f6cdc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100122e4, 8)` | Type cast without changing bit representation |
| 18856 | `0x3f6ce4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 18857 | `0x3f6ce8` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 18858 | `0x3f6cec` | **CALLOTHER** | `(register, 0x5240, 16)` | `(const, 0xae, 4), (const, 0xbff0000000000000, 8), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18859 | `0x3f6d04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b6c9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18860 | `0x3f6d04` | **CBRANCH** | `` | `(ram, 0x3f6d44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18861 | `0x3f6d04` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18862 | `0x3f6d04` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18863 | `0x3f6d04` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18864 | `0x3f6d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18865 | `0x3f6d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18866 | `0x3f6d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18867 | `0x3f6d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18868 | `0x3f6d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18869 | `0x3f6d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18870 | `0x3f6d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18871 | `0x3f6d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18872 | `0x3f6d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18873 | `0x3f6d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18874 | `0x3f6d0c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000b6c9, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 18875 | `0x3f6d10` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18876 | `0x3f6d18` | **CBRANCH** | `` | `(ram, 0x3f6e28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18877 | `0x3f6d18` | **COPY** | `(unique, 0x1000fc94, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 18878 | `0x3f6d18` | **COPY** | `(unique, 0x1000fe34, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 18879 | `0x3f6d1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18880 | `0x3f6d1c` | **CBRANCH** | `` | `(ram, 0x3f6e28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18881 | `0x3f6d24` | **INT_ADD** | `(unique, 0x100122fc, 8)` | `(unique, 0x100122f4, 8), (unique, 0x100122ec, 8)` | Integer addition |
| 18882 | `0x3f6d24` | **INT_MULT** | `(unique, 0x100122ec, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer multiplication |
| 18883 | `0x3f6d24` | **CAST** | `(unique, 0x100122f4, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 18884 | `0x3f6d24` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100122fc, 8)` | Type cast without changing bit representation |
| 18885 | `0x3f6d28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 18886 | `0x3f6d2c` | **CBRANCH** | `` | `(ram, 0x3f6d4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18887 | `0x3f6d30` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 8), (unique, 0x22800, 8)` | Unsigned integer less-than (<) |
| 18888 | `0x3f6d34` | **CBRANCH** | `` | `(ram, 0x3f6d4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18889 | `0x3f6d38` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18890 | `0x3f6d40` | **BRANCH** | `` | `(ram, 0x3f6e28, 1)` | Unconditional jump to target address |
| 18891 | `0x3f6d40` | **COPY** | `(unique, 0x1000fe44, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 18892 | `0x3f6d50` | **INT_ADD** | `(unique, 0x10012314, 8)` | `(unique, 0x1001230c, 8), (unique, 0x10012304, 8)` | Integer addition |
| 18893 | `0x3f6d50` | **INT_MULT** | `(unique, 0x10012304, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Integer multiplication |
| 18894 | `0x3f6d50` | **CAST** | `(unique, 0x1001230c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 18895 | `0x3f6d50` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012314, 8)` | Type cast without changing bit representation |
| 18896 | `0x3f6d54` | **INT_ADD** | `(unique, 0x10012324, 8)` | `(unique, 0x1001231c, 8), (const, 0x10, 8)` | Integer addition |
| 18897 | `0x3f6d54` | **CAST** | `(unique, 0x1001231c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 18898 | `0x3f6d54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10012324, 8)` | Type cast without changing bit representation |
| 18899 | `0x3f6d58` | **COPY** | `(unique, 0x1000ff24, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 18900 | `0x3f6d58` | **COPY** | `(unique, 0x1001001c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18901 | `0x3f6d5c` | **LOAD** | `(unique, 0x10004202, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 18902 | `0x3f6d5c` | **LOAD** | `(unique, 0x10003d72, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 18903 | `0x3f6d5c` | **LOAD** | `(unique, 0x10006601, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8)` | Load value from memory address |
| 18904 | `0x3f6d5c` | **LOAD** | `(unique, 0x10006113, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18905 | `0x3f6d5c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18906 | `0x3f6d5c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff24, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18907 | `0x3f6d5c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1001001c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18908 | `0x3f6d5c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18909 | `0x3f6d5c` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18910 | `0x3f6d5c` | **PTRADD** | `(unique, 0x100004a9, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18911 | `0x3f6d60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18912 | `0x3f6d64` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 18913 | `0x3f6d70` | **FLOAT_LESS** | `(unique, 0x150d00, 1)` | `(register, 0x5200, 8), (unique, 0x10006113, 8)` | Floating-point less-than |
| 18914 | `0x3f6d70` | **INT_2COMP** | `(register, 0x5060, 4)` | `(unique, 0x1000b6e1, 4)` | Two's complement negation (unary minus) |
| 18915 | `0x3f6d70` | **FLOAT_LESS** | `(unique, 0x151000, 1)` | `(register, 0x5208, 8), (unique, 0x10006601, 8)` | Floating-point less-than |
| 18916 | `0x3f6d70` | **INT_2COMP** | `(register, 0x5068, 4)` | `(unique, 0x1000b6e9, 4)` | Two's complement negation (unary minus) |
| 18917 | `0x3f6d70` | **SUBPIECE** | `(register, 0x5200, 8)` | `(register, 0x5200, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18918 | `0x3f6d70` | **SUBPIECE** | `(register, 0x5208, 8)` | `(register, 0x5200, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18919 | `0x3f6d74` | **FLOAT_LESS** | `(unique, 0x150d00, 1)` | `(unique, 0x10006113, 8), (register, 0x5240, 8)` | Floating-point less-than |
| 18920 | `0x3f6d74` | **INT_2COMP** | `(register, 0x50c0, 4)` | `(unique, 0x1000b6f1, 4)` | Two's complement negation (unary minus) |
| 18921 | `0x3f6d74` | **FLOAT_LESS** | `(unique, 0x151000, 1)` | `(unique, 0x10006601, 8), (register, 0x5248, 8)` | Floating-point less-than |
| 18922 | `0x3f6d74` | **INT_2COMP** | `(register, 0x50c8, 4)` | `(unique, 0x1000b6f9, 4)` | Two's complement negation (unary minus) |
| 18923 | `0x3f6d74` | **SUBPIECE** | `(register, 0x5240, 8)` | `(register, 0x5240, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18924 | `0x3f6d74` | **SUBPIECE** | `(register, 0x5248, 8)` | `(register, 0x5240, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18925 | `0x3f6d78` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(unique, 0x10006113, 8), (const, 0x40dfffc000000000, 8)` | Floating-point multiplication |
| 18926 | `0x3f6d78` | **FLOAT_MULT** | `(register, 0x5048, 8)` | `(unique, 0x10006601, 8), (const, 0x40dfffc000000000, 8)` | Floating-point multiplication |
| 18927 | `0x3f6d7c` | **INT_ZEXT** | `(unique, 0x3c100, 8)` | `(unique, 0x1000b8ac, 1)` | Zero-extend integer to a larger bit-width |
| 18928 | `0x3f6d7c` | **INT_2COMP** | `(register, 0x4060, 8)` | `(unique, 0x3c100, 8)` | Two's complement negation (unary minus) |
| 18929 | `0x3f6d7c` | **FLOAT_LESSEQUAL** | `(unique, 0x1000b8ac, 1)` | `(unique, 0x10006601, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 18930 | `0x3f6d84` | **FLOAT_MULT** | `(unique, 0x1000611b, 8)` | `(unique, 0x10003d72, 8), (const, 0x40dfffc000000000, 8)` | Floating-point multiplication |
| 18931 | `0x3f6d84` | **FLOAT_MULT** | `(unique, 0x10006609, 8)` | `(unique, 0x10004202, 8), (const, 0x40dfffc000000000, 8)` | Floating-point multiplication |
| 18932 | `0x3f6d8c` | **FLOAT_LESS** | `(unique, 0x150d00, 1)` | `(register, 0x5200, 8), (unique, 0x10003d72, 8)` | Floating-point less-than |
| 18933 | `0x3f6d8c` | **INT_2COMP** | `(register, 0x50a0, 4)` | `(unique, 0x1000b6d1, 4)` | Two's complement negation (unary minus) |
| 18934 | `0x3f6d8c` | **FLOAT_LESS** | `(unique, 0x151000, 1)` | `(register, 0x5208, 8), (unique, 0x10004202, 8)` | Floating-point less-than |
| 18935 | `0x3f6d8c` | **INT_2COMP** | `(register, 0x50a8, 4)` | `(unique, 0x1000b6d9, 4)` | Two's complement negation (unary minus) |
| 18936 | `0x3f6d90` | **TRUNC** | `(unique, 0x10006123, 8)` | `(unique, 0x1000611b, 8)` | P-code operation |
| 18937 | `0x3f6d90` | **TRUNC** | `(unique, 0x10006611, 8)` | `(unique, 0x10006609, 8)` | P-code operation |
| 18938 | `0x3f6d94` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a8, 4), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 18939 | `0x3f6d94` | **INT_ZEXT** | `(unique, 0x1000b6d1, 4)` | `(unique, 0x150d00, 1)` | Zero-extend integer to a larger bit-width |
| 18940 | `0x3f6d94` | **INT_ZEXT** | `(unique, 0x1000b6d9, 4)` | `(unique, 0x151000, 1)` | Zero-extend integer to a larger bit-width |
| 18941 | `0x3f6d98` | **SUBPIECE** | `(unique, 0x100042e0, 2)` | `(unique, 0x10006123, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18942 | `0x3f6d98` | **INT_ZEXT** | `(unique, 0x100042dc, 4)` | `(unique, 0x100042e0, 2)` | Zero-extend integer to a larger bit-width |
| 18943 | `0x3f6d98` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10006611, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18944 | `0x3f6d98` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000fc40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18945 | `0x3f6d98` | **INT_RIGHT** | `(unique, 0x1000fc40, 8)` | `(unique, 0x1001232c, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18946 | `0x3f6d98` | **CAST** | `(unique, 0x1001232c, 8)` | `(unique, 0x10006611, 8)` | Type cast without changing bit representation |
| 18947 | `0x3f6d9c` | **INT_2COMP** | `(unique, 0x100042e9, 2)` | `(unique, 0x1000a9ed, 2)` | Two's complement negation (unary minus) |
| 18948 | `0x3f6d9c` | **FLOAT_LESSEQUAL** | `(unique, 0x1000b8ad, 1)` | `(unique, 0x10006113, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 18949 | `0x3f6da4` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(unique, 0x1000467c, 8), (const, 0x7fff00007fff, 8)` | Bitwise exclusive OR |
| 18950 | `0x3f6da4` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (register, 0x50a0, 8)` | Bitwise AND |
| 18951 | `0x3f6da4` | **INT_XOR** | `(register, 0x50a0, 8)` | `(unique, 0x1000469f, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 18952 | `0x3f6da4` | **PIECE** | `(unique, 0x1000468d, 5)` | `(register, 0x5024, 1), (unique, 0x100042dc, 4)` | Concatenate two values into a larger one |
| 18953 | `0x3f6da4` | **PIECE** | `(unique, 0x10004692, 6)` | `(register, 0x5025, 1), (unique, 0x1000468d, 5)` | Concatenate two values into a larger one |
| 18954 | `0x3f6da4` | **INT_ZEXT** | `(unique, 0x1000467c, 8)` | `(unique, 0x10004692, 6)` | Zero-extend integer to a larger bit-width |
| 18955 | `0x3f6da4` | **PIECE** | `(unique, 0x100046b0, 5)` | `(register, 0x5024, 1), (unique, 0x100042dc, 4)` | Concatenate two values into a larger one |
| 18956 | `0x3f6da4` | **PIECE** | `(unique, 0x100046b5, 6)` | `(register, 0x5025, 1), (unique, 0x100046b0, 5)` | Concatenate two values into a larger one |
| 18957 | `0x3f6da4` | **INT_ZEXT** | `(unique, 0x1000469f, 8)` | `(unique, 0x100046b5, 6)` | Zero-extend integer to a larger bit-width |
| 18958 | `0x3f6dac` | **INT_ZEXT** | `(unique, 0x3c100, 8)` | `(unique, 0x1000b8ae, 1)` | Zero-extend integer to a larger bit-width |
| 18959 | `0x3f6dac` | **INT_2COMP** | `(register, 0x4068, 8)` | `(unique, 0x3c100, 8)` | Two's complement negation (unary minus) |
| 18960 | `0x3f6dac` | **FLOAT_LESSEQUAL** | `(unique, 0x1000b8ae, 1)` | `(unique, 0x10004202, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 18961 | `0x3f6db8` | **INT_2COMP** | `(unique, 0x100042f2, 2)` | `(unique, 0x1000a9f1, 2)` | Two's complement negation (unary minus) |
| 18962 | `0x3f6db8` | **FLOAT_LESSEQUAL** | `(unique, 0x1000b8af, 1)` | `(unique, 0x10003d72, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 18963 | `0x3f6dbc` | **FLOAT_LESS** | `(unique, 0x150d00, 1)` | `(unique, 0x10003d72, 8), (register, 0x5240, 8)` | Floating-point less-than |
| 18964 | `0x3f6dbc` | **INT_2COMP** | `(register, 0x50e0, 4)` | `(unique, 0x1000b701, 4)` | Two's complement negation (unary minus) |
| 18965 | `0x3f6dbc` | **FLOAT_LESS** | `(unique, 0x151000, 1)` | `(unique, 0x10004202, 8), (register, 0x5248, 8)` | Floating-point less-than |
| 18966 | `0x3f6dbc` | **INT_2COMP** | `(register, 0x50e8, 4)` | `(unique, 0x1000b709, 4)` | Two's complement negation (unary minus) |
| 18967 | `0x3f6dc0` | **TRUNC** | `(register, 0x5040, 8)` | `(register, 0x5040, 8)` | P-code operation |
| 18968 | `0x3f6dc0` | **TRUNC** | `(register, 0x5048, 8)` | `(register, 0x5048, 8)` | P-code operation |
| 18969 | `0x3f6dc4` | **SUBPIECE** | `(register, 0x5004, 1)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18970 | `0x3f6dc4` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000fc48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18971 | `0x3f6dc4` | **INT_ZEXT** | `(unique, 0x100042e5, 4)` | `(unique, 0x10012334, 2)` | Zero-extend integer to a larger bit-width |
| 18972 | `0x3f6dc4` | **INT_ZEXT** | `(unique, 0x1000a9ed, 2)` | `(unique, 0x1000b8ad, 1)` | Zero-extend integer to a larger bit-width |
| 18973 | `0x3f6dc4` | **INT_RIGHT** | `(unique, 0x1000fc48, 8)` | `(register, 0x4060, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18974 | `0x3f6dc4` | **CAST** | `(unique, 0x10012334, 2)` | `(unique, 0x100042e9, 2)` | Type cast without changing bit representation |
| 18975 | `0x3f6dcc` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5068, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 18976 | `0x3f6dcc` | **INT_ZEXT** | `(unique, 0x1000b6e1, 4)` | `(unique, 0x150d00, 1)` | Zero-extend integer to a larger bit-width |
| 18977 | `0x3f6dcc` | **INT_ZEXT** | `(unique, 0x1000b6e9, 4)` | `(unique, 0x151000, 1)` | Zero-extend integer to a larger bit-width |
| 18978 | `0x3f6dd0` | **PIECE** | `(register, 0x50c0, 8)` | `(register, 0x50c8, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 18979 | `0x3f6dd0` | **INT_ZEXT** | `(unique, 0x1000b6f1, 4)` | `(unique, 0x150d00, 1)` | Zero-extend integer to a larger bit-width |
| 18980 | `0x3f6dd0` | **INT_ZEXT** | `(unique, 0x1000b6f9, 4)` | `(unique, 0x151000, 1)` | Zero-extend integer to a larger bit-width |
| 18981 | `0x3f6dd4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18982 | `0x3f6dd4` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18983 | `0x3f6dd4` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5048, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 18984 | `0x3f6ddc` | **PIECE** | `(register, 0x50e0, 8)` | `(register, 0x50e8, 4), (register, 0x50e0, 4)` | Concatenate two values into a larger one |
| 18985 | `0x3f6ddc` | **INT_ZEXT** | `(unique, 0x1000b701, 4)` | `(unique, 0x150d00, 1)` | Zero-extend integer to a larger bit-width |
| 18986 | `0x3f6ddc` | **INT_ZEXT** | `(unique, 0x1000b709, 4)` | `(unique, 0x151000, 1)` | Zero-extend integer to a larger bit-width |
| 18987 | `0x3f6de0` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(register, 0x5040, 8), (const, 0x7fff00007fff, 8)` | Bitwise exclusive OR |
| 18988 | `0x3f6de0` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (register, 0x5060, 8)` | Bitwise AND |
| 18989 | `0x3f6de0` | **INT_XOR** | `(register, 0x5060, 8)` | `(register, 0x5040, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 18990 | `0x3f6de4` | **INT_AND** | `(unique, 0x10003d7a, 8)` | `(register, 0x50c0, 8), (unique, 0x1000112c, 8)` | Bitwise AND |
| 18991 | `0x3f6de4` | **PIECE** | `(unique, 0x1000113d, 5)` | `(register, 0x5004, 1), (unique, 0x100042e5, 4)` | Concatenate two values into a larger one |
| 18992 | `0x3f6de4` | **PIECE** | `(unique, 0x10001142, 6)` | `(register, 0x5005, 1), (unique, 0x1000113d, 5)` | Concatenate two values into a larger one |
| 18993 | `0x3f6de4` | **INT_ZEXT** | `(unique, 0x1000112c, 8)` | `(unique, 0x10001142, 6)` | Zero-extend integer to a larger bit-width |
| 18994 | `0x3f6de4` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x1000fc50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18995 | `0x3f6de4` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000fc58, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18996 | `0x3f6de4` | **INT_RIGHT** | `(unique, 0x1000fc50, 8)` | `(unique, 0x10003d7a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 18997 | `0x3f6de4` | **INT_RIGHT** | `(unique, 0x1000fc58, 8)` | `(unique, 0x10003d7a, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 18998 | `0x3f6de8` | **INT_ZEXT** | `(unique, 0x100042ee, 4)` | `(unique, 0x10012336, 2)` | Zero-extend integer to a larger bit-width |
| 18999 | `0x3f6de8` | **SUBPIECE** | `(register, 0x5024, 1)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19000 | `0x3f6de8` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000fc60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19001 | `0x3f6de8` | **INT_ZEXT** | `(unique, 0x1000a9f1, 2)` | `(unique, 0x1000b8af, 1)` | Zero-extend integer to a larger bit-width |
| 19002 | `0x3f6de8` | **INT_RIGHT** | `(unique, 0x1000fc60, 8)` | `(register, 0x4068, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19003 | `0x3f6de8` | **CAST** | `(unique, 0x10012336, 2)` | `(unique, 0x100042f2, 2)` | Type cast without changing bit representation |
| 19004 | `0x3f6dec` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(register, 0x5060, 8), (const, 0x800000008000, 8)` | Bitwise exclusive OR |
| 19005 | `0x3f6dec` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (unique, 0x1000114f, 8)` | Bitwise AND |
| 19006 | `0x3f6dec` | **INT_XOR** | `(unique, 0x10003d82, 8)` | `(register, 0x5060, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 19007 | `0x3f6dec` | **SUBPIECE** | `(unique, 0x10001157, 2)` | `(unique, 0x10003d7a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19008 | `0x3f6dec` | **INT_ZEXT** | `(unique, 0x1000115c, 4)` | `(unique, 0x10001157, 2)` | Zero-extend integer to a larger bit-width |
| 19009 | `0x3f6dec` | **PIECE** | `(unique, 0x10001160, 5)` | `(register, 0x5004, 1), (unique, 0x1000115c, 4)` | Concatenate two values into a larger one |
| 19010 | `0x3f6dec` | **PIECE** | `(unique, 0x10001165, 6)` | `(register, 0x5005, 1), (unique, 0x10001160, 5)` | Concatenate two values into a larger one |
| 19011 | `0x3f6dec` | **INT_ZEXT** | `(unique, 0x1000114f, 8)` | `(unique, 0x10001165, 6)` | Zero-extend integer to a larger bit-width |
| 19012 | `0x3f6df0` | **INT_AND** | `(unique, 0x1000613b, 8)` | `(register, 0x50e0, 8), (unique, 0x100046c2, 8)` | Bitwise AND |
| 19013 | `0x3f6df0` | **PIECE** | `(unique, 0x100046d3, 5)` | `(register, 0x5024, 1), (unique, 0x100042ee, 4)` | Concatenate two values into a larger one |
| 19014 | `0x3f6df0` | **PIECE** | `(unique, 0x100046d8, 6)` | `(register, 0x5025, 1), (unique, 0x100046d3, 5)` | Concatenate two values into a larger one |
| 19015 | `0x3f6df0` | **INT_ZEXT** | `(unique, 0x100046c2, 8)` | `(unique, 0x100046d8, 6)` | Zero-extend integer to a larger bit-width |
| 19016 | `0x3f6df0` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x1000fc68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19017 | `0x3f6df0` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000fc70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19018 | `0x3f6df0` | **INT_RIGHT** | `(unique, 0x1000fc68, 8)` | `(unique, 0x1000613b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 19019 | `0x3f6df0` | **INT_RIGHT** | `(unique, 0x1000fc70, 8)` | `(unique, 0x1000613b, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 19020 | `0x3f6df4` | **SUBPIECE** | `(unique, 0x10002d79, 2)` | `(unique, 0x1000fc78, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19021 | `0x3f6df4` | **INT_RIGHT** | `(unique, 0x1000fc78, 8)` | `(unique, 0x10003d82, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 19022 | `0x3f6df8` | **SUBPIECE** | `(unique, 0x100007f9, 2)` | `(unique, 0x10003d82, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19023 | `0x3f6dfc` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(register, 0x50a0, 8), (const, 0x800000008000, 8)` | Bitwise exclusive OR |
| 19024 | `0x3f6dfc` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (unique, 0x100046e5, 8)` | Bitwise AND |
| 19025 | `0x3f6dfc` | **INT_XOR** | `(unique, 0x10006143, 8)` | `(register, 0x50a0, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 19026 | `0x3f6dfc` | **SUBPIECE** | `(unique, 0x100046ed, 2)` | `(unique, 0x1000613b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19027 | `0x3f6dfc` | **INT_ZEXT** | `(unique, 0x100046f2, 4)` | `(unique, 0x100046ed, 2)` | Zero-extend integer to a larger bit-width |
| 19028 | `0x3f6dfc` | **PIECE** | `(unique, 0x100046f6, 5)` | `(register, 0x5024, 1), (unique, 0x100046f2, 4)` | Concatenate two values into a larger one |
| 19029 | `0x3f6dfc` | **PIECE** | `(unique, 0x100046fb, 6)` | `(register, 0x5025, 1), (unique, 0x100046f6, 5)` | Concatenate two values into a larger one |
| 19030 | `0x3f6dfc` | **INT_ZEXT** | `(unique, 0x100046e5, 8)` | `(unique, 0x100046fb, 6)` | Zero-extend integer to a larger bit-width |
| 19031 | `0x3f6e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100007f9, 2)` | Store value to memory address |
| 19032 | `0x3f6e00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19033 | `0x3f6e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10002d79, 2)` | Store value to memory address |
| 19034 | `0x3f6e04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19035 | `0x3f6e08` | **SUBPIECE** | `(unique, 0x100055e8, 2)` | `(unique, 0x1000fc80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19036 | `0x3f6e08` | **INT_RIGHT** | `(unique, 0x1000fc80, 8)` | `(unique, 0x10006143, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 19037 | `0x3f6e0c` | **SUBPIECE** | `(unique, 0x100042fb, 2)` | `(unique, 0x10006143, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19038 | `0x3f6e10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x100042fb, 2)` | Store value to memory address |
| 19039 | `0x3f6e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100055e8, 2)` | Store value to memory address |
| 19040 | `0x3f6e14` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19041 | `0x3f6e18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19042 | `0x3f6e1c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19043 | `0x3f6e1c` | **CBRANCH** | `` | `(ram, 0x3f6d5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19044 | `0x3f6e24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19045 | `0x3f6e24` | **CBRANCH** | `` | `(ram, 0x3f6e68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19046 | `0x3f6e24` | **COPY** | `(unique, 0x1000fe4c, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 19047 | `0x3f6e28` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (register, 0x4050, 8)` | Integer subtraction |
| 19048 | `0x3f6e28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fc94, 8), (unique, 0x1000fc94, 8), (unique, 0x1000fc94...` | SSA phi-node: merge values from multiple control-flow paths |
| 19049 | `0x3f6e28` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000fe34, 8), (unique, 0x1000fe34, 8), (unique, 0x1000fe44...` | SSA phi-node: merge values from multiple control-flow paths |
| 19050 | `0x3f6e2c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 19051 | `0x3f6e2c` | **INT_ADD** | `(unique, 0x10012340, 8)` | `(unique, 0x10012338, 8), (unique, 0x8800, 8)` | Integer addition |
| 19052 | `0x3f6e2c` | **COPY** | `(unique, 0x1000fd54, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19053 | `0x3f6e2c` | **COPY** | `(unique, 0x1000ff14, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 19054 | `0x3f6e2c` | **CAST** | `(unique, 0x10012338, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19055 | `0x3f6e2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012340, 8)` | Type cast without changing bit representation |
| 19056 | `0x3f6e30` | **LOAD** | `(unique, 0x10003d8a, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 19057 | `0x3f6e30` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fd54, 8), (unique, 0x1000fd5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19058 | `0x3f6e30` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19059 | `0x3f6e30` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ff14, 8), (unique, 0x1000ff1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19060 | `0x3f6e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19061 | `0x3f6e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19062 | `0x3f6e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19063 | `0x3f6e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19064 | `0x3f6e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19065 | `0x3f6e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19066 | `0x3f6e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19067 | `0x3f6e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19068 | `0x3f6e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19069 | `0x3f6e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19070 | `0x3f6e30` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19071 | `0x3f6e38` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10003d8a, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 19072 | `0x3f6e38` | **CBRANCH** | `` | `(ram, 0x3f6e44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19073 | `0x3f6e3c` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x7fff, 2)` | Direct copy/assignment of a value |
| 19074 | `0x3f6e40` | **BRANCH** | `` | `(ram, 0x3f6e5c, 1)` | Unconditional jump to target address |
| 19075 | `0x3f6e44` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbff0000000000000, 8), (unique, 0x10003d8a, 8)` | Floating-point less-than-or-equal |
| 19076 | `0x3f6e48` | **CBRANCH** | `` | `(ram, 0x3f6e54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19077 | `0x3f6e4c` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| 19078 | `0x3f6e50` | **BRANCH** | `` | `(ram, 0x3f6e5c, 1)` | Unconditional jump to target address |
| 19079 | `0x3f6e54` | **FLOAT_MULT** | `(unique, 0x10003d92, 8)` | `(unique, 0x10003d8a, 8), (const, 0x40dfffc000000000, 8)` | Floating-point multiplication |
| 19080 | `0x3f6e58` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x10003d92, 8)` | P-code operation |
| 19081 | `0x3f6e58` | **SUBPIECE** | `(register, 0x4058, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19082 | `0x3f6e5c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 19083 | `0x3f6e5c` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19084 | `0x3f6e60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4058, 2)` | Store value to memory address |
| 19085 | `0x3f6e60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19086 | `0x3f6e60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19087 | `0x3f6e60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19088 | `0x3f6e60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19089 | `0x3f6e60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19090 | `0x3f6e60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19091 | `0x3f6e60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19092 | `0x3f6e60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19093 | `0x3f6e60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19094 | `0x3f6e60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19095 | `0x3f6e60` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19096 | `0x3f6e64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19097 | `0x3f6e64` | **CBRANCH** | `` | `(ram, 0x3f6e30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19098 | `0x3f6e64` | **COPY** | `(unique, 0x1000fd5c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19099 | `0x3f6e64` | **COPY** | `(unique, 0x1000ff1c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 19100 | `0x3f6e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19101 | `0x3f6e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19102 | `0x3f6e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19103 | `0x3f6e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19104 | `0x3f6e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19105 | `0x3f6e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19106 | `0x3f6e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19107 | `0x3f6e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19108 | `0x3f6e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19109 | `0x3f6e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19110 | `0x3f6e68` | **INT_ADD** | `(unique, 0x10012358, 8)` | `(unique, 0x10012350, 8), (unique, 0x10012348, 8)` | Integer addition |
| 19111 | `0x3f6e68` | **INT_MULT** | `(unique, 0x10012348, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 19112 | `0x3f6e68` | **CAST** | `(unique, 0x10012350, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 19113 | `0x3f6e68` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012358, 8)` | Type cast without changing bit representation |
| 19114 | `0x3f6e6c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19115 | `0x3f6e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19116 | `0x3f6e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19117 | `0x3f6e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19118 | `0x3f6e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19119 | `0x3f6e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19120 | `0x3f6e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19121 | `0x3f6e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19122 | `0x3f6e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19123 | `0x3f6e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19124 | `0x3f6e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19125 | `0x3f6e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 19126 | `0x3f6e70` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 19127 | `0x3f6e74` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 19128 | `0x3f6e7c` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x10012360, 8), (...` | Direct function call |
| 19129 | `0x3f6e7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19130 | `0x3f6e7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19131 | `0x3f6e7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19132 | `0x3f6e7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19133 | `0x3f6e7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19134 | `0x3f6e7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19135 | `0x3f6e7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19136 | `0x3f6e7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19137 | `0x3f6e7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19138 | `0x3f6e7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19139 | `0x3f6e7c` | **CAST** | `(unique, 0x10012360, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19140 | `0x3f6e8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x41, 4)` | Integer addition |
| 19141 | `0x3f6e90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10012368, 4)` | Unsigned integer less-than (<) |
| 19142 | `0x3f6e90` | **CAST** | `(unique, 0x10012368, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 19143 | `0x3f6e94` | **INT_ADD** | `(unique, 0x10012374, 8)` | `(unique, 0x1001236c, 8), (register, 0x40d0, 8)` | Integer addition |
| 19144 | `0x3f6e94` | **CAST** | `(unique, 0x1001236c, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 19145 | `0x3f6e94` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012374, 8)` | Type cast without changing bit representation |
| 19146 | `0x3f6e98` | **CBRANCH** | `` | `(ram, 0x3f6d04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19147 | `0x3f6ea4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19148 | `0x3f6ea8` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19149 | `0x3f6eac` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 19150 | `0x3f6eac` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19151 | `0x3f6eac` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19152 | `0x3f6eac` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 19153 | `0x3f6eac` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19154 | `0x3f6eac` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19155 | `0x3f6eb0` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 19156 | `0x3f6eb0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19157 | `0x3f6eb0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19158 | `0x3f6eb0` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 19159 | `0x3f6eb0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19160 | `0x3f6eb0` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19161 | `0x3f6eb4` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 19162 | `0x3f6eb4` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19163 | `0x3f6eb4` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19164 | `0x3f6eb4` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 19165 | `0x3f6eb4` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19166 | `0x3f6eb4` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19167 | `0x3f6eb4` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 19168 | `0x3f6eb4` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19169 | `0x3f6eb4` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19170 | `0x3f6eb4` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 19171 | `0x3f6eb4` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19172 | `0x3f6eb4` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19173 | `0x3f6eb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19174 | `0x3f6eb8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19175 | `0x3f6ec0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19176 | `0x3f6ec4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1000b715, 4)` | Zero-extend integer to a larger bit-width |
| 19177 | `0x3f6ec4` | **INT_MULT** | `(unique, 0x1000b715, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 19178 | `0x3f6ecc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 19179 | `0x3f6ecc` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10012280, 4)` | Zero-extend integer to a larger bit-width |
| 19180 | `0x3f6ecc` | **CAST** | `(unique, 0x10012280, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 19181 | `0x3f6ed0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b715, 4), (const, 0x1, 4)` | Integer subtraction |
| 19182 | `0x3f6ed0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 19183 | `0x3f6ed4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 19184 | `0x3f6ed8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b715, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19185 | `0x3f6ed8` | **CBRANCH** | `` | `(ram, 0x3f6f14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19186 | `0x3f6ed8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19187 | `0x3f6ed8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19188 | `0x3f6ed8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19189 | `0x3f6ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19190 | `0x3f6ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19191 | `0x3f6ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19192 | `0x3f6ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19193 | `0x3f6ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19194 | `0x3f6ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19195 | `0x3f6ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19196 | `0x3f6ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19197 | `0x3f6ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19198 | `0x3f6ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19199 | `0x3f6ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 19200 | `0x3f6ee8` | **COPY** | `(unique, 0x1000fde4, 8)` | `(unique, 0x10012284, 8)` | Direct copy/assignment of a value |
| 19201 | `0x3f6ee8` | **COPY** | `(unique, 0x1000fe0c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 19202 | `0x3f6ee8` | **COPY** | `(unique, 0x10010004, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 19203 | `0x3f6ee8` | **CAST** | `(unique, 0x10012284, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19204 | `0x3f6eec` | **LOAD** | `(unique, 0x1000fc88, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19205 | `0x3f6eec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fde4, 8), (unique, 0x1000fdec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19206 | `0x3f6eec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000fe0c, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19207 | `0x3f6eec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10010004, 8), (unique, 0x1001000c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19208 | `0x3f6eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19209 | `0x3f6eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19210 | `0x3f6eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19211 | `0x3f6eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19212 | `0x3f6eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19213 | `0x3f6eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19214 | `0x3f6eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19215 | `0x3f6eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19216 | `0x3f6eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19217 | `0x3f6eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19218 | `0x3f6eec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19219 | `0x3f6eec` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000fc88, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19220 | `0x3f6ef0` | **INT_ADD** | `(unique, 0x10012294, 8)` | `(unique, 0x1001228c, 8), (const, 0x3, 8)` | Integer addition |
| 19221 | `0x3f6ef0` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 19222 | `0x3f6ef0` | **CAST** | `(unique, 0x1001228c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 19223 | `0x3f6ef0` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10012294, 8)` | Type cast without changing bit representation |
| 19224 | `0x3f6ef4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 19225 | `0x3f6ef8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4058, 4), (const, 0x10, 4)` | Left bit shift |
| 19226 | `0x3f6ef8` | **INT_OR** | `(unique, 0x74b00, 2)` | `(unique, 0x1000b722, 2), (unique, 0x1000b71f, 2)` | Bitwise OR |
| 19227 | `0x3f6ef8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19228 | `0x3f6f00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 19229 | `0x3f6f00` | **SUBPIECE** | `(unique, 0x1000b71f, 2)` | `(unique, 0x1000fc8a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19230 | `0x3f6f00` | **INT_RIGHT** | `(unique, 0x1000b722, 2)` | `(unique, 0x4a700, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19231 | `0x3f6f00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19232 | `0x3f6f00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19233 | `0x3f6f00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19234 | `0x3f6f00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19235 | `0x3f6f00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19236 | `0x3f6f00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19237 | `0x3f6f00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19238 | `0x3f6f00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19239 | `0x3f6f00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19240 | `0x3f6f00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19241 | `0x3f6f00` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19242 | `0x3f6f00` | **INT_RIGHT** | `(unique, 0x1000fc8a, 4)` | `(unique, 0x28200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19243 | `0x3f6f04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19244 | `0x3f6f04` | **CBRANCH** | `` | `(ram, 0x3f6eec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19245 | `0x3f6f04` | **COPY** | `(unique, 0x1000fdec, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19246 | `0x3f6f04` | **COPY** | `(unique, 0x1001000c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 19247 | `0x3f6f08` | **INT_MULT** | `(unique, 0x1000a9f5, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 19248 | `0x3f6f0c` | **INT_ADD** | `(unique, 0x100122a4, 8)` | `(unique, 0x1001229c, 8), (unique, 0x1000a9f5, 8)` | Integer addition |
| 19249 | `0x3f6f0c` | **CAST** | `(unique, 0x1001229c, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 19250 | `0x3f6f0c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100122a4, 8)` | Type cast without changing bit representation |
| 19251 | `0x3f6f10` | **BRANCH** | `` | `(ram, 0x3f6f18, 1)` | Unconditional jump to target address |
| 19252 | `0x3f6f18` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19253 | `0x3f6f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19254 | `0x3f6f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19255 | `0x3f6f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19256 | `0x3f6f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19257 | `0x3f6f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19258 | `0x3f6f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19259 | `0x3f6f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19260 | `0x3f6f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19261 | `0x3f6f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19262 | `0x3f6f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19263 | `0x3f6f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 19264 | `0x3f6f1c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 19265 | `0x3f6f20` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 19266 | `0x3f6f28` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x100122ac, 8), (...` | Direct function call |
| 19267 | `0x3f6f28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19268 | `0x3f6f28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19269 | `0x3f6f28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19270 | `0x3f6f28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19271 | `0x3f6f28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19272 | `0x3f6f28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19273 | `0x3f6f28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19274 | `0x3f6f28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19275 | `0x3f6f28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19276 | `0x3f6f28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19277 | `0x3f6f28` | **CAST** | `(unique, 0x100122ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19278 | `0x3f6f30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x41, 4)` | Integer addition |
| 19279 | `0x3f6f34` | **INT_ADD** | `(unique, 0x100122bc, 8)` | `(unique, 0x100122b4, 8), (register, 0x40b8, 8)` | Integer addition |
| 19280 | `0x3f6f34` | **CAST** | `(unique, 0x100122b4, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 19281 | `0x3f6f34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100122bc, 8)` | Type cast without changing bit representation |
| 19282 | `0x3f6f38` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100122c4, 4)` | Unsigned integer less-than (<) |
| 19283 | `0x3f6f38` | **CAST** | `(unique, 0x100122c4, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 19284 | `0x3f6f3c` | **CBRANCH** | `` | `(ram, 0x3f6ed8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19285 | `0x3f6f48` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19286 | `0x3f6f4c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19287 | `0x3f6f50` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 19288 | `0x3f6f50` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19289 | `0x3f6f50` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19290 | `0x3f6f50` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 19291 | `0x3f6f50` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19292 | `0x3f6f50` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19293 | `0x3f6f54` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 19294 | `0x3f6f54` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19295 | `0x3f6f54` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19296 | `0x3f6f54` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 19297 | `0x3f6f54` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19298 | `0x3f6f54` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19299 | `0x3f6f58` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 19300 | `0x3f6f58` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19301 | `0x3f6f58` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19302 | `0x3f6f58` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 19303 | `0x3f6f58` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19304 | `0x3f6f58` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19305 | `0x3f6f58` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 19306 | `0x3f6f58` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19307 | `0x3f6f58` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19308 | `0x3f6f58` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 19309 | `0x3f6f58` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19310 | `0x3f6f58` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19311 | `0x3f6f5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19312 | `0x3f6f5c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19313 | `0x3f6f64` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19314 | `0x3f6f68` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1000b724, 4)` | Zero-extend integer to a larger bit-width |
| 19315 | `0x3f6f68` | **INT_MULT** | `(unique, 0x1000b724, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 19316 | `0x3f6f70` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 19317 | `0x3f6f70` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10012238, 4)` | Zero-extend integer to a larger bit-width |
| 19318 | `0x3f6f70` | **CAST** | `(unique, 0x10012238, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 19319 | `0x3f6f74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b724, 4), (const, 0x1, 4)` | Integer subtraction |
| 19320 | `0x3f6f74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 19321 | `0x3f6f78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 19322 | `0x3f6f7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b724, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19323 | `0x3f6f7c` | **CBRANCH** | `` | `(ram, 0x3f6fbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19324 | `0x3f6f7c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19325 | `0x3f6f7c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19326 | `0x3f6f7c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19327 | `0x3f6f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19328 | `0x3f6f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19329 | `0x3f6f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19330 | `0x3f6f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19331 | `0x3f6f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19332 | `0x3f6f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19333 | `0x3f6f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19334 | `0x3f6f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19335 | `0x3f6f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19336 | `0x3f6f7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19337 | `0x3f6f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 19338 | `0x3f6f8c` | **COPY** | `(unique, 0x1000fdd4, 8)` | `(unique, 0x1001223c, 8)` | Direct copy/assignment of a value |
| 19339 | `0x3f6f8c` | **COPY** | `(unique, 0x1000fe04, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 19340 | `0x3f6f8c` | **COPY** | `(unique, 0x1000fff4, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 19341 | `0x3f6f8c` | **CAST** | `(unique, 0x1001223c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19342 | `0x3f6f90` | **LOAD** | `(unique, 0x1000fc8e, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19343 | `0x3f6f90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fdd4, 8), (unique, 0x1000fddc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19344 | `0x3f6f90` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000fe04, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19345 | `0x3f6f90` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000fff4, 8), (unique, 0x1000fffc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19346 | `0x3f6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19347 | `0x3f6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19348 | `0x3f6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19349 | `0x3f6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19350 | `0x3f6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19351 | `0x3f6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19352 | `0x3f6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19353 | `0x3f6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19354 | `0x3f6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19355 | `0x3f6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19356 | `0x3f6f90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19357 | `0x3f6f90` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000fc8e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19358 | `0x3f6f94` | **INT_ADD** | `(unique, 0x1001224c, 8)` | `(unique, 0x10012244, 8), (const, 0x3, 8)` | Integer addition |
| 19359 | `0x3f6f94` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 19360 | `0x3f6f94` | **CAST** | `(unique, 0x10012244, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 19361 | `0x3f6f94` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1001224c, 8)` | Type cast without changing bit representation |
| 19362 | `0x3f6f98` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 19363 | `0x3f6f9c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4058, 4), (const, 0x10, 4)` | Left bit shift |
| 19364 | `0x3f6f9c` | **INT_OR** | `(unique, 0x1000b105, 2)` | `(unique, 0x1000b731, 2), (unique, 0x1000b72e, 2)` | Bitwise OR |
| 19365 | `0x3f6f9c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19366 | `0x3f6fa4` | **INT_ADD** | `(unique, 0x74b00, 2)` | `(unique, 0x1000b105, 2), (const, 0x8000, 2)` | Integer addition |
| 19367 | `0x3f6fa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 19368 | `0x3f6fa8` | **SUBPIECE** | `(unique, 0x1000b72e, 2)` | `(unique, 0x1000fc90, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19369 | `0x3f6fa8` | **INT_RIGHT** | `(unique, 0x1000b731, 2)` | `(unique, 0x4a700, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19370 | `0x3f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19371 | `0x3f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19372 | `0x3f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19373 | `0x3f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19374 | `0x3f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19375 | `0x3f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19376 | `0x3f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19377 | `0x3f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19378 | `0x3f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19379 | `0x3f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19380 | `0x3f6fa8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19381 | `0x3f6fa8` | **INT_RIGHT** | `(unique, 0x1000fc90, 4)` | `(unique, 0x28200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19382 | `0x3f6fac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19383 | `0x3f6fac` | **CBRANCH** | `` | `(ram, 0x3f6f90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19384 | `0x3f6fac` | **COPY** | `(unique, 0x1000fddc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19385 | `0x3f6fac` | **COPY** | `(unique, 0x1000fffc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 19386 | `0x3f6fb0` | **INT_MULT** | `(unique, 0x1000a9fd, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 19387 | `0x3f6fb4` | **INT_ADD** | `(unique, 0x1001225c, 8)` | `(unique, 0x10012254, 8), (unique, 0x1000a9fd, 8)` | Integer addition |
| 19388 | `0x3f6fb4` | **CAST** | `(unique, 0x10012254, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 19389 | `0x3f6fb4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001225c, 8)` | Type cast without changing bit representation |
| 19390 | `0x3f6fb8` | **BRANCH** | `` | `(ram, 0x3f6fc0, 1)` | Unconditional jump to target address |
| 19391 | `0x3f6fc0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19392 | `0x3f6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19393 | `0x3f6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19394 | `0x3f6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19395 | `0x3f6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19396 | `0x3f6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19397 | `0x3f6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19398 | `0x3f6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19399 | `0x3f6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19400 | `0x3f6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19401 | `0x3f6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19402 | `0x3f6fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 19403 | `0x3f6fc4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 19404 | `0x3f6fc8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 19405 | `0x3f6fd0` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x10012264, 8), (...` | Direct function call |
| 19406 | `0x3f6fd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19407 | `0x3f6fd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19408 | `0x3f6fd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19409 | `0x3f6fd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19410 | `0x3f6fd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19411 | `0x3f6fd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19412 | `0x3f6fd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19413 | `0x3f6fd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19414 | `0x3f6fd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19415 | `0x3f6fd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19416 | `0x3f6fd0` | **CAST** | `(unique, 0x10012264, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19417 | `0x3f6fd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x41, 4)` | Integer addition |
| 19418 | `0x3f6fdc` | **INT_ADD** | `(unique, 0x10012274, 8)` | `(unique, 0x1001226c, 8), (register, 0x40b8, 8)` | Integer addition |
| 19419 | `0x3f6fdc` | **CAST** | `(unique, 0x1001226c, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 19420 | `0x3f6fdc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012274, 8)` | Type cast without changing bit representation |
| 19421 | `0x3f6fe0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x1001227c, 4)` | Unsigned integer less-than (<) |
| 19422 | `0x3f6fe0` | **CAST** | `(unique, 0x1001227c, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 19423 | `0x3f6fe4` | **CBRANCH** | `` | `(ram, 0x3f6f7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19424 | `0x3f6ff0` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19425 | `0x3f6ff4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19426 | `0x3f6ff8` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 19427 | `0x3f6ff8` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19428 | `0x3f6ff8` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19429 | `0x3f6ff8` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 19430 | `0x3f6ff8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19431 | `0x3f6ff8` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19432 | `0x3f6ffc` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 19433 | `0x3f6ffc` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19434 | `0x3f6ffc` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19435 | `0x3f6ffc` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 19436 | `0x3f6ffc` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19437 | `0x3f6ffc` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19438 | `0x3f7000` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 19439 | `0x3f7000` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19440 | `0x3f7000` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19441 | `0x3f7000` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 19442 | `0x3f7000` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19443 | `0x3f7000` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19444 | `0x3f7000` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 19445 | `0x3f7000` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19446 | `0x3f7000` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19447 | `0x3f7000` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 19448 | `0x3f7000` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19449 | `0x3f7000` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19450 | `0x3f7004` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19451 | `0x3f7004` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19452 | `0x3f7010` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19453 | `0x3f7018` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1000b733, 4)` | Zero-extend integer to a larger bit-width |
| 19454 | `0x3f7018` | **INT_MULT** | `(unique, 0x1000b733, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 19455 | `0x3f7020` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 19456 | `0x3f7020` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10012200, 4)` | Zero-extend integer to a larger bit-width |
| 19457 | `0x3f7020` | **CAST** | `(unique, 0x10012200, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 19458 | `0x3f7024` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b733, 4), (const, 0x1, 4)` | Integer subtraction |
| 19459 | `0x3f7024` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 19460 | `0x3f7028` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 19461 | `0x3f702c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b733, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19462 | `0x3f702c` | **CBRANCH** | `` | `(ram, 0x3f705c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19463 | `0x3f702c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19464 | `0x3f702c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19465 | `0x3f702c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19466 | `0x3f702c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19467 | `0x3f702c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19468 | `0x3f702c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19469 | `0x3f702c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19470 | `0x3f702c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19471 | `0x3f702c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19472 | `0x3f702c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19473 | `0x3f702c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19474 | `0x3f702c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19475 | `0x3f702c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19476 | `0x3f7034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 19477 | `0x3f703c` | **COPY** | `(unique, 0x1000fdc4, 8)` | `(unique, 0x10012204, 8)` | Direct copy/assignment of a value |
| 19478 | `0x3f703c` | **COPY** | `(unique, 0x1000fdfc, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 19479 | `0x3f703c` | **COPY** | `(unique, 0x1000ffe4, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 19480 | `0x3f703c` | **CAST** | `(unique, 0x10012204, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19481 | `0x3f7040` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19482 | `0x3f7040` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 19483 | `0x3f7040` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 19484 | `0x3f7040` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fdc4, 8), (unique, 0x1000fdcc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19485 | `0x3f7040` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000fdfc, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19486 | `0x3f7040` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ffe4, 8), (unique, 0x1000ffec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19487 | `0x3f7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19488 | `0x3f7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19489 | `0x3f7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19490 | `0x3f7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19491 | `0x3f7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19492 | `0x3f7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19493 | `0x3f7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19494 | `0x3f7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19495 | `0x3f7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19496 | `0x3f7040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19497 | `0x3f7044` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 19498 | `0x3f7048` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19499 | `0x3f7048` | **PTRSUB** | `(unique, 0x1000c4fc, 8)` | `(const, 0x0, 8), (const, 0x8256a2, 8)` | Pointer subtraction or struct field offset access |
| 19500 | `0x3f7048` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c4fc, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19501 | `0x3f704c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 19502 | `0x3f704c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19503 | `0x3f704c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19504 | `0x3f704c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19505 | `0x3f704c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19506 | `0x3f704c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19507 | `0x3f704c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19508 | `0x3f704c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19509 | `0x3f704c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19510 | `0x3f704c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19511 | `0x3f704c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19512 | `0x3f704c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19513 | `0x3f7050` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19514 | `0x3f7050` | **CBRANCH** | `` | `(ram, 0x3f7040, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19515 | `0x3f7050` | **COPY** | `(unique, 0x1000fdcc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19516 | `0x3f7050` | **COPY** | `(unique, 0x1000ffec, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 19517 | `0x3f7054` | **INT_ADD** | `(unique, 0x10012214, 8)` | `(unique, 0x1001220c, 8), (unique, 0x23700, 8)` | Integer addition |
| 19518 | `0x3f7054` | **CAST** | `(unique, 0x1001220c, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 19519 | `0x3f7054` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10012214, 8)` | Type cast without changing bit representation |
| 19520 | `0x3f7058` | **BRANCH** | `` | `(ram, 0x3f7060, 1)` | Unconditional jump to target address |
| 19521 | `0x3f7060` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19522 | `0x3f7060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19523 | `0x3f7060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19524 | `0x3f7060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19525 | `0x3f7060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19526 | `0x3f7060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19527 | `0x3f7060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19528 | `0x3f7060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19529 | `0x3f7060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19530 | `0x3f7060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19531 | `0x3f7060` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19532 | `0x3f7060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 19533 | `0x3f7064` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 19534 | `0x3f7068` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 19535 | `0x3f7070` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x1001221c, 8), (...` | Direct function call |
| 19536 | `0x3f7070` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19537 | `0x3f7070` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19538 | `0x3f7070` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19539 | `0x3f7070` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19540 | `0x3f7070` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19541 | `0x3f7070` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19542 | `0x3f7070` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19543 | `0x3f7070` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19544 | `0x3f7070` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19545 | `0x3f7070` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19546 | `0x3f7070` | **CAST** | `(unique, 0x1001221c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19547 | `0x3f7078` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x41, 4)` | Integer addition |
| 19548 | `0x3f707c` | **INT_ADD** | `(unique, 0x1001222c, 8)` | `(unique, 0x10012224, 8), (register, 0x40b8, 8)` | Integer addition |
| 19549 | `0x3f707c` | **CAST** | `(unique, 0x10012224, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 19550 | `0x3f707c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001222c, 8)` | Type cast without changing bit representation |
| 19551 | `0x3f7080` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10012234, 4)` | Unsigned integer less-than (<) |
| 19552 | `0x3f7080` | **CAST** | `(unique, 0x10012234, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 19553 | `0x3f7084` | **CBRANCH** | `` | `(ram, 0x3f702c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19554 | `0x3f7090` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19555 | `0x3f7094` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19556 | `0x3f7098` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 19557 | `0x3f7098` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19558 | `0x3f7098` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19559 | `0x3f7098` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 19560 | `0x3f7098` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19561 | `0x3f7098` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19562 | `0x3f709c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 19563 | `0x3f709c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19564 | `0x3f709c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19565 | `0x3f709c` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 19566 | `0x3f709c` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19567 | `0x3f709c` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19568 | `0x3f70a0` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 19569 | `0x3f70a0` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19570 | `0x3f70a0` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19571 | `0x3f70a0` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 19572 | `0x3f70a0` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19573 | `0x3f70a0` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19574 | `0x3f70a0` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 19575 | `0x3f70a0` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19576 | `0x3f70a0` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19577 | `0x3f70a0` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 19578 | `0x3f70a0` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19579 | `0x3f70a0` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19580 | `0x3f70a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19581 | `0x3f70a4` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19582 | `0x3f70b0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19583 | `0x3f70b8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1000b73b, 4)` | Zero-extend integer to a larger bit-width |
| 19584 | `0x3f70b8` | **INT_MULT** | `(unique, 0x1000b73b, 4)` | `(register, 0x4020, 4), (const, 0x41, 4)` | Integer multiplication |
| 19585 | `0x3f70c0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 19586 | `0x3f70c0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100121c8, 4)` | Zero-extend integer to a larger bit-width |
| 19587 | `0x3f70c0` | **CAST** | `(unique, 0x100121c8, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 19588 | `0x3f70c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000b73b, 4), (const, 0x1, 4)` | Integer subtraction |
| 19589 | `0x3f70c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 19590 | `0x3f70c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 19591 | `0x3f70cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000b73b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19592 | `0x3f70cc` | **CBRANCH** | `` | `(ram, 0x3f70fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19593 | `0x3f70cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19594 | `0x3f70cc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19595 | `0x3f70cc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19596 | `0x3f70cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19597 | `0x3f70cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19598 | `0x3f70cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19599 | `0x3f70cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19600 | `0x3f70cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19601 | `0x3f70cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19602 | `0x3f70cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19603 | `0x3f70cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19604 | `0x3f70cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19605 | `0x3f70cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19606 | `0x3f70d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 19607 | `0x3f70dc` | **COPY** | `(unique, 0x1000fdb4, 8)` | `(unique, 0x100121cc, 8)` | Direct copy/assignment of a value |
| 19608 | `0x3f70dc` | **COPY** | `(unique, 0x1000fdf4, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 19609 | `0x3f70dc` | **COPY** | `(unique, 0x1000ffd4, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 19610 | `0x3f70dc` | **CAST** | `(unique, 0x100121cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19611 | `0x3f70e0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19612 | `0x3f70e0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 19613 | `0x3f70e0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 19614 | `0x3f70e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000fdb4, 8), (unique, 0x1000fdbc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19615 | `0x3f70e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000fdf4, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19616 | `0x3f70e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000ffd4, 8), (unique, 0x1000ffdc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19617 | `0x3f70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19618 | `0x3f70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19619 | `0x3f70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19620 | `0x3f70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19621 | `0x3f70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19622 | `0x3f70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19623 | `0x3f70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19624 | `0x3f70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19625 | `0x3f70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19626 | `0x3f70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19627 | `0x3f70e4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 19628 | `0x3f70e8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19629 | `0x3f70e8` | **PTRSUB** | `(unique, 0x1000c564, 8)` | `(const, 0x0, 8), (const, 0x8258a2, 8)` | Pointer subtraction or struct field offset access |
| 19630 | `0x3f70e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c564, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19631 | `0x3f70ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 19632 | `0x3f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19633 | `0x3f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19634 | `0x3f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19635 | `0x3f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19636 | `0x3f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19637 | `0x3f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19638 | `0x3f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19639 | `0x3f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19640 | `0x3f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19641 | `0x3f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19642 | `0x3f70ec` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19643 | `0x3f70f0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19644 | `0x3f70f0` | **CBRANCH** | `` | `(ram, 0x3f70e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19645 | `0x3f70f0` | **COPY** | `(unique, 0x1000fdbc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19646 | `0x3f70f0` | **COPY** | `(unique, 0x1000ffdc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 19647 | `0x3f70f4` | **INT_ADD** | `(unique, 0x100121dc, 8)` | `(unique, 0x100121d4, 8), (unique, 0x23700, 8)` | Integer addition |
| 19648 | `0x3f70f4` | **CAST** | `(unique, 0x100121d4, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 19649 | `0x3f70f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100121dc, 8)` | Type cast without changing bit representation |
| 19650 | `0x3f70f8` | **BRANCH** | `` | `(ram, 0x3f7100, 1)` | Unconditional jump to target address |
| 19651 | `0x3f7100` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19652 | `0x3f7100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19653 | `0x3f7100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19654 | `0x3f7100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19655 | `0x3f7100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19656 | `0x3f7100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19657 | `0x3f7100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19658 | `0x3f7100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19659 | `0x3f7100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19660 | `0x3f7100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19661 | `0x3f7100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19662 | `0x3f7100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 19663 | `0x3f7104` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 19664 | `0x3f7108` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 19665 | `0x3f7110` | **CALL** | `` | `(ram, 0x4161d0, 8), (register, 0x40b0, 8), (unique, 0x100121e4, 8), (...` | Direct function call |
| 19666 | `0x3f7110` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19667 | `0x3f7110` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19668 | `0x3f7110` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19669 | `0x3f7110` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19670 | `0x3f7110` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19671 | `0x3f7110` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19672 | `0x3f7110` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19673 | `0x3f7110` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19674 | `0x3f7110` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19675 | `0x3f7110` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19676 | `0x3f7110` | **CAST** | `(unique, 0x100121e4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19677 | `0x3f7118` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x41, 4)` | Integer addition |
| 19678 | `0x3f711c` | **INT_ADD** | `(unique, 0x100121f4, 8)` | `(unique, 0x100121ec, 8), (register, 0x40b8, 8)` | Integer addition |
| 19679 | `0x3f711c` | **CAST** | `(unique, 0x100121ec, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 19680 | `0x3f711c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100121f4, 8)` | Type cast without changing bit representation |
| 19681 | `0x3f7120` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100121fc, 4)` | Unsigned integer less-than (<) |
| 19682 | `0x3f7120` | **CAST** | `(unique, 0x100121fc, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 19683 | `0x3f7124` | **CBRANCH** | `` | `(ram, 0x3f70cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19684 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19685 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19686 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19687 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19688 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19689 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19690 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19691 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19692 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19693 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19694 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19695 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19696 | `0x3f7150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19697 | `0x3f7154` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4020, 4), (register, 0x4028, 4)` | Integer multiplication |
| 19698 | `0x3f715c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x24, 4)` | Integer multiplication |
| 19699 | `0x3f715c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100121c4, 4)` | Zero-extend integer to a larger bit-width |
| 19700 | `0x3f715c` | **CAST** | `(unique, 0x100121c4, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 19701 | `0x3f7190` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 19702 | `0x3f7190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_XOR | Bitwise exclusive OR |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar155 | (unique, 0x3be00, 4) | ? | — | 19079 | 123477 | 104398 |
| iVar155 | (unique, 0x3be00, 4) | ? | — | 21962 | 123834 | 101872 |
| iVar155 | (register, 0x50cc, 4) | ? | — | 2745 | 122057 | 119312 |
| iVar155 | (register, 0x5220, 4) | ? | — | 21809 | 123754 | 101945 |
| iVar155 | (register, 0x52a0, 4) | ? | — | 24666 | 124073 | 99407 |
| iVar155 | (register, 0x52a8, 4) | ? | — | 28131 | 124379 | 96248 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114631 | 119508 | 4877 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114603 | 114631 | 28 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114586 | 114604 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114586 | 114604 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114603 | 114620 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114562 | 114620 | 58 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114562 | 114631 | 69 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114633 | 120291 | 5658 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114605 | 114633 | 28 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114585 | 114606 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114585 | 114606 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114605 | 114619 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114561 | 114619 | 58 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114561 | 114633 | 72 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114634 | 120337 | 5703 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114607 | 114634 | 27 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114584 | 114608 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114584 | 114608 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114607 | 114618 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114560 | 114618 | 58 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114560 | 114634 | 74 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114635 | 120361 | 5726 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114609 | 114635 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114583 | 114610 | 27 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114583 | 114610 | 27 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114609 | 114617 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114559 | 114617 | 58 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114559 | 114635 | 76 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114636 | 120385 | 5749 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114611 | 114636 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114582 | 114612 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114582 | 114612 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114611 | 114616 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114558 | 114616 | 58 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114558 | 114636 | 78 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114637 | 120423 | 5786 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114613 | 114637 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114581 | 114614 | 33 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114581 | 114614 | 33 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114613 | 114615 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114557 | 114615 | 58 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114557 | 114637 | 80 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114638 | 120459 | 5821 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114599 | 114638 | 39 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114580 | 114600 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114580 | 114600 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114599 | 114622 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114556 | 114622 | 66 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114556 | 114638 | 82 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114639 | 120533 | 5894 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114601 | 114639 | 38 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114579 | 114602 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114579 | 114602 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114601 | 114621 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114555 | 114621 | 66 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114555 | 114639 | 84 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114640 | 120566 | 5926 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114623 | 114640 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114578 | 114623 | 45 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114578 | 114624 | 46 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114554 | 114624 | 70 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114554 | 114640 | 86 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114641 | 120592 | 5951 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114625 | 114641 | 16 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114577 | 114625 | 48 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114577 | 114626 | 49 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114553 | 114626 | 73 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114553 | 114641 | 88 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114642 | 120618 | 5976 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114627 | 114642 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114576 | 114627 | 51 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114576 | 114628 | 52 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114552 | 114628 | 76 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114552 | 114642 | 90 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114643 | 120642 | 5999 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114629 | 114643 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114575 | 114629 | 54 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114575 | 114630 | 55 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114551 | 114630 | 79 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 114551 | 114643 | 92 |
| auVar164 | (register, 0x50e0, 16) | ? | — | 22100 | 96010 | 73910 |
| auVar164 | (register, 0x5200, 16) | ? | — | 22102 | 97404 | 75302 |
| auVar157 | (register, 0x50e0, 16) | ? | — | 22122 | 96012 | 73890 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114101 | 119514 | 5413 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114073 | 114101 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114056 | 114074 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114056 | 114074 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114073 | 114090 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114032 | 114090 | 58 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114032 | 114101 | 69 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114103 | 120297 | 6194 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114075 | 114103 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114055 | 114076 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114055 | 114076 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114075 | 114089 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114031 | 114089 | 58 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114031 | 114103 | 72 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114104 | 120343 | 6239 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114077 | 114104 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114054 | 114078 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114054 | 114078 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114077 | 114088 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114030 | 114088 | 58 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114030 | 114104 | 74 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114105 | 120367 | 6262 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114079 | 114105 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114053 | 114080 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114053 | 114080 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114079 | 114087 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114029 | 114087 | 58 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114029 | 114105 | 76 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114106 | 120391 | 6285 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114081 | 114106 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114052 | 114082 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114052 | 114082 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114081 | 114086 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114028 | 114086 | 58 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114028 | 114106 | 78 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114107 | 120429 | 6322 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114083 | 114107 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114051 | 114084 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114051 | 114084 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114083 | 114085 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114027 | 114085 | 58 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114027 | 114107 | 80 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114108 | 120465 | 6357 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114069 | 114108 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114050 | 114070 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114050 | 114070 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114069 | 114092 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114026 | 114092 | 66 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114026 | 114108 | 82 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114109 | 120539 | 6430 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114071 | 114109 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114049 | 114072 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114049 | 114072 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114071 | 114091 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114025 | 114091 | 66 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114025 | 114109 | 84 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114110 | 120572 | 6462 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114093 | 114110 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114048 | 114093 | 45 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114048 | 114094 | 46 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114024 | 114094 | 70 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114024 | 114110 | 86 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114111 | 120598 | 6487 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114095 | 114111 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114047 | 114095 | 48 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114047 | 114096 | 49 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114023 | 114096 | 73 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114023 | 114111 | 88 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114112 | 120624 | 6512 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114097 | 114112 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114046 | 114097 | 51 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114046 | 114098 | 52 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114022 | 114098 | 76 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114022 | 114112 | 90 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114113 | 120648 | 6535 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114099 | 114113 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114045 | 114099 | 54 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114045 | 114100 | 55 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114021 | 114100 | 79 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 114021 | 114113 | 92 |
| auVar159 | (register, 0x50e0, 16) | ? | — | 95010 | 96022 | 1012 |
| auVar150 | (register, 0x50c0, 16) | ? | — | 22100 | 94556 | 72456 |
| auVar151 | (register, 0x50c0, 16) | ? | — | 16236 | 94540 | 78304 |
| iVar153 | (unique, 0x3be00, 4) | ? | — | 18872 | 123471 | 104599 |
| iVar153 | (unique, 0x3be00, 4) | ? | — | 21830 | 123828 | 101998 |
| iVar153 | (register, 0x506c, 4) | ? | — | 3191 | 122087 | 118896 |
| iVar153 | (register, 0x50c4, 4) | ? | — | 2739 | 122055 | 119316 |
| iVar153 | (register, 0x5288, 4) | ? | — | 24886 | 124079 | 99193 |
| iVar153 | (register, 0x52a0, 4) | ? | — | 28125 | 124377 | 96252 |
| iVar154 | (unique, 0x3be00, 4) | ? | — | 18934 | 123465 | 104531 |
| iVar154 | (unique, 0x3be00, 4) | ? | — | 21899 | 123822 | 101923 |
| iVar154 | (register, 0x50c8, 4) | ? | — | 2742 | 122056 | 119314 |
| iVar154 | (register, 0x528c, 4) | ? | — | 24889 | 124080 | 99191 |
| iVar154 | (register, 0x52a4, 4) | ? | — | 28128 | 124378 | 96250 |
| iVar161 | (register, 0x5200, 4) | ? | — | 19012 | 123413 | 104401 |
| iVar161 | (register, 0x5200, 4) | ? | — | 21982 | 123798 | 101816 |
| iVar161 | (register, 0x52a8, 4) | ? | — | 24672 | 124075 | 99403 |
| uVar162 | (unique, 0x10003ba2, 8) | ? | — | 33514 | 73561 | 40047 |
| uVar162 | (unique, 0x10003bc2, 8) | ? | — | 33520 | 73533 | 40013 |
| uVar162 | (unique, 0x10003d1a, 8) | ? | — | 33550 | 33691 | 141 |
| uVar162 | (unique, 0x10003d2a, 8) | ? | — | 33553 | 73344 | 39791 |
| uVar162 | (unique, 0x10003d7a, 8) | ? | — | 1995 | 120551 | 118556 |
| uVar162 | (unique, 0x10005ed3, 8) | ? | — | 33791 | 81178 | 47387 |
| uVar162 | (unique, 0x10005f03, 8) | ? | — | 33794 | 81185 | 47391 |
| uVar162 | (unique, 0x10005fbb, 8) | ? | — | 33839 | 81101 | 47262 |
| uVar162 | (unique, 0x10005fdb, 8) | ? | — | 33842 | 81080 | 47238 |
| uVar162 | (unique, 0x1000613b, 8) | ? | — | 2009 | 120554 | 118545 |
| uVar162 | (register, 0x5040, 8) | ? | — | 89180 | 120507 | 31327 |
| uVar162 | (register, 0x5040, 8) | ? | — | 2878 | 90161 | 87283 |
| uVar162 | (register, 0x50a0, 8) | ? | — | 93824 | 120491 | 26667 |
| uVar162 | (register, 0x50e0, 8) | ? | — | 21322 | 95625 | 74303 |
| uVar162 | (register, 0x5200, 8) | ? | — | 24175 | 119780 | 95605 |
| uVar162 | (register, 0x5200, 8) | ? | — | 27487 | 119702 | 92215 |
| uVar162 | (register, 0x5220, 8) | ? | — | 98462 | 119851 | 21389 |
| uVar162 | (register, 0x5220, 8) | ? | — | 98466 | 119685 | 21219 |
| uVar162 | (register, 0x5220, 8) | ? | — | 28267 | 99204 | 70937 |
| uVar162 | (register, 0x5240, 8) | ? | — | 99799 | 119962 | 20163 |
| uVar162 | (register, 0x5240, 8) | ? | — | 27471 | 100068 | 72597 |
| uVar162 | (register, 0x5260, 8) | ? | — | 27473 | 27487 | 14 |
| uVar162 | (register, 0x5280, 8) | ? | — | 101519 | 119888 | 18369 |
| uVar162 | (register, 0x5280, 8) | ? | — | 101684 | 119662 | 17978 |
| uVar162 | (register, 0x5280, 8) | ? | — | 101526 | 119670 | 18144 |
| sVar166 | (unique, 0x23300, 2) | ? | — | 6425 | 122337 | 115912 |
| sVar166 | (unique, 0x23300, 2) | ? | — | 6802 | 122361 | 115559 |
| sVar166 | (unique, 0x23300, 2) | ? | — | 9036 | 122487 | 113451 |
| sVar166 | (unique, 0x23300, 2) | ? | — | 9378 | 122505 | 113127 |
| sVar166 | (unique, 0x23300, 2) | ? | — | 23913 | 117542 | 93629 |
| sVar166 | (unique, 0x23300, 2) | ? | — | 24477 | 117523 | 93046 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 5067 | 112102 | 107035 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 112102 | 112103 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 5458 | 112099 | 106641 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 112099 | 112100 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 5552 | 118056 | 112504 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 118055 | 118056 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 6001 | 118226 | 112225 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 118225 | 118226 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 6242 | 118217 | 111975 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 118216 | 118217 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 6452 | 118006 | 111554 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 118005 | 118006 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 6829 | 117988 | 111159 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 117987 | 117988 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 7124 | 112096 | 104972 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 112096 | 112097 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 7199 | 117970 | 110771 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 117969 | 117970 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 7754 | 112093 | 104339 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 112093 | 112094 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 7948 | 112090 | 104142 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 112090 | 112091 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 8225 | 117947 | 109722 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 117946 | 117947 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 8633 | 118191 | 109558 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 118190 | 118191 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 8860 | 118186 | 109326 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 118185 | 118186 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 9063 | 117909 | 108846 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 117908 | 117909 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 9405 | 117897 | 108492 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 117896 | 117897 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 9673 | 112087 | 102414 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 112087 | 112088 | 1 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 9747 | 117885 | 108138 |
| sVar166 | (unique, 0x3b200, 2) | ? | — | 117884 | 117885 | 1 |
| sVar166 | (unique, 0x4a700, 2) | ? | — | 11088 | 122631 | 111543 |
| sVar166 | (unique, 0x4a700, 2) | ? | — | 11173 | 122640 | 111467 |
| sVar166 | (unique, 0x4a700, 2) | ? | — | 12465 | 122754 | 110289 |
| sVar166 | (unique, 0x4a700, 2) | ? | — | 12552 | 122763 | 110211 |
| sVar166 | (unique, 0x4a900, 2) | ? | — | 10090 | 122549 | 112459 |
| sVar166 | (unique, 0x4a900, 2) | ? | — | 10244 | 122557 | 112313 |
| sVar166 | (unique, 0x4a900, 2) | ? | — | 10345 | 122565 | 112220 |
| sVar166 | (unique, 0x4a900, 2) | ? | — | 11483 | 122672 | 111189 |
| sVar166 | (unique, 0x4a900, 2) | ? | — | 11629 | 122680 | 111051 |
| sVar166 | (unique, 0x4a900, 2) | ? | — | 11728 | 122688 | 110960 |
| sVar166 | (unique, 0x4bf00, 2) | ? | — | 6979 | 122372 | 115393 |
| sVar166 | (unique, 0x4bf00, 2) | ? | — | 9541 | 122514 | 112973 |
| sVar166 | (unique, 0x4c700, 2) | ? | — | 4886 | 122254 | 117368 |
| sVar166 | (unique, 0x4c700, 2) | ? | — | 5314 | 122279 | 116965 |
| sVar166 | (unique, 0x4c700, 2) | ? | — | 7586 | 122412 | 114826 |
| sVar166 | (unique, 0x4c700, 2) | ? | — | 7817 | 122420 | 114603 |
| sVar166 | (unique, 0x50c00, 2) | ? | — | 111507 | 111509 | 2 |
| sVar166 | (unique, 0x50c00, 2) | ? | — | 111435 | 111437 | 2 |
| sVar166 | (unique, 0x50c00, 2) | ? | — | 111339 | 111341 | 2 |
| sVar166 | (unique, 0x50c00, 2) | ? | — | 111275 | 111277 | 2 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 5067 | 111555 | 106488 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 5458 | 111540 | 106082 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 5552 | 111525 | 105973 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 5901 | 111509 | 105608 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 6001 | 118034 | 112033 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 6242 | 118018 | 111776 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 6452 | 111451 | 104999 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 6756 | 111437 | 104681 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 6829 | 111422 | 104593 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 7124 | 111408 | 104284 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 7199 | 111393 | 104194 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 7754 | 111381 | 103627 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 7948 | 111368 | 103420 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 8225 | 111355 | 103130 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 8534 | 111341 | 102807 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 8633 | 117931 | 109298 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 8860 | 117918 | 109058 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 9063 | 111289 | 102226 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 9333 | 111277 | 101944 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 9405 | 111264 | 101859 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 9673 | 111252 | 101579 |
| sVar166 | (unique, 0x56900, 2) | ? | — | 9747 | 111239 | 101492 |
| sVar166 | (unique, 0x7c800, 2) | ? | — | 5520 | 122289 | 116769 |
| sVar166 | (unique, 0x7c800, 2) | ? | — | 7167 | 122382 | 115215 |
| sVar166 | (unique, 0x7c800, 2) | ? | — | 8193 | 122447 | 114254 |
| sVar166 | (unique, 0x7c800, 2) | ? | — | 9715 | 122523 | 112808 |
| sVar166 | (unique, 0x10003aae, 2) | ? | — | 15027 | 74534 | 59507 |
| sVar166 | (register, 0x4000, 2) | ? | — | 5329 | 111540 | 106211 |
| sVar166 | (register, 0x4070, 2) | ? | — | 4901 | 111555 | 106654 |
| sVar166 | (register, 0x4070, 2) | ? | — | 7601 | 111381 | 103780 |
| sVar166 | (register, 0x4078, 2) | ? | — | 23848 | 117542 | 93694 |
| sVar166 | (register, 0x4078, 2) | ? | — | 117539 | 117542 | 3 |
| sVar166 | (register, 0x4078, 2) | ? | — | 117540 | 117542 | 2 |
| sVar166 | (register, 0x4078, 2) | ? | — | 24411 | 117523 | 93112 |
| sVar166 | (register, 0x4078, 2) | ? | — | 117520 | 117523 | 3 |
| sVar166 | (register, 0x4078, 2) | ? | — | 117521 | 117523 | 2 |
| sVar166 | (register, 0x4080, 2) | ? | — | 8636 | 117931 | 109295 |
| sVar166 | (register, 0x4080, 2) | ? | — | 8606 | 122465 | 113859 |
| sVar166 | (register, 0x4080, 2) | ? | — | 117933 | 117936 | 3 |
| sVar166 | (register, 0x4080, 2) | ? | — | 117934 | 117936 | 2 |
| sVar166 | (register, 0x4080, 2) | ? | — | 117935 | 117936 | 1 |
| sVar166 | (register, 0x4080, 2) | ? | — | 8863 | 117918 | 109055 |
| sVar166 | (register, 0x4080, 2) | ? | — | 8833 | 122474 | 113641 |
| sVar166 | (register, 0x4080, 2) | ? | — | 117920 | 117923 | 3 |
| sVar166 | (register, 0x4080, 2) | ? | — | 117921 | 117923 | 2 |
| sVar166 | (register, 0x4080, 2) | ? | — | 117922 | 117923 | 1 |
| sVar166 | (register, 0x4088, 2) | ? | — | 6004 | 118034 | 112030 |
| sVar166 | (register, 0x4088, 2) | ? | — | 5974 | 122313 | 116339 |
| sVar166 | (register, 0x4088, 2) | ? | — | 118039 | 118042 | 3 |
| sVar166 | (register, 0x4088, 2) | ? | — | 118040 | 118042 | 2 |
| sVar166 | (register, 0x4088, 2) | ? | — | 118041 | 118042 | 1 |
| sVar166 | (register, 0x4088, 2) | ? | — | 6245 | 118018 | 111773 |
| sVar166 | (register, 0x4088, 2) | ? | — | 6215 | 122324 | 116109 |
| sVar166 | (register, 0x4088, 2) | ? | — | 118023 | 118026 | 3 |
| sVar166 | (register, 0x4088, 2) | ? | — | 118024 | 118026 | 2 |
| sVar166 | (register, 0x4088, 2) | ? | — | 118025 | 118026 | 1 |
| sVar166 | (register, 0x4088, 2) | ? | — | 8228 | 111355 | 103127 |
| sVar166 | (register, 0x4088, 2) | ? | — | 8410 | 111341 | 102931 |
| sVar166 | (register, 0x4088, 2) | ? | — | 9066 | 111289 | 102223 |
| sVar166 | (register, 0x4088, 2) | ? | — | 9216 | 111277 | 102061 |
| sVar166 | (register, 0x4088, 2) | ? | — | 9408 | 111264 | 101856 |
| sVar166 | (register, 0x4088, 2) | ? | — | 9556 | 111252 | 101696 |
| sVar166 | (register, 0x4088, 2) | ? | — | 9750 | 111239 | 101489 |
| sVar166 | (register, 0x4090, 2) | ? | — | 5555 | 111525 | 105970 |
| sVar166 | (register, 0x4090, 2) | ? | — | 5757 | 111509 | 105752 |
| sVar166 | (register, 0x4090, 2) | ? | — | 6455 | 111451 | 104996 |
| sVar166 | (register, 0x4090, 2) | ? | — | 6626 | 111437 | 104811 |
| sVar166 | (register, 0x4090, 2) | ? | — | 6832 | 111422 | 104590 |
| sVar166 | (register, 0x4090, 2) | ? | — | 6994 | 111408 | 104414 |
| sVar166 | (register, 0x4090, 2) | ? | — | 7202 | 111393 | 104191 |
| sVar166 | (register, 0x4090, 2) | ? | — | 7832 | 111368 | 103536 |
| sVar166 | (register, 0x5204, 2) | ? | — | 24691 | 124062 | 99371 |
| sVar166 | (register, 0x5280, 2) | ? | — | 27885 | 124359 | 96474 |
| iVar167 | (register, 0x5204, 4) | ? | — | 19015 | 123419 | 104404 |
| iVar167 | (register, 0x5204, 4) | ? | — | 21985 | 123804 | 101819 |
| iVar167 | (register, 0x52ac, 4) | ? | — | 24675 | 124076 | 99401 |
| lVar156 | (register, 0x50e0, 8) | ? | — | 18136 | 123310 | 105174 |
| lVar156 | (register, 0x5200, 8) | ? | — | 21207 | 123710 | 102503 |
| lVar156 | (register, 0x5260, 8) | ? | — | 18781 | 123383 | 104602 |
| lVar156 | (register, 0x5260, 8) | ? | — | 21762 | 123760 | 101998 |
| auVar158 | (register, 0x50e0, 16) | ? | — | 22123 | 95011 | 72888 |
| auVar158 | (register, 0x5220, 16) | ? | — | 22121 | 99517 | 77396 |
| lVar160 | (register, 0x50e8, 8) | ? | — | 18137 | 123302 | 105165 |
| lVar160 | (register, 0x5208, 8) | ? | — | 21208 | 123713 | 102505 |
| lVar160 | (register, 0x5268, 8) | ? | — | 18782 | 123363 | 104581 |
| lVar160 | (register, 0x5268, 8) | ? | — | 21763 | 123763 | 102000 |
| auVar163 | (register, 0x5200, 16) | ? | — | 22101 | 98166 | 76065 |
| lVar172 | (register, 0x5220, 8) | ? | — | 18056 | 123298 | 105242 |
| lVar172 | (register, 0x5220, 8) | ? | — | 21084 | 123686 | 102602 |
| lVar172 | (register, 0x5300, 8) | ? | — | 18717 | 123406 | 104689 |
| lVar172 | (register, 0x5300, 8) | ? | — | 21693 | 123784 | 102091 |
| bVar173 | (unique, 0x24300, 1) | ? | — | 4958 | 111564 | 106606 |
| bVar173 | (unique, 0x24300, 1) | ? | — | 5386 | 111549 | 106163 |
| bVar173 | (unique, 0x24300, 1) | ? | — | 5619 | 111534 | 105915 |
| bVar173 | (unique, 0x24300, 1) | ? | — | 5821 | 111518 | 105697 |
| bVar173 | (unique, 0x24300, 1) | ? | — | 6061 | 111501 | 105440 |
| bVar173 | (unique, 0x24300, 1) | ? | — | 6302 | 111475 | 105173 |
| bVar173 | (unique, 0x24300, 1) | ? | — | 6519 | 111460 | 104941 |
| bVar173 | (unique, 0x24300, 1) | ? | — | 6683 | 111446 | 104763 |
| bVar173 | (unique, 0x24300, 1) | ? | — | 6889 | 111431 | 104542 |
| bVar173 | (unique, 0x24300, 1) | ? | — | 7051 | 111417 | 104366 |
| bVar173 | (unique, 0x24300, 1) | ? | — | 7259 | 111402 | 104143 |
| bVar173 | (unique, 0x26500, 1) | ? | — | 111563 | 111564 | 1 |
| bVar173 | (unique, 0x26500, 1) | ? | — | 111548 | 111549 | 1 |
| bVar173 | (unique, 0x26500, 1) | ? | — | 111533 | 111534 | 1 |
| bVar173 | (unique, 0x26500, 1) | ? | — | 111517 | 111518 | 1 |
| bVar173 | (unique, 0x26500, 1) | ? | — | 111500 | 111501 | 1 |
| bVar173 | (unique, 0x26500, 1) | ? | — | 111474 | 111475 | 1 |
| bVar173 | (unique, 0x26500, 1) | ? | — | 111459 | 111460 | 1 |
| bVar173 | (unique, 0x26500, 1) | ? | — | 111445 | 111446 | 1 |
| bVar173 | (unique, 0x26500, 1) | ? | — | 111430 | 111431 | 1 |
| bVar173 | (unique, 0x26500, 1) | ? | — | 111416 | 111417 | 1 |
| bVar173 | (unique, 0x26500, 1) | ? | — | 111401 | 111402 | 1 |
| bVar173 | (unique, 0x49f00, 1) | ? | — | 11341 | 104326 | 92985 |
| bVar173 | (unique, 0x49f00, 1) | ? | — | 12636 | 107576 | 94940 |
| bVar173 | (unique, 0x4a100, 1) | ? | — | 10516 | 107861 | 97345 |
| bVar173 | (unique, 0x4a100, 1) | ? | — | 11813 | 107702 | 95889 |
| bVar173 | (unique, 0x4af00, 1) | ? | — | 7348 | 122393 | 115045 |
| bVar173 | (unique, 0x4af00, 1) | ? | — | 9882 | 122532 | 112650 |
| bVar173 | (unique, 0x1000a785, 1) | ? | — | 9545 | 122515 | 112970 |
| bVar173 | (unique, 0x1000a796, 1) | ? | — | 7821 | 122421 | 114600 |
| bVar173 | (unique, 0x1000a797, 1) | ? | — | 7590 | 122413 | 114823 |
| bVar173 | (register, 0x4000, 1) | ? | — | 5391 | 111549 | 106158 |
| bVar173 | (register, 0x4070, 1) | ? | — | 4963 | 111564 | 106601 |
| bVar173 | (register, 0x4090, 1) | ? | — | 5624 | 111534 | 105910 |
| bVar173 | (register, 0x4090, 1) | ? | — | 5826 | 111518 | 105692 |
| bVar173 | (register, 0x4090, 1) | ? | — | 6066 | 111501 | 105435 |
| bVar173 | (register, 0x4090, 1) | ? | — | 6307 | 111475 | 105168 |
| bVar173 | (register, 0x4090, 1) | ? | — | 6524 | 111460 | 104936 |
| bVar173 | (register, 0x4090, 1) | ? | — | 6688 | 111446 | 104758 |
| bVar173 | (register, 0x4090, 1) | ? | — | 6894 | 111431 | 104537 |
| bVar173 | (register, 0x4090, 1) | ? | — | 7056 | 111417 | 104361 |
| bVar173 | (register, 0x4090, 1) | ? | — | 7264 | 111402 | 104138 |
| bVar173 | (register, 0x5221, 1) | ? | — | 18892 | 98559 | 79667 |
| bVar173 | (register, 0x5241, 1) | ? | — | 18186 | 99849 | 81663 |
| bVar173 | (register, 0x5260, 1) | ? | — | 24831 | 100574 | 75743 |
| bVar174 | (unique, 0x24300, 1) | ? | — | 7435 | 110468 | 103033 |
| bVar174 | (unique, 0x26500, 1) | ? | — | 110467 | 110468 | 1 |
| bVar174 | (register, 0x4000, 1) | ? | — | 5624 | 118060 | 112436 |
| bVar174 | (register, 0x4000, 1) | ? | — | 118060 | 118235 | 175 |
| bVar174 | (register, 0x4000, 1) | ? | — | 118059 | 118060 | 1 |
| bVar174 | (register, 0x4000, 1) | ? | — | 5826 | 118049 | 112223 |
| bVar174 | (register, 0x4000, 1) | ? | — | 118049 | 118231 | 182 |
| bVar174 | (register, 0x4000, 1) | ? | — | 118048 | 118049 | 1 |
| bVar174 | (register, 0x4000, 1) | ? | — | 6066 | 118038 | 111972 |
| bVar174 | (register, 0x4000, 1) | ? | — | 118038 | 118227 | 189 |
| bVar174 | (register, 0x4000, 1) | ? | — | 118037 | 118038 | 1 |
| bVar174 | (register, 0x4000, 1) | ? | — | 6307 | 118022 | 111715 |
| bVar174 | (register, 0x4000, 1) | ? | — | 118022 | 118218 | 196 |
| bVar174 | (register, 0x4000, 1) | ? | — | 118021 | 118022 | 1 |
| bVar174 | (register, 0x4000, 1) | ? | — | 6524 | 118010 | 111486 |
| bVar174 | (register, 0x4000, 1) | ? | — | 118010 | 118209 | 199 |
| bVar174 | (register, 0x4000, 1) | ? | — | 118009 | 118010 | 1 |
| bVar174 | (register, 0x4000, 1) | ? | — | 6688 | 117999 | 111311 |
| bVar174 | (register, 0x4000, 1) | ? | — | 117999 | 118205 | 206 |
| bVar174 | (register, 0x4000, 1) | ? | — | 117998 | 117999 | 1 |
| bVar174 | (register, 0x4000, 1) | ? | — | 6894 | 117992 | 111098 |
| bVar174 | (register, 0x4000, 1) | ? | — | 117992 | 118201 | 209 |
| bVar174 | (register, 0x4000, 1) | ? | — | 117991 | 117992 | 1 |
| bVar174 | (register, 0x4000, 1) | ? | — | 7056 | 117981 | 110925 |
| bVar174 | (register, 0x4000, 1) | ? | — | 117981 | 118197 | 216 |
| bVar174 | (register, 0x4000, 1) | ? | — | 117980 | 117981 | 1 |
| bVar174 | (register, 0x4000, 1) | ? | — | 7264 | 117974 | 110710 |
| bVar174 | (register, 0x4000, 1) | ? | — | 117974 | 118193 | 219 |
| bVar174 | (register, 0x4000, 1) | ? | — | 117973 | 117974 | 1 |
| bVar174 | (register, 0x4008, 1) | ? | — | 5391 | 118067 | 112676 |
| bVar174 | (register, 0x4008, 1) | ? | — | 118067 | 118239 | 172 |
| bVar174 | (register, 0x4008, 1) | ? | — | 118066 | 118067 | 1 |
| bVar174 | (register, 0x4078, 1) | ? | — | 4963 | 118079 | 113116 |
| bVar174 | (register, 0x4078, 1) | ? | — | 118079 | 118244 | 165 |
| bVar174 | (register, 0x4078, 1) | ? | — | 118078 | 118079 | 1 |
| bVar174 | (register, 0x4090, 1) | ? | — | 7440 | 110468 | 103028 |
| bVar174 | (register, 0x5222, 1) | ? | — | 18893 | 98575 | 79682 |
| bVar174 | (register, 0x5242, 1) | ? | — | 18187 | 99858 | 81671 |
| bVar174 | (register, 0x5261, 1) | ? | — | 24832 | 100612 | 75780 |
| bVar175 | (register, 0x4000, 1) | ? | — | 7440 | 117179 | 109739 |
| bVar175 | (register, 0x4000, 1) | ? | — | 117179 | 118154 | 975 |
| bVar175 | (register, 0x4000, 1) | ? | — | 117178 | 117179 | 1 |
| bVar175 | (register, 0x5223, 1) | ? | — | 18894 | 98592 | 79698 |
| bVar175 | (register, 0x5243, 1) | ? | — | 18188 | 99867 | 81679 |
| bVar175 | (register, 0x5262, 1) | ? | — | 24833 | 100627 | 75794 |
| sVar168 | (register, 0x5208, 2) | ? | — | 24692 | 124063 | 99371 |
| sVar168 | (register, 0x5284, 2) | ? | — | 27888 | 124360 | 96472 |
| iVar169 | (register, 0x5208, 4) | ? | — | 19018 | 123425 | 104407 |
| iVar169 | (register, 0x5208, 4) | ? | — | 21988 | 123810 | 101822 |
| iVar170 | (register, 0x520c, 4) | ? | — | 19021 | 123430 | 104409 |
| iVar170 | (register, 0x520c, 4) | ? | — | 21991 | 123815 | 101824 |
| iVar171 | (register, 0x5220, 4) | ? | — | 18833 | 123373 | 104540 |
| iVar171 | (register, 0x5280, 4) | ? | — | 21944 | 123772 | 101828 |
| bVar180 | (register, 0x5227, 1) | ? | — | 18898 | 98665 | 79767 |
| bVar180 | (register, 0x5247, 1) | ? | — | 18192 | 99907 | 81715 |
| bVar180 | (register, 0x5265, 1) | ? | — | 24836 | 100675 | 75839 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 4993 | 108743 | 103750 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 7684 | 108283 | 100599 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 10139 | 107911 | 97772 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 11524 | 107736 | 96212 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 12900 | 107565 | 94665 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 15073 | 107356 | 92283 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 17343 | 107132 | 89789 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 20367 | 106658 | 86291 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 23271 | 106213 | 82942 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 26605 | 105633 | 79028 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 29841 | 105026 | 75185 |
| uVar181 | (unique, 0x22f00, 4) | ? | — | 31710 | 104778 | 73068 |
| uVar181 | (unique, 0x3b200, 4) | ? | — | 5360 | 122282 | 116922 |
| uVar181 | (unique, 0x3b200, 4) | ? | — | 5343 | 45433 | 40090 |
| uVar181 | (unique, 0x3b200, 4) | ? | — | 7025 | 122375 | 115350 |
| uVar181 | (unique, 0x3b200, 4) | ? | — | 7008 | 45463 | 38455 |
| uVar181 | (unique, 0x7cb00, 4) | ? | — | 5329 | 122280 | 116951 |
| uVar181 | (unique, 0x7cb00, 4) | ? | — | 6994 | 122373 | 115379 |
| uVar181 | (unique, 0x1000b119, 4) | ? | — | 4533 | 111592 | 107059 |
| uVar181 | (unique, 0x1000b67f, 4) | ? | — | 4123 | 111882 | 107759 |
| uVar181 | (unique, 0x1000b6a1, 4) | ? | — | 3855 | 111898 | 108043 |
| uVar181 | (unique, 0x1000b6a9, 4) | ? | — | 3567 | 111900 | 108333 |
| uVar181 | (unique, 0x1000b6b1, 4) | ? | — | 3279 | 111902 | 108623 |
| uVar181 | (unique, 0x1000b6b9, 4) | ? | — | 2950 | 111904 | 108954 |
| uVar181 | (unique, 0x1000b6c1, 4) | ? | — | 2094 | 111906 | 109812 |
| uVar181 | (unique, 0x1000b6c9, 4) | ? | — | 1500 | 111908 | 110408 |
| uVar181 | (unique, 0x1000b715, 4) | ? | — | 1332 | 111930 | 110598 |
| uVar181 | (unique, 0x1000b724, 4) | ? | — | 1162 | 111935 | 110773 |
| uVar181 | (unique, 0x1000b733, 4) | ? | — | 1024 | 111940 | 110916 |
| uVar181 | (unique, 0x1000b73b, 4) | ? | — | 879 | 111942 | 111063 |
| uVar181 | (register, 0x4048, 4) | ? | — | 4993 | 108743 | 103750 |
| uVar181 | (register, 0x4048, 4) | ? | — | 108742 | 108743 | 1 |
| uVar181 | (register, 0x4048, 4) | ? | — | 7684 | 108283 | 100599 |
| uVar181 | (register, 0x4048, 4) | ? | — | 108282 | 108283 | 1 |
| uVar181 | (register, 0x4048, 4) | ? | — | 10139 | 107911 | 97772 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dst | ALvoid * | 505 |
| dstType | UserFmtType | 1 |
| src | ALvoid * | 493 |
| srcType | UserFmtType | 1 |
| numchans | typedef ALsizei int | 1 |
| len | typedef ALsizei int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f014c | MULTIEQUAL@0x3f01d4, MULTIEQUAL@0x3f01e8, MULTIEQUAL@0x3f01ec |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f01d4 | INDIRECT@0x3f01e0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f01e8 | MULTIEQUAL@0x3f01ec |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f01ec | INDIRECT@0x3f01fc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f64a8 | MULTIEQUAL@0x3f6560, MULTIEQUAL@0x3f6578, MULTIEQUAL@0x3f657c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6560 | INDIRECT@0x3f6570 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6578 | MULTIEQUAL@0x3f657c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f657c | INDIRECT@0x3f658c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f65fc | MULTIEQUAL@0x3f667c, MULTIEQUAL@0x3f668c, MULTIEQUAL@0x3f6690 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f667c | INDIRECT@0x3f6684 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f668c | MULTIEQUAL@0x3f6690 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6690 | INDIRECT@0x3f66a0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f670c | MULTIEQUAL@0x3f6794, MULTIEQUAL@0x3f67a8, MULTIEQUAL@0x3f67ac |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6794 | INDIRECT@0x3f67a0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f67a8 | MULTIEQUAL@0x3f67ac |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f67ac | INDIRECT@0x3f67bc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6828 | MULTIEQUAL@0x3f68b0, MULTIEQUAL@0x3f68c4, MULTIEQUAL@0x3f68c8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f68b0 | INDIRECT@0x3f68bc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f68c4 | MULTIEQUAL@0x3f68c8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f68c8 | INDIRECT@0x3f68d8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f694c | MULTIEQUAL@0x3f69e4, MULTIEQUAL@0x3f69fc, MULTIEQUAL@0x3f6a00 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f69e4 | INDIRECT@0x3f69f4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f69fc | MULTIEQUAL@0x3f6a00 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6a00 | INDIRECT@0x3f6a10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6ab4 | MULTIEQUAL@0x3f6c0c, MULTIEQUAL@0x3f6c44, MULTIEQUAL@0x3f6c48 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6c0c | INDIRECT@0x3f6c3c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6c44 | MULTIEQUAL@0x3f6c48 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6c48 | INDIRECT@0x3f6c58 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6d04 | MULTIEQUAL@0x3f6e30, MULTIEQUAL@0x3f6e68, MULTIEQUAL@0x3f6e6c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6e30 | INDIRECT@0x3f6e60 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6e68 | MULTIEQUAL@0x3f6e6c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6e6c | INDIRECT@0x3f6e7c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6ed8 | MULTIEQUAL@0x3f6eec, MULTIEQUAL@0x3f6f18 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6eec | INDIRECT@0x3f6f00 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6f18 | INDIRECT@0x3f6f28 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6f7c | MULTIEQUAL@0x3f6f90, MULTIEQUAL@0x3f6fc0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6f90 | INDIRECT@0x3f6fa8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f6fc0 | INDIRECT@0x3f6fd0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f702c | MULTIEQUAL@0x3f7040, MULTIEQUAL@0x3f7060 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f7040 | INDIRECT@0x3f704c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f7060 | INDIRECT@0x3f7070 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f70cc | MULTIEQUAL@0x3f70e0, MULTIEQUAL@0x3f7100 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f70e0 | INDIRECT@0x3f70ec |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x3f7100 | INDIRECT@0x3f7110 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f014c | MULTIEQUAL@0x3f01d4, MULTIEQUAL@0x3f01e8, MULTIEQUAL@0x3f01ec |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f01d4 | INDIRECT@0x3f01e0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f01e8 | MULTIEQUAL@0x3f01ec |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f01ec | INDIRECT@0x3f01fc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f64a8 | MULTIEQUAL@0x3f6560, MULTIEQUAL@0x3f6578, MULTIEQUAL@0x3f657c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6560 | INDIRECT@0x3f6570 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6578 | MULTIEQUAL@0x3f657c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f657c | INDIRECT@0x3f658c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f65fc | MULTIEQUAL@0x3f667c, MULTIEQUAL@0x3f668c, MULTIEQUAL@0x3f6690 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f667c | INDIRECT@0x3f6684 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f668c | MULTIEQUAL@0x3f6690 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6690 | INDIRECT@0x3f66a0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f670c | MULTIEQUAL@0x3f6794, MULTIEQUAL@0x3f67a8, MULTIEQUAL@0x3f67ac |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6794 | INDIRECT@0x3f67a0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f67a8 | MULTIEQUAL@0x3f67ac |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f67ac | INDIRECT@0x3f67bc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6828 | MULTIEQUAL@0x3f68b0, MULTIEQUAL@0x3f68c4, MULTIEQUAL@0x3f68c8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f68b0 | INDIRECT@0x3f68bc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f68c4 | MULTIEQUAL@0x3f68c8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f68c8 | INDIRECT@0x3f68d8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f694c | MULTIEQUAL@0x3f69e4, MULTIEQUAL@0x3f69fc, MULTIEQUAL@0x3f6a00 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f69e4 | INDIRECT@0x3f69f4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f69fc | MULTIEQUAL@0x3f6a00 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6a00 | INDIRECT@0x3f6a10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6ab4 | MULTIEQUAL@0x3f6c0c, MULTIEQUAL@0x3f6c44, MULTIEQUAL@0x3f6c48 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6c0c | INDIRECT@0x3f6c3c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6c44 | MULTIEQUAL@0x3f6c48 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6c48 | INDIRECT@0x3f6c58 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6d04 | MULTIEQUAL@0x3f6e30, MULTIEQUAL@0x3f6e68, MULTIEQUAL@0x3f6e6c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6e30 | INDIRECT@0x3f6e60 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6e68 | MULTIEQUAL@0x3f6e6c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6e6c | INDIRECT@0x3f6e7c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6ed8 | MULTIEQUAL@0x3f6eec, MULTIEQUAL@0x3f6f18 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6eec | INDIRECT@0x3f6f00 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6f18 | INDIRECT@0x3f6f28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6f7c | MULTIEQUAL@0x3f6f90, MULTIEQUAL@0x3f6fc0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6f90 | INDIRECT@0x3f6fa8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f6fc0 | INDIRECT@0x3f6fd0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f702c | MULTIEQUAL@0x3f7040, MULTIEQUAL@0x3f7060 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f7040 | INDIRECT@0x3f704c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f7060 | INDIRECT@0x3f7070 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f70cc | MULTIEQUAL@0x3f70e0, MULTIEQUAL@0x3f7100 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f70e0 | INDIRECT@0x3f70ec |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3f7100 | INDIRECT@0x3f7110 |
| sVar166 | (unique, 0x3b200, 2) | 0x3f63ac | INT_2COMP@0x3f63b0 |
| sVar166 | (unique, 0x3b200, 2) | 0x3f61e0 | INT_2COMP@0x3f61e4 |
| sVar166 | (unique, 0x3b200, 2) | 0x3f6104 | INT_2COMP@0x3f6108 |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5f54 | INT_2COMP@0x3f5f58 |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5e58 | INT_2COMP@0x3f5e5c |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5d58 | INT_2COMP@0x3f5d5c |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5bc4 | INT_2COMP@0x3f5bc8 |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5afc | INT_2COMP@0x3f5b00 |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5a34 | INT_2COMP@0x3f5a38 |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5958 | INT_2COMP@0x3f595c |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5864 | INT_2COMP@0x3f5868 |
| sVar166 | (unique, 0x3b200, 2) | 0x3f56ec | INT_2COMP@0x3f56f0 |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5578 | INT_2COMP@0x3f557c |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5498 | INT_2COMP@0x3f549c |
| sVar166 | (unique, 0x3b200, 2) | 0x3f53b8 | INT_2COMP@0x3f53bc |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5258 | INT_2COMP@0x3f525c |
| sVar166 | (unique, 0x3b200, 2) | 0x3f51ac | INT_2COMP@0x3f51b0 |
| sVar166 | (unique, 0x3b200, 2) | 0x3f5100 | INT_2COMP@0x3f5104 |
| sVar166 | (register, 0x4000, 2) | 0x3f61e8 | INT_SEXT@0x3f61e8 |
| sVar166 | (register, 0x4070, 2) | 0x3f63b4 | INT_SEXT@0x3f63b4 |
| sVar166 | (register, 0x4070, 2) | 0x3f5960 | INT_SEXT@0x3f5960 |
| sVar166 | (register, 0x4078, 2) | 0x3f1fc0 | STORE@0x3f1fc4 |
| sVar166 | (register, 0x4078, 2) | 0x3f1df8 | STORE@0x3f1dfc |
| sVar166 | (register, 0x4080, 2) | 0x3f5580 | INT_SEXT@0x3f5580 |
| sVar166 | (register, 0x4080, 2) | 0x3f5564 | INT_SEXT@0x3f5564, CAST@0x3f55b8, MULTIEQUAL@0x3f5578, MULTIEQUAL@0x3f5580 |
| sVar166 | (register, 0x4080, 2) | 0x3f54a0 | INT_SEXT@0x3f54a0 |
| sVar166 | (register, 0x4080, 2) | 0x3f5484 | INT_SEXT@0x3f5484, CAST@0x3f54d8, MULTIEQUAL@0x3f5498, MULTIEQUAL@0x3f54a0 |
| sVar166 | (register, 0x4088, 2) | 0x3f5f5c | INT_SEXT@0x3f5f5c |
| sVar166 | (register, 0x4088, 2) | 0x3f5f40 | INT_SEXT@0x3f5f40, CAST@0x3f5fac, MULTIEQUAL@0x3f5f54, MULTIEQUAL@0x3f5f5c |
| sVar166 | (register, 0x4088, 2) | 0x3f5e60 | INT_SEXT@0x3f5e60 |
| sVar166 | (register, 0x4088, 2) | 0x3f5e44 | INT_SEXT@0x3f5e44, CAST@0x3f5eb0, MULTIEQUAL@0x3f5e58, MULTIEQUAL@0x3f5e60 |
| sVar166 | (register, 0x4088, 2) | 0x3f56f4 | INT_SEXT@0x3f56f4 |
| sVar166 | (register, 0x4088, 2) | 0x3f5638 | INT_SEXT@0x3f5638 |
| sVar166 | (register, 0x4088, 2) | 0x3f53c0 | INT_SEXT@0x3f53c0 |
| sVar166 | (register, 0x4088, 2) | 0x3f5310 | INT_SEXT@0x3f5310 |
| sVar166 | (register, 0x4088, 2) | 0x3f5260 | INT_SEXT@0x3f5260 |
| sVar166 | (register, 0x4088, 2) | 0x3f51b4 | INT_SEXT@0x3f51b4 |
| sVar166 | (register, 0x4088, 2) | 0x3f5108 | INT_SEXT@0x3f5108 |
| sVar166 | (register, 0x4090, 2) | 0x3f610c | INT_SEXT@0x3f610c |
| sVar166 | (register, 0x4090, 2) | 0x3f6030 | INT_SEXT@0x3f6030 |
| sVar166 | (register, 0x4090, 2) | 0x3f5d60 | INT_SEXT@0x3f5d60 |
| sVar166 | (register, 0x4090, 2) | 0x3f5c98 | INT_SEXT@0x3f5c98 |
| sVar166 | (register, 0x4090, 2) | 0x3f5bcc | INT_SEXT@0x3f5bcc |
| sVar166 | (register, 0x4090, 2) | 0x3f5b04 | INT_SEXT@0x3f5b04 |
| sVar166 | (register, 0x4090, 2) | 0x3f5a3c | INT_SEXT@0x3f5a3c |
| sVar166 | (register, 0x4090, 2) | 0x3f586c | INT_SEXT@0x3f586c |
| bVar173 | (register, 0x4000, 1) | 0x3f6228 | INT_OR@0x3f6228 |
| bVar173 | (register, 0x4070, 1) | 0x3f63f4 | INT_OR@0x3f63f4 |
| bVar173 | (register, 0x4090, 1) | 0x3f6150 | INT_OR@0x3f6150 |
| bVar173 | (register, 0x4090, 1) | 0x3f6074 | INT_OR@0x3f6074 |
| bVar173 | (register, 0x4090, 1) | 0x3f5f9c | INT_OR@0x3f5f9c |
| bVar173 | (register, 0x4090, 1) | 0x3f5ea0 | INT_OR@0x3f5ea0 |
| bVar173 | (register, 0x4090, 1) | 0x3f5da4 | INT_OR@0x3f5da4 |
| bVar173 | (register, 0x4090, 1) | 0x3f5cd8 | INT_OR@0x3f5cd8 |
| bVar173 | (register, 0x4090, 1) | 0x3f5c0c | INT_OR@0x3f5c0c |
| bVar173 | (register, 0x4090, 1) | 0x3f5b44 | INT_OR@0x3f5b44 |
| bVar173 | (register, 0x4090, 1) | 0x3f5a7c | INT_OR@0x3f5a7c |
| bVar174 | (register, 0x4000, 1) | 0x3f6150 | INT_OR@0x3f6150 |
| bVar174 | (register, 0x4000, 1) | 0x3f6074 | INT_OR@0x3f6074 |
| bVar174 | (register, 0x4000, 1) | 0x3f5f9c | INT_OR@0x3f5f9c |
| bVar174 | (register, 0x4000, 1) | 0x3f5ea0 | INT_OR@0x3f5ea0 |
| bVar174 | (register, 0x4000, 1) | 0x3f5da4 | INT_OR@0x3f5da4 |
| bVar174 | (register, 0x4000, 1) | 0x3f5cd8 | INT_OR@0x3f5cd8 |
| bVar174 | (register, 0x4000, 1) | 0x3f5c0c | INT_OR@0x3f5c0c |
| bVar174 | (register, 0x4000, 1) | 0x3f5b44 | INT_OR@0x3f5b44 |
| bVar174 | (register, 0x4000, 1) | 0x3f5a7c | INT_OR@0x3f5a7c |
| bVar174 | (register, 0x4008, 1) | 0x3f6228 | INT_OR@0x3f6228 |
| bVar174 | (register, 0x4078, 1) | 0x3f63f4 | INT_OR@0x3f63f4 |
| bVar174 | (register, 0x4090, 1) | 0x3f00a4 | INT_OR@0x3f00a4 |
| bVar175 | (register, 0x4000, 1) | 0x3f00a4 | INT_OR@0x3f00a4 |
| uVar181 | (unique, 0x3b200, 4) | 0x3f61f0 | CAST@0x3f61fc, CAST@0x3f6224, INT_RIGHT@0x3f6200, INT_AND@0x3f6208 |
| uVar181 | (unique, 0x3b200, 4) | 0x3f5b0c | CAST@0x3f5b18, CAST@0x3f5b40, INT_RIGHT@0x3f5b1c, INT_AND@0x3f5b24 |
| uVar181 | (register, 0x4048, 4) | 0x3f6380 | INT_ADD@0x3f6414 |
| uVar181 | (register, 0x4048, 4) | 0x3f592c | INT_ADD@0x3f59a8 |
| uVar181 | (register, 0x4048, 4) | 0x3f5038 | INT_ADD@0x3f5078 |
| uVar181 | (register, 0x4048, 4) | 0x3f4ab8 | INT_ADD@0x3f4af0 |
| uVar181 | (register, 0x4048, 4) | 0x3f454c | INT_ADD@0x3f457c |
| uVar181 | (register, 0x4048, 4) | 0x3f3ce0 | INT_ADD@0x3f3d14 |
| uVar181 | (register, 0x4048, 4) | 0x3f3450 | INT_ADD@0x3f3480 |
| uVar181 | (register, 0x4048, 4) | 0x3f2af0 | INT_ADD@0x3f2b1c |
| uVar181 | (register, 0x4048, 4) | 0x3f219c | INT_ADD@0x3f21c8 |
| uVar181 | (register, 0x4048, 4) | 0x3f17d0 | INT_ADD@0x3f17f8 |
| uVar181 | (register, 0x4048, 4) | 0x3f0ddc | INT_ADD@0x3f0e0c |
| uVar181 | (register, 0x4048, 4) | 0x3f07c8 | INT_ADD@0x3f07f4 |
| iVar146 | (register, 0x4050, 4) | 0x3f4ed0 | INT_ADD@0x3f4ed8 |
| iVar146 | (register, 0x4050, 4) | 0x3f4e6c | INT_ADD@0x3f4e78 |
| iVar146 | (register, 0x4050, 4) | 0x3f4de0 | INT_ADD@0x3f4e20 |
| iVar146 | (register, 0x4050, 4) | 0x3f4d40 | INT_ADD@0x3f4d84 |
| iVar146 | (register, 0x4050, 4) | 0x3f4cd0 | INT_ADD@0x3f4cd4 |
| iVar146 | (register, 0x4050, 4) | 0x3f4c6c | INT_ADD@0x3f4c70 |
| iVar146 | (register, 0x4050, 4) | 0x3f4b48 | INT_ADD@0x3f4b4c |
| iVar146 | (register, 0x4050, 4) | 0x3efee8 | INT_ADD@0x3efef4 |
| iVar146 | (register, 0x4050, 4) | 0x3f4950 | INT_ADD@0x3f495c |
| iVar146 | (register, 0x4050, 4) | 0x3f48f4 | INT_ADD@0x3f48fc |
| iVar146 | (register, 0x4050, 4) | 0x3f486c | INT_ADD@0x3f48a8 |
| iVar146 | (register, 0x4050, 4) | 0x3f47d0 | INT_ADD@0x3f4810 |
| iVar146 | (register, 0x4050, 4) | 0x3f475c | INT_ADD@0x3f4760 |
| iVar146 | (register, 0x4050, 4) | 0x3f46fc | INT_ADD@0x3f4700 |
| iVar146 | (register, 0x4050, 4) | 0x3f45d4 | INT_ADD@0x3f45e0 |
| iVar146 | (register, 0x4050, 4) | 0x3efe6c | INT_ADD@0x3efe70 |
| iVar146 | (register, 0x4050, 4) | 0x3f43f0 | INT_ADD@0x3f43f8 |
| iVar146 | (register, 0x4050, 4) | 0x3f4384 | INT_ADD@0x3f438c |
| iVar146 | (register, 0x4050, 4) | 0x3f3d74 | INT_ADD@0x3f3d78 |
| iVar146 | (register, 0x4050, 4) | 0x3efdf8 | INT_ADD@0x3efdfc |
| iVar146 | (register, 0x4050, 4) | 0x3f3b78 | INT_ADD@0x3f3b80 |
| iVar146 | (register, 0x4050, 4) | 0x3f3b08 | INT_ADD@0x3f3b10 |
| iVar146 | (register, 0x4050, 4) | 0x3f34e0 | INT_ADD@0x3f34e4 |
| iVar146 | (register, 0x4050, 4) | 0x3efd7c | INT_ADD@0x3efd80 |
| iVar146 | (register, 0x4050, 4) | 0x3f3314 | INT_ADD@0x3f331c |
| iVar146 | (register, 0x4050, 4) | 0x3f32b8 | INT_ADD@0x3f32c0 |
| iVar146 | (register, 0x4050, 4) | 0x3f2b74 | INT_ADD@0x3f2b78 |
| iVar146 | (register, 0x4050, 4) | 0x3efd00 | INT_ADD@0x3efd04 |
| iVar146 | (register, 0x4050, 4) | 0x3f29b8 | INT_ADD@0x3f29c0 |
| iVar146 | (register, 0x4050, 4) | 0x3f2960 | INT_ADD@0x3f2968 |
| iVar146 | (register, 0x4050, 4) | 0x3f2220 | INT_ADD@0x3f2224 |
| iVar146 | (register, 0x4050, 4) | 0x3efc90 | INT_ADD@0x3efc94 |
| iVar146 | (register, 0x4050, 4) | 0x3f0ca8 | INT_ADD@0x3f0cb0 |
| iVar146 | (register, 0x4050, 4) | 0x3f0c54 | INT_ADD@0x3f0c5c |
| iVar146 | (register, 0x4050, 4) | 0x3f0be0 | INT_ADD@0x3f0c10 |
| iVar146 | (register, 0x4050, 4) | 0x3f0b5c | INT_ADD@0x3f0b8c |
| iVar146 | (register, 0x4050, 4) | 0x3f0b00 | INT_ADD@0x3f0b08 |
| iVar146 | (register, 0x4050, 4) | 0x3f0ab0 | INT_ADD@0x3f0ab8 |

---

[Next part →](ConvertData_0x3ef810_6.md)