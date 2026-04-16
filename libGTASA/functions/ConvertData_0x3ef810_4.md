_Part 4 of 6_ | [Previous part](ConvertData_0x3ef810_3.md) | [Next part](ConvertData_0x3ef810_5.md)

---

| 8480 | `0x3f28cc` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(register, 0x50e0, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 8481 | `0x3f28cc` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (register, 0x5240, 8)` | Bitwise AND |
| 8482 | `0x3f28cc` | **INT_XOR** | `(register, 0x5240, 8)` | `(register, 0x50e0, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 8483 | `0x3f28d0` | **PIECE** | `(register, 0x50e0, 8)` | `(unique, 0x1000c4a8, 4), (register, 0x5220, 4)` | Concatenate two values into a larger one |
| 8484 | `0x3f28d4` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(register, 0x5200, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 8485 | `0x3f28d4` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (register, 0x50e0, 8)` | Bitwise AND |
| 8486 | `0x3f28d4` | **INT_XOR** | `(register, 0x50e0, 8)` | `(register, 0x5200, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 8487 | `0x3f28d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100152c1, 8)` | Store value to memory address |
| 8488 | `0x3f28d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x100152c9, 8)` | Store value to memory address |
| 8489 | `0x3f28d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8490 | `0x3f28d8` | **CAST** | `(unique, 0x100152c1, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 8491 | `0x3f28d8` | **CAST** | `(unique, 0x100152c9, 8)` | `(register, 0x50e0, 8)` | Type cast without changing bit representation |
| 8492 | `0x3f28dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8493 | `0x3f28e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8494 | `0x3f28e0` | **CBRANCH** | `` | `(ram, 0x3f2834, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8495 | `0x3f28e4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8496 | `0x3f28e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8497 | `0x3f28e8` | **CBRANCH** | `` | `(ram, 0x3f2928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8498 | `0x3f28ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 8499 | `0x3f28ec` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011eb4, 8), (unique, 0x10011eb4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8500 | `0x3f28ec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012074, 8), (unique, 0x10012074, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8501 | `0x3f28ec` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8502 | `0x3f28ec` | **COPY** | `(unique, 0x10010414, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 8503 | `0x3f28ec` | **COPY** | `(unique, 0x10011234, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 8504 | `0x3f28f0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 8505 | `0x3f28f0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010414, 8), (unique, 0x1001041c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8506 | `0x3f28f0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011234, 8), (unique, 0x1001123c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8507 | `0x3f28f0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8508 | `0x3f28f0` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8509 | `0x3f28f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 8510 | `0x3f28f8` | **CBRANCH** | `` | `(ram, 0x3f2904, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8511 | `0x3f28fc` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| 8512 | `0x3f2900` | **BRANCH** | `` | `(ram, 0x3f291c, 1)` | Unconditional jump to target address |
| 8513 | `0x3f2904` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbff0000000000000, 8), (register, 0x50e0, 8)` | Floating-point less-than-or-equal |
| 8514 | `0x3f2908` | **CBRANCH** | `` | `(ram, 0x3f2914, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8515 | `0x3f290c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 8516 | `0x3f2910` | **BRANCH** | `` | `(ram, 0x3f291c, 1)` | Unconditional jump to target address |
| 8517 | `0x3f2914` | **FLOAT_MULT** | `(register, 0x50e0, 8)` | `(register, 0x50e0, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 8518 | `0x3f2918` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x50e0, 8)` | P-code operation |
| 8519 | `0x3f291c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8520 | `0x3f291c` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8521 | `0x3f2920` | **INT_ADD** | `(unique, 0x100152d9, 8)` | `(unique, 0x100152d1, 8), (const, 0x4, 8)` | Integer addition |
| 8522 | `0x3f2920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100152e1, 8), (register, 0x4078, 4)` | Store value to memory address |
| 8523 | `0x3f2920` | **CAST** | `(unique, 0x100152d1, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 8524 | `0x3f2920` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100152d9, 8)` | Type cast without changing bit representation |
| 8525 | `0x3f2920` | **CAST** | `(unique, 0x100152e1, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 8526 | `0x3f2924` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8527 | `0x3f2924` | **CBRANCH** | `` | `(ram, 0x3f28f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8528 | `0x3f2924` | **COPY** | `(unique, 0x1001041c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 8529 | `0x3f2924` | **COPY** | `(unique, 0x1001123c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 8530 | `0x3f2928` | **INT_ADD** | `(unique, 0x100152f9, 8)` | `(unique, 0x100152f1, 8), (unique, 0x100152e9, 8)` | Integer addition |
| 8531 | `0x3f2928` | **INT_MULT** | `(unique, 0x100152e9, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 8532 | `0x3f2928` | **CAST** | `(unique, 0x100152f1, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 8533 | `0x3f2928` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100152f9, 8)` | Type cast without changing bit representation |
| 8534 | `0x3f292c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 8535 | `0x3f292c` | **INT_ADD** | `(unique, 0x10015309, 8)` | `(unique, 0x10015301, 8), (unique, 0x8800, 8)` | Integer addition |
| 8536 | `0x3f292c` | **CAST** | `(unique, 0x10015301, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8537 | `0x3f292c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10015309, 8)` | Type cast without changing bit representation |
| 8538 | `0x3f2930` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 8539 | `0x3f2930` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8540 | `0x3f2930` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8541 | `0x3f2934` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 8542 | `0x3f2938` | **CBRANCH** | `` | `(ram, 0x3f27dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8543 | `0x3f2940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8544 | `0x3f2940` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8545 | `0x3f2944` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 8546 | `0x3f2944` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 8547 | `0x3f2948` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8548 | `0x3f294c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 8549 | `0x3f2950` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8550 | `0x3f2950` | **CBRANCH** | `` | `(ram, 0x3f2988, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8551 | `0x3f2950` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8552 | `0x3f2950` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8553 | `0x3f2950` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8554 | `0x3f2950` | **COPY** | `(unique, 0x100102dc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 8555 | `0x3f2950` | **COPY** | `(unique, 0x10010bdc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 8556 | `0x3f2950` | **COPY** | `(unique, 0x10011cc0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 8557 | `0x3f2960` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100102d4, 8), (unique, 0x100102dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8558 | `0x3f2960` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010bd4, 8), (unique, 0x10010bdc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8559 | `0x3f2960` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011cbc, 4), (unique, 0x10011cc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8560 | `0x3f2964` | **INT_ADD** | `(unique, 0x100150b9, 8)` | `(unique, 0x100150b1, 8), (const, 0x3, 8)` | Integer addition |
| 8561 | `0x3f2964` | **LOAD** | `(unique, 0x1000b791, 3)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 8562 | `0x3f2964` | **CAST** | `(unique, 0x100150b1, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 8563 | `0x3f2964` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100150b9, 8)` | Type cast without changing bit representation |
| 8564 | `0x3f2968` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8565 | `0x3f296c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000b791, 3)` | Zero-extend integer to a larger bit-width |
| 8566 | `0x3f2970` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x28400, 4), (const, 0x8, 4)` | Left bit shift |
| 8567 | `0x3f2974` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 8568 | `0x3f2974` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8569 | `0x3f2978` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8570 | `0x3f2978` | **CBRANCH** | `` | `(ram, 0x3f2960, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8571 | `0x3f2978` | **COPY** | `(unique, 0x100102d4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 8572 | `0x3f2978` | **COPY** | `(unique, 0x10010bd4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 8573 | `0x3f2978` | **COPY** | `(unique, 0x10011cbc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 8574 | `0x3f297c` | **INT_MULT** | `(unique, 0x1000a4b6, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 8575 | `0x3f2980` | **INT_ADD** | `(unique, 0x100150c9, 8)` | `(unique, 0x100150c1, 8), (unique, 0x1000a4b6, 8)` | Integer addition |
| 8576 | `0x3f2980` | **CAST** | `(unique, 0x100150c1, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 8577 | `0x3f2980` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100150c9, 8)` | Type cast without changing bit representation |
| 8578 | `0x3f2984` | **INT_ADD** | `(unique, 0x100150e1, 8)` | `(unique, 0x100150d9, 8), (unique, 0x100150d1, 8)` | Integer addition |
| 8579 | `0x3f2984` | **INT_MULT** | `(unique, 0x100150d1, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 8580 | `0x3f2984` | **CAST** | `(unique, 0x100150d9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8581 | `0x3f2984` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100150e1, 8)` | Type cast without changing bit representation |
| 8582 | `0x3f2988` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 8583 | `0x3f2988` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8584 | `0x3f2988` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8585 | `0x3f298c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 8586 | `0x3f2990` | **CBRANCH** | `` | `(ram, 0x3f2950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8587 | `0x3f2998` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8588 | `0x3f2998` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8589 | `0x3f299c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 8590 | `0x3f299c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 8591 | `0x3f29a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8592 | `0x3f29a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 8593 | `0x3f29a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8594 | `0x3f29a8` | **CBRANCH** | `` | `(ram, 0x3f29e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8595 | `0x3f29a8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8596 | `0x3f29a8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8597 | `0x3f29a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8598 | `0x3f29a8` | **COPY** | `(unique, 0x100102cc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 8599 | `0x3f29a8` | **COPY** | `(unique, 0x10010bcc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 8600 | `0x3f29a8` | **COPY** | `(unique, 0x10011cc8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 8601 | `0x3f29b8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100102c4, 8), (unique, 0x100102cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8602 | `0x3f29b8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010bc4, 8), (unique, 0x10010bcc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8603 | `0x3f29b8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011cc4, 4), (unique, 0x10011cc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8604 | `0x3f29bc` | **INT_ADD** | `(unique, 0x10015081, 8)` | `(unique, 0x10015079, 8), (const, 0x3, 8)` | Integer addition |
| 8605 | `0x3f29bc` | **LOAD** | `(unique, 0x1000b797, 3)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 8606 | `0x3f29bc` | **CAST** | `(unique, 0x10015079, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 8607 | `0x3f29bc` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10015081, 8)` | Type cast without changing bit representation |
| 8608 | `0x3f29c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8609 | `0x3f29c4` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000b797, 3)` | Zero-extend integer to a larger bit-width |
| 8610 | `0x3f29c8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x28400, 4), (const, 0x8, 4)` | Left bit shift |
| 8611 | `0x3f29cc` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x4fd00, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 8612 | `0x3f29d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 8613 | `0x3f29d0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8614 | `0x3f29d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8615 | `0x3f29d4` | **CBRANCH** | `` | `(ram, 0x3f29b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8616 | `0x3f29d4` | **COPY** | `(unique, 0x100102c4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 8617 | `0x3f29d4` | **COPY** | `(unique, 0x10010bc4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 8618 | `0x3f29d4` | **COPY** | `(unique, 0x10011cc4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 8619 | `0x3f29d8` | **INT_MULT** | `(unique, 0x1000a4be, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 8620 | `0x3f29dc` | **INT_ADD** | `(unique, 0x10015091, 8)` | `(unique, 0x10015089, 8), (unique, 0x1000a4be, 8)` | Integer addition |
| 8621 | `0x3f29dc` | **CAST** | `(unique, 0x10015089, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 8622 | `0x3f29dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10015091, 8)` | Type cast without changing bit representation |
| 8623 | `0x3f29e0` | **INT_ADD** | `(unique, 0x100150a9, 8)` | `(unique, 0x100150a1, 8), (unique, 0x10015099, 8)` | Integer addition |
| 8624 | `0x3f29e0` | **INT_MULT** | `(unique, 0x10015099, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 8625 | `0x3f29e0` | **CAST** | `(unique, 0x100150a1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8626 | `0x3f29e0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100150a9, 8)` | Type cast without changing bit representation |
| 8627 | `0x3f29e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 8628 | `0x3f29e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8629 | `0x3f29e4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8630 | `0x3f29e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 8631 | `0x3f29ec` | **CBRANCH** | `` | `(ram, 0x3f29a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8632 | `0x3f29f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8633 | `0x3f29f4` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8634 | `0x3f29f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 8635 | `0x3f29f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 8636 | `0x3f2a00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8637 | `0x3f2a04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 8638 | `0x3f2a0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8639 | `0x3f2a0c` | **CBRANCH** | `` | `(ram, 0x3f2a3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8640 | `0x3f2a0c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8641 | `0x3f2a0c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8642 | `0x3f2a0c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8643 | `0x3f2a0c` | **COPY** | `(unique, 0x10010bbc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 8644 | `0x3f2a0c` | **COPY** | `(unique, 0x100114ac, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 8645 | `0x3f2a0c` | **COPY** | `(unique, 0x10011cd0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 8646 | `0x3f2a1c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8647 | `0x3f2a1c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 8648 | `0x3f2a1c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 8649 | `0x3f2a1c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010bb4, 8), (unique, 0x10010bbc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8650 | `0x3f2a1c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100114a4, 8), (unique, 0x100114ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8651 | `0x3f2a1c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011ccc, 4), (unique, 0x10011cd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8652 | `0x3f2a20` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8653 | `0x3f2a24` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8654 | `0x3f2a24` | **PTRSUB** | `(unique, 0x1000c4c4, 8)` | `(const, 0x0, 8), (const, 0x8256a2, 8)` | Pointer subtraction or struct field offset access |
| 8655 | `0x3f2a24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c4c4, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8656 | `0x3f2a28` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4070, 4), (const, 0x10, 4)` | Left bit shift |
| 8657 | `0x3f2a28` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x1001504f, 2)` | Zero-extend integer to a larger bit-width |
| 8658 | `0x3f2a28` | **CAST** | `(unique, 0x1001504f, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 8659 | `0x3f2a2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 8660 | `0x3f2a2c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8661 | `0x3f2a30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8662 | `0x3f2a30` | **CBRANCH** | `` | `(ram, 0x3f2a1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8663 | `0x3f2a30` | **COPY** | `(unique, 0x10010bb4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 8664 | `0x3f2a30` | **COPY** | `(unique, 0x100114a4, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 8665 | `0x3f2a30` | **COPY** | `(unique, 0x10011ccc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 8666 | `0x3f2a34` | **INT_ADD** | `(unique, 0x10015059, 8)` | `(unique, 0x10015051, 8), (unique, 0x23700, 8)` | Integer addition |
| 8667 | `0x3f2a34` | **CAST** | `(unique, 0x10015051, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 8668 | `0x3f2a34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10015059, 8)` | Type cast without changing bit representation |
| 8669 | `0x3f2a38` | **INT_ADD** | `(unique, 0x10015071, 8)` | `(unique, 0x10015069, 8), (unique, 0x10015061, 8)` | Integer addition |
| 8670 | `0x3f2a38` | **INT_MULT** | `(unique, 0x10015061, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 8671 | `0x3f2a38` | **CAST** | `(unique, 0x10015069, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8672 | `0x3f2a38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10015071, 8)` | Type cast without changing bit representation |
| 8673 | `0x3f2a3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 8674 | `0x3f2a3c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8675 | `0x3f2a3c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8676 | `0x3f2a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 8677 | `0x3f2a44` | **CBRANCH** | `` | `(ram, 0x3f2a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8678 | `0x3f2a4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8679 | `0x3f2a4c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8680 | `0x3f2a50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 8681 | `0x3f2a50` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 8682 | `0x3f2a58` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8683 | `0x3f2a5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 8684 | `0x3f2a64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8685 | `0x3f2a64` | **CBRANCH** | `` | `(ram, 0x3f2a94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8686 | `0x3f2a64` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8687 | `0x3f2a64` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8688 | `0x3f2a64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8689 | `0x3f2a64` | **COPY** | `(unique, 0x10010bac, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 8690 | `0x3f2a64` | **COPY** | `(unique, 0x1001149c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 8691 | `0x3f2a64` | **COPY** | `(unique, 0x10011cd8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 8692 | `0x3f2a74` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8693 | `0x3f2a74` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 8694 | `0x3f2a74` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 8695 | `0x3f2a74` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010ba4, 8), (unique, 0x10010bac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8696 | `0x3f2a74` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011494, 8), (unique, 0x1001149c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8697 | `0x3f2a74` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011cd4, 4), (unique, 0x10011cd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8698 | `0x3f2a78` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8699 | `0x3f2a7c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8700 | `0x3f2a7c` | **PTRSUB** | `(unique, 0x1000c52c, 8)` | `(const, 0x0, 8), (const, 0x8258a2, 8)` | Pointer subtraction or struct field offset access |
| 8701 | `0x3f2a7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c52c, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8702 | `0x3f2a80` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4070, 4), (const, 0x10, 4)` | Left bit shift |
| 8703 | `0x3f2a80` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x10015025, 2)` | Zero-extend integer to a larger bit-width |
| 8704 | `0x3f2a80` | **CAST** | `(unique, 0x10015025, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 8705 | `0x3f2a84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 8706 | `0x3f2a84` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8707 | `0x3f2a88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8708 | `0x3f2a88` | **CBRANCH** | `` | `(ram, 0x3f2a74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8709 | `0x3f2a88` | **COPY** | `(unique, 0x10010ba4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 8710 | `0x3f2a88` | **COPY** | `(unique, 0x10011494, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 8711 | `0x3f2a88` | **COPY** | `(unique, 0x10011cd4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 8712 | `0x3f2a8c` | **INT_ADD** | `(unique, 0x1001502f, 8)` | `(unique, 0x10015027, 8), (unique, 0x23700, 8)` | Integer addition |
| 8713 | `0x3f2a8c` | **CAST** | `(unique, 0x10015027, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 8714 | `0x3f2a8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001502f, 8)` | Type cast without changing bit representation |
| 8715 | `0x3f2a90` | **INT_ADD** | `(unique, 0x10015047, 8)` | `(unique, 0x1001503f, 8), (unique, 0x10015037, 8)` | Integer addition |
| 8716 | `0x3f2a90` | **INT_MULT** | `(unique, 0x10015037, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 8717 | `0x3f2a90` | **CAST** | `(unique, 0x1001503f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8718 | `0x3f2a90` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10015047, 8)` | Type cast without changing bit representation |
| 8719 | `0x3f2a94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 8720 | `0x3f2a94` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8721 | `0x3f2a94` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8722 | `0x3f2a98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 8723 | `0x3f2a9c` | **CBRANCH** | `` | `(ram, 0x3f2a64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8724 | `0x3f2aa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8725 | `0x3f2aa4` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8726 | `0x3f2aac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 8727 | `0x3f2aac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 8728 | `0x3f2ab0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8729 | `0x3f2ab4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10014fcd, 4)` | Zero-extend integer to a larger bit-width |
| 8730 | `0x3f2ab4` | **CAST** | `(unique, 0x10014fcd, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 8731 | `0x3f2ab8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 8732 | `0x3f2ab8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10014fd1, 4)` | Zero-extend integer to a larger bit-width |
| 8733 | `0x3f2ab8` | **CAST** | `(unique, 0x10014fd1, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 8734 | `0x3f2abc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 8735 | `0x3f2ac4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8736 | `0x3f2ac4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8737 | `0x3f2ac4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8738 | `0x3f2ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 8739 | `0x3f2ad0` | **CALL** | `` | `(ram, 0x415c8c, 8), (unique, 0x10014fd5, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 8740 | `0x3f2ad0` | **CAST** | `(unique, 0x10014fd5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8741 | `0x3f2ad8` | **INT_ADD** | `(unique, 0x10014fe5, 8)` | `(unique, 0x10014fdd, 8), (register, 0x40b8, 8)` | Integer addition |
| 8742 | `0x3f2ad8` | **CAST** | `(unique, 0x10014fdd, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 8743 | `0x3f2ad8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014fe5, 8)` | Type cast without changing bit representation |
| 8744 | `0x3f2adc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10014fed, 4), (register, 0x4098, 4)` | Unsigned integer less-than-or-equal (<=) |
| 8745 | `0x3f2adc` | **CAST** | `(unique, 0x10014fed, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 8746 | `0x3f2ae0` | **CBRANCH** | `` | `(ram, 0x3f2b44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8747 | `0x3f2ae8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8748 | `0x3f2aec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8749 | `0x3f2af0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8750 | `0x3f2af0` | **CBRANCH** | `` | `(ram, 0x3f2b1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8751 | `0x3f2af0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8752 | `0x3f2af0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8753 | `0x3f2af0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8754 | `0x3f2af0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8755 | `0x3f2af0` | **COPY** | `(unique, 0x100100cc, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 8756 | `0x3f2af0` | **COPY** | `(unique, 0x100105ec, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 8757 | `0x3f2af0` | **COPY** | `(unique, 0x10011b78, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 8758 | `0x3f2af4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000838c, 4)` | Zero-extend integer to a larger bit-width |
| 8759 | `0x3f2b00` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 8760 | `0x3f2b00` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8761 | `0x3f2b00` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100100c4, 8), (unique, 0x100100cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8762 | `0x3f2b00` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100105e4, 8), (unique, 0x100105ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8763 | `0x3f2b00` | **MULTIEQUAL** | `(unique, 0x1000838c, 4)` | `(unique, 0x10011b74, 4), (unique, 0x10011b78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8764 | `0x3f2b00` | **PTRSUB** | `(unique, 0x1000d47c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 8765 | `0x3f2b00` | **INT_ADD** | `(unique, 0x10014ffd, 8)` | `(unique, 0x10014ff5, 8), (unique, 0xd800, 8)` | Integer addition |
| 8766 | `0x3f2b00` | **CAST** | `(unique, 0x10014ff5, 8)` | `(unique, 0x1000d47c, 8)` | Type cast without changing bit representation |
| 8767 | `0x3f2b00` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10014ffd, 8)` | Type cast without changing bit representation |
| 8768 | `0x3f2b04` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 8769 | `0x3f2b08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000838c, 4), (const, 0x1, 4)` | Integer addition |
| 8770 | `0x3f2b0c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4068, 4), (const, 0x10, 4)` | Left bit shift |
| 8771 | `0x3f2b0c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 8772 | `0x3f2b10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 8773 | `0x3f2b10` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8774 | `0x3f2b14` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8775 | `0x3f2b14` | **CBRANCH** | `` | `(ram, 0x3f2b00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8776 | `0x3f2b14` | **COPY** | `(unique, 0x100100c4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 8777 | `0x3f2b14` | **COPY** | `(unique, 0x100105e4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 8778 | `0x3f2b14` | **COPY** | `(unique, 0x10011b74, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 8779 | `0x3f2b18` | **INT_ADD** | `(unique, 0x10015015, 8)` | `(unique, 0x1001500d, 8), (unique, 0x10015005, 8)` | Integer addition |
| 8780 | `0x3f2b18` | **INT_MULT** | `(unique, 0x10015005, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 8781 | `0x3f2b18` | **CAST** | `(unique, 0x1001500d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8782 | `0x3f2b18` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10015015, 8)` | Type cast without changing bit representation |
| 8783 | `0x3f2b1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 8784 | `0x3f2b1c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8785 | `0x3f2b24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 8786 | `0x3f2b28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 8787 | `0x3f2b28` | **CBRANCH** | `` | `(ram, 0x3f2b38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8788 | `0x3f2b2c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x1001501d, 4)` | Unsigned integer less-than (<) |
| 8789 | `0x3f2b2c` | **CAST** | `(unique, 0x1001501d, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 8790 | `0x3f2b30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4020, 4)` | Integer addition |
| 8791 | `0x3f2b34` | **CBRANCH** | `` | `(ram, 0x3f2af0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8792 | `0x3f2b38` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10015021, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 8793 | `0x3f2b38` | **CAST** | `(unique, 0x10015021, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 8794 | `0x3f2b3c` | **CBRANCH** | `` | `(ram, 0x3f2ac4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8795 | `0x3f2b48` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 4), (unique, 0x10014ff1, 4)` | Unsigned integer less-than (<) |
| 8796 | `0x3f2b48` | **CAST** | `(unique, 0x10014ff1, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 8797 | `0x3f2b4c` | **CBRANCH** | `` | `(ram, 0x3f2ac4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8798 | `0x3f2b54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8799 | `0x3f2b54` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8800 | `0x3f2b58` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 8801 | `0x3f2b58` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 8802 | `0x3f2b5c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8803 | `0x3f2b60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 8804 | `0x3f2b64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8805 | `0x3f2b64` | **CBRANCH** | `` | `(ram, 0x3f2b90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8806 | `0x3f2b64` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8807 | `0x3f2b64` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8808 | `0x3f2b64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8809 | `0x3f2b64` | **COPY** | `(unique, 0x100102bc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 8810 | `0x3f2b64` | **COPY** | `(unique, 0x10010b9c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 8811 | `0x3f2b64` | **COPY** | `(unique, 0x10011ce0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 8812 | `0x3f2b74` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8813 | `0x3f2b74` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 8814 | `0x3f2b74` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100102b4, 8), (unique, 0x100102bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8815 | `0x3f2b74` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010b94, 8), (unique, 0x10010b9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8816 | `0x3f2b74` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011cdc, 4), (unique, 0x10011ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8817 | `0x3f2b78` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8818 | `0x3f2b7c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4068, 4), (const, 0x18, 4)` | Left bit shift |
| 8819 | `0x3f2b7c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 8820 | `0x3f2b80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 8821 | `0x3f2b80` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8822 | `0x3f2b84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8823 | `0x3f2b84` | **CBRANCH** | `` | `(ram, 0x3f2b74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8824 | `0x3f2b84` | **COPY** | `(unique, 0x100102b4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 8825 | `0x3f2b84` | **COPY** | `(unique, 0x10010b94, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 8826 | `0x3f2b84` | **COPY** | `(unique, 0x10011cdc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 8827 | `0x3f2b88` | **INT_ADD** | `(unique, 0x10014f85, 8)` | `(unique, 0x10014f7d, 8), (unique, 0x23700, 8)` | Integer addition |
| 8828 | `0x3f2b88` | **CAST** | `(unique, 0x10014f7d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 8829 | `0x3f2b88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014f85, 8)` | Type cast without changing bit representation |
| 8830 | `0x3f2b8c` | **INT_ADD** | `(unique, 0x10014f9d, 8)` | `(unique, 0x10014f95, 8), (unique, 0x10014f8d, 8)` | Integer addition |
| 8831 | `0x3f2b8c` | **INT_MULT** | `(unique, 0x10014f8d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 8832 | `0x3f2b8c` | **CAST** | `(unique, 0x10014f95, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8833 | `0x3f2b8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014f9d, 8)` | Type cast without changing bit representation |
| 8834 | `0x3f2b90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 8835 | `0x3f2b90` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8836 | `0x3f2b90` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8837 | `0x3f2b94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 8838 | `0x3f2b98` | **CBRANCH** | `` | `(ram, 0x3f2b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8839 | `0x3f2ba0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8840 | `0x3f2ba0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8841 | `0x3f2ba4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 8842 | `0x3f2ba4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 8843 | `0x3f2ba8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Bitwise AND |
| 8844 | `0x3f2ba8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 8845 | `0x3f2bac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 8846 | `0x3f2bb0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8847 | `0x3f2bb4` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 8848 | `0x3f2bbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8849 | `0x3f2bbc` | **CBRANCH** | `` | `(ram, 0x3f2c68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8850 | `0x3f2bbc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8851 | `0x3f2bbc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8852 | `0x3f2bbc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8853 | `0x3f2bc0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 8854 | `0x3f2bc4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8855 | `0x3f2bc8` | **CBRANCH** | `` | `(ram, 0x3f2bf4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8856 | `0x3f2bc8` | **COPY** | `(unique, 0x10011f3c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 8857 | `0x3f2bc8` | **COPY** | `(unique, 0x1001206c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 8858 | `0x3f2bd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8859 | `0x3f2bd4` | **CBRANCH** | `` | `(ram, 0x3f2c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8860 | `0x3f2bd8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 8861 | `0x3f2bd8` | **INT_ADD** | `(unique, 0x10014e75, 8)` | `(unique, 0x10014e6d, 8), (unique, 0x8800, 8)` | Integer addition |
| 8862 | `0x3f2bd8` | **CAST** | `(unique, 0x10014e6d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 8863 | `0x3f2bd8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014e75, 8)` | Type cast without changing bit representation |
| 8864 | `0x3f2bdc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 8865 | `0x3f2be0` | **CBRANCH** | `` | `(ram, 0x3f2c00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8866 | `0x3f2be4` | **INT_ADD** | `(unique, 0x10014e8d, 8)` | `(unique, 0x10014e85, 8), (unique, 0x10014e7d, 8)` | Integer addition |
| 8867 | `0x3f2be4` | **INT_MULT** | `(unique, 0x10014e7d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 8868 | `0x3f2be4` | **CAST** | `(unique, 0x10014e85, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8869 | `0x3f2be4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014e8d, 8)` | Type cast without changing bit representation |
| 8870 | `0x3f2be8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 8871 | `0x3f2bec` | **CBRANCH** | `` | `(ram, 0x3f2c00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8872 | `0x3f2bf4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8873 | `0x3f2bfc` | **BRANCH** | `` | `(ram, 0x3f2c44, 1)` | Unconditional jump to target address |
| 8874 | `0x3f2c00` | **INT_ADD** | `(unique, 0x10014ea5, 8)` | `(unique, 0x10014e9d, 8), (unique, 0x10014e95, 8)` | Integer addition |
| 8875 | `0x3f2c00` | **INT_MULT** | `(unique, 0x10014e95, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 8876 | `0x3f2c00` | **CAST** | `(unique, 0x10014e9d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8877 | `0x3f2c00` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014ea5, 8)` | Type cast without changing bit representation |
| 8878 | `0x3f2c04` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 8879 | `0x3f2c04` | **INT_ADD** | `(unique, 0x10014eb5, 8)` | `(unique, 0x10014ead, 8), (unique, 0x8800, 8)` | Integer addition |
| 8880 | `0x3f2c04` | **CAST** | `(unique, 0x10014ead, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 8881 | `0x3f2c04` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014eb5, 8)` | Type cast without changing bit representation |
| 8882 | `0x3f2c08` | **INT_ADD** | `(unique, 0x10014ec5, 8)` | `(unique, 0x10014ebd, 8), (const, 0x8, 8)` | Integer addition |
| 8883 | `0x3f2c08` | **CAST** | `(unique, 0x10014ebd, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 8884 | `0x3f2c08` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014ec5, 8)` | Type cast without changing bit representation |
| 8885 | `0x3f2c0c` | **INT_ADD** | `(unique, 0x10014ed5, 8)` | `(unique, 0x10014ecd, 8), (const, 0x10, 8)` | Integer addition |
| 8886 | `0x3f2c0c` | **CAST** | `(unique, 0x10014ecd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8887 | `0x3f2c0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014ed5, 8)` | Type cast without changing bit representation |
| 8888 | `0x3f2c10` | **COPY** | `(unique, 0x1001196c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 8889 | `0x3f2c14` | **LOAD** | `(unique, 0x10005fcb, 8)` | `(const, 0x1b1, 4), (unique, 0x10014edd, 8)` | Load value from memory address |
| 8890 | `0x3f2c14` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10014ee5, 8)` | Load value from memory address |
| 8891 | `0x3f2c14` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8892 | `0x3f2c14` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8893 | `0x3f2c14` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001196c, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8894 | `0x3f2c14` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8895 | `0x3f2c14` | **CAST** | `(unique, 0x10014edd, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 8896 | `0x3f2c14` | **CAST** | `(unique, 0x10014ee5, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 8897 | `0x3f2c18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8898 | `0x3f2c1c` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 8899 | `0x3f2c20` | **SUBPIECE** | `(unique, 0x100042c2, 2)` | `(unique, 0x10005fcb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8900 | `0x3f2c20` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x1000f462, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8901 | `0x3f2c20` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000f46a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8902 | `0x3f2c20` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x1000f472, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8903 | `0x3f2c20` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000f47a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8904 | `0x3f2c20` | **INT_RIGHT** | `(unique, 0x1000f462, 8)` | `(unique, 0x10014eed, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8905 | `0x3f2c20` | **INT_RIGHT** | `(unique, 0x1000f46a, 8)` | `(unique, 0x10014ef5, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 8906 | `0x3f2c20` | **INT_RIGHT** | `(unique, 0x1000f472, 8)` | `(unique, 0x10014efd, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 8907 | `0x3f2c20` | **INT_RIGHT** | `(unique, 0x1000f47a, 8)` | `(unique, 0x10014f05, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 8908 | `0x3f2c20` | **CAST** | `(unique, 0x10014eed, 8)` | `(unique, 0x10005fcb, 8)` | Type cast without changing bit representation |
| 8909 | `0x3f2c20` | **CAST** | `(unique, 0x10014ef5, 8)` | `(unique, 0x10005fcb, 8)` | Type cast without changing bit representation |
| 8910 | `0x3f2c20` | **CAST** | `(unique, 0x10014efd, 8)` | `(unique, 0x10005fcb, 8)` | Type cast without changing bit representation |
| 8911 | `0x3f2c20` | **CAST** | `(unique, 0x10014f05, 8)` | `(unique, 0x10005fcb, 8)` | Type cast without changing bit representation |
| 8912 | `0x3f2c24` | **SUBPIECE** | `(register, 0x5040, 2)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8913 | `0x3f2c2c` | **INT_XOR** | `(register, 0x504b, 1)` | `(register, 0x504b, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 8914 | `0x3f2c2c` | **INT_XOR** | `(register, 0x504f, 1)` | `(register, 0x504f, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 8915 | `0x3f2c2c` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x1000f482, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8916 | `0x3f2c2c` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x1000f48a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8917 | `0x3f2c2c` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x1000f492, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8918 | `0x3f2c2c` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x1000f49a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8919 | `0x3f2c2c` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x1000f4a2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8920 | `0x3f2c2c` | **INT_XOR** | `(register, 0x5040, 4)` | `(unique, 0x1000a4c6, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 8921 | `0x3f2c2c` | **INT_ZEXT** | `(register, 0x5040, 6)` | `(register, 0x5040, 4)` | Zero-extend integer to a larger bit-width |
| 8922 | `0x3f2c2c` | **PIECE** | `(register, 0x5040, 7)` | `(register, 0x5046, 1), (register, 0x5040, 6)` | Concatenate two values into a larger one |
| 8923 | `0x3f2c2c` | **INT_XOR** | `(register, 0x5040, 8)` | `(unique, 0x1000a4ca, 8), (const, 0x8000000000000000, 8)` | Bitwise exclusive OR |
| 8924 | `0x3f2c2c` | **PIECE** | `(register, 0x5040, 10)` | `(register, 0x5048, 2), (register, 0x5040, 8)` | Concatenate two values into a larger one |
| 8925 | `0x3f2c2c` | **PIECE** | `(register, 0x5040, 11)` | `(register, 0x504a, 1), (register, 0x5040, 10)` | Concatenate two values into a larger one |
| 8926 | `0x3f2c2c` | **PIECE** | `(register, 0x5040, 12)` | `(register, 0x504b, 1), (register, 0x5040, 11)` | Concatenate two values into a larger one |
| 8927 | `0x3f2c2c` | **PIECE** | `(register, 0x5040, 14)` | `(register, 0x504c, 2), (register, 0x5040, 12)` | Concatenate two values into a larger one |
| 8928 | `0x3f2c2c` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x1000f4aa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8929 | `0x3f2c2c` | **PIECE** | `(register, 0x5040, 15)` | `(register, 0x504e, 1), (register, 0x5040, 14)` | Concatenate two values into a larger one |
| 8930 | `0x3f2c2c` | **PIECE** | `(register, 0x5040, 16)` | `(register, 0x504f, 1), (register, 0x5040, 15)` | Concatenate two values into a larger one |
| 8931 | `0x3f2c2c` | **INT_LEFT** | `(unique, 0x1000a4c6, 4)` | `(unique, 0x1000b43f, 4), (const, 0x10, 4)` | Left bit shift |
| 8932 | `0x3f2c2c` | **PIECE** | `(unique, 0x1000a4ca, 8)` | `(register, 0x5047, 1), (register, 0x5040, 7)` | Concatenate two values into a larger one |
| 8933 | `0x3f2c2c` | **INT_ZEXT** | `(unique, 0x1000b43f, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 8934 | `0x3f2c2c` | **INT_RIGHT** | `(unique, 0x1000f482, 8)` | `(unique, 0x10014f0d, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8935 | `0x3f2c2c` | **INT_RIGHT** | `(unique, 0x1000f48a, 8)` | `(unique, 0x10014f15, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 8936 | `0x3f2c2c` | **INT_RIGHT** | `(unique, 0x1000f492, 8)` | `(unique, 0x10014f1d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 8937 | `0x3f2c2c` | **INT_RIGHT** | `(unique, 0x1000f49a, 8)` | `(unique, 0x10014f25, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 8938 | `0x3f2c2c` | **INT_RIGHT** | `(unique, 0x1000f4a2, 8)` | `(unique, 0x10014f2d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 8939 | `0x3f2c2c` | **INT_RIGHT** | `(unique, 0x1000f4aa, 8)` | `(unique, 0x10014f35, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 8940 | `0x3f2c2c` | **COPY** | `(register, 0x504c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8941 | `0x3f2c2c` | **COPY** | `(register, 0x5048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8942 | `0x3f2c2c` | **CAST** | `(unique, 0x10014f0d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 8943 | `0x3f2c2c` | **CAST** | `(unique, 0x10014f15, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 8944 | `0x3f2c2c` | **CAST** | `(unique, 0x10014f1d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 8945 | `0x3f2c2c` | **CAST** | `(unique, 0x10014f25, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 8946 | `0x3f2c2c` | **CAST** | `(unique, 0x10014f2d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 8947 | `0x3f2c2c` | **CAST** | `(unique, 0x10014f35, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 8948 | `0x3f2c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000509, 8), (unique, 0x10005b2f, 8)` | Store value to memory address |
| 8949 | `0x3f2c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10005310, 8)` | Store value to memory address |
| 8950 | `0x3f2c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8), (register, 0x5048, 8)` | Store value to memory address |
| 8951 | `0x3f2c30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5040, 8)` | Store value to memory address |
| 8952 | `0x3f2c30` | **INT_XOR** | `(unique, 0x1000531d, 4)` | `(unique, 0x1000a4d2, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 8953 | `0x3f2c30` | **INT_ZEXT** | `(unique, 0x10005326, 6)` | `(unique, 0x1000531d, 4)` | Zero-extend integer to a larger bit-width |
| 8954 | `0x3f2c30` | **PIECE** | `(unique, 0x1000532c, 7)` | `(register, 0x5026, 1), (unique, 0x10005326, 6)` | Concatenate two values into a larger one |
| 8955 | `0x3f2c30` | **INT_XOR** | `(unique, 0x10005310, 8)` | `(unique, 0x1000a4d6, 8), (const, 0x8000000000000000, 8)` | Bitwise exclusive OR |
| 8956 | `0x3f2c30` | **INT_XOR** | `(unique, 0x10005b3c, 4)` | `(unique, 0x1000a4de, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 8957 | `0x3f2c30` | **INT_ZEXT** | `(unique, 0x10005b45, 6)` | `(unique, 0x10005b3c, 4)` | Zero-extend integer to a larger bit-width |
| 8958 | `0x3f2c30` | **PIECE** | `(unique, 0x10005b4b, 7)` | `(register, 0x502e, 1), (unique, 0x10005b45, 6)` | Concatenate two values into a larger one |
| 8959 | `0x3f2c30` | **INT_XOR** | `(unique, 0x10005b2f, 8)` | `(unique, 0x1000a4e2, 8), (const, 0x8000000000000000, 8)` | Bitwise exclusive OR |
| 8960 | `0x3f2c30` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8961 | `0x3f2c30` | **INT_LEFT** | `(unique, 0x1000a4d2, 4)` | `(unique, 0x1000b443, 4), (const, 0x10, 4)` | Left bit shift |
| 8962 | `0x3f2c30` | **PIECE** | `(unique, 0x1000a4d6, 8)` | `(register, 0x5027, 1), (unique, 0x1000532c, 7)` | Concatenate two values into a larger one |
| 8963 | `0x3f2c30` | **INT_LEFT** | `(unique, 0x1000a4de, 4)` | `(unique, 0x1000b447, 4), (const, 0x10, 4)` | Left bit shift |
| 8964 | `0x3f2c30` | **PIECE** | `(unique, 0x1000a4e2, 8)` | `(register, 0x502f, 1), (unique, 0x10005b4b, 7)` | Concatenate two values into a larger one |
| 8965 | `0x3f2c30` | **SUBPIECE** | `(unique, 0x1000ad94, 2)` | `(unique, 0x1000f4b2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8966 | `0x3f2c30` | **INT_ZEXT** | `(unique, 0x1000b443, 4)` | `(unique, 0x100042c2, 2)` | Zero-extend integer to a larger bit-width |
| 8967 | `0x3f2c30` | **INT_ZEXT** | `(unique, 0x1000b447, 4)` | `(unique, 0x1000ad94, 2)` | Zero-extend integer to a larger bit-width |
| 8968 | `0x3f2c30` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8969 | `0x3f2c30` | **PTRADD** | `(unique, 0x10000509, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8970 | `0x3f2c30` | **PTRADD** | `(unique, 0x100005f1, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8971 | `0x3f2c30` | **INT_RIGHT** | `(unique, 0x1000f4b2, 8)` | `(unique, 0x10014f3d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 8972 | `0x3f2c30` | **CAST** | `(unique, 0x10014f3d, 8)` | `(unique, 0x10005fcb, 8)` | Type cast without changing bit representation |
| 8973 | `0x3f2c34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8974 | `0x3f2c38` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8975 | `0x3f2c38` | **CBRANCH** | `` | `(ram, 0x3f2c14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8976 | `0x3f2c3c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8977 | `0x3f2c40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8978 | `0x3f2c40` | **CBRANCH** | `` | `(ram, 0x3f2c60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8979 | `0x3f2c44` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 8980 | `0x3f2c44` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011f3c, 8), (unique, 0x10011f3c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8981 | `0x3f2c44` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1001206c, 8), (unique, 0x1001206c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8982 | `0x3f2c44` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8983 | `0x3f2c44` | **COPY** | `(unique, 0x10010864, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 8984 | `0x3f2c44` | **COPY** | `(unique, 0x10011224, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 8985 | `0x3f2c48` | **INT_ADD** | `(unique, 0x10014f4d, 8)` | `(unique, 0x10014f45, 8), (const, 0x2, 8)` | Integer addition |
| 8986 | `0x3f2c48` | **LOAD** | `(unique, 0x1000f4ba, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 8987 | `0x3f2c48` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010864, 8), (unique, 0x1001086c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8988 | `0x3f2c48` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011224, 8), (unique, 0x1001122c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8989 | `0x3f2c48` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8990 | `0x3f2c48` | **SUBPIECE** | `(unique, 0x4a700, 2)` | `(unique, 0x1000f4ba, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8991 | `0x3f2c48` | **CAST** | `(unique, 0x10014f45, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 8992 | `0x3f2c48` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10014f4d, 8)` | Type cast without changing bit representation |
| 8993 | `0x3f2c4c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8994 | `0x3f2c50` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4078, 4), (const, 0x10, 4)` | Left bit shift |
| 8995 | `0x3f2c50` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 8996 | `0x3f2c54` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x4fd00, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 8997 | `0x3f2c58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 8998 | `0x3f2c58` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8999 | `0x3f2c5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9000 | `0x3f2c5c` | **CBRANCH** | `` | `(ram, 0x3f2c48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9001 | `0x3f2c5c` | **COPY** | `(unique, 0x1001086c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 9002 | `0x3f2c5c` | **COPY** | `(unique, 0x1001122c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 9003 | `0x3f2c60` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 9004 | `0x3f2c60` | **INT_ADD** | `(unique, 0x10014f5d, 8)` | `(unique, 0x10014f55, 8), (unique, 0x8800, 8)` | Integer addition |
| 9005 | `0x3f2c60` | **CAST** | `(unique, 0x10014f55, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9006 | `0x3f2c60` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014f5d, 8)` | Type cast without changing bit representation |
| 9007 | `0x3f2c64` | **INT_ADD** | `(unique, 0x10014f75, 8)` | `(unique, 0x10014f6d, 8), (unique, 0x10014f65, 8)` | Integer addition |
| 9008 | `0x3f2c64` | **INT_MULT** | `(unique, 0x10014f65, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 9009 | `0x3f2c64` | **CAST** | `(unique, 0x10014f6d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9010 | `0x3f2c64` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014f75, 8)` | Type cast without changing bit representation |
| 9011 | `0x3f2c68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 9012 | `0x3f2c68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9013 | `0x3f2c68` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9014 | `0x3f2c6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 9015 | `0x3f2c70` | **CBRANCH** | `` | `(ram, 0x3f2bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9016 | `0x3f2c78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9017 | `0x3f2c78` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9018 | `0x3f2c7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 9019 | `0x3f2c7c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 9020 | `0x3f2c80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 9021 | `0x3f2c84` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Bitwise AND |
| 9022 | `0x3f2c84` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9023 | `0x3f2c88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9024 | `0x3f2c8c` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 9025 | `0x3f2c90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9026 | `0x3f2c90` | **CBRANCH** | `` | `(ram, 0x3f2d30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9027 | `0x3f2c90` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9028 | `0x3f2c90` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9029 | `0x3f2c90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9030 | `0x3f2c94` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 9031 | `0x3f2c98` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9032 | `0x3f2c9c` | **CBRANCH** | `` | `(ram, 0x3f2cc8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9033 | `0x3f2c9c` | **COPY** | `(unique, 0x10011f34, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 9034 | `0x3f2c9c` | **COPY** | `(unique, 0x10012064, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 9035 | `0x3f2ca8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9036 | `0x3f2ca8` | **CBRANCH** | `` | `(ram, 0x3f2d10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9037 | `0x3f2cac` | **INT_ADD** | `(unique, 0x10014d45, 8)` | `(unique, 0x10014d3d, 8), (unique, 0x10014d35, 8)` | Integer addition |
| 9038 | `0x3f2cac` | **INT_MULT** | `(unique, 0x10014d35, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 9039 | `0x3f2cac` | **CAST** | `(unique, 0x10014d3d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9040 | `0x3f2cac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014d45, 8)` | Type cast without changing bit representation |
| 9041 | `0x3f2cb0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 9042 | `0x3f2cb4` | **CBRANCH** | `` | `(ram, 0x3f2cd4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9043 | `0x3f2cb8` | **INT_MULT** | `(unique, 0x1000d514, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 9044 | `0x3f2cb8` | **INT_ADD** | `(unique, 0x10014d5d, 8)` | `(unique, 0x10014d55, 8), (unique, 0x10014d4d, 8)` | Integer addition |
| 9045 | `0x3f2cb8` | **INT_MULT** | `(unique, 0x10014d4d, 8)` | `(unique, 0x1000d514, 8), (const, 0x2, 8)` | Integer multiplication |
| 9046 | `0x3f2cb8` | **CAST** | `(unique, 0x10014d55, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9047 | `0x3f2cb8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014d5d, 8)` | Type cast without changing bit representation |
| 9048 | `0x3f2cbc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 9049 | `0x3f2cc0` | **CBRANCH** | `` | `(ram, 0x3f2cd4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9050 | `0x3f2cc8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9051 | `0x3f2cd0` | **BRANCH** | `` | `(ram, 0x3f2d10, 1)` | Unconditional jump to target address |
| 9052 | `0x3f2cd4` | **INT_MULT** | `(unique, 0x1000d524, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 9053 | `0x3f2cd4` | **INT_ADD** | `(unique, 0x10014d75, 8)` | `(unique, 0x10014d6d, 8), (unique, 0x10014d65, 8)` | Integer addition |
| 9054 | `0x3f2cd4` | **INT_MULT** | `(unique, 0x10014d65, 8)` | `(unique, 0x1000d524, 8), (const, 0x2, 8)` | Integer multiplication |
| 9055 | `0x3f2cd4` | **CAST** | `(unique, 0x10014d6d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9056 | `0x3f2cd4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014d75, 8)` | Type cast without changing bit representation |
| 9057 | `0x3f2cd8` | **INT_ADD** | `(unique, 0x10014d8d, 8)` | `(unique, 0x10014d85, 8), (unique, 0x10014d7d, 8)` | Integer addition |
| 9058 | `0x3f2cd8` | **INT_MULT** | `(unique, 0x10014d7d, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 9059 | `0x3f2cd8` | **CAST** | `(unique, 0x10014d85, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9060 | `0x3f2cd8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014d8d, 8)` | Type cast without changing bit representation |
| 9061 | `0x3f2cdc` | **INT_ADD** | `(unique, 0x10014d9d, 8)` | `(unique, 0x10014d95, 8), (const, 0x8, 8)` | Integer addition |
| 9062 | `0x3f2cdc` | **CAST** | `(unique, 0x10014d95, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9063 | `0x3f2cdc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014d9d, 8)` | Type cast without changing bit representation |
| 9064 | `0x3f2ce0` | **INT_ADD** | `(unique, 0x10014dad, 8)` | `(unique, 0x10014da5, 8), (const, 0x10, 8)` | Integer addition |
| 9065 | `0x3f2ce0` | **CAST** | `(unique, 0x10014da5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9066 | `0x3f2ce0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014dad, 8)` | Type cast without changing bit representation |
| 9067 | `0x3f2ce4` | **COPY** | `(unique, 0x10011964, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 9068 | `0x3f2ce8` | **LOAD** | `(unique, 0x10003bfa, 8)` | `(const, 0x1b1, 4), (unique, 0x10014db5, 8)` | Load value from memory address |
| 9069 | `0x3f2ce8` | **LOAD** | `(unique, 0x10005fd3, 8)` | `(const, 0x1b1, 4), (unique, 0x10014dbd, 8)` | Load value from memory address |
| 9070 | `0x3f2ce8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9071 | `0x3f2ce8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9072 | `0x3f2ce8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011964, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9073 | `0x3f2ce8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9074 | `0x3f2ce8` | **CAST** | `(unique, 0x10014db5, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 9075 | `0x3f2ce8` | **CAST** | `(unique, 0x10014dbd, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 9076 | `0x3f2cec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9077 | `0x3f2cf0` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 9078 | `0x3f2cf4` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x1000f4be, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9079 | `0x3f2cf4` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x1000f4c6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9080 | `0x3f2cf4` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x1000f4ce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9081 | `0x3f2cf4` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x1000f4d6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9082 | `0x3f2cf4` | **INT_RIGHT** | `(unique, 0x1000f4be, 8)` | `(unique, 0x10014dc5, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9083 | `0x3f2cf4` | **INT_RIGHT** | `(unique, 0x1000f4c6, 8)` | `(unique, 0x10014dcd, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9084 | `0x3f2cf4` | **INT_RIGHT** | `(unique, 0x1000f4ce, 8)` | `(unique, 0x10014dd5, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 9085 | `0x3f2cf4` | **INT_RIGHT** | `(unique, 0x1000f4d6, 8)` | `(unique, 0x10014ddd, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 9086 | `0x3f2cf4` | **CAST** | `(unique, 0x10014dc5, 8)` | `(unique, 0x10003bfa, 8)` | Type cast without changing bit representation |
| 9087 | `0x3f2cf4` | **CAST** | `(unique, 0x10014dcd, 8)` | `(unique, 0x10003bfa, 8)` | Type cast without changing bit representation |
| 9088 | `0x3f2cf4` | **CAST** | `(unique, 0x10014dd5, 8)` | `(unique, 0x10003bfa, 8)` | Type cast without changing bit representation |
| 9089 | `0x3f2cf4` | **CAST** | `(unique, 0x10014ddd, 8)` | `(unique, 0x10003bfa, 8)` | Type cast without changing bit representation |
| 9090 | `0x3f2cf8` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x1000f4de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9091 | `0x3f2cf8` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000f4e6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9092 | `0x3f2cf8` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x1000f4ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9093 | `0x3f2cf8` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000f4f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9094 | `0x3f2cf8` | **INT_RIGHT** | `(unique, 0x1000f4de, 8)` | `(unique, 0x10014de5, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9095 | `0x3f2cf8` | **INT_RIGHT** | `(unique, 0x1000f4e6, 8)` | `(unique, 0x10014ded, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9096 | `0x3f2cf8` | **INT_RIGHT** | `(unique, 0x1000f4ee, 8)` | `(unique, 0x10014df5, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 9097 | `0x3f2cf8` | **INT_RIGHT** | `(unique, 0x1000f4f6, 8)` | `(unique, 0x10014dfd, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 9098 | `0x3f2cf8` | **CAST** | `(unique, 0x10014de5, 8)` | `(unique, 0x10005fd3, 8)` | Type cast without changing bit representation |
| 9099 | `0x3f2cf8` | **CAST** | `(unique, 0x10014ded, 8)` | `(unique, 0x10005fd3, 8)` | Type cast without changing bit representation |
| 9100 | `0x3f2cf8` | **CAST** | `(unique, 0x10014df5, 8)` | `(unique, 0x10005fd3, 8)` | Type cast without changing bit representation |
| 9101 | `0x3f2cf8` | **CAST** | `(unique, 0x10014dfd, 8)` | `(unique, 0x10005fd3, 8)` | Type cast without changing bit representation |
| 9102 | `0x3f2cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014e0d, 8), (unique, 0x10003748, 8)` | Store value to memory address |
| 9103 | `0x3f2cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014e15, 8), (unique, 0x10002a31, 8)` | Store value to memory address |
| 9104 | `0x3f2cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014e25, 8), (unique, 0x10005b0c, 8)` | Store value to memory address |
| 9105 | `0x3f2cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014e2d, 8), (unique, 0x100052ed, 8)` | Store value to memory address |
| 9106 | `0x3f2cfc` | **INT_LEFT** | `(unique, 0x10002a47, 6)` | `(unique, 0x1000c350, 6), (const, 0x10, 4)` | Left bit shift |
| 9107 | `0x3f2cfc` | **PIECE** | `(unique, 0x10002a4d, 7)` | `(register, 0x5006, 1), (unique, 0x10002a47, 6)` | Concatenate two values into a larger one |
| 9108 | `0x3f2cfc` | **PIECE** | `(unique, 0x10002a31, 8)` | `(register, 0x5007, 1), (unique, 0x10002a4d, 7)` | Concatenate two values into a larger one |
| 9109 | `0x3f2cfc` | **INT_LEFT** | `(unique, 0x1000375e, 6)` | `(unique, 0x1000c35a, 6), (const, 0x10, 4)` | Left bit shift |
| 9110 | `0x3f2cfc` | **PIECE** | `(unique, 0x10003764, 7)` | `(register, 0x500e, 1), (unique, 0x1000375e, 6)` | Concatenate two values into a larger one |
| 9111 | `0x3f2cfc` | **PIECE** | `(unique, 0x10003748, 8)` | `(register, 0x500f, 1), (unique, 0x10003764, 7)` | Concatenate two values into a larger one |
| 9112 | `0x3f2cfc` | **INT_LEFT** | `(unique, 0x10005303, 6)` | `(unique, 0x1000c364, 6), (const, 0x10, 4)` | Left bit shift |
| 9113 | `0x3f2cfc` | **PIECE** | `(unique, 0x10005309, 7)` | `(register, 0x5026, 1), (unique, 0x10005303, 6)` | Concatenate two values into a larger one |
| 9114 | `0x3f2cfc` | **PIECE** | `(unique, 0x100052ed, 8)` | `(register, 0x5027, 1), (unique, 0x10005309, 7)` | Concatenate two values into a larger one |
| 9115 | `0x3f2cfc` | **INT_LEFT** | `(unique, 0x10005b22, 6)` | `(unique, 0x1000c36e, 6), (const, 0x10, 4)` | Left bit shift |
| 9116 | `0x3f2cfc` | **PIECE** | `(unique, 0x10005b28, 7)` | `(register, 0x502e, 1), (unique, 0x10005b22, 6)` | Concatenate two values into a larger one |
| 9117 | `0x3f2cfc` | **PIECE** | `(unique, 0x10005b0c, 8)` | `(register, 0x502f, 1), (unique, 0x10005b28, 7)` | Concatenate two values into a larger one |
| 9118 | `0x3f2cfc` | **SUBPIECE** | `(unique, 0x1000c10c, 2)` | `(unique, 0x10003bfa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9119 | `0x3f2cfc` | **SUBPIECE** | `(unique, 0x1000c111, 2)` | `(unique, 0x1000f4fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9120 | `0x3f2cfc` | **SUBPIECE** | `(unique, 0x1000c116, 2)` | `(unique, 0x10005fd3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9121 | `0x3f2cfc` | **SUBPIECE** | `(unique, 0x1000c11b, 2)` | `(unique, 0x1000f506, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9122 | `0x3f2cfc` | **INT_ZEXT** | `(unique, 0x1000c350, 6)` | `(unique, 0x1000c10c, 2)` | Zero-extend integer to a larger bit-width |
| 9123 | `0x3f2cfc` | **INT_ZEXT** | `(unique, 0x1000c35a, 6)` | `(unique, 0x1000c111, 2)` | Zero-extend integer to a larger bit-width |
| 9124 | `0x3f2cfc` | **INT_ZEXT** | `(unique, 0x1000c364, 6)` | `(unique, 0x1000c116, 2)` | Zero-extend integer to a larger bit-width |
| 9125 | `0x3f2cfc` | **INT_ZEXT** | `(unique, 0x1000c36e, 6)` | `(unique, 0x1000c11b, 2)` | Zero-extend integer to a larger bit-width |
| 9126 | `0x3f2cfc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9127 | `0x3f2cfc` | **PTRADD** | `(unique, 0x10000361, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9128 | `0x3f2cfc` | **PTRADD** | `(unique, 0x10000501, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9129 | `0x3f2cfc` | **INT_RIGHT** | `(unique, 0x1000f4fe, 8)` | `(unique, 0x10014e05, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 9130 | `0x3f2cfc` | **INT_RIGHT** | `(unique, 0x1000f506, 8)` | `(unique, 0x10014e1d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 9131 | `0x3f2cfc` | **CAST** | `(unique, 0x10014e05, 8)` | `(unique, 0x10003bfa, 8)` | Type cast without changing bit representation |
| 9132 | `0x3f2cfc` | **CAST** | `(unique, 0x10014e0d, 8)` | `(unique, 0x10000361, 8)` | Type cast without changing bit representation |
| 9133 | `0x3f2cfc` | **CAST** | `(unique, 0x10014e15, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 9134 | `0x3f2cfc` | **CAST** | `(unique, 0x10014e1d, 8)` | `(unique, 0x10005fd3, 8)` | Type cast without changing bit representation |
| 9135 | `0x3f2cfc` | **CAST** | `(unique, 0x10014e25, 8)` | `(unique, 0x10000501, 8)` | Type cast without changing bit representation |
| 9136 | `0x3f2cfc` | **CAST** | `(unique, 0x10014e2d, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 9137 | `0x3f2d00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9138 | `0x3f2d04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9139 | `0x3f2d04` | **CBRANCH** | `` | `(ram, 0x3f2ce8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9140 | `0x3f2d08` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9141 | `0x3f2d0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9142 | `0x3f2d0c` | **CBRANCH** | `` | `(ram, 0x3f2d28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9143 | `0x3f2d10` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 9144 | `0x3f2d10` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011f34, 8), (unique, 0x10011f34, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9145 | `0x3f2d10` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012064, 8), (unique, 0x10012064, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9146 | `0x3f2d10` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9147 | `0x3f2d10` | **COPY** | `(unique, 0x10010854, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 9148 | `0x3f2d10` | **COPY** | `(unique, 0x10011214, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 9149 | `0x3f2d14` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 9150 | `0x3f2d14` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010854, 8), (unique, 0x1001085c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9151 | `0x3f2d14` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011214, 8), (unique, 0x1001121c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9152 | `0x3f2d14` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9153 | `0x3f2d14` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9154 | `0x3f2d18` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9155 | `0x3f2d1c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4078, 4), (const, 0x10, 4)` | Left bit shift |
| 9156 | `0x3f2d1c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 9157 | `0x3f2d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014e35, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 9158 | `0x3f2d20` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9159 | `0x3f2d20` | **CAST** | `(unique, 0x10014e35, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 9160 | `0x3f2d24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9161 | `0x3f2d24` | **CBRANCH** | `` | `(ram, 0x3f2d14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9162 | `0x3f2d24` | **COPY** | `(unique, 0x1001085c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 9163 | `0x3f2d24` | **COPY** | `(unique, 0x1001121c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 9164 | `0x3f2d28` | **INT_ADD** | `(unique, 0x10014e4d, 8)` | `(unique, 0x10014e45, 8), (unique, 0x10014e3d, 8)` | Integer addition |
| 9165 | `0x3f2d28` | **INT_MULT** | `(unique, 0x10014e3d, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 9166 | `0x3f2d28` | **CAST** | `(unique, 0x10014e45, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9167 | `0x3f2d28` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014e4d, 8)` | Type cast without changing bit representation |
| 9168 | `0x3f2d2c` | **INT_MULT** | `(unique, 0x1000d594, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 9169 | `0x3f2d2c` | **INT_ADD** | `(unique, 0x10014e65, 8)` | `(unique, 0x10014e5d, 8), (unique, 0x10014e55, 8)` | Integer addition |
| 9170 | `0x3f2d2c` | **INT_MULT** | `(unique, 0x10014e55, 8)` | `(unique, 0x1000d594, 8), (const, 0x2, 8)` | Integer multiplication |
| 9171 | `0x3f2d2c` | **CAST** | `(unique, 0x10014e5d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9172 | `0x3f2d2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014e65, 8)` | Type cast without changing bit representation |
| 9173 | `0x3f2d30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 9174 | `0x3f2d30` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9175 | `0x3f2d30` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9176 | `0x3f2d34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 9177 | `0x3f2d38` | **CBRANCH** | `` | `(ram, 0x3f2c90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9178 | `0x3f2d40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9179 | `0x3f2d40` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9180 | `0x3f2d44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 9181 | `0x3f2d44` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 9182 | `0x3f2d48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Bitwise AND |
| 9183 | `0x3f2d48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9184 | `0x3f2d4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 9185 | `0x3f2d50` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9186 | `0x3f2d54` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 9187 | `0x3f2d60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9188 | `0x3f2d60` | **CBRANCH** | `` | `(ram, 0x3f2e04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9189 | `0x3f2d60` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9190 | `0x3f2d60` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9191 | `0x3f2d60` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9192 | `0x3f2d64` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 9193 | `0x3f2d68` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9194 | `0x3f2d6c` | **CBRANCH** | `` | `(ram, 0x3f2d98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9195 | `0x3f2d6c` | **COPY** | `(unique, 0x1001205c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 9196 | `0x3f2d6c` | **COPY** | `(unique, 0x1001218c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 9197 | `0x3f2d78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9198 | `0x3f2d78` | **CBRANCH** | `` | `(ram, 0x3f2de4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9199 | `0x3f2d7c` | **INT_ADD** | `(unique, 0x10014c7d, 8)` | `(unique, 0x10014c75, 8), (unique, 0x10014c6d, 8)` | Integer addition |
| 9200 | `0x3f2d7c` | **INT_MULT** | `(unique, 0x10014c6d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 9201 | `0x3f2d7c` | **CAST** | `(unique, 0x10014c75, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9202 | `0x3f2d7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014c7d, 8)` | Type cast without changing bit representation |
| 9203 | `0x3f2d80` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 9204 | `0x3f2d84` | **CBRANCH** | `` | `(ram, 0x3f2da4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9205 | `0x3f2d88` | **INT_ADD** | `(unique, 0x10014c95, 8)` | `(unique, 0x10014c8d, 8), (unique, 0x10014c85, 8)` | Integer addition |
| 9206 | `0x3f2d88` | **INT_MULT** | `(unique, 0x10014c85, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 9207 | `0x3f2d88` | **CAST** | `(unique, 0x10014c8d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9208 | `0x3f2d88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014c95, 8)` | Type cast without changing bit representation |
| 9209 | `0x3f2d8c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 9210 | `0x3f2d90` | **CBRANCH** | `` | `(ram, 0x3f2da4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9211 | `0x3f2d98` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9212 | `0x3f2da0` | **BRANCH** | `` | `(ram, 0x3f2de4, 1)` | Unconditional jump to target address |
| 9213 | `0x3f2da8` | **INT_ADD** | `(unique, 0x10014ca5, 8)` | `(unique, 0x10014c9d, 8), (const, 0x10, 8)` | Integer addition |
| 9214 | `0x3f2da8` | **CAST** | `(unique, 0x10014c9d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9215 | `0x3f2da8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014ca5, 8)` | Type cast without changing bit representation |
| 9216 | `0x3f2dac` | **INT_ADD** | `(unique, 0x10014cbd, 8)` | `(unique, 0x10014cb5, 8), (unique, 0x10014cad, 8)` | Integer addition |
| 9217 | `0x3f2dac` | **INT_MULT** | `(unique, 0x10014cad, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 9218 | `0x3f2dac` | **CAST** | `(unique, 0x10014cb5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9219 | `0x3f2dac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014cbd, 8)` | Type cast without changing bit representation |
| 9220 | `0x3f2db0` | **INT_ADD** | `(unique, 0x10014cd5, 8)` | `(unique, 0x10014ccd, 8), (unique, 0x10014cc5, 8)` | Integer addition |
| 9221 | `0x3f2db0` | **INT_MULT** | `(unique, 0x10014cc5, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 9222 | `0x3f2db0` | **CAST** | `(unique, 0x10014ccd, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9223 | `0x3f2db0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014cd5, 8)` | Type cast without changing bit representation |
| 9224 | `0x3f2db4` | **INT_ADD** | `(unique, 0x10014ce5, 8)` | `(unique, 0x10014cdd, 8), (const, 0x10, 8)` | Integer addition |
| 9225 | `0x3f2db4` | **CAST** | `(unique, 0x10014cdd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9226 | `0x3f2db4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014ce5, 8)` | Type cast without changing bit representation |
| 9227 | `0x3f2db8` | **COPY** | `(unique, 0x10011b0c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 9228 | `0x3f2dbc` | **LOAD** | `(unique, 0x10006431, 8)` | `(const, 0x1b1, 4), (unique, 0x10000449, 8)` | Load value from memory address |
| 9229 | `0x3f2dbc` | **LOAD** | `(unique, 0x10005fdb, 8)` | `(const, 0x1b1, 4), (unique, 0x10014cfd, 8)` | Load value from memory address |
| 9230 | `0x3f2dbc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9231 | `0x3f2dbc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9232 | `0x3f2dbc` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10011b0c, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9233 | `0x3f2dbc` | **LOAD** | `(unique, 0x10008400, 16)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 9234 | `0x3f2dbc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9235 | `0x3f2dbc` | **PTRSUB** | `(unique, 0x1000d5dc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9236 | `0x3f2dbc` | **PTRADD** | `(unique, 0x1000d5e4, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9237 | `0x3f2dbc` | **PTRSUB** | `(unique, 0x1000d5ec, 8)` | `(unique, 0x1000d5e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9238 | `0x3f2dbc` | **INT_ADD** | `(unique, 0x10014cf5, 8)` | `(unique, 0x10014ced, 8), (const, 0x8, 8)` | Integer addition |
| 9239 | `0x3f2dbc` | **CAST** | `(unique, 0x10014ced, 8)` | `(unique, 0x1000d5ec, 8)` | Type cast without changing bit representation |
| 9240 | `0x3f2dbc` | **CAST** | `(unique, 0x10000449, 8)` | `(unique, 0x10014cf5, 8)` | Type cast without changing bit representation |
| 9241 | `0x3f2dbc` | **CAST** | `(unique, 0x10014cfd, 8)` | `(unique, 0x1000d5dc, 8)` | Type cast without changing bit representation |
| 9242 | `0x3f2dc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9243 | `0x3f2dc4` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 9244 | `0x3f2dcc` | **INT_XOR** | `(register, 0x504b, 1)` | `(register, 0x504b, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 9245 | `0x3f2dcc` | **INT_XOR** | `(register, 0x504f, 1)` | `(register, 0x504f, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 9246 | `0x3f2dcc` | **SUBPIECE** | `(register, 0x5048, 1)` | `(unique, 0x10008400, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9247 | `0x3f2dcc` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x10008400, 16), (const, 0x9, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9248 | `0x3f2dcc` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10008400, 16), (const, 0xa, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9249 | `0x3f2dcc` | **SUBPIECE** | `(register, 0x504b, 1)` | `(unique, 0x10008400, 16), (const, 0xb, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9250 | `0x3f2dcc` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10008400, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9251 | `0x3f2dcc` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x10008400, 16), (const, 0xd, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9252 | `0x3f2dcc` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10008400, 16), (const, 0xe, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9253 | `0x3f2dcc` | **INT_XOR** | `(register, 0x5040, 8)` | `(unique, 0x1000a508, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 9254 | `0x3f2dcc` | **PIECE** | `(register, 0x5040, 9)` | `(register, 0x5048, 1), (register, 0x5040, 8)` | Concatenate two values into a larger one |
| 9255 | `0x3f2dcc` | **PIECE** | `(register, 0x5040, 10)` | `(register, 0x5049, 1), (register, 0x5040, 9)` | Concatenate two values into a larger one |
| 9256 | `0x3f2dcc` | **PIECE** | `(register, 0x5040, 11)` | `(register, 0x504a, 1), (register, 0x5040, 10)` | Concatenate two values into a larger one |
| 9257 | `0x3f2dcc` | **PIECE** | `(register, 0x5040, 12)` | `(register, 0x504b, 1), (register, 0x5040, 11)` | Concatenate two values into a larger one |
| 9258 | `0x3f2dcc` | **PIECE** | `(register, 0x5040, 13)` | `(register, 0x504c, 1), (register, 0x5040, 12)` | Concatenate two values into a larger one |
| 9259 | `0x3f2dcc` | **PIECE** | `(register, 0x5040, 14)` | `(register, 0x504d, 1), (register, 0x5040, 13)` | Concatenate two values into a larger one |
| 9260 | `0x3f2dcc` | **SUBPIECE** | `(register, 0x504f, 1)` | `(unique, 0x10008400, 16), (const, 0xf, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9261 | `0x3f2dcc` | **PIECE** | `(register, 0x5040, 15)` | `(register, 0x504e, 1), (register, 0x5040, 14)` | Concatenate two values into a larger one |
| 9262 | `0x3f2dcc` | **PIECE** | `(register, 0x5040, 16)` | `(register, 0x504f, 1), (register, 0x5040, 15)` | Concatenate two values into a larger one |
| 9263 | `0x3f2dcc` | **SUBPIECE** | `(unique, 0x1000a508, 8)` | `(unique, 0x10008400, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9264 | `0x3f2dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10005ae9, 8)` | Store value to memory address |
| 9265 | `0x3f2dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100052ca, 8)` | Store value to memory address |
| 9266 | `0x3f2dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8), (register, 0x5048, 8)` | Store value to memory address |
| 9267 | `0x3f2dd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (register, 0x5040, 8)` | Store value to memory address |
| 9268 | `0x3f2dd0` | **INT_XOR** | `(unique, 0x100052ca, 8)` | `(unique, 0x10005fdb, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 9269 | `0x3f2dd0` | **INT_XOR** | `(unique, 0x10005ae9, 8)` | `(unique, 0x10006431, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 9270 | `0x3f2dd0` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9271 | `0x3f2dd0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9272 | `0x3f2dd0` | **PTRADD** | `(unique, 0x100004f9, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9273 | `0x3f2dd0` | **PTRADD** | `(unique, 0x100005e9, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9274 | `0x3f2dd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9275 | `0x3f2dd8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9276 | `0x3f2dd8` | **CBRANCH** | `` | `(ram, 0x3f2dbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9277 | `0x3f2ddc` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9278 | `0x3f2de0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9279 | `0x3f2de0` | **CBRANCH** | `` | `(ram, 0x3f2dfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9280 | `0x3f2de4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4078, 4)` | Integer subtraction |
| 9281 | `0x3f2de4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1001205c, 8), (unique, 0x1001205c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9282 | `0x3f2de4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1001218c, 8), (unique, 0x1001218c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9283 | `0x3f2de4` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9284 | `0x3f2de4` | **COPY** | `(unique, 0x10011204, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 9285 | `0x3f2de4` | **COPY** | `(unique, 0x10011724, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 9286 | `0x3f2de8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 9287 | `0x3f2de8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011204, 8), (unique, 0x1001120c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9288 | `0x3f2de8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10011724, 8), (unique, 0x1001172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9289 | `0x3f2de8` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9290 | `0x3f2de8` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9291 | `0x3f2dec` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9292 | `0x3f2df0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x49300, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 9293 | `0x3f2df4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 9294 | `0x3f2df4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9295 | `0x3f2df8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9296 | `0x3f2df8` | **CBRANCH** | `` | `(ram, 0x3f2de8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9297 | `0x3f2df8` | **COPY** | `(unique, 0x1001120c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 9298 | `0x3f2df8` | **COPY** | `(unique, 0x1001172c, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 9299 | `0x3f2dfc` | **INT_ADD** | `(unique, 0x10014d15, 8)` | `(unique, 0x10014d0d, 8), (unique, 0x10014d05, 8)` | Integer addition |
| 9300 | `0x3f2dfc` | **INT_MULT** | `(unique, 0x10014d05, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 9301 | `0x3f2dfc` | **CAST** | `(unique, 0x10014d0d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9302 | `0x3f2dfc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014d15, 8)` | Type cast without changing bit representation |
| 9303 | `0x3f2e00` | **INT_ADD** | `(unique, 0x10014d2d, 8)` | `(unique, 0x10014d25, 8), (unique, 0x10014d1d, 8)` | Integer addition |
| 9304 | `0x3f2e00` | **INT_MULT** | `(unique, 0x10014d1d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 9305 | `0x3f2e00` | **CAST** | `(unique, 0x10014d25, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9306 | `0x3f2e00` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014d2d, 8)` | Type cast without changing bit representation |
| 9307 | `0x3f2e04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 9308 | `0x3f2e04` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9309 | `0x3f2e04` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9310 | `0x3f2e08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 9311 | `0x3f2e0c` | **CBRANCH** | `` | `(ram, 0x3f2d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9312 | `0x3f2e14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9313 | `0x3f2e14` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9314 | `0x3f2e18` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 9315 | `0x3f2e18` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 9316 | `0x3f2e1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Bitwise AND |
| 9317 | `0x3f2e1c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9318 | `0x3f2e20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 9319 | `0x3f2e24` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9320 | `0x3f2e28` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 9321 | `0x3f2e30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9322 | `0x3f2e30` | **CBRANCH** | `` | `(ram, 0x3f2ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9323 | `0x3f2e30` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9324 | `0x3f2e30` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9325 | `0x3f2e30` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9326 | `0x3f2e34` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 9327 | `0x3f2e38` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9328 | `0x3f2e3c` | **CBRANCH** | `` | `(ram, 0x3f2e68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9329 | `0x3f2e3c` | **COPY** | `(unique, 0x10012054, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 9330 | `0x3f2e3c` | **COPY** | `(unique, 0x10012184, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 9331 | `0x3f2e48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9332 | `0x3f2e48` | **CBRANCH** | `` | `(ram, 0x3f2eac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9333 | `0x3f2e4c` | **INT_ADD** | `(unique, 0x10014bcd, 8)` | `(unique, 0x10014bc5, 8), (unique, 0x10014bbd, 8)` | Integer addition |
| 9334 | `0x3f2e4c` | **INT_MULT** | `(unique, 0x10014bbd, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 9335 | `0x3f2e4c` | **CAST** | `(unique, 0x10014bc5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9336 | `0x3f2e4c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014bcd, 8)` | Type cast without changing bit representation |
| 9337 | `0x3f2e50` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 9338 | `0x3f2e54` | **CBRANCH** | `` | `(ram, 0x3f2e74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9339 | `0x3f2e58` | **INT_ADD** | `(unique, 0x10014be5, 8)` | `(unique, 0x10014bdd, 8), (unique, 0x10014bd5, 8)` | Integer addition |
| 9340 | `0x3f2e58` | **INT_MULT** | `(unique, 0x10014bd5, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 9341 | `0x3f2e58` | **CAST** | `(unique, 0x10014bdd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9342 | `0x3f2e58` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014be5, 8)` | Type cast without changing bit representation |
| 9343 | `0x3f2e5c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 9344 | `0x3f2e60` | **CBRANCH** | `` | `(ram, 0x3f2e74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9345 | `0x3f2e68` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9346 | `0x3f2e70` | **BRANCH** | `` | `(ram, 0x3f2eac, 1)` | Unconditional jump to target address |
| 9347 | `0x3f2e78` | **INT_ADD** | `(unique, 0x10014bf5, 8)` | `(unique, 0x10014bed, 8), (const, 0x10, 8)` | Integer addition |
| 9348 | `0x3f2e78` | **CAST** | `(unique, 0x10014bed, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9349 | `0x3f2e78` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014bf5, 8)` | Type cast without changing bit representation |
| 9350 | `0x3f2e7c` | **INT_ADD** | `(unique, 0x10014c0d, 8)` | `(unique, 0x10014c05, 8), (unique, 0x10014bfd, 8)` | Integer addition |
| 9351 | `0x3f2e7c` | **INT_MULT** | `(unique, 0x10014bfd, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 9352 | `0x3f2e7c` | **CAST** | `(unique, 0x10014c05, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9353 | `0x3f2e7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014c0d, 8)` | Type cast without changing bit representation |
| 9354 | `0x3f2e80` | **INT_ADD** | `(unique, 0x10014c25, 8)` | `(unique, 0x10014c1d, 8), (unique, 0x10014c15, 8)` | Integer addition |
| 9355 | `0x3f2e80` | **INT_MULT** | `(unique, 0x10014c15, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 9356 | `0x3f2e80` | **CAST** | `(unique, 0x10014c1d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9357 | `0x3f2e80` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014c25, 8)` | Type cast without changing bit representation |
| 9358 | `0x3f2e84` | **INT_ADD** | `(unique, 0x10014c35, 8)` | `(unique, 0x10014c2d, 8), (const, 0x10, 8)` | Integer addition |
| 9359 | `0x3f2e84` | **CAST** | `(unique, 0x10014c2d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9360 | `0x3f2e84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014c35, 8)` | Type cast without changing bit representation |
| 9361 | `0x3f2e88` | **COPY** | `(unique, 0x10011b04, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 9362 | `0x3f2e8c` | **LOAD** | `(unique, 0x10003ffa, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 9363 | `0x3f2e8c` | **LOAD** | `(unique, 0x10003c02, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9364 | `0x3f2e8c` | **LOAD** | `(unique, 0x10006439, 8)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 9365 | `0x3f2e8c` | **LOAD** | `(unique, 0x10005fe3, 8)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 9366 | `0x3f2e8c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9367 | `0x3f2e8c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9368 | `0x3f2e8c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10011b04, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9369 | `0x3f2e8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9370 | `0x3f2e8c` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9371 | `0x3f2e8c` | **PTRADD** | `(unique, 0x10000451, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9372 | `0x3f2e90` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9373 | `0x3f2e94` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 9374 | `0x3f2e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000359, 8), (unique, 0x10003ffa, 8)` | Store value to memory address |
| 9375 | `0x3f2e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10003c02, 8)` | Store value to memory address |
| 9376 | `0x3f2e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8), (unique, 0x10006439, 8)` | Store value to memory address |
| 9377 | `0x3f2e98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x10005fe3, 8)` | Store value to memory address |
| 9378 | `0x3f2e98` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9379 | `0x3f2e98` | **PTRADD** | `(unique, 0x10000359, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9380 | `0x3f2e98` | **PTRADD** | `(unique, 0x100004f1, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9381 | `0x3f2e9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9382 | `0x3f2ea0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9383 | `0x3f2ea0` | **CBRANCH** | `` | `(ram, 0x3f2e8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9384 | `0x3f2ea4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9385 | `0x3f2ea8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9386 | `0x3f2ea8` | **CBRANCH** | `` | `(ram, 0x3f2ec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9387 | `0x3f2eac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4078, 4)` | Integer subtraction |
| 9388 | `0x3f2eac` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012054, 8), (unique, 0x10012054, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9389 | `0x3f2eac` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10012184, 8), (unique, 0x10012184, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9390 | `0x3f2eac` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9391 | `0x3f2eac` | **COPY** | `(unique, 0x100111f4, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 9392 | `0x3f2eac` | **COPY** | `(unique, 0x10011714, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 9393 | `0x3f2eb0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 9394 | `0x3f2eb0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100111f4, 8), (unique, 0x100111fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9395 | `0x3f2eb0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10011714, 8), (unique, 0x1001171c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9396 | `0x3f2eb0` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9397 | `0x3f2eb0` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9398 | `0x3f2eb4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9399 | `0x3f2eb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 9400 | `0x3f2eb8` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9401 | `0x3f2ebc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9402 | `0x3f2ebc` | **CBRANCH** | `` | `(ram, 0x3f2eb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9403 | `0x3f2ebc` | **COPY** | `(unique, 0x100111fc, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 9404 | `0x3f2ebc` | **COPY** | `(unique, 0x1001171c, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 9405 | `0x3f2ec0` | **INT_ADD** | `(unique, 0x10014c4d, 8)` | `(unique, 0x10014c45, 8), (unique, 0x10014c3d, 8)` | Integer addition |
| 9406 | `0x3f2ec0` | **INT_MULT** | `(unique, 0x10014c3d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 9407 | `0x3f2ec0` | **CAST** | `(unique, 0x10014c45, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9408 | `0x3f2ec0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014c4d, 8)` | Type cast without changing bit representation |
| 9409 | `0x3f2ec4` | **INT_ADD** | `(unique, 0x10014c65, 8)` | `(unique, 0x10014c5d, 8), (unique, 0x10014c55, 8)` | Integer addition |
| 9410 | `0x3f2ec4` | **INT_MULT** | `(unique, 0x10014c55, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 9411 | `0x3f2ec4` | **CAST** | `(unique, 0x10014c5d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9412 | `0x3f2ec4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014c65, 8)` | Type cast without changing bit representation |
| 9413 | `0x3f2ec8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 9414 | `0x3f2ec8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9415 | `0x3f2ec8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9416 | `0x3f2ecc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 9417 | `0x3f2ed0` | **CBRANCH** | `` | `(ram, 0x3f2e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9418 | `0x3f2ed8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9419 | `0x3f2ed8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9420 | `0x3f2ee8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 9421 | `0x3f2ee8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 9422 | `0x3f2ef0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Bitwise AND |
| 9423 | `0x3f2ef0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9424 | `0x3f2ef4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 9425 | `0x3f2efc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9426 | `0x3f2f08` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9427 | `0x3f2f0c` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xae, 4), (const, 0xbf800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9428 | `0x3f2f10` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 9429 | `0x3f2f1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9430 | `0x3f2f1c` | **CBRANCH** | `` | `(ram, 0x3f30dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9431 | `0x3f2f1c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9432 | `0x3f2f1c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9433 | `0x3f2f1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9434 | `0x3f2f20` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 9435 | `0x3f2f24` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9436 | `0x3f2f28` | **CBRANCH** | `` | `(ram, 0x3f2f58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9437 | `0x3f2f28` | **COPY** | `(unique, 0x10011eac, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 9438 | `0x3f2f28` | **COPY** | `(unique, 0x1001204c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 9439 | `0x3f2f34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9440 | `0x3f2f34` | **CBRANCH** | `` | `(ram, 0x3f308c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9441 | `0x3f2f3c` | **INT_ADD** | `(unique, 0x10014849, 8)` | `(unique, 0x10014841, 8), (unique, 0x10014839, 8)` | Integer addition |
| 9442 | `0x3f2f3c` | **INT_MULT** | `(unique, 0x10014839, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 9443 | `0x3f2f3c` | **CAST** | `(unique, 0x10014841, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9444 | `0x3f2f3c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014849, 8)` | Type cast without changing bit representation |
| 9445 | `0x3f2f40` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 9446 | `0x3f2f44` | **CBRANCH** | `` | `(ram, 0x3f2f64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9447 | `0x3f2f48` | **INT_ADD** | `(unique, 0x10014861, 8)` | `(unique, 0x10014859, 8), (unique, 0x10014851, 8)` | Integer addition |
| 9448 | `0x3f2f48` | **INT_MULT** | `(unique, 0x10014851, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 9449 | `0x3f2f48` | **CAST** | `(unique, 0x10014859, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9450 | `0x3f2f48` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014861, 8)` | Type cast without changing bit representation |
| 9451 | `0x3f2f4c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 9452 | `0x3f2f50` | **CBRANCH** | `` | `(ram, 0x3f2f64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9453 | `0x3f2f58` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9454 | `0x3f2f60` | **BRANCH** | `` | `(ram, 0x3f308c, 1)` | Unconditional jump to target address |
| 9455 | `0x3f2f68` | **INT_ADD** | `(unique, 0x10014871, 8)` | `(unique, 0x10014869, 8), (const, 0x10, 8)` | Integer addition |
| 9456 | `0x3f2f68` | **CAST** | `(unique, 0x10014869, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9457 | `0x3f2f68` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014871, 8)` | Type cast without changing bit representation |
| 9458 | `0x3f2f6c` | **INT_ADD** | `(unique, 0x10014889, 8)` | `(unique, 0x10014881, 8), (unique, 0x10014879, 8)` | Integer addition |
| 9459 | `0x3f2f6c` | **INT_MULT** | `(unique, 0x10014879, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 9460 | `0x3f2f6c` | **CAST** | `(unique, 0x10014881, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9461 | `0x3f2f6c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014889, 8)` | Type cast without changing bit representation |
| 9462 | `0x3f2f70` | **INT_ADD** | `(unique, 0x100148a1, 8)` | `(unique, 0x10014899, 8), (unique, 0x10014891, 8)` | Integer addition |
| 9463 | `0x3f2f70` | **INT_MULT** | `(unique, 0x10014891, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 9464 | `0x3f2f70` | **CAST** | `(unique, 0x10014899, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 9465 | `0x3f2f70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100148a1, 8)` | Type cast without changing bit representation |
| 9466 | `0x3f2f74` | **INT_ADD** | `(unique, 0x100148b1, 8)` | `(unique, 0x100148a9, 8), (const, 0x10, 8)` | Integer addition |
| 9467 | `0x3f2f74` | **CAST** | `(unique, 0x100148a9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 9468 | `0x3f2f74` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100148b1, 8)` | Type cast without changing bit representation |
| 9469 | `0x3f2f78` | **COPY** | `(unique, 0x10011794, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9470 | `0x3f2f78` | **COPY** | `(unique, 0x1001195c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 9471 | `0x3f2f7c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9472 | `0x3f2f7c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10011794, 8), (unique, 0x1001179c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9473 | `0x3f2f7c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001195c, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9474 | `0x3f2f7c` | **LOAD** | `(unique, 0x1000bb1e, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 9475 | `0x3f2f7c` | **LOAD** | `(unique, 0x1000bb22, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bb26, 8)` | Load value from memory address |
| 9476 | `0x3f2f7c` | **LOAD** | `(unique, 0x1000bb2e, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bb32, 8)` | Load value from memory address |
| 9477 | `0x3f2f7c` | **LOAD** | `(unique, 0x1000bb3a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bb3e, 8)` | Load value from memory address |
| 9478 | `0x3f2f7c` | **LOAD** | `(unique, 0x1000bb46, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9479 | `0x3f2f7c` | **LOAD** | `(unique, 0x1000bb4a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bb4e, 8)` | Load value from memory address |
| 9480 | `0x3f2f7c` | **LOAD** | `(unique, 0x1000bb56, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bb5a, 8)` | Load value from memory address |
| 9481 | `0x3f2f7c` | **LOAD** | `(unique, 0x1000bb62, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bb66, 8)` | Load value from memory address |
| 9482 | `0x3f2f7c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9483 | `0x3f2f7c` | **PTRADD** | `(unique, 0x1000bb26, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9484 | `0x3f2f7c` | **PTRADD** | `(unique, 0x1000bb32, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9485 | `0x3f2f7c` | **PTRADD** | `(unique, 0x1000bb3e, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9486 | `0x3f2f7c` | **PTRADD** | `(unique, 0x1000bb4e, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9487 | `0x3f2f7c` | **PTRADD** | `(unique, 0x1000bb5a, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9488 | `0x3f2f7c` | **PTRADD** | `(unique, 0x1000bb66, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9489 | `0x3f2f80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9490 | `0x3f2f84` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 9491 | `0x3f2f9c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb4a, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 9492 | `0x3f2f9c` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 9493 | `0x3f2f9c` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 9494 | `0x3f2fa4` | **FLOAT_MULT** | `(unique, 0x1000ad9a, 4)` | `(unique, 0x1000bb46, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 9495 | `0x3f2fa4` | **FLOAT_MULT** | `(unique, 0x1000adb6, 4)` | `(unique, 0x1000bb4a, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 9496 | `0x3f2fac` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb46, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 9497 | `0x3f2fac` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 9498 | `0x3f2fac` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 9499 | `0x3f2fb4` | **FLOAT_MULT** | `(unique, 0x1000ada2, 4)` | `(unique, 0x1000bb56, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 9500 | `0x3f2fb4` | **FLOAT_MULT** | `(unique, 0x1000ada6, 4)` | `(unique, 0x1000bb62, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 9501 | `0x3f2fb8` | **TRUNC** | `(register, 0x5300, 8)` | `(unique, 0x1000ad9a, 4)` | P-code operation |
| 9502 | `0x3f2fb8` | **TRUNC** | `(register, 0x5308, 8)` | `(unique, 0x1000adb6, 4)` | P-code operation |
| 9503 | `0x3f2fc0` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb56, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 9504 | `0x3f2fc0` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 9505 | `0x3f2fc0` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 9506 | `0x3f2fcc` | **TRUNC** | `(register, 0x5220, 8)` | `(unique, 0x1000ada2, 4)` | P-code operation |
| 9507 | `0x3f2fcc` | **TRUNC** | `(register, 0x5228, 8)` | `(unique, 0x1000ada6, 4)` | P-code operation |
| 9508 | `0x3f2fdc` | **FLOAT_MULT** | `(unique, 0x1000adaa, 4)` | `(unique, 0x1000bb22, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 9509 | `0x3f2fdc` | **FLOAT_MULT** | `(unique, 0x1000adba, 4)` | `(unique, 0x1000bb1e, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 9510 | `0x3f2fe0` | **FLOAT_MULT** | `(unique, 0x1000adae, 4)` | `(unique, 0x1000bb2e, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 9511 | `0x3f2fe0` | **FLOAT_MULT** | `(unique, 0x1000adb2, 4)` | `(unique, 0x1000bb3a, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 9512 | `0x3f2fe4` | **TRUNC** | `(register, 0x5260, 8)` | `(unique, 0x1000adba, 4)` | P-code operation |
| 9513 | `0x3f2fe4` | **TRUNC** | `(register, 0x5268, 8)` | `(unique, 0x1000adaa, 4)` | P-code operation |
| 9514 | `0x3f2fec` | **TRUNC** | `(register, 0x5220, 8)` | `(unique, 0x1000adae, 4)` | P-code operation |
| 9515 | `0x3f2fec` | **TRUNC** | `(register, 0x5228, 8)` | `(unique, 0x1000adb2, 4)` | P-code operation |
| 9516 | `0x3f2ffc` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb62, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 9517 | `0x3f2ffc` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 9518 | `0x3f2ffc` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 9519 | `0x3f3004` | **FLOAT_LESS** | `(unique, 0x151d00, 1)` | `(register, 0x5040, 4), (unique, 0x1000bb1e, 4)` | Floating-point less-than |
| 9520 | `0x3f3004` | **INT_ZEXT** | `(unique, 0x151e00, 4)` | `(unique, 0x151d00, 1)` | Zero-extend integer to a larger bit-width |
| 9521 | `0x3f3004` | **INT_2COMP** | `(register, 0x5220, 4)` | `(unique, 0x151e00, 4)` | Two's complement negation (unary minus) |
| 9522 | `0x3f3004` | **FLOAT_LESS** | `(unique, 0x152000, 1)` | `(register, 0x5044, 4), (unique, 0x1000bb22, 4)` | Floating-point less-than |
| 9523 | `0x3f3004` | **INT_ZEXT** | `(unique, 0x152100, 4)` | `(unique, 0x152000, 1)` | Zero-extend integer to a larger bit-width |
| 9524 | `0x3f3004` | **INT_2COMP** | `(register, 0x5224, 4)` | `(unique, 0x152100, 4)` | Two's complement negation (unary minus) |
| 9525 | `0x3f3004` | **FLOAT_LESS** | `(unique, 0x152300, 1)` | `(register, 0x5048, 4), (unique, 0x1000bb2e, 4)` | Floating-point less-than |
| 9526 | `0x3f3004` | **INT_ZEXT** | `(unique, 0x152400, 4)` | `(unique, 0x152300, 1)` | Zero-extend integer to a larger bit-width |
| 9527 | `0x3f3004` | **INT_2COMP** | `(register, 0x5228, 4)` | `(unique, 0x152400, 4)` | Two's complement negation (unary minus) |
| 9528 | `0x3f3004` | **FLOAT_LESS** | `(unique, 0x152600, 1)` | `(register, 0x504c, 4), (unique, 0x1000bb3a, 4)` | Floating-point less-than |
| 9529 | `0x3f3004` | **INT_ZEXT** | `(unique, 0x152700, 4)` | `(unique, 0x152600, 1)` | Zero-extend integer to a larger bit-width |
| 9530 | `0x3f3004` | **INT_2COMP** | `(register, 0x522c, 4)` | `(unique, 0x152700, 4)` | Two's complement negation (unary minus) |
| 9531 | `0x3f3004` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9532 | `0x3f3004` | **SUBPIECE** | `(register, 0x5044, 4)` | `(register, 0x5040, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9533 | `0x3f3004` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9534 | `0x3f3004` | **SUBPIECE** | `(register, 0x504c, 4)` | `(register, 0x5040, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9535 | `0x3f3008` | **INT_XOR** | `(register, 0x5267, 1)` | `(register, 0x5267, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 9536 | `0x3f3008` | **INT_XOR** | `(register, 0x526f, 1)` | `(register, 0x526f, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 9537 | `0x3f3008` | **SUBPIECE** | `(register, 0x5264, 1)` | `(register, 0x5268, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9538 | `0x3f3008` | **SUBPIECE** | `(register, 0x5265, 1)` | `(unique, 0x1000f50e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9539 | `0x3f3008` | **SUBPIECE** | `(register, 0x5266, 1)` | `(unique, 0x1000f516, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9540 | `0x3f3008` | **SUBPIECE** | `(register, 0x5267, 1)` | `(unique, 0x1000f51e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9541 | `0x3f3008` | **SUBPIECE** | `(register, 0x526c, 1)` | `(register, 0x5228, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9542 | `0x3f3008` | **SUBPIECE** | `(register, 0x526d, 1)` | `(unique, 0x1000f526, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9543 | `0x3f3008` | **SUBPIECE** | `(register, 0x526e, 1)` | `(unique, 0x1000f52e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9544 | `0x3f3008` | **SUBPIECE** | `(register, 0x526f, 1)` | `(unique, 0x1000f536, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9545 | `0x3f3008` | **INT_XOR** | `(register, 0x526b, 1)` | `(unique, 0x1000b88a, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 9546 | `0x3f3008` | **INT_XOR** | `(register, 0x5263, 1)` | `(unique, 0x1000b888, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 9547 | `0x3f3008` | **INT_RIGHT** | `(unique, 0x1000f50e, 8)` | `(unique, 0x100148b9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9548 | `0x3f3008` | **INT_RIGHT** | `(unique, 0x1000f516, 8)` | `(unique, 0x100148c1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9549 | `0x3f3008` | **INT_RIGHT** | `(unique, 0x1000f51e, 8)` | `(unique, 0x100148c9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9550 | `0x3f3008` | **INT_RIGHT** | `(unique, 0x1000f526, 8)` | `(unique, 0x100148e9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9551 | `0x3f3008` | **INT_RIGHT** | `(unique, 0x1000f52e, 8)` | `(unique, 0x100148f1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9552 | `0x3f3008` | **INT_RIGHT** | `(unique, 0x1000f536, 8)` | `(unique, 0x100148f9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9553 | `0x3f3008` | **CAST** | `(unique, 0x100148b9, 8)` | `(register, 0x5268, 8)` | Type cast without changing bit representation |
| 9554 | `0x3f3008` | **CAST** | `(unique, 0x100148c1, 8)` | `(register, 0x5268, 8)` | Type cast without changing bit representation |
| 9555 | `0x3f3008` | **CAST** | `(unique, 0x100148c9, 8)` | `(register, 0x5268, 8)` | Type cast without changing bit representation |
| 9556 | `0x3f3008` | **CAST** | `(unique, 0x100148e9, 8)` | `(register, 0x5228, 8)` | Type cast without changing bit representation |
| 9557 | `0x3f3008` | **CAST** | `(unique, 0x100148f1, 8)` | `(register, 0x5228, 8)` | Type cast without changing bit representation |
| 9558 | `0x3f3008` | **CAST** | `(unique, 0x100148f9, 8)` | `(register, 0x5228, 8)` | Type cast without changing bit representation |
| 9559 | `0x3f3010` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb22, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 9560 | `0x3f3010` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 9561 | `0x3f3010` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 9562 | `0x3f301c` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x5220, 1)` | Bitwise NOT (one's complement) |
| 9563 | `0x3f301c` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x5221, 1)` | Bitwise NOT (one's complement) |
| 9564 | `0x3f301c` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x5222, 1)` | Bitwise NOT (one's complement) |
| 9565 | `0x3f301c` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x5223, 1)` | Bitwise NOT (one's complement) |
| 9566 | `0x3f301c` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x5224, 1)` | Bitwise NOT (one's complement) |
| 9567 | `0x3f301c` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x5225, 1)` | Bitwise NOT (one's complement) |
| 9568 | `0x3f301c` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x5226, 1)` | Bitwise NOT (one's complement) |
| 9569 | `0x3f301c` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x5227, 1)` | Bitwise NOT (one's complement) |
| 9570 | `0x3f301c` | **INT_NEGATE** | `(register, 0x4808, 1)` | `(register, 0x5228, 1)` | Bitwise NOT (one's complement) |
| 9571 | `0x3f301c` | **INT_NEGATE** | `(register, 0x4809, 1)` | `(register, 0x5229, 1)` | Bitwise NOT (one's complement) |
| 9572 | `0x3f301c` | **INT_NEGATE** | `(register, 0x480a, 1)` | `(register, 0x522a, 1)` | Bitwise NOT (one's complement) |
| 9573 | `0x3f301c` | **INT_NEGATE** | `(register, 0x480b, 1)` | `(register, 0x522b, 1)` | Bitwise NOT (one's complement) |
| 9574 | `0x3f301c` | **INT_NEGATE** | `(register, 0x480c, 1)` | `(register, 0x522c, 1)` | Bitwise NOT (one's complement) |
| 9575 | `0x3f301c` | **INT_NEGATE** | `(register, 0x480d, 1)` | `(register, 0x522d, 1)` | Bitwise NOT (one's complement) |
| 9576 | `0x3f301c` | **INT_NEGATE** | `(register, 0x480e, 1)` | `(register, 0x522e, 1)` | Bitwise NOT (one's complement) |
| 9577 | `0x3f301c` | **INT_NEGATE** | `(register, 0x480f, 1)` | `(register, 0x522f, 1)` | Bitwise NOT (one's complement) |
| 9578 | `0x3f301c` | **INT_AND** | `(register, 0x5260, 1)` | `(unique, 0x1000ae8a, 1), (register, 0x4800, 1)` | Bitwise AND |
| 9579 | `0x3f301c` | **INT_AND** | `(register, 0x5261, 1)` | `(unique, 0x1000ae8c, 1), (register, 0x4801, 1)` | Bitwise AND |
| 9580 | `0x3f301c` | **INT_AND** | `(register, 0x5262, 1)` | `(register, 0x5262, 1), (register, 0x4802, 1)` | Bitwise AND |
| 9581 | `0x3f301c` | **INT_AND** | `(register, 0x5263, 1)` | `(register, 0x5263, 1), (register, 0x4803, 1)` | Bitwise AND |
| 9582 | `0x3f301c` | **INT_AND** | `(register, 0x5264, 1)` | `(register, 0x5264, 1), (register, 0x4804, 1)` | Bitwise AND |
| 9583 | `0x3f301c` | **INT_AND** | `(register, 0x5265, 1)` | `(register, 0x5265, 1), (register, 0x4805, 1)` | Bitwise AND |
| 9584 | `0x3f301c` | **INT_AND** | `(register, 0x5266, 1)` | `(register, 0x5266, 1), (register, 0x4806, 1)` | Bitwise AND |
| 9585 | `0x3f301c` | **INT_AND** | `(register, 0x5267, 1)` | `(register, 0x5267, 1), (register, 0x4807, 1)` | Bitwise AND |
| 9586 | `0x3f301c` | **INT_AND** | `(register, 0x5268, 1)` | `(unique, 0x1000b7d1, 1), (register, 0x4808, 1)` | Bitwise AND |
| 9587 | `0x3f301c` | **INT_AND** | `(register, 0x5269, 1)` | `(unique, 0x1000b7d3, 1), (register, 0x4809, 1)` | Bitwise AND |
| 9588 | `0x3f301c` | **INT_AND** | `(register, 0x526a, 1)` | `(register, 0x526a, 1), (register, 0x480a, 1)` | Bitwise AND |
| 9589 | `0x3f301c` | **INT_AND** | `(register, 0x526b, 1)` | `(register, 0x526b, 1), (register, 0x480b, 1)` | Bitwise AND |
| 9590 | `0x3f301c` | **INT_AND** | `(register, 0x526c, 1)` | `(register, 0x526c, 1), (register, 0x480c, 1)` | Bitwise AND |
| 9591 | `0x3f301c` | **INT_AND** | `(register, 0x526d, 1)` | `(register, 0x526d, 1), (register, 0x480d, 1)` | Bitwise AND |
| 9592 | `0x3f301c` | **INT_AND** | `(register, 0x526e, 1)` | `(register, 0x526e, 1), (register, 0x480e, 1)` | Bitwise AND |
| 9593 | `0x3f301c` | **INT_AND** | `(register, 0x526f, 1)` | `(register, 0x526f, 1), (register, 0x480f, 1)` | Bitwise AND |
| 9594 | `0x3f301c` | **SUBPIECE** | `(register, 0x5220, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9595 | `0x3f301c` | **SUBPIECE** | `(register, 0x5221, 1)` | `(unique, 0x1000f53e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9596 | `0x3f301c` | **SUBPIECE** | `(register, 0x5222, 1)` | `(unique, 0x1000f542, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9597 | `0x3f301c` | **SUBPIECE** | `(register, 0x5223, 1)` | `(unique, 0x1000f546, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9598 | `0x3f301c` | **SUBPIECE** | `(register, 0x5224, 1)` | `(register, 0x5224, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9599 | `0x3f301c` | **SUBPIECE** | `(register, 0x5225, 1)` | `(unique, 0x1000f54a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9600 | `0x3f301c` | **SUBPIECE** | `(register, 0x5226, 1)` | `(unique, 0x1000f54e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9601 | `0x3f301c` | **SUBPIECE** | `(register, 0x5227, 1)` | `(unique, 0x1000f552, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9602 | `0x3f301c` | **SUBPIECE** | `(register, 0x5228, 1)` | `(register, 0x5228, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9603 | `0x3f301c` | **SUBPIECE** | `(register, 0x5229, 1)` | `(unique, 0x1000f556, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9604 | `0x3f301c` | **SUBPIECE** | `(register, 0x522a, 1)` | `(unique, 0x1000f55a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9605 | `0x3f301c` | **SUBPIECE** | `(register, 0x522b, 1)` | `(unique, 0x1000f55e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9606 | `0x3f301c` | **SUBPIECE** | `(register, 0x522c, 1)` | `(register, 0x522c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9607 | `0x3f301c` | **SUBPIECE** | `(register, 0x522d, 1)` | `(unique, 0x1000f562, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9608 | `0x3f301c` | **SUBPIECE** | `(register, 0x522e, 1)` | `(unique, 0x1000f566, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9609 | `0x3f301c` | **SUBPIECE** | `(register, 0x522f, 1)` | `(unique, 0x1000f56a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9610 | `0x3f301c` | **SUBPIECE** | `(register, 0x5262, 1)` | `(unique, 0x1000f56e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9611 | `0x3f301c` | **SUBPIECE** | `(register, 0x526a, 1)` | `(unique, 0x1000f576, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9612 | `0x3f301c` | **SUBPIECE** | `(unique, 0x1000ae8a, 1)` | `(register, 0x5260, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9613 | `0x3f301c` | **SUBPIECE** | `(unique, 0x1000ae8c, 1)` | `(unique, 0x1000f57e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9614 | `0x3f301c` | **SUBPIECE** | `(unique, 0x1000b7d1, 1)` | `(register, 0x5220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9615 | `0x3f301c` | **SUBPIECE** | `(unique, 0x1000b7d3, 1)` | `(unique, 0x1000f586, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9616 | `0x3f301c` | **SUBPIECE** | `(unique, 0x1000b888, 1)` | `(unique, 0x1000f58e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9617 | `0x3f301c` | **SUBPIECE** | `(unique, 0x1000b88a, 1)` | `(unique, 0x1000f596, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9618 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f53e, 4)` | `(unique, 0x10014909, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9619 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f542, 4)` | `(unique, 0x1001490d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9620 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f546, 4)` | `(unique, 0x10014911, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9621 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f54a, 4)` | `(unique, 0x10014915, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9622 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f54e, 4)` | `(unique, 0x10014919, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9623 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f552, 4)` | `(unique, 0x1001491d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9624 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f556, 4)` | `(unique, 0x10014921, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9625 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f55a, 4)` | `(unique, 0x10014925, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9626 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f55e, 4)` | `(unique, 0x10014929, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9627 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f562, 4)` | `(unique, 0x1001492d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9628 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f566, 4)` | `(unique, 0x10014931, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9629 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f56a, 4)` | `(unique, 0x10014935, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9630 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f56e, 8)` | `(unique, 0x10014939, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9631 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f576, 8)` | `(unique, 0x10014941, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9632 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f57e, 8)` | `(unique, 0x100148d9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9633 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f586, 8)` | `(unique, 0x100148e1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9634 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f58e, 8)` | `(unique, 0x100148d1, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9635 | `0x3f301c` | **INT_RIGHT** | `(unique, 0x1000f596, 8)` | `(unique, 0x10014901, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9636 | `0x3f301c` | **CAST** | `(unique, 0x100148d1, 8)` | `(register, 0x5260, 8)` | Type cast without changing bit representation |
| 9637 | `0x3f301c` | **CAST** | `(unique, 0x100148d9, 8)` | `(register, 0x5260, 8)` | Type cast without changing bit representation |
| 9638 | `0x3f301c` | **CAST** | `(unique, 0x100148e1, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 9639 | `0x3f301c` | **CAST** | `(unique, 0x10014901, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 9640 | `0x3f301c` | **CAST** | `(unique, 0x10014909, 4)` | `(register, 0x5220, 4)` | Type cast without changing bit representation |
| 9641 | `0x3f301c` | **CAST** | `(unique, 0x1001490d, 4)` | `(register, 0x5220, 4)` | Type cast without changing bit representation |
| 9642 | `0x3f301c` | **CAST** | `(unique, 0x10014911, 4)` | `(register, 0x5220, 4)` | Type cast without changing bit representation |
| 9643 | `0x3f301c` | **CAST** | `(unique, 0x10014915, 4)` | `(register, 0x5224, 4)` | Type cast without changing bit representation |
| 9644 | `0x3f301c` | **CAST** | `(unique, 0x10014919, 4)` | `(register, 0x5224, 4)` | Type cast without changing bit representation |
| 9645 | `0x3f301c` | **CAST** | `(unique, 0x1001491d, 4)` | `(register, 0x5224, 4)` | Type cast without changing bit representation |
| 9646 | `0x3f301c` | **CAST** | `(unique, 0x10014921, 4)` | `(register, 0x5228, 4)` | Type cast without changing bit representation |
| 9647 | `0x3f301c` | **CAST** | `(unique, 0x10014925, 4)` | `(register, 0x5228, 4)` | Type cast without changing bit representation |
| 9648 | `0x3f301c` | **CAST** | `(unique, 0x10014929, 4)` | `(register, 0x5228, 4)` | Type cast without changing bit representation |
| 9649 | `0x3f301c` | **CAST** | `(unique, 0x1001492d, 4)` | `(register, 0x522c, 4)` | Type cast without changing bit representation |
| 9650 | `0x3f301c` | **CAST** | `(unique, 0x10014931, 4)` | `(register, 0x522c, 4)` | Type cast without changing bit representation |
| 9651 | `0x3f301c` | **CAST** | `(unique, 0x10014935, 4)` | `(register, 0x522c, 4)` | Type cast without changing bit representation |
| 9652 | `0x3f301c` | **CAST** | `(unique, 0x10014939, 8)` | `(register, 0x5260, 8)` | Type cast without changing bit representation |
| 9653 | `0x3f301c` | **CAST** | `(unique, 0x10014941, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 9654 | `0x3f3024` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb1e, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 9655 | `0x3f3024` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 9656 | `0x3f3024` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 9657 | `0x3f3028` | **FLOAT_LESS** | `(unique, 0x151d00, 1)` | `(register, 0x5040, 4), (unique, 0x1000bb46, 4)` | Floating-point less-than |
| 9658 | `0x3f3028` | **INT_ZEXT** | `(unique, 0x151e00, 4)` | `(unique, 0x151d00, 1)` | Zero-extend integer to a larger bit-width |
| 9659 | `0x3f3028` | **INT_2COMP** | `(register, 0x5280, 4)` | `(unique, 0x151e00, 4)` | Two's complement negation (unary minus) |
| 9660 | `0x3f3028` | **FLOAT_LESS** | `(unique, 0x152000, 1)` | `(register, 0x5044, 4), (unique, 0x1000bb4a, 4)` | Floating-point less-than |
| 9661 | `0x3f3028` | **INT_ZEXT** | `(unique, 0x152100, 4)` | `(unique, 0x152000, 1)` | Zero-extend integer to a larger bit-width |
| 9662 | `0x3f3028` | **INT_2COMP** | `(register, 0x5284, 4)` | `(unique, 0x152100, 4)` | Two's complement negation (unary minus) |
| 9663 | `0x3f3028` | **FLOAT_LESS** | `(unique, 0x152300, 1)` | `(register, 0x5048, 4), (unique, 0x1000bb56, 4)` | Floating-point less-than |
| 9664 | `0x3f3028` | **INT_ZEXT** | `(unique, 0x152400, 4)` | `(unique, 0x152300, 1)` | Zero-extend integer to a larger bit-width |
| 9665 | `0x3f3028` | **INT_2COMP** | `(register, 0x5288, 4)` | `(unique, 0x152400, 4)` | Two's complement negation (unary minus) |
| 9666 | `0x3f3028` | **FLOAT_LESS** | `(unique, 0x152600, 1)` | `(register, 0x504c, 4), (unique, 0x1000bb62, 4)` | Floating-point less-than |
| 9667 | `0x3f3028` | **INT_ZEXT** | `(unique, 0x152700, 4)` | `(unique, 0x152600, 1)` | Zero-extend integer to a larger bit-width |
| 9668 | `0x3f3028` | **INT_2COMP** | `(register, 0x528c, 4)` | `(unique, 0x152700, 4)` | Two's complement negation (unary minus) |
| 9669 | `0x3f3030` | **INT_XOR** | `(register, 0x5307, 1)` | `(register, 0x5307, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 9670 | `0x3f3030` | **INT_XOR** | `(register, 0x530f, 1)` | `(register, 0x530f, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 9671 | `0x3f3030` | **SUBPIECE** | `(register, 0x5304, 1)` | `(register, 0x5308, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9672 | `0x3f3030` | **SUBPIECE** | `(register, 0x5305, 1)` | `(unique, 0x1000f59e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9673 | `0x3f3030` | **SUBPIECE** | `(register, 0x5306, 1)` | `(unique, 0x1000f5a6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9674 | `0x3f3030` | **SUBPIECE** | `(register, 0x5307, 1)` | `(unique, 0x1000f5ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9675 | `0x3f3030` | **SUBPIECE** | `(register, 0x530c, 1)` | `(register, 0x5228, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9676 | `0x3f3030` | **SUBPIECE** | `(register, 0x530d, 1)` | `(unique, 0x1000f5b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9677 | `0x3f3030` | **SUBPIECE** | `(register, 0x530e, 1)` | `(unique, 0x1000f5be, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9678 | `0x3f3030` | **SUBPIECE** | `(register, 0x530f, 1)` | `(unique, 0x1000f5c6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9679 | `0x3f3030` | **INT_XOR** | `(register, 0x530b, 1)` | `(unique, 0x1000b4a9, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 9680 | `0x3f3030` | **INT_XOR** | `(register, 0x5303, 1)` | `(unique, 0x1000c3d0, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 9681 | `0x3f3030` | **INT_RIGHT** | `(unique, 0x1000f59e, 8)` | `(unique, 0x10014949, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9682 | `0x3f3030` | **INT_RIGHT** | `(unique, 0x1000f5a6, 8)` | `(unique, 0x10014959, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9683 | `0x3f3030` | **INT_RIGHT** | `(unique, 0x1000f5ae, 8)` | `(unique, 0x10014961, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9684 | `0x3f3030` | **INT_RIGHT** | `(unique, 0x1000f5b6, 8)` | `(unique, 0x10014969, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9685 | `0x3f3030` | **INT_RIGHT** | `(unique, 0x1000f5be, 8)` | `(unique, 0x10014979, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9686 | `0x3f3030` | **INT_RIGHT** | `(unique, 0x1000f5c6, 8)` | `(unique, 0x10014981, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9687 | `0x3f3030` | **CAST** | `(unique, 0x10014949, 8)` | `(register, 0x5308, 8)` | Type cast without changing bit representation |
| 9688 | `0x3f3030` | **CAST** | `(unique, 0x10014959, 8)` | `(register, 0x5308, 8)` | Type cast without changing bit representation |
| 9689 | `0x3f3030` | **CAST** | `(unique, 0x10014961, 8)` | `(register, 0x5308, 8)` | Type cast without changing bit representation |
| 9690 | `0x3f3030` | **CAST** | `(unique, 0x10014969, 8)` | `(register, 0x5228, 8)` | Type cast without changing bit representation |
| 9691 | `0x3f3030` | **CAST** | `(unique, 0x10014979, 8)` | `(register, 0x5228, 8)` | Type cast without changing bit representation |
| 9692 | `0x3f3030` | **CAST** | `(unique, 0x10014981, 8)` | `(register, 0x5228, 8)` | Type cast without changing bit representation |
| 9693 | `0x3f3038` | **INT_OR** | `(register, 0x5220, 1)` | `(register, 0x5220, 1), (register, 0x5260, 1)` | Bitwise OR |
| 9694 | `0x3f3038` | **INT_OR** | `(register, 0x5221, 1)` | `(register, 0x5221, 1), (register, 0x5261, 1)` | Bitwise OR |
| 9695 | `0x3f3038` | **INT_OR** | `(register, 0x5222, 1)` | `(register, 0x5222, 1), (register, 0x5262, 1)` | Bitwise OR |
| 9696 | `0x3f3038` | **INT_OR** | `(register, 0x5223, 1)` | `(register, 0x5223, 1), (register, 0x5263, 1)` | Bitwise OR |
| 9697 | `0x3f3038` | **INT_OR** | `(register, 0x5224, 1)` | `(register, 0x5224, 1), (register, 0x5264, 1)` | Bitwise OR |
| 9698 | `0x3f3038` | **INT_OR** | `(register, 0x5225, 1)` | `(register, 0x5225, 1), (register, 0x5265, 1)` | Bitwise OR |
| 9699 | `0x3f3038` | **INT_OR** | `(register, 0x5226, 1)` | `(register, 0x5226, 1), (register, 0x5266, 1)` | Bitwise OR |
| 9700 | `0x3f3038` | **INT_OR** | `(register, 0x5227, 1)` | `(register, 0x5227, 1), (register, 0x5267, 1)` | Bitwise OR |
| 9701 | `0x3f3038` | **INT_OR** | `(register, 0x5228, 1)` | `(register, 0x5228, 1), (register, 0x5268, 1)` | Bitwise OR |
| 9702 | `0x3f3038` | **INT_OR** | `(register, 0x5229, 1)` | `(register, 0x5229, 1), (register, 0x5269, 1)` | Bitwise OR |
| 9703 | `0x3f3038` | **INT_OR** | `(register, 0x522a, 1)` | `(register, 0x522a, 1), (register, 0x526a, 1)` | Bitwise OR |
| 9704 | `0x3f3038` | **INT_OR** | `(register, 0x522b, 1)` | `(register, 0x522b, 1), (register, 0x526b, 1)` | Bitwise OR |
| 9705 | `0x3f3038` | **INT_OR** | `(register, 0x522c, 1)` | `(register, 0x522c, 1), (register, 0x526c, 1)` | Bitwise OR |
| 9706 | `0x3f3038` | **INT_OR** | `(register, 0x522d, 1)` | `(register, 0x522d, 1), (register, 0x526d, 1)` | Bitwise OR |
| 9707 | `0x3f3038` | **INT_OR** | `(register, 0x522e, 1)` | `(register, 0x522e, 1), (register, 0x526e, 1)` | Bitwise OR |
| 9708 | `0x3f3038` | **INT_OR** | `(register, 0x522f, 1)` | `(register, 0x522f, 1), (register, 0x526f, 1)` | Bitwise OR |
| 9709 | `0x3f3040` | **FLOAT_LESS** | `(unique, 0x151d00, 1)` | `(unique, 0x1000bb46, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 9710 | `0x3f3040` | **INT_ZEXT** | `(unique, 0x151e00, 4)` | `(unique, 0x151d00, 1)` | Zero-extend integer to a larger bit-width |
| 9711 | `0x3f3040` | **INT_2COMP** | `(register, 0x5200, 4)` | `(unique, 0x151e00, 4)` | Two's complement negation (unary minus) |
| 9712 | `0x3f3040` | **FLOAT_LESS** | `(unique, 0x152000, 1)` | `(unique, 0x1000bb4a, 4), (register, 0x5064, 4)` | Floating-point less-than |
| 9713 | `0x3f3040` | **INT_ZEXT** | `(unique, 0x152100, 4)` | `(unique, 0x152000, 1)` | Zero-extend integer to a larger bit-width |
| 9714 | `0x3f3040` | **INT_2COMP** | `(register, 0x5204, 4)` | `(unique, 0x152100, 4)` | Two's complement negation (unary minus) |
| 9715 | `0x3f3040` | **FLOAT_LESS** | `(unique, 0x152300, 1)` | `(unique, 0x1000bb56, 4), (register, 0x5068, 4)` | Floating-point less-than |
| 9716 | `0x3f3040` | **INT_ZEXT** | `(unique, 0x152400, 4)` | `(unique, 0x152300, 1)` | Zero-extend integer to a larger bit-width |
| 9717 | `0x3f3040` | **INT_2COMP** | `(register, 0x5208, 4)` | `(unique, 0x152400, 4)` | Two's complement negation (unary minus) |
| 9718 | `0x3f3040` | **FLOAT_LESS** | `(unique, 0x152600, 1)` | `(unique, 0x1000bb62, 4), (register, 0x506c, 4)` | Floating-point less-than |
| 9719 | `0x3f3040` | **INT_ZEXT** | `(unique, 0x152700, 4)` | `(unique, 0x152600, 1)` | Zero-extend integer to a larger bit-width |
| 9720 | `0x3f3040` | **INT_2COMP** | `(register, 0x520c, 4)` | `(unique, 0x152700, 4)` | Two's complement negation (unary minus) |
| 9721 | `0x3f3040` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9722 | `0x3f3040` | **SUBPIECE** | `(register, 0x5064, 4)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9723 | `0x3f3040` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9724 | `0x3f3040` | **SUBPIECE** | `(register, 0x506c, 4)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9725 | `0x3f3044` | **FLOAT_LESS** | `(unique, 0x151d00, 1)` | `(unique, 0x1000bb1e, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 9726 | `0x3f3044` | **INT_ZEXT** | `(unique, 0x151e00, 4)` | `(unique, 0x151d00, 1)` | Zero-extend integer to a larger bit-width |
| 9727 | `0x3f3044` | **INT_2COMP** | `(register, 0x52a0, 4)` | `(unique, 0x151e00, 4)` | Two's complement negation (unary minus) |
| 9728 | `0x3f3044` | **FLOAT_LESS** | `(unique, 0x152000, 1)` | `(unique, 0x1000bb22, 4), (register, 0x5064, 4)` | Floating-point less-than |
| 9729 | `0x3f3044` | **INT_ZEXT** | `(unique, 0x152100, 4)` | `(unique, 0x152000, 1)` | Zero-extend integer to a larger bit-width |
| 9730 | `0x3f3044` | **INT_2COMP** | `(register, 0x52a4, 4)` | `(unique, 0x152100, 4)` | Two's complement negation (unary minus) |
| 9731 | `0x3f3044` | **FLOAT_LESS** | `(unique, 0x152300, 1)` | `(unique, 0x1000bb2e, 4), (register, 0x5068, 4)` | Floating-point less-than |
| 9732 | `0x3f3044` | **INT_ZEXT** | `(unique, 0x152400, 4)` | `(unique, 0x152300, 1)` | Zero-extend integer to a larger bit-width |
| 9733 | `0x3f3044` | **INT_2COMP** | `(register, 0x52a8, 4)` | `(unique, 0x152400, 4)` | Two's complement negation (unary minus) |
| 9734 | `0x3f3044` | **FLOAT_LESS** | `(unique, 0x152600, 1)` | `(unique, 0x1000bb3a, 4), (register, 0x506c, 4)` | Floating-point less-than |
| 9735 | `0x3f3044` | **INT_ZEXT** | `(unique, 0x152700, 4)` | `(unique, 0x152600, 1)` | Zero-extend integer to a larger bit-width |
| 9736 | `0x3f3044` | **INT_2COMP** | `(register, 0x52ac, 4)` | `(unique, 0x152700, 4)` | Two's complement negation (unary minus) |
| 9737 | `0x3f3048` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x5280, 1)` | Bitwise NOT (one's complement) |
| 9738 | `0x3f3048` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x5281, 1)` | Bitwise NOT (one's complement) |
| 9739 | `0x3f3048` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x5282, 1)` | Bitwise NOT (one's complement) |
| 9740 | `0x3f3048` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x5283, 1)` | Bitwise NOT (one's complement) |
| 9741 | `0x3f3048` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x5284, 1)` | Bitwise NOT (one's complement) |
| 9742 | `0x3f3048` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x5285, 1)` | Bitwise NOT (one's complement) |
| 9743 | `0x3f3048` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x5286, 1)` | Bitwise NOT (one's complement) |
| 9744 | `0x3f3048` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x5287, 1)` | Bitwise NOT (one's complement) |
| 9745 | `0x3f3048` | **INT_NEGATE** | `(register, 0x4808, 1)` | `(register, 0x5288, 1)` | Bitwise NOT (one's complement) |
| 9746 | `0x3f3048` | **INT_NEGATE** | `(register, 0x4809, 1)` | `(register, 0x5289, 1)` | Bitwise NOT (one's complement) |
| 9747 | `0x3f3048` | **INT_NEGATE** | `(register, 0x480a, 1)` | `(register, 0x528a, 1)` | Bitwise NOT (one's complement) |
| 9748 | `0x3f3048` | **INT_NEGATE** | `(register, 0x480b, 1)` | `(register, 0x528b, 1)` | Bitwise NOT (one's complement) |
| 9749 | `0x3f3048` | **INT_NEGATE** | `(register, 0x480c, 1)` | `(register, 0x528c, 1)` | Bitwise NOT (one's complement) |
| 9750 | `0x3f3048` | **INT_NEGATE** | `(register, 0x480d, 1)` | `(register, 0x528d, 1)` | Bitwise NOT (one's complement) |
| 9751 | `0x3f3048` | **INT_NEGATE** | `(register, 0x480e, 1)` | `(register, 0x528e, 1)` | Bitwise NOT (one's complement) |
| 9752 | `0x3f3048` | **INT_NEGATE** | `(register, 0x480f, 1)` | `(register, 0x528f, 1)` | Bitwise NOT (one's complement) |
| 9753 | `0x3f3048` | **INT_AND** | `(register, 0x50e0, 1)` | `(register, 0x5300, 1), (register, 0x4800, 1)` | Bitwise AND |
| 9754 | `0x3f3048` | **INT_AND** | `(register, 0x50e1, 1)` | `(register, 0x5301, 1), (register, 0x4801, 1)` | Bitwise AND |
| 9755 | `0x3f3048` | **INT_AND** | `(register, 0x50e2, 1)` | `(register, 0x5302, 1), (register, 0x4802, 1)` | Bitwise AND |
| 9756 | `0x3f3048` | **INT_AND** | `(register, 0x50e3, 1)` | `(register, 0x5303, 1), (register, 0x4803, 1)` | Bitwise AND |
| 9757 | `0x3f3048` | **INT_AND** | `(register, 0x50e4, 1)` | `(register, 0x5304, 1), (register, 0x4804, 1)` | Bitwise AND |
| 9758 | `0x3f3048` | **INT_AND** | `(register, 0x50e5, 1)` | `(register, 0x5305, 1), (register, 0x4805, 1)` | Bitwise AND |
| 9759 | `0x3f3048` | **INT_AND** | `(register, 0x50e6, 1)` | `(register, 0x5306, 1), (register, 0x4806, 1)` | Bitwise AND |
| 9760 | `0x3f3048` | **INT_AND** | `(register, 0x50e7, 1)` | `(register, 0x5307, 1), (register, 0x4807, 1)` | Bitwise AND |
| 9761 | `0x3f3048` | **INT_AND** | `(register, 0x50e8, 1)` | `(register, 0x5308, 1), (register, 0x4808, 1)` | Bitwise AND |
| 9762 | `0x3f3048` | **INT_AND** | `(register, 0x50e9, 1)` | `(register, 0x5309, 1), (register, 0x4809, 1)` | Bitwise AND |
| 9763 | `0x3f3048` | **INT_AND** | `(register, 0x50ea, 1)` | `(register, 0x530a, 1), (register, 0x480a, 1)` | Bitwise AND |
| 9764 | `0x3f3048` | **INT_AND** | `(register, 0x50eb, 1)` | `(register, 0x530b, 1), (register, 0x480b, 1)` | Bitwise AND |
| 9765 | `0x3f3048` | **INT_AND** | `(register, 0x50ec, 1)` | `(register, 0x530c, 1), (register, 0x480c, 1)` | Bitwise AND |
| 9766 | `0x3f3048` | **INT_AND** | `(register, 0x50ed, 1)` | `(register, 0x530d, 1), (register, 0x480d, 1)` | Bitwise AND |
| 9767 | `0x3f3048` | **INT_AND** | `(register, 0x50ee, 1)` | `(register, 0x530e, 1), (register, 0x480e, 1)` | Bitwise AND |
| 9768 | `0x3f3048` | **INT_AND** | `(register, 0x50ef, 1)` | `(register, 0x530f, 1), (register, 0x480f, 1)` | Bitwise AND |
| 9769 | `0x3f3048` | **SUBPIECE** | `(register, 0x5280, 1)` | `(register, 0x5280, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9770 | `0x3f3048` | **SUBPIECE** | `(register, 0x5281, 1)` | `(unique, 0x1000f5ce, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9771 | `0x3f3048` | **SUBPIECE** | `(register, 0x5282, 1)` | `(unique, 0x1000f5d2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9772 | `0x3f3048` | **SUBPIECE** | `(register, 0x5283, 1)` | `(unique, 0x1000f5d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9773 | `0x3f3048` | **SUBPIECE** | `(register, 0x5284, 1)` | `(register, 0x5284, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9774 | `0x3f3048` | **SUBPIECE** | `(register, 0x5285, 1)` | `(unique, 0x1000f5da, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9775 | `0x3f3048` | **SUBPIECE** | `(register, 0x5286, 1)` | `(unique, 0x1000f5de, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9776 | `0x3f3048` | **SUBPIECE** | `(register, 0x5287, 1)` | `(unique, 0x1000f5e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9777 | `0x3f3048` | **SUBPIECE** | `(register, 0x5288, 1)` | `(register, 0x5288, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9778 | `0x3f3048` | **SUBPIECE** | `(register, 0x5289, 1)` | `(unique, 0x1000f5e6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9779 | `0x3f3048` | **SUBPIECE** | `(register, 0x528a, 1)` | `(unique, 0x1000f5ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9780 | `0x3f3048` | **SUBPIECE** | `(register, 0x528b, 1)` | `(unique, 0x1000f5ee, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9781 | `0x3f3048` | **SUBPIECE** | `(register, 0x528c, 1)` | `(register, 0x528c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9782 | `0x3f3048` | **SUBPIECE** | `(register, 0x528d, 1)` | `(unique, 0x1000f5f2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9783 | `0x3f3048` | **SUBPIECE** | `(register, 0x528e, 1)` | `(unique, 0x1000f5f6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9784 | `0x3f3048` | **SUBPIECE** | `(register, 0x528f, 1)` | `(unique, 0x1000f5fa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9785 | `0x3f3048` | **SUBPIECE** | `(register, 0x5300, 1)` | `(register, 0x5300, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9786 | `0x3f3048` | **SUBPIECE** | `(register, 0x5301, 1)` | `(unique, 0x1000f5fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9787 | `0x3f3048` | **SUBPIECE** | `(register, 0x5302, 1)` | `(unique, 0x1000f606, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9788 | `0x3f3048` | **SUBPIECE** | `(register, 0x5308, 1)` | `(register, 0x5220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9789 | `0x3f3048` | **SUBPIECE** | `(register, 0x5309, 1)` | `(unique, 0x1000f60e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9790 | `0x3f3048` | **SUBPIECE** | `(register, 0x530a, 1)` | `(unique, 0x1000f616, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9791 | `0x3f3048` | **SUBPIECE** | `(unique, 0x1000b4a9, 1)` | `(unique, 0x1000f61e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9792 | `0x3f3048` | **SUBPIECE** | `(unique, 0x1000c3d0, 1)` | `(unique, 0x1000f626, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9793 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5ce, 4)` | `(unique, 0x10014989, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9794 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5d2, 4)` | `(unique, 0x1001498d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9795 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5d6, 4)` | `(unique, 0x10014991, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9796 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5da, 4)` | `(unique, 0x10014995, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9797 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5de, 4)` | `(unique, 0x10014999, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9798 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5e2, 4)` | `(unique, 0x1001499d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9799 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5e6, 4)` | `(unique, 0x100149a1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9800 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5ea, 4)` | `(unique, 0x100149a5, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9801 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5ee, 4)` | `(unique, 0x100149a9, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9802 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5f2, 4)` | `(unique, 0x100149ad, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9803 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5f6, 4)` | `(unique, 0x100149b1, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9804 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5fa, 4)` | `(unique, 0x100149b5, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9805 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f5fe, 8)` | `(unique, 0x100149b9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9806 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f606, 8)` | `(unique, 0x100149c1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9807 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f60e, 8)` | `(unique, 0x100149c9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9808 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f616, 8)` | `(unique, 0x100149d1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9809 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f61e, 8)` | `(unique, 0x10014971, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9810 | `0x3f3048` | **INT_RIGHT** | `(unique, 0x1000f626, 8)` | `(unique, 0x10014951, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9811 | `0x3f3048` | **CAST** | `(unique, 0x10014951, 8)` | `(register, 0x5300, 8)` | Type cast without changing bit representation |
| 9812 | `0x3f3048` | **CAST** | `(unique, 0x10014971, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 9813 | `0x3f3048` | **CAST** | `(unique, 0x10014989, 4)` | `(register, 0x5280, 4)` | Type cast without changing bit representation |
| 9814 | `0x3f3048` | **CAST** | `(unique, 0x1001498d, 4)` | `(register, 0x5280, 4)` | Type cast without changing bit representation |
| 9815 | `0x3f3048` | **CAST** | `(unique, 0x10014991, 4)` | `(register, 0x5280, 4)` | Type cast without changing bit representation |
| 9816 | `0x3f3048` | **CAST** | `(unique, 0x10014995, 4)` | `(register, 0x5284, 4)` | Type cast without changing bit representation |
| 9817 | `0x3f3048` | **CAST** | `(unique, 0x10014999, 4)` | `(register, 0x5284, 4)` | Type cast without changing bit representation |
| 9818 | `0x3f3048` | **CAST** | `(unique, 0x1001499d, 4)` | `(register, 0x5284, 4)` | Type cast without changing bit representation |
| 9819 | `0x3f3048` | **CAST** | `(unique, 0x100149a1, 4)` | `(register, 0x5288, 4)` | Type cast without changing bit representation |
| 9820 | `0x3f3048` | **CAST** | `(unique, 0x100149a5, 4)` | `(register, 0x5288, 4)` | Type cast without changing bit representation |
| 9821 | `0x3f3048` | **CAST** | `(unique, 0x100149a9, 4)` | `(register, 0x5288, 4)` | Type cast without changing bit representation |
| 9822 | `0x3f3048` | **CAST** | `(unique, 0x100149ad, 4)` | `(register, 0x528c, 4)` | Type cast without changing bit representation |
| 9823 | `0x3f3048` | **CAST** | `(unique, 0x100149b1, 4)` | `(register, 0x528c, 4)` | Type cast without changing bit representation |
| 9824 | `0x3f3048` | **CAST** | `(unique, 0x100149b5, 4)` | `(register, 0x528c, 4)` | Type cast without changing bit representation |
| 9825 | `0x3f3048` | **CAST** | `(unique, 0x100149b9, 8)` | `(register, 0x5300, 8)` | Type cast without changing bit representation |
| 9826 | `0x3f3048` | **CAST** | `(unique, 0x100149c1, 8)` | `(register, 0x5300, 8)` | Type cast without changing bit representation |
| 9827 | `0x3f3048` | **CAST** | `(unique, 0x100149c9, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 9828 | `0x3f3048` | **CAST** | `(unique, 0x100149d1, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 9829 | `0x3f304c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb2e, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 9830 | `0x3f304c` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 9831 | `0x3f304c` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 9832 | `0x3f3058` | **INT_OR** | `(register, 0x50e0, 1)` | `(register, 0x5280, 1), (register, 0x50e0, 1)` | Bitwise OR |
| 9833 | `0x3f3058` | **INT_OR** | `(register, 0x50e1, 1)` | `(register, 0x5281, 1), (register, 0x50e1, 1)` | Bitwise OR |
| 9834 | `0x3f3058` | **INT_OR** | `(register, 0x50e2, 1)` | `(register, 0x5282, 1), (register, 0x50e2, 1)` | Bitwise OR |
| 9835 | `0x3f3058` | **INT_OR** | `(register, 0x50e3, 1)` | `(register, 0x5283, 1), (register, 0x50e3, 1)` | Bitwise OR |
| 9836 | `0x3f3058` | **INT_OR** | `(register, 0x50e4, 1)` | `(register, 0x5284, 1), (register, 0x50e4, 1)` | Bitwise OR |
| 9837 | `0x3f3058` | **INT_OR** | `(register, 0x50e5, 1)` | `(register, 0x5285, 1), (register, 0x50e5, 1)` | Bitwise OR |
| 9838 | `0x3f3058` | **INT_OR** | `(register, 0x50e6, 1)` | `(register, 0x5286, 1), (register, 0x50e6, 1)` | Bitwise OR |
| 9839 | `0x3f3058` | **INT_OR** | `(register, 0x50e7, 1)` | `(register, 0x5287, 1), (register, 0x50e7, 1)` | Bitwise OR |
| 9840 | `0x3f3058` | **INT_OR** | `(register, 0x50e8, 1)` | `(register, 0x5288, 1), (register, 0x50e8, 1)` | Bitwise OR |
| 9841 | `0x3f3058` | **INT_OR** | `(register, 0x50e9, 1)` | `(register, 0x5289, 1), (register, 0x50e9, 1)` | Bitwise OR |
| 9842 | `0x3f3058` | **INT_OR** | `(register, 0x50ea, 1)` | `(register, 0x528a, 1), (register, 0x50ea, 1)` | Bitwise OR |
| 9843 | `0x3f3058` | **INT_OR** | `(register, 0x50eb, 1)` | `(register, 0x528b, 1), (register, 0x50eb, 1)` | Bitwise OR |
| 9844 | `0x3f3058` | **INT_OR** | `(register, 0x50ec, 1)` | `(register, 0x528c, 1), (register, 0x50ec, 1)` | Bitwise OR |
| 9845 | `0x3f3058` | **INT_OR** | `(register, 0x50ed, 1)` | `(register, 0x528d, 1), (register, 0x50ed, 1)` | Bitwise OR |
| 9846 | `0x3f3058` | **INT_OR** | `(register, 0x50ee, 1)` | `(register, 0x528e, 1), (register, 0x50ee, 1)` | Bitwise OR |
| 9847 | `0x3f3058` | **INT_OR** | `(register, 0x50ef, 1)` | `(register, 0x528f, 1), (register, 0x50ef, 1)` | Bitwise OR |
| 9848 | `0x3f305c` | **INT_AND** | `(register, 0x5200, 1)` | `(register, 0x5200, 1), (register, 0x5240, 1)` | Bitwise AND |
| 9849 | `0x3f305c` | **INT_AND** | `(register, 0x5201, 1)` | `(register, 0x5201, 1), (register, 0x5241, 1)` | Bitwise AND |
| 9850 | `0x3f305c` | **INT_AND** | `(register, 0x5202, 1)` | `(register, 0x5202, 1), (register, 0x5242, 1)` | Bitwise AND |
| 9851 | `0x3f305c` | **INT_AND** | `(register, 0x5203, 1)` | `(register, 0x5203, 1), (register, 0x5243, 1)` | Bitwise AND |
| 9852 | `0x3f305c` | **INT_AND** | `(register, 0x5204, 1)` | `(register, 0x5204, 1), (register, 0x5244, 1)` | Bitwise AND |
| 9853 | `0x3f305c` | **INT_AND** | `(register, 0x5205, 1)` | `(register, 0x5205, 1), (register, 0x5245, 1)` | Bitwise AND |
| 9854 | `0x3f305c` | **INT_AND** | `(register, 0x5206, 1)` | `(register, 0x5206, 1), (register, 0x5246, 1)` | Bitwise AND |
| 9855 | `0x3f305c` | **INT_AND** | `(register, 0x5207, 1)` | `(register, 0x5207, 1), (register, 0x5247, 1)` | Bitwise AND |
| 9856 | `0x3f305c` | **INT_AND** | `(register, 0x5208, 1)` | `(register, 0x5208, 1), (register, 0x5248, 1)` | Bitwise AND |
| 9857 | `0x3f305c` | **INT_AND** | `(register, 0x5209, 1)` | `(register, 0x5209, 1), (register, 0x5249, 1)` | Bitwise AND |
| 9858 | `0x3f305c` | **INT_AND** | `(register, 0x520a, 1)` | `(register, 0x520a, 1), (register, 0x524a, 1)` | Bitwise AND |
| 9859 | `0x3f305c` | **INT_AND** | `(register, 0x520b, 1)` | `(register, 0x520b, 1), (register, 0x524b, 1)` | Bitwise AND |
| 9860 | `0x3f305c` | **INT_AND** | `(register, 0x520c, 1)` | `(register, 0x520c, 1), (register, 0x524c, 1)` | Bitwise AND |
| 9861 | `0x3f305c` | **INT_AND** | `(register, 0x520d, 1)` | `(register, 0x520d, 1), (register, 0x524d, 1)` | Bitwise AND |
| 9862 | `0x3f305c` | **INT_AND** | `(register, 0x520e, 1)` | `(register, 0x520e, 1), (register, 0x524e, 1)` | Bitwise AND |
| 9863 | `0x3f305c` | **INT_AND** | `(register, 0x520f, 1)` | `(register, 0x520f, 1), (register, 0x524f, 1)` | Bitwise AND |
| 9864 | `0x3f305c` | **SUBPIECE** | `(register, 0x5200, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9865 | `0x3f305c` | **SUBPIECE** | `(register, 0x5201, 1)` | `(unique, 0x1000f62e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9866 | `0x3f305c` | **SUBPIECE** | `(register, 0x5202, 1)` | `(unique, 0x1000f632, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9867 | `0x3f305c` | **SUBPIECE** | `(register, 0x5203, 1)` | `(unique, 0x1000f636, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9868 | `0x3f305c` | **SUBPIECE** | `(register, 0x5204, 1)` | `(register, 0x5204, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9869 | `0x3f305c` | **SUBPIECE** | `(register, 0x5205, 1)` | `(unique, 0x1000f63a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9870 | `0x3f305c` | **SUBPIECE** | `(register, 0x5206, 1)` | `(unique, 0x1000f63e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9871 | `0x3f305c` | **SUBPIECE** | `(register, 0x5207, 1)` | `(unique, 0x1000f642, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9872 | `0x3f305c` | **SUBPIECE** | `(register, 0x5208, 1)` | `(register, 0x5208, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9873 | `0x3f305c` | **SUBPIECE** | `(register, 0x5209, 1)` | `(unique, 0x1000f646, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9874 | `0x3f305c` | **SUBPIECE** | `(register, 0x520a, 1)` | `(unique, 0x1000f64a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9875 | `0x3f305c` | **SUBPIECE** | `(register, 0x520b, 1)` | `(unique, 0x1000f64e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9876 | `0x3f305c` | **SUBPIECE** | `(register, 0x520c, 1)` | `(register, 0x520c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9877 | `0x3f305c` | **SUBPIECE** | `(register, 0x520d, 1)` | `(unique, 0x1000f652, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9878 | `0x3f305c` | **SUBPIECE** | `(register, 0x520e, 1)` | `(unique, 0x1000f656, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9879 | `0x3f305c` | **SUBPIECE** | `(register, 0x520f, 1)` | `(unique, 0x1000f65a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9880 | `0x3f305c` | **SUBPIECE** | `(register, 0x5240, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9881 | `0x3f305c` | **SUBPIECE** | `(register, 0x5241, 1)` | `(unique, 0x1000f65e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9882 | `0x3f305c` | **SUBPIECE** | `(register, 0x5242, 1)` | `(unique, 0x1000f662, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9883 | `0x3f305c` | **SUBPIECE** | `(register, 0x5243, 1)` | `(unique, 0x1000f666, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9884 | `0x3f305c` | **SUBPIECE** | `(register, 0x5244, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9885 | `0x3f305c` | **SUBPIECE** | `(register, 0x5245, 1)` | `(unique, 0x1000f66a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9886 | `0x3f305c` | **SUBPIECE** | `(register, 0x5246, 1)` | `(unique, 0x1000f66e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9887 | `0x3f305c` | **SUBPIECE** | `(register, 0x5247, 1)` | `(unique, 0x1000f672, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9888 | `0x3f305c` | **SUBPIECE** | `(register, 0x5248, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9889 | `0x3f305c` | **SUBPIECE** | `(register, 0x5249, 1)` | `(unique, 0x1000f676, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9890 | `0x3f305c` | **SUBPIECE** | `(register, 0x524a, 1)` | `(unique, 0x1000f67a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9891 | `0x3f305c` | **SUBPIECE** | `(register, 0x524b, 1)` | `(unique, 0x1000f67e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9892 | `0x3f305c` | **SUBPIECE** | `(register, 0x524c, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9893 | `0x3f305c` | **SUBPIECE** | `(register, 0x524d, 1)` | `(unique, 0x1000f682, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9894 | `0x3f305c` | **SUBPIECE** | `(register, 0x524e, 1)` | `(unique, 0x1000f686, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9895 | `0x3f305c` | **SUBPIECE** | `(register, 0x524f, 1)` | `(unique, 0x1000f68a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9896 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f62e, 4)` | `(unique, 0x100149d9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9897 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f632, 4)` | `(unique, 0x100149e1, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9898 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f636, 4)` | `(unique, 0x100149e9, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9899 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f63a, 4)` | `(unique, 0x100149f1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9900 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f63e, 4)` | `(unique, 0x100149f9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9901 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f642, 4)` | `(unique, 0x10014a01, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9902 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f646, 4)` | `(unique, 0x10014a09, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9903 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f64a, 4)` | `(unique, 0x10014a11, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9904 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f64e, 4)` | `(unique, 0x10014a19, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9905 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f652, 4)` | `(unique, 0x10014a21, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9906 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f656, 4)` | `(unique, 0x10014a29, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9907 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f65a, 4)` | `(unique, 0x10014a2d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9908 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f65e, 4)` | `(unique, 0x100149dd, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9909 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f662, 4)` | `(unique, 0x100149e5, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9910 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f666, 4)` | `(unique, 0x100149ed, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9911 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f66a, 4)` | `(unique, 0x100149f5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9912 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f66e, 4)` | `(unique, 0x100149fd, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9913 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f672, 4)` | `(unique, 0x10014a05, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9914 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f676, 4)` | `(unique, 0x10014a0d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9915 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f67a, 4)` | `(unique, 0x10014a15, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9916 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f67e, 4)` | `(unique, 0x10014a1d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9917 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f682, 4)` | `(unique, 0x10014a25, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9918 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f686, 4)` | `(unique, 0x10014a31, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9919 | `0x3f305c` | **INT_RIGHT** | `(unique, 0x1000f68a, 4)` | `(unique, 0x10014a35, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9920 | `0x3f305c` | **CAST** | `(unique, 0x100149d9, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 9921 | `0x3f305c` | **CAST** | `(unique, 0x100149dd, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9922 | `0x3f305c` | **CAST** | `(unique, 0x100149e1, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 9923 | `0x3f305c` | **CAST** | `(unique, 0x100149e5, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9924 | `0x3f305c` | **CAST** | `(unique, 0x100149e9, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 9925 | `0x3f305c` | **CAST** | `(unique, 0x100149ed, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9926 | `0x3f305c` | **CAST** | `(unique, 0x100149f1, 4)` | `(register, 0x5204, 4)` | Type cast without changing bit representation |
| 9927 | `0x3f305c` | **CAST** | `(unique, 0x100149f5, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9928 | `0x3f305c` | **CAST** | `(unique, 0x100149f9, 4)` | `(register, 0x5204, 4)` | Type cast without changing bit representation |
| 9929 | `0x3f305c` | **CAST** | `(unique, 0x100149fd, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9930 | `0x3f305c` | **CAST** | `(unique, 0x10014a01, 4)` | `(register, 0x5204, 4)` | Type cast without changing bit representation |
| 9931 | `0x3f305c` | **CAST** | `(unique, 0x10014a05, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9932 | `0x3f305c` | **CAST** | `(unique, 0x10014a09, 4)` | `(register, 0x5208, 4)` | Type cast without changing bit representation |
| 9933 | `0x3f305c` | **CAST** | `(unique, 0x10014a0d, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9934 | `0x3f305c` | **CAST** | `(unique, 0x10014a11, 4)` | `(register, 0x5208, 4)` | Type cast without changing bit representation |
| 9935 | `0x3f305c` | **CAST** | `(unique, 0x10014a15, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9936 | `0x3f305c` | **CAST** | `(unique, 0x10014a19, 4)` | `(register, 0x5208, 4)` | Type cast without changing bit representation |
| 9937 | `0x3f305c` | **CAST** | `(unique, 0x10014a1d, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9938 | `0x3f305c` | **CAST** | `(unique, 0x10014a21, 4)` | `(register, 0x520c, 4)` | Type cast without changing bit representation |
| 9939 | `0x3f305c` | **CAST** | `(unique, 0x10014a25, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9940 | `0x3f305c` | **CAST** | `(unique, 0x10014a29, 4)` | `(register, 0x520c, 4)` | Type cast without changing bit representation |
| 9941 | `0x3f305c` | **CAST** | `(unique, 0x10014a2d, 4)` | `(register, 0x520c, 4)` | Type cast without changing bit representation |
| 9942 | `0x3f305c` | **CAST** | `(unique, 0x10014a31, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9943 | `0x3f305c` | **CAST** | `(unique, 0x10014a35, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 9944 | `0x3f3060` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb3a, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 9945 | `0x3f3060` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 9946 | `0x3f3060` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 9947 | `0x3f3068` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x5200, 1)` | Bitwise NOT (one's complement) |
| 9948 | `0x3f3068` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x5201, 1)` | Bitwise NOT (one's complement) |
| 9949 | `0x3f3068` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x5202, 1)` | Bitwise NOT (one's complement) |
| 9950 | `0x3f3068` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x5203, 1)` | Bitwise NOT (one's complement) |
| 9951 | `0x3f3068` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x5204, 1)` | Bitwise NOT (one's complement) |
| 9952 | `0x3f3068` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x5205, 1)` | Bitwise NOT (one's complement) |
| 9953 | `0x3f3068` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x5206, 1)` | Bitwise NOT (one's complement) |
| 9954 | `0x3f3068` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x5207, 1)` | Bitwise NOT (one's complement) |
| 9955 | `0x3f3068` | **INT_NEGATE** | `(register, 0x4808, 1)` | `(register, 0x5208, 1)` | Bitwise NOT (one's complement) |
| 9956 | `0x3f3068` | **INT_NEGATE** | `(register, 0x4809, 1)` | `(register, 0x5209, 1)` | Bitwise NOT (one's complement) |
| 9957 | `0x3f3068` | **INT_NEGATE** | `(register, 0x480a, 1)` | `(register, 0x520a, 1)` | Bitwise NOT (one's complement) |
| 9958 | `0x3f3068` | **INT_NEGATE** | `(register, 0x480b, 1)` | `(register, 0x520b, 1)` | Bitwise NOT (one's complement) |
| 9959 | `0x3f3068` | **INT_NEGATE** | `(register, 0x480c, 1)` | `(register, 0x520c, 1)` | Bitwise NOT (one's complement) |
| 9960 | `0x3f3068` | **INT_NEGATE** | `(register, 0x480d, 1)` | `(register, 0x520d, 1)` | Bitwise NOT (one's complement) |
| 9961 | `0x3f3068` | **INT_NEGATE** | `(register, 0x480e, 1)` | `(register, 0x520e, 1)` | Bitwise NOT (one's complement) |
| 9962 | `0x3f3068` | **INT_NEGATE** | `(register, 0x480f, 1)` | `(register, 0x520f, 1)` | Bitwise NOT (one's complement) |
| 9963 | `0x3f3068` | **INT_AND** | `(register, 0x50e0, 1)` | `(register, 0x50e0, 1), (register, 0x4800, 1)` | Bitwise AND |
| 9964 | `0x3f3068` | **INT_AND** | `(register, 0x50e1, 1)` | `(register, 0x50e1, 1), (register, 0x4801, 1)` | Bitwise AND |
| 9965 | `0x3f3068` | **INT_AND** | `(register, 0x50e2, 1)` | `(register, 0x50e2, 1), (register, 0x4802, 1)` | Bitwise AND |
| 9966 | `0x3f3068` | **INT_AND** | `(register, 0x50e3, 1)` | `(register, 0x50e3, 1), (register, 0x4803, 1)` | Bitwise AND |
| 9967 | `0x3f3068` | **INT_AND** | `(register, 0x50e4, 1)` | `(register, 0x50e4, 1), (register, 0x4804, 1)` | Bitwise AND |
| 9968 | `0x3f3068` | **INT_AND** | `(register, 0x50e5, 1)` | `(register, 0x50e5, 1), (register, 0x4805, 1)` | Bitwise AND |
| 9969 | `0x3f3068` | **INT_AND** | `(register, 0x50e6, 1)` | `(register, 0x50e6, 1), (register, 0x4806, 1)` | Bitwise AND |
| 9970 | `0x3f3068` | **INT_AND** | `(register, 0x50e7, 1)` | `(register, 0x50e7, 1), (register, 0x4807, 1)` | Bitwise AND |
| 9971 | `0x3f3068` | **INT_AND** | `(register, 0x50e8, 1)` | `(register, 0x50e8, 1), (register, 0x4808, 1)` | Bitwise AND |
| 9972 | `0x3f3068` | **INT_AND** | `(register, 0x50e9, 1)` | `(register, 0x50e9, 1), (register, 0x4809, 1)` | Bitwise AND |
| 9973 | `0x3f3068` | **INT_AND** | `(register, 0x50ea, 1)` | `(register, 0x50ea, 1), (register, 0x480a, 1)` | Bitwise AND |
| 9974 | `0x3f3068` | **INT_AND** | `(register, 0x50eb, 1)` | `(register, 0x50eb, 1), (register, 0x480b, 1)` | Bitwise AND |
| 9975 | `0x3f3068` | **INT_AND** | `(register, 0x50ec, 1)` | `(register, 0x50ec, 1), (register, 0x480c, 1)` | Bitwise AND |
| 9976 | `0x3f3068` | **INT_AND** | `(register, 0x50ed, 1)` | `(register, 0x50ed, 1), (register, 0x480d, 1)` | Bitwise AND |
| 9977 | `0x3f3068` | **INT_AND** | `(register, 0x50ee, 1)` | `(register, 0x50ee, 1), (register, 0x480e, 1)` | Bitwise AND |
| 9978 | `0x3f3068` | **INT_AND** | `(register, 0x50ef, 1)` | `(register, 0x50ef, 1), (register, 0x480f, 1)` | Bitwise AND |
| 9979 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014a39, 8), (register, 0x50e8, 1)` | Store value to memory address |
| 9980 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bc7e, 8), (register, 0x50e9, 1)` | Store value to memory address |
| 9981 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014a49, 8)` | `(unique, 0x10014a41, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 9982 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bc86, 8), (register, 0x50ea, 1)` | Store value to memory address |
| 9983 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014a59, 8)` | `(unique, 0x10014a51, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 9984 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bc8e, 8), (register, 0x50eb, 1)` | Store value to memory address |
| 9985 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014a69, 8)` | `(unique, 0x10014a61, 8), (const, 0xfffffffffffffffb, 8)` | Integer addition |
| 9986 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014a71, 8), (register, 0x50ec, 1)` | Store value to memory address |
| 9987 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bc9e, 8), (register, 0x50ed, 1)` | Store value to memory address |
| 9988 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014a81, 8)` | `(unique, 0x10014a79, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 9989 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bca6, 8), (register, 0x50ee, 1)` | Store value to memory address |
| 9990 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014a91, 8)` | `(unique, 0x10014a89, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 9991 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bcae, 8), (register, 0x50ef, 1)` | Store value to memory address |
| 9992 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014aa1, 8)` | `(unique, 0x10014a99, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 9993 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014aa9, 8), (register, 0x50e0, 1)` | Store value to memory address |
| 9994 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bcb6, 8), (register, 0x50e1, 1)` | Store value to memory address |
| 9995 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014ab9, 8)` | `(unique, 0x10014ab1, 8), (const, 0xfffffffffffffff1, 8)` | Integer addition |
| 9996 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bcbe, 8), (register, 0x50e2, 1)` | Store value to memory address |
| 9997 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014ac9, 8)` | `(unique, 0x10014ac1, 8), (const, 0xfffffffffffffff2, 8)` | Integer addition |
| 9998 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bcc6, 8), (register, 0x50e3, 1)` | Store value to memory address |
| 9999 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014ad9, 8)` | `(unique, 0x10014ad1, 8), (const, 0xfffffffffffffff3, 8)` | Integer addition |
| 10000 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014ae1, 8), (register, 0x50e4, 1)` | Store value to memory address |
| 10001 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bcd6, 8), (register, 0x50e5, 1)` | Store value to memory address |
| 10002 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014af1, 8)` | `(unique, 0x10014ae9, 8), (const, 0xfffffffffffffff5, 8)` | Integer addition |
| 10003 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bcde, 8), (register, 0x50e6, 1)` | Store value to memory address |
| 10004 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014b01, 8)` | `(unique, 0x10014af9, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 10005 | `0x3f3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000bce6, 8), (register, 0x50e7, 1)` | Store value to memory address |
| 10006 | `0x3f3070` | **INT_ADD** | `(unique, 0x10014b11, 8)` | `(unique, 0x10014b09, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 10007 | `0x3f3070` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10008 | `0x3f3070` | **PTRADD** | `(unique, 0x10000711, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10009 | `0x3f3070` | **PTRADD** | `(unique, 0x1000bc96, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10010 | `0x3f3070` | **PTRADD** | `(unique, 0x1000bcce, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10011 | `0x3f3070` | **CAST** | `(unique, 0x10014a39, 8)` | `(unique, 0x10000711, 8)` | Type cast without changing bit representation |
| 10012 | `0x3f3070` | **CAST** | `(unique, 0x10014a41, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10013 | `0x3f3070` | **CAST** | `(unique, 0x1000bc7e, 8)` | `(unique, 0x10014a49, 8)` | Type cast without changing bit representation |
| 10014 | `0x3f3070` | **CAST** | `(unique, 0x10014a51, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10015 | `0x3f3070` | **CAST** | `(unique, 0x1000bc86, 8)` | `(unique, 0x10014a59, 8)` | Type cast without changing bit representation |
| 10016 | `0x3f3070` | **CAST** | `(unique, 0x10014a61, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10017 | `0x3f3070` | **CAST** | `(unique, 0x1000bc8e, 8)` | `(unique, 0x10014a69, 8)` | Type cast without changing bit representation |
| 10018 | `0x3f3070` | **CAST** | `(unique, 0x10014a71, 8)` | `(unique, 0x1000bc96, 8)` | Type cast without changing bit representation |
| 10019 | `0x3f3070` | **CAST** | `(unique, 0x10014a79, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10020 | `0x3f3070` | **CAST** | `(unique, 0x1000bc9e, 8)` | `(unique, 0x10014a81, 8)` | Type cast without changing bit representation |
| 10021 | `0x3f3070` | **CAST** | `(unique, 0x10014a89, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10022 | `0x3f3070` | **CAST** | `(unique, 0x1000bca6, 8)` | `(unique, 0x10014a91, 8)` | Type cast without changing bit representation |
| 10023 | `0x3f3070` | **CAST** | `(unique, 0x10014a99, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10024 | `0x3f3070` | **CAST** | `(unique, 0x1000bcae, 8)` | `(unique, 0x10014aa1, 8)` | Type cast without changing bit representation |
| 10025 | `0x3f3070` | **CAST** | `(unique, 0x10014aa9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 10026 | `0x3f3070` | **CAST** | `(unique, 0x10014ab1, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10027 | `0x3f3070` | **CAST** | `(unique, 0x1000bcb6, 8)` | `(unique, 0x10014ab9, 8)` | Type cast without changing bit representation |
| 10028 | `0x3f3070` | **CAST** | `(unique, 0x10014ac1, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10029 | `0x3f3070` | **CAST** | `(unique, 0x1000bcbe, 8)` | `(unique, 0x10014ac9, 8)` | Type cast without changing bit representation |
| 10030 | `0x3f3070` | **CAST** | `(unique, 0x10014ad1, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10031 | `0x3f3070` | **CAST** | `(unique, 0x1000bcc6, 8)` | `(unique, 0x10014ad9, 8)` | Type cast without changing bit representation |
| 10032 | `0x3f3070` | **CAST** | `(unique, 0x10014ae1, 8)` | `(unique, 0x1000bcce, 8)` | Type cast without changing bit representation |
| 10033 | `0x3f3070` | **CAST** | `(unique, 0x10014ae9, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10034 | `0x3f3070` | **CAST** | `(unique, 0x1000bcd6, 8)` | `(unique, 0x10014af1, 8)` | Type cast without changing bit representation |
| 10035 | `0x3f3070` | **CAST** | `(unique, 0x10014af9, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10036 | `0x3f3070` | **CAST** | `(unique, 0x1000bcde, 8)` | `(unique, 0x10014b01, 8)` | Type cast without changing bit representation |
| 10037 | `0x3f3070` | **CAST** | `(unique, 0x10014b09, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10038 | `0x3f3070` | **CAST** | `(unique, 0x1000bce6, 8)` | `(unique, 0x10014b11, 8)` | Type cast without changing bit representation |
| 10039 | `0x3f3074` | **INT_AND** | `(register, 0x50e0, 1)` | `(register, 0x52a0, 1), (register, 0x5260, 1)` | Bitwise AND |
| 10040 | `0x3f3074` | **INT_AND** | `(register, 0x50e1, 1)` | `(register, 0x52a1, 1), (register, 0x5261, 1)` | Bitwise AND |
| 10041 | `0x3f3074` | **INT_AND** | `(register, 0x50e2, 1)` | `(register, 0x52a2, 1), (register, 0x5262, 1)` | Bitwise AND |
| 10042 | `0x3f3074` | **INT_AND** | `(register, 0x50e3, 1)` | `(register, 0x52a3, 1), (register, 0x5263, 1)` | Bitwise AND |
| 10043 | `0x3f3074` | **INT_AND** | `(register, 0x50e4, 1)` | `(register, 0x52a4, 1), (register, 0x5264, 1)` | Bitwise AND |
| 10044 | `0x3f3074` | **INT_AND** | `(register, 0x50e5, 1)` | `(register, 0x52a5, 1), (register, 0x5265, 1)` | Bitwise AND |
| 10045 | `0x3f3074` | **INT_AND** | `(register, 0x50e6, 1)` | `(register, 0x52a6, 1), (register, 0x5266, 1)` | Bitwise AND |
| 10046 | `0x3f3074` | **INT_AND** | `(register, 0x50e7, 1)` | `(register, 0x52a7, 1), (register, 0x5267, 1)` | Bitwise AND |
| 10047 | `0x3f3074` | **INT_AND** | `(register, 0x50e8, 1)` | `(register, 0x52a8, 1), (register, 0x5268, 1)` | Bitwise AND |
| 10048 | `0x3f3074` | **INT_AND** | `(register, 0x50e9, 1)` | `(register, 0x52a9, 1), (register, 0x5269, 1)` | Bitwise AND |
| 10049 | `0x3f3074` | **INT_AND** | `(register, 0x50ea, 1)` | `(register, 0x52aa, 1), (register, 0x526a, 1)` | Bitwise AND |
| 10050 | `0x3f3074` | **INT_AND** | `(register, 0x50eb, 1)` | `(register, 0x52ab, 1), (register, 0x526b, 1)` | Bitwise AND |
| 10051 | `0x3f3074` | **INT_AND** | `(register, 0x50ec, 1)` | `(register, 0x52ac, 1), (register, 0x526c, 1)` | Bitwise AND |
| 10052 | `0x3f3074` | **INT_AND** | `(register, 0x50ed, 1)` | `(register, 0x52ad, 1), (register, 0x526d, 1)` | Bitwise AND |
| 10053 | `0x3f3074` | **INT_AND** | `(register, 0x50ee, 1)` | `(register, 0x52ae, 1), (register, 0x526e, 1)` | Bitwise AND |
| 10054 | `0x3f3074` | **INT_AND** | `(register, 0x50ef, 1)` | `(register, 0x52af, 1), (register, 0x526f, 1)` | Bitwise AND |
| 10055 | `0x3f3074` | **SUBPIECE** | `(register, 0x5260, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10056 | `0x3f3074` | **SUBPIECE** | `(register, 0x5261, 1)` | `(unique, 0x1000f68e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10057 | `0x3f3074` | **SUBPIECE** | `(register, 0x5262, 1)` | `(unique, 0x1000f692, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10058 | `0x3f3074` | **SUBPIECE** | `(register, 0x5263, 1)` | `(unique, 0x1000f696, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10059 | `0x3f3074` | **SUBPIECE** | `(register, 0x5264, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10060 | `0x3f3074` | **SUBPIECE** | `(register, 0x5265, 1)` | `(unique, 0x1000f69a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10061 | `0x3f3074` | **SUBPIECE** | `(register, 0x5266, 1)` | `(unique, 0x1000f69e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10062 | `0x3f3074` | **SUBPIECE** | `(register, 0x5267, 1)` | `(unique, 0x1000f6a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10063 | `0x3f3074` | **SUBPIECE** | `(register, 0x5268, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10064 | `0x3f3074` | **SUBPIECE** | `(register, 0x5269, 1)` | `(unique, 0x1000f6a6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10065 | `0x3f3074` | **SUBPIECE** | `(register, 0x526a, 1)` | `(unique, 0x1000f6aa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10066 | `0x3f3074` | **SUBPIECE** | `(register, 0x526b, 1)` | `(unique, 0x1000f6ae, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10067 | `0x3f3074` | **SUBPIECE** | `(register, 0x526c, 1)` | `(unique, 0x3be00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10068 | `0x3f3074` | **SUBPIECE** | `(register, 0x526d, 1)` | `(unique, 0x1000f6b2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10069 | `0x3f3074` | **SUBPIECE** | `(register, 0x526e, 1)` | `(unique, 0x1000f6b6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10070 | `0x3f3074` | **SUBPIECE** | `(register, 0x526f, 1)` | `(unique, 0x1000f6ba, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10071 | `0x3f3074` | **SUBPIECE** | `(register, 0x52a0, 1)` | `(register, 0x52a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10072 | `0x3f3074` | **SUBPIECE** | `(register, 0x52a1, 1)` | `(unique, 0x1000f6be, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10073 | `0x3f3074` | **SUBPIECE** | `(register, 0x52a2, 1)` | `(unique, 0x1000f6c2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10074 | `0x3f3074` | **SUBPIECE** | `(register, 0x52a3, 1)` | `(unique, 0x1000f6c6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10075 | `0x3f3074` | **SUBPIECE** | `(register, 0x52a4, 1)` | `(register, 0x52a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10076 | `0x3f3074` | **SUBPIECE** | `(register, 0x52a5, 1)` | `(unique, 0x1000f6ca, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10077 | `0x3f3074` | **SUBPIECE** | `(register, 0x52a6, 1)` | `(unique, 0x1000f6ce, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10078 | `0x3f3074` | **SUBPIECE** | `(register, 0x52a7, 1)` | `(unique, 0x1000f6d2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10079 | `0x3f3074` | **SUBPIECE** | `(register, 0x52a8, 1)` | `(register, 0x52a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10080 | `0x3f3074` | **SUBPIECE** | `(register, 0x52a9, 1)` | `(unique, 0x1000f6d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10081 | `0x3f3074` | **SUBPIECE** | `(register, 0x52aa, 1)` | `(unique, 0x1000f6da, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10082 | `0x3f3074` | **SUBPIECE** | `(register, 0x52ab, 1)` | `(unique, 0x1000f6de, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10083 | `0x3f3074` | **SUBPIECE** | `(register, 0x52ac, 1)` | `(register, 0x52ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10084 | `0x3f3074` | **SUBPIECE** | `(register, 0x52ad, 1)` | `(unique, 0x1000f6e2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10085 | `0x3f3074` | **SUBPIECE** | `(register, 0x52ae, 1)` | `(unique, 0x1000f6e6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10086 | `0x3f3074` | **SUBPIECE** | `(register, 0x52af, 1)` | `(unique, 0x1000f6ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10087 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f68e, 4)` | `(unique, 0x10014b19, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10088 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f692, 4)` | `(unique, 0x10014b21, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10089 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f696, 4)` | `(unique, 0x10014b29, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10090 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f69a, 4)` | `(unique, 0x10014b31, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10091 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f69e, 4)` | `(unique, 0x10014b39, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10092 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6a2, 4)` | `(unique, 0x10014b41, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10093 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6a6, 4)` | `(unique, 0x10014b49, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10094 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6aa, 4)` | `(unique, 0x10014b51, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10095 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6ae, 4)` | `(unique, 0x10014b59, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10096 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6b2, 4)` | `(unique, 0x10014b61, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10097 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6b6, 4)` | `(unique, 0x10014b69, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10098 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6ba, 4)` | `(unique, 0x10014b71, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10099 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6be, 4)` | `(unique, 0x10014b1d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10100 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6c2, 4)` | `(unique, 0x10014b25, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10101 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6c6, 4)` | `(unique, 0x10014b2d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10102 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6ca, 4)` | `(unique, 0x10014b35, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10103 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6ce, 4)` | `(unique, 0x10014b3d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10104 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6d2, 4)` | `(unique, 0x10014b45, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10105 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6d6, 4)` | `(unique, 0x10014b4d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10106 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6da, 4)` | `(unique, 0x10014b55, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10107 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6de, 4)` | `(unique, 0x10014b5d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10108 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6e2, 4)` | `(unique, 0x10014b65, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10109 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6e6, 4)` | `(unique, 0x10014b6d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10110 | `0x3f3074` | **INT_RIGHT** | `(unique, 0x1000f6ea, 4)` | `(unique, 0x10014b75, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10111 | `0x3f3074` | **CAST** | `(unique, 0x10014b19, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10112 | `0x3f3074` | **CAST** | `(unique, 0x10014b1d, 4)` | `(register, 0x52a0, 4)` | Type cast without changing bit representation |
| 10113 | `0x3f3074` | **CAST** | `(unique, 0x10014b21, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10114 | `0x3f3074` | **CAST** | `(unique, 0x10014b25, 4)` | `(register, 0x52a0, 4)` | Type cast without changing bit representation |
| 10115 | `0x3f3074` | **CAST** | `(unique, 0x10014b29, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10116 | `0x3f3074` | **CAST** | `(unique, 0x10014b2d, 4)` | `(register, 0x52a0, 4)` | Type cast without changing bit representation |
| 10117 | `0x3f3074` | **CAST** | `(unique, 0x10014b31, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10118 | `0x3f3074` | **CAST** | `(unique, 0x10014b35, 4)` | `(register, 0x52a4, 4)` | Type cast without changing bit representation |
| 10119 | `0x3f3074` | **CAST** | `(unique, 0x10014b39, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10120 | `0x3f3074` | **CAST** | `(unique, 0x10014b3d, 4)` | `(register, 0x52a4, 4)` | Type cast without changing bit representation |
| 10121 | `0x3f3074` | **CAST** | `(unique, 0x10014b41, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10122 | `0x3f3074` | **CAST** | `(unique, 0x10014b45, 4)` | `(register, 0x52a4, 4)` | Type cast without changing bit representation |
| 10123 | `0x3f3074` | **CAST** | `(unique, 0x10014b49, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10124 | `0x3f3074` | **CAST** | `(unique, 0x10014b4d, 4)` | `(register, 0x52a8, 4)` | Type cast without changing bit representation |
| 10125 | `0x3f3074` | **CAST** | `(unique, 0x10014b51, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10126 | `0x3f3074` | **CAST** | `(unique, 0x10014b55, 4)` | `(register, 0x52a8, 4)` | Type cast without changing bit representation |
| 10127 | `0x3f3074` | **CAST** | `(unique, 0x10014b59, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10128 | `0x3f3074` | **CAST** | `(unique, 0x10014b5d, 4)` | `(register, 0x52a8, 4)` | Type cast without changing bit representation |
| 10129 | `0x3f3074` | **CAST** | `(unique, 0x10014b61, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10130 | `0x3f3074` | **CAST** | `(unique, 0x10014b65, 4)` | `(register, 0x52ac, 4)` | Type cast without changing bit representation |
| 10131 | `0x3f3074` | **CAST** | `(unique, 0x10014b69, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10132 | `0x3f3074` | **CAST** | `(unique, 0x10014b6d, 4)` | `(register, 0x52ac, 4)` | Type cast without changing bit representation |
| 10133 | `0x3f3074` | **CAST** | `(unique, 0x10014b71, 4)` | `(unique, 0x3be00, 4)` | Type cast without changing bit representation |
| 10134 | `0x3f3074` | **CAST** | `(unique, 0x10014b75, 4)` | `(register, 0x52ac, 4)` | Type cast without changing bit representation |
| 10135 | `0x3f3078` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x50e0, 1)` | Bitwise NOT (one's complement) |
| 10136 | `0x3f3078` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x50e1, 1)` | Bitwise NOT (one's complement) |
| 10137 | `0x3f3078` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x50e2, 1)` | Bitwise NOT (one's complement) |
| 10138 | `0x3f3078` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x50e3, 1)` | Bitwise NOT (one's complement) |
| 10139 | `0x3f3078` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x50e4, 1)` | Bitwise NOT (one's complement) |
| 10140 | `0x3f3078` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x50e5, 1)` | Bitwise NOT (one's complement) |
| 10141 | `0x3f3078` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x50e6, 1)` | Bitwise NOT (one's complement) |
| 10142 | `0x3f3078` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x50e7, 1)` | Bitwise NOT (one's complement) |
| 10143 | `0x3f3078` | **INT_NEGATE** | `(register, 0x4808, 1)` | `(register, 0x50e8, 1)` | Bitwise NOT (one's complement) |
| 10144 | `0x3f3078` | **INT_NEGATE** | `(register, 0x4809, 1)` | `(register, 0x50e9, 1)` | Bitwise NOT (one's complement) |
| 10145 | `0x3f3078` | **INT_NEGATE** | `(register, 0x480a, 1)` | `(register, 0x50ea, 1)` | Bitwise NOT (one's complement) |
| 10146 | `0x3f3078` | **INT_NEGATE** | `(register, 0x480b, 1)` | `(register, 0x50eb, 1)` | Bitwise NOT (one's complement) |
| 10147 | `0x3f3078` | **INT_NEGATE** | `(register, 0x480c, 1)` | `(register, 0x50ec, 1)` | Bitwise NOT (one's complement) |
| 10148 | `0x3f3078` | **INT_NEGATE** | `(register, 0x480d, 1)` | `(register, 0x50ed, 1)` | Bitwise NOT (one's complement) |
| 10149 | `0x3f3078` | **INT_NEGATE** | `(register, 0x480e, 1)` | `(register, 0x50ee, 1)` | Bitwise NOT (one's complement) |
| 10150 | `0x3f3078` | **INT_NEGATE** | `(register, 0x480f, 1)` | `(register, 0x50ef, 1)` | Bitwise NOT (one's complement) |
| 10151 | `0x3f3078` | **INT_AND** | `(register, 0x50e0, 1)` | `(register, 0x5220, 1), (register, 0x4800, 1)` | Bitwise AND |
| 10152 | `0x3f3078` | **INT_AND** | `(register, 0x50e1, 1)` | `(register, 0x5221, 1), (register, 0x4801, 1)` | Bitwise AND |
| 10153 | `0x3f3078` | **INT_AND** | `(register, 0x50e2, 1)` | `(register, 0x5222, 1), (register, 0x4802, 1)` | Bitwise AND |
| 10154 | `0x3f3078` | **INT_AND** | `(register, 0x50e3, 1)` | `(register, 0x5223, 1), (register, 0x4803, 1)` | Bitwise AND |
| 10155 | `0x3f3078` | **INT_AND** | `(register, 0x50e4, 1)` | `(register, 0x5224, 1), (register, 0x4804, 1)` | Bitwise AND |
| 10156 | `0x3f3078` | **INT_AND** | `(register, 0x50e5, 1)` | `(register, 0x5225, 1), (register, 0x4805, 1)` | Bitwise AND |
| 10157 | `0x3f3078` | **INT_AND** | `(register, 0x50e6, 1)` | `(register, 0x5226, 1), (register, 0x4806, 1)` | Bitwise AND |
| 10158 | `0x3f3078` | **INT_AND** | `(register, 0x50e7, 1)` | `(register, 0x5227, 1), (register, 0x4807, 1)` | Bitwise AND |
| 10159 | `0x3f3078` | **INT_AND** | `(register, 0x50e8, 1)` | `(register, 0x5228, 1), (register, 0x4808, 1)` | Bitwise AND |
| 10160 | `0x3f3078` | **INT_AND** | `(register, 0x50e9, 1)` | `(register, 0x5229, 1), (register, 0x4809, 1)` | Bitwise AND |
| 10161 | `0x3f3078` | **INT_AND** | `(register, 0x50ea, 1)` | `(register, 0x522a, 1), (register, 0x480a, 1)` | Bitwise AND |
| 10162 | `0x3f3078` | **INT_AND** | `(register, 0x50eb, 1)` | `(register, 0x522b, 1), (register, 0x480b, 1)` | Bitwise AND |
| 10163 | `0x3f3078` | **INT_AND** | `(register, 0x50ec, 1)` | `(register, 0x522c, 1), (register, 0x480c, 1)` | Bitwise AND |
| 10164 | `0x3f3078` | **INT_AND** | `(register, 0x50ed, 1)` | `(register, 0x522d, 1), (register, 0x480d, 1)` | Bitwise AND |
| 10165 | `0x3f3078` | **INT_AND** | `(register, 0x50ee, 1)` | `(register, 0x522e, 1), (register, 0x480e, 1)` | Bitwise AND |
| 10166 | `0x3f3078` | **INT_AND** | `(register, 0x50ef, 1)` | `(register, 0x522f, 1), (register, 0x480f, 1)` | Bitwise AND |
| 10167 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 2)` | `(register, 0x50e1, 1), (register, 0x50e0, 1)` | Concatenate two values into a larger one |
| 10168 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 3)` | `(register, 0x50e2, 1), (register, 0x50e0, 2)` | Concatenate two values into a larger one |
| 10169 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 4)` | `(register, 0x50e3, 1), (register, 0x50e0, 3)` | Concatenate two values into a larger one |
| 10170 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 5)` | `(register, 0x50e4, 1), (register, 0x50e0, 4)` | Concatenate two values into a larger one |
| 10171 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 6)` | `(register, 0x50e5, 1), (register, 0x50e0, 5)` | Concatenate two values into a larger one |
| 10172 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 7)` | `(register, 0x50e6, 1), (register, 0x50e0, 6)` | Concatenate two values into a larger one |
| 10173 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 8)` | `(register, 0x50e7, 1), (register, 0x50e0, 7)` | Concatenate two values into a larger one |
| 10174 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 9)` | `(register, 0x50e8, 1), (register, 0x50e0, 8)` | Concatenate two values into a larger one |
| 10175 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 10)` | `(register, 0x50e9, 1), (register, 0x50e0, 9)` | Concatenate two values into a larger one |
| 10176 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 11)` | `(register, 0x50ea, 1), (register, 0x50e0, 10)` | Concatenate two values into a larger one |
| 10177 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 12)` | `(register, 0x50eb, 1), (register, 0x50e0, 11)` | Concatenate two values into a larger one |
| 10178 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 13)` | `(register, 0x50ec, 1), (register, 0x50e0, 12)` | Concatenate two values into a larger one |
| 10179 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 14)` | `(register, 0x50ed, 1), (register, 0x50e0, 13)` | Concatenate two values into a larger one |
| 10180 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 15)` | `(register, 0x50ee, 1), (register, 0x50e0, 14)` | Concatenate two values into a larger one |
| 10181 | `0x3f3078` | **PIECE** | `(register, 0x50e0, 16)` | `(register, 0x50ef, 1), (register, 0x50e0, 15)` | Concatenate two values into a larger one |
| 10182 | `0x3f307c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014b79, 8), (register, 0x50e8, 8)` | Store value to memory address |
| 10183 | `0x3f307c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014b81, 8), (register, 0x50e0, 8)` | Store value to memory address |
| 10184 | `0x3f307c` | **SUBPIECE** | `(register, 0x50e8, 8)` | `(register, 0x50e0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10185 | `0x3f307c` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10186 | `0x3f307c` | **PTRADD** | `(unique, 0x10000719, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10187 | `0x3f307c` | **CAST** | `(unique, 0x10014b79, 8)` | `(unique, 0x10000719, 8)` | Type cast without changing bit representation |
| 10188 | `0x3f307c` | **CAST** | `(unique, 0x10014b81, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 10189 | `0x3f3080` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10190 | `0x3f3080` | **CBRANCH** | `` | `(ram, 0x3f2f7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10191 | `0x3f3080` | **COPY** | `(unique, 0x1001179c, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 10192 | `0x3f3084` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10193 | `0x3f3088` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10194 | `0x3f3088` | **CBRANCH** | `` | `(ram, 0x3f30d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10195 | `0x3f308c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 10196 | `0x3f308c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011eac, 8), (unique, 0x10011eac, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10197 | `0x3f308c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1001204c, 8), (unique, 0x1001204c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10198 | `0x3f308c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10199 | `0x3f308c` | **COPY** | `(unique, 0x10010404, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 10200 | `0x3f308c` | **COPY** | `(unique, 0x100111e4, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 10201 | `0x3f3090` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 10202 | `0x3f3090` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010404, 8), (unique, 0x1001040c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10203 | `0x3f3090` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100111e4, 8), (unique, 0x100111ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10204 | `0x3f3090` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10205 | `0x3f3090` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10206 | `0x3f3098` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 10207 | `0x3f3098` | **CBRANCH** | `` | `(ram, 0x3f30a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10208 | `0x3f309c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 10209 | `0x3f30a0` | **BRANCH** | `` | `(ram, 0x3f30c4, 1)` | Unconditional jump to target address |
| 10210 | `0x3f30a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 10211 | `0x3f30a8` | **CBRANCH** | `` | `(ram, 0x3f30b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10212 | `0x3f30ac` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10213 | `0x3f30b0` | **BRANCH** | `` | `(ram, 0x3f30c4, 1)` | Unconditional jump to target address |
| 10214 | `0x3f30b8` | **FLOAT_MULT** | `(unique, 0x1000c13b, 4)` | `(register, 0x50e0, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 10215 | `0x3f30bc` | **TRUNC** | `(register, 0x4078, 4)` | `(unique, 0x1000c13b, 4)` | P-code operation |
| 10216 | `0x3f30c0` | **FLOAT_NEG** | `(unique, 0x3f800, 4)` | `(unique, 0x10014b89, 4)` | Floating-point negation (unary minus) |
| 10217 | `0x3f30c0` | **CAST** | `(unique, 0x10014b89, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 10218 | `0x3f30c4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10219 | `0x3f30c4` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (unique, 0x3f800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10220 | `0x3f30c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4078, 4)` | Store value to memory address |
| 10221 | `0x3f30c8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10222 | `0x3f30cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10223 | `0x3f30cc` | **CBRANCH** | `` | `(ram, 0x3f3090, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10224 | `0x3f30cc` | **COPY** | `(unique, 0x1001040c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 10225 | `0x3f30cc` | **COPY** | `(unique, 0x100111ec, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 10226 | `0x3f30d4` | **INT_ADD** | `(unique, 0x10014b9d, 8)` | `(unique, 0x10014b95, 8), (unique, 0x10014b8d, 8)` | Integer addition |
| 10227 | `0x3f30d4` | **INT_MULT** | `(unique, 0x10014b8d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 10228 | `0x3f30d4` | **CAST** | `(unique, 0x10014b95, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 10229 | `0x3f30d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014b9d, 8)` | Type cast without changing bit representation |
| 10230 | `0x3f30d8` | **INT_ADD** | `(unique, 0x10014bb5, 8)` | `(unique, 0x10014bad, 8), (unique, 0x10014ba5, 8)` | Integer addition |
| 10231 | `0x3f30d8` | **INT_MULT** | `(unique, 0x10014ba5, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 10232 | `0x3f30d8` | **CAST** | `(unique, 0x10014bad, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 10233 | `0x3f30d8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014bb5, 8)` | Type cast without changing bit representation |
| 10234 | `0x3f30dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 10235 | `0x3f30dc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10236 | `0x3f30dc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10237 | `0x3f30e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 10238 | `0x3f30e4` | **CBRANCH** | `` | `(ram, 0x3f2f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10239 | `0x3f30ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10240 | `0x3f30ec` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10241 | `0x3f30fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 10242 | `0x3f30fc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 10243 | `0x3f3104` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Bitwise AND |
| 10244 | `0x3f3104` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 10245 | `0x3f3108` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 10246 | `0x3f3110` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10247 | `0x3f311c` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xae, 4), (const, 0x3ff0000000000000, 8), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 10248 | `0x3f3120` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xae, 4), (const, 0xbff0000000000000, 8), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 10249 | `0x3f3124` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 10250 | `0x3f3130` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10251 | `0x3f3130` | **CBRANCH** | `` | `(ram, 0x3f3288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10252 | `0x3f3130` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10253 | `0x3f3130` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10254 | `0x3f3130` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10255 | `0x3f3134` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 10256 | `0x3f3138` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10257 | `0x3f313c` | **CBRANCH** | `` | `(ram, 0x3f3168, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10258 | `0x3f313c` | **COPY** | `(unique, 0x10011ea4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 10259 | `0x3f313c` | **COPY** | `(unique, 0x10012044, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 10260 | `0x3f3148` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10261 | `0x3f3148` | **CBRANCH** | `` | `(ram, 0x3f3240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10262 | `0x3f314c` | **INT_ADD** | `(unique, 0x10014621, 8)` | `(unique, 0x10014619, 8), (unique, 0x10014611, 8)` | Integer addition |
| 10263 | `0x3f314c` | **INT_MULT** | `(unique, 0x10014611, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 10264 | `0x3f314c` | **CAST** | `(unique, 0x10014619, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 10265 | `0x3f314c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014621, 8)` | Type cast without changing bit representation |
| 10266 | `0x3f3150` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 10267 | `0x3f3154` | **CBRANCH** | `` | `(ram, 0x3f3174, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10268 | `0x3f3158` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 10269 | `0x3f3158` | **INT_ADD** | `(unique, 0x10014631, 8)` | `(unique, 0x10014629, 8), (unique, 0x8800, 8)` | Integer addition |
| 10270 | `0x3f3158` | **CAST** | `(unique, 0x10014629, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 10271 | `0x3f3158` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014631, 8)` | Type cast without changing bit representation |
| 10272 | `0x3f315c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 10273 | `0x3f3160` | **CBRANCH** | `` | `(ram, 0x3f3174, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10274 | `0x3f3168` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10275 | `0x3f3170` | **BRANCH** | `` | `(ram, 0x3f3240, 1)` | Unconditional jump to target address |
| 10276 | `0x3f3174` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 10277 | `0x3f3174` | **INT_ADD** | `(unique, 0x10014641, 8)` | `(unique, 0x10014639, 8), (unique, 0x8800, 8)` | Integer addition |
| 10278 | `0x3f3174` | **CAST** | `(unique, 0x10014639, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 10279 | `0x3f3174` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014641, 8)` | Type cast without changing bit representation |
| 10280 | `0x3f3178` | **INT_ADD** | `(unique, 0x10014659, 8)` | `(unique, 0x10014651, 8), (unique, 0x10014649, 8)` | Integer addition |
| 10281 | `0x3f3178` | **INT_MULT** | `(unique, 0x10014649, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 10282 | `0x3f3178` | **CAST** | `(unique, 0x10014651, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 10283 | `0x3f3178` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014659, 8)` | Type cast without changing bit representation |
| 10284 | `0x3f317c` | **INT_ADD** | `(unique, 0x10014669, 8)` | `(unique, 0x10014661, 8), (const, 0x10, 8)` | Integer addition |
| 10285 | `0x3f317c` | **CAST** | `(unique, 0x10014661, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 10286 | `0x3f317c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014669, 8)` | Type cast without changing bit representation |
| 10287 | `0x3f3180` | **INT_ADD** | `(unique, 0x10014679, 8)` | `(unique, 0x10014671, 8), (const, 0x8, 8)` | Integer addition |
| 10288 | `0x3f3180` | **CAST** | `(unique, 0x10014671, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 10289 | `0x3f3180` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014679, 8)` | Type cast without changing bit representation |
| 10290 | `0x3f3184` | **COPY** | `(unique, 0x10011954, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 10291 | `0x3f3188` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10292 | `0x3f3188` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10293 | `0x3f3188` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011954, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10294 | `0x3f3188` | **LOAD** | `(unique, 0x1000bb6e, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10295 | `0x3f3188` | **LOAD** | `(unique, 0x1000bb76, 8)` | `(const, 0x1b1, 4), (unique, 0x1000bb7e, 8)` | Load value from memory address |
| 10296 | `0x3f3188` | **LOAD** | `(unique, 0x1000bb86, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 10297 | `0x3f3188` | **LOAD** | `(unique, 0x1000bb8e, 8)` | `(const, 0x1b1, 4), (unique, 0x1000bb96, 8)` | Load value from memory address |
| 10298 | `0x3f3188` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10299 | `0x3f3188` | **PTRADD** | `(unique, 0x1000bb7e, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10300 | `0x3f3188` | **PTRADD** | `(unique, 0x1000bb96, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10301 | `0x3f318c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10302 | `0x3f3190` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 10303 | `0x3f31a0` | **FLOAT_MULT** | `(register, 0x5220, 8)` | `(unique, 0x1000bb6e, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 10304 | `0x3f31a0` | **FLOAT_MULT** | `(register, 0x5228, 8)` | `(unique, 0x1000bb76, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 10305 | `0x3f31a4` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb76, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 10306 | `0x3f31a4` | **INT_ZEXT** | `(unique, 0x3c100, 8)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 10307 | `0x3f31a4` | **INT_2COMP** | `(register, 0x4088, 8)` | `(unique, 0x3c100, 8)` | Two's complement negation (unary minus) |
| 10308 | `0x3f31ac` | **TRUNC** | `(register, 0x5220, 8)` | `(register, 0x5220, 8)` | P-code operation |
| 10309 | `0x3f31ac` | **TRUNC** | `(register, 0x5228, 8)` | `(register, 0x5228, 8)` | P-code operation |
| 10310 | `0x3f31b0` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb6e, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 10311 | `0x3f31b0` | **INT_ZEXT** | `(unique, 0x3c100, 8)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 10312 | `0x3f31b0` | **INT_2COMP** | `(register, 0x4090, 8)` | `(unique, 0x3c100, 8)` | Two's complement negation (unary minus) |
| 10313 | `0x3f31b8` | **FLOAT_LESS** | `(unique, 0x150d00, 1)` | `(register, 0x5040, 8), (unique, 0x1000bb6e, 8)` | Floating-point less-than |
| 10314 | `0x3f31b8` | **INT_ZEXT** | `(unique, 0x150e00, 8)` | `(unique, 0x150d00, 1)` | Zero-extend integer to a larger bit-width |
| 10315 | `0x3f31b8` | **INT_2COMP** | `(register, 0x5240, 8)` | `(unique, 0x150e00, 8)` | Two's complement negation (unary minus) |
| 10316 | `0x3f31b8` | **FLOAT_LESS** | `(unique, 0x151000, 1)` | `(register, 0x5048, 8), (unique, 0x1000bb76, 8)` | Floating-point less-than |
| 10317 | `0x3f31b8` | **INT_ZEXT** | `(unique, 0x151100, 8)` | `(unique, 0x151000, 1)` | Zero-extend integer to a larger bit-width |
| 10318 | `0x3f31b8` | **INT_2COMP** | `(register, 0x5248, 8)` | `(unique, 0x151100, 8)` | Two's complement negation (unary minus) |
| 10319 | `0x3f31b8` | **SUBPIECE** | `(register, 0x5040, 8)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10320 | `0x3f31b8` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10321 | `0x3f31bc` | **FLOAT_LESS** | `(unique, 0x150d00, 1)` | `(unique, 0x1000bb6e, 8), (register, 0x5060, 8)` | Floating-point less-than |
| 10322 | `0x3f31bc` | **INT_ZEXT** | `(unique, 0x150e00, 8)` | `(unique, 0x150d00, 1)` | Zero-extend integer to a larger bit-width |
| 10323 | `0x3f31bc` | **INT_2COMP** | `(register, 0x52a0, 8)` | `(unique, 0x150e00, 8)` | Two's complement negation (unary minus) |
| 10324 | `0x3f31bc` | **FLOAT_LESS** | `(unique, 0x151000, 1)` | `(unique, 0x1000bb76, 8), (register, 0x5068, 8)` | Floating-point less-than |
| 10325 | `0x3f31bc` | **INT_ZEXT** | `(unique, 0x151100, 8)` | `(unique, 0x151000, 1)` | Zero-extend integer to a larger bit-width |
| 10326 | `0x3f31bc` | **INT_2COMP** | `(register, 0x52a8, 8)` | `(unique, 0x151100, 8)` | Two's complement negation (unary minus) |
| 10327 | `0x3f31bc` | **SUBPIECE** | `(register, 0x5060, 8)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10328 | `0x3f31bc` | **SUBPIECE** | `(register, 0x5068, 8)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10329 | `0x3f31c0` | **FLOAT_MULT** | `(register, 0x50e0, 8)` | `(unique, 0x1000bb86, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 10330 | `0x3f31c0` | **FLOAT_MULT** | `(register, 0x50e8, 8)` | `(unique, 0x1000bb8e, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 10331 | `0x3f31cc` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb8e, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 10332 | `0x3f31cc` | **INT_ZEXT** | `(unique, 0x3c100, 8)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 10333 | `0x3f31cc` | **INT_2COMP** | `(register, 0x4090, 8)` | `(unique, 0x3c100, 8)` | Two's complement negation (unary minus) |
| 10334 | `0x3f31d8` | **TRUNC** | `(register, 0x50e0, 8)` | `(register, 0x50e0, 8)` | P-code operation |
| 10335 | `0x3f31d8` | **TRUNC** | `(register, 0x50e8, 8)` | `(register, 0x50e8, 8)` | P-code operation |
| 10336 | `0x3f31dc` | **INT_XOR** | `(register, 0x5223, 1)` | `(register, 0x5223, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 10337 | `0x3f31dc` | **INT_XOR** | `(register, 0x5227, 1)` | `(unique, 0x100085a2, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 10338 | `0x3f31dc` | **SUBPIECE** | `(register, 0x5223, 1)` | `(unique, 0x1000f6ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10339 | `0x3f31dc` | **SUBPIECE** | `(register, 0x5224, 1)` | `(register, 0x5228, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10340 | `0x3f31dc` | **SUBPIECE** | `(register, 0x5225, 1)` | `(unique, 0x1000f6f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10341 | `0x3f31dc` | **SUBPIECE** | `(register, 0x5226, 1)` | `(unique, 0x1000f6fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10342 | `0x3f31dc` | **SUBPIECE** | `(unique, 0x100085a2, 1)` | `(unique, 0x1000f706, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10343 | `0x3f31dc` | **INT_RIGHT** | `(unique, 0x1000f6ee, 8)` | `(unique, 0x10014681, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10344 | `0x3f31dc` | **INT_RIGHT** | `(unique, 0x1000f6f6, 8)` | `(unique, 0x10014689, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10345 | `0x3f31dc` | **INT_RIGHT** | `(unique, 0x1000f6fe, 8)` | `(unique, 0x10014691, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10346 | `0x3f31dc` | **INT_RIGHT** | `(unique, 0x1000f706, 8)` | `(unique, 0x10014699, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10347 | `0x3f31dc` | **CAST** | `(unique, 0x10014681, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 10348 | `0x3f31dc` | **CAST** | `(unique, 0x10014689, 8)` | `(register, 0x5228, 8)` | Type cast without changing bit representation |
| 10349 | `0x3f31dc` | **CAST** | `(unique, 0x10014691, 8)` | `(register, 0x5228, 8)` | Type cast without changing bit representation |
| 10350 | `0x3f31dc` | **CAST** | `(unique, 0x10014699, 8)` | `(register, 0x5228, 8)` | Type cast without changing bit representation |
| 10351 | `0x3f31e4` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x1000bb86, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 10352 | `0x3f31e4` | **INT_ZEXT** | `(unique, 0x3c100, 8)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 10353 | `0x3f31e4` | **INT_2COMP** | `(register, 0x4088, 8)` | `(unique, 0x3c100, 8)` | Two's complement negation (unary minus) |
| 10354 | `0x3f31e8` | **FLOAT_LESS** | `(unique, 0x150d00, 1)` | `(register, 0x5040, 8), (unique, 0x1000bb86, 8)` | Floating-point less-than |
| 10355 | `0x3f31e8` | **INT_2COMP** | `(register, 0x5280, 4)` | `(unique, 0x100085ab, 4)` | Two's complement negation (unary minus) |
| 10356 | `0x3f31e8` | **FLOAT_LESS** | `(unique, 0x151000, 1)` | `(register, 0x5048, 8), (unique, 0x1000bb8e, 8)` | Floating-point less-than |
| 10357 | `0x3f31e8` | **INT_2COMP** | `(register, 0x5288, 4)` | `(unique, 0x100085c3, 4)` | Two's complement negation (unary minus) |
| 10358 | `0x3f31ec` | **FLOAT_LESS** | `(unique, 0x150d00, 1)` | `(unique, 0x1000bb86, 8), (register, 0x5060, 8)` | Floating-point less-than |
| 10359 | `0x3f31ec` | **INT_ZEXT** | `(unique, 0x150e00, 8)` | `(unique, 0x150d00, 1)` | Zero-extend integer to a larger bit-width |
| 10360 | `0x3f31ec` | **INT_2COMP** | `(register, 0x52c0, 8)` | `(unique, 0x150e00, 8)` | Two's complement negation (unary minus) |
| 10361 | `0x3f31ec` | **FLOAT_LESS** | `(unique, 0x151000, 1)` | `(unique, 0x1000bb8e, 8), (register, 0x5068, 8)` | Floating-point less-than |
| 10362 | `0x3f31ec` | **INT_ZEXT** | `(unique, 0x151100, 8)` | `(unique, 0x151000, 1)` | Zero-extend integer to a larger bit-width |
| 10363 | `0x3f31ec` | **INT_2COMP** | `(register, 0x52c8, 8)` | `(unique, 0x151100, 8)` | Two's complement negation (unary minus) |
| 10364 | `0x3f31f4` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x5240, 1)` | Bitwise NOT (one's complement) |
| 10365 | `0x3f31f4` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x5241, 1)` | Bitwise NOT (one's complement) |
| 10366 | `0x3f31f4` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x5242, 1)` | Bitwise NOT (one's complement) |
| 10367 | `0x3f31f4` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x5243, 1)` | Bitwise NOT (one's complement) |
| 10368 | `0x3f31f4` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x5244, 1)` | Bitwise NOT (one's complement) |
| 10369 | `0x3f31f4` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x5245, 1)` | Bitwise NOT (one's complement) |
| 10370 | `0x3f31f4` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x5246, 1)` | Bitwise NOT (one's complement) |
| 10371 | `0x3f31f4` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x5247, 1)` | Bitwise NOT (one's complement) |
| 10372 | `0x3f31f4` | **INT_AND** | `(register, 0x5200, 1)` | `(register, 0x5220, 1), (register, 0x4800, 1)` | Bitwise AND |
| 10373 | `0x3f31f4` | **INT_AND** | `(register, 0x5201, 1)` | `(register, 0x5221, 1), (register, 0x4801, 1)` | Bitwise AND |
| 10374 | `0x3f31f4` | **INT_AND** | `(register, 0x5202, 1)` | `(register, 0x5222, 1), (register, 0x4802, 1)` | Bitwise AND |
| 10375 | `0x3f31f4` | **INT_AND** | `(register, 0x5203, 1)` | `(register, 0x5223, 1), (register, 0x4803, 1)` | Bitwise AND |
| 10376 | `0x3f31f4` | **INT_AND** | `(register, 0x5204, 1)` | `(register, 0x5224, 1), (register, 0x4804, 1)` | Bitwise AND |
| 10377 | `0x3f31f4` | **INT_AND** | `(register, 0x5205, 1)` | `(register, 0x5225, 1), (register, 0x4805, 1)` | Bitwise AND |
| 10378 | `0x3f31f4` | **INT_AND** | `(register, 0x5206, 1)` | `(register, 0x5226, 1), (register, 0x4806, 1)` | Bitwise AND |
| 10379 | `0x3f31f4` | **INT_AND** | `(register, 0x5207, 1)` | `(register, 0x5227, 1), (register, 0x4807, 1)` | Bitwise AND |
| 10380 | `0x3f31f4` | **SUBPIECE** | `(register, 0x5220, 1)` | `(register, 0x5220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10381 | `0x3f31f4` | **SUBPIECE** | `(register, 0x5221, 1)` | `(unique, 0x1000f70e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10382 | `0x3f31f4` | **SUBPIECE** | `(register, 0x5222, 1)` | `(unique, 0x1000f716, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10383 | `0x3f31f4` | **SUBPIECE** | `(register, 0x5240, 1)` | `(register, 0x5240, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10384 | `0x3f31f4` | **SUBPIECE** | `(register, 0x5241, 1)` | `(unique, 0x1000f71e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10385 | `0x3f31f4` | **SUBPIECE** | `(register, 0x5242, 1)` | `(unique, 0x1000f726, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10386 | `0x3f31f4` | **SUBPIECE** | `(register, 0x5243, 1)` | `(unique, 0x1000f72e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10387 | `0x3f31f4` | **SUBPIECE** | `(register, 0x5244, 1)` | `(register, 0x5248, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10388 | `0x3f31f4` | **SUBPIECE** | `(register, 0x5245, 1)` | `(unique, 0x1000f736, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10389 | `0x3f31f4` | **SUBPIECE** | `(register, 0x5246, 1)` | `(unique, 0x1000f73e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10390 | `0x3f31f4` | **SUBPIECE** | `(register, 0x5247, 1)` | `(unique, 0x1000f746, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10391 | `0x3f31f4` | **INT_RIGHT** | `(unique, 0x1000f70e, 8)` | `(unique, 0x100146d1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10392 | `0x3f31f4` | **INT_RIGHT** | `(unique, 0x1000f716, 8)` | `(unique, 0x100146d9, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10393 | `0x3f31f4` | **INT_RIGHT** | `(unique, 0x1000f71e, 8)` | `(unique, 0x100146a1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10394 | `0x3f31f4` | **INT_RIGHT** | `(unique, 0x1000f726, 8)` | `(unique, 0x100146a9, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10395 | `0x3f31f4` | **INT_RIGHT** | `(unique, 0x1000f72e, 8)` | `(unique, 0x100146b1, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10396 | `0x3f31f4` | **INT_RIGHT** | `(unique, 0x1000f736, 8)` | `(unique, 0x100146b9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10397 | `0x3f31f4` | **INT_RIGHT** | `(unique, 0x1000f73e, 8)` | `(unique, 0x100146c1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10398 | `0x3f31f4` | **INT_RIGHT** | `(unique, 0x1000f746, 8)` | `(unique, 0x100146c9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10399 | `0x3f31f4` | **CAST** | `(unique, 0x100146a1, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 10400 | `0x3f31f4` | **CAST** | `(unique, 0x100146a9, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 10401 | `0x3f31f4` | **CAST** | `(unique, 0x100146b1, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 10402 | `0x3f31f4` | **CAST** | `(unique, 0x100146b9, 8)` | `(register, 0x5248, 8)` | Type cast without changing bit representation |
| 10403 | `0x3f31f4` | **CAST** | `(unique, 0x100146c1, 8)` | `(register, 0x5248, 8)` | Type cast without changing bit representation |
| 10404 | `0x3f31f4` | **CAST** | `(unique, 0x100146c9, 8)` | `(register, 0x5248, 8)` | Type cast without changing bit representation |
| 10405 | `0x3f31f4` | **CAST** | `(unique, 0x100146d1, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 10406 | `0x3f31f4` | **CAST** | `(unique, 0x100146d9, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 10407 | `0x3f31fc` | **INT_ZEXT** | `(unique, 0x100085ab, 4)` | `(unique, 0x150d00, 1)` | Zero-extend integer to a larger bit-width |
| 10408 | `0x3f31fc` | **INT_ZEXT** | `(unique, 0x100085c3, 4)` | `(unique, 0x151000, 1)` | Zero-extend integer to a larger bit-width |
| 10409 | `0x3f3200` | **INT_XOR** | `(register, 0x50e3, 1)` | `(register, 0x50e3, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 10410 | `0x3f3200` | **INT_XOR** | `(register, 0x50e7, 1)` | `(unique, 0x10008616, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 10411 | `0x3f3200` | **SUBPIECE** | `(register, 0x50e3, 1)` | `(unique, 0x1000f74e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10412 | `0x3f3200` | **SUBPIECE** | `(register, 0x50e4, 1)` | `(register, 0x50e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10413 | `0x3f3200` | **SUBPIECE** | `(register, 0x50e5, 1)` | `(unique, 0x1000f756, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10414 | `0x3f3200` | **SUBPIECE** | `(register, 0x50e6, 1)` | `(unique, 0x1000f75e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10415 | `0x3f3200` | **SUBPIECE** | `(unique, 0x10008616, 1)` | `(unique, 0x1000f766, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10416 | `0x3f3200` | **INT_RIGHT** | `(unique, 0x1000f74e, 8)` | `(unique, 0x100146e1, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10417 | `0x3f3200` | **INT_RIGHT** | `(unique, 0x1000f756, 8)` | `(unique, 0x100146e9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10418 | `0x3f3200` | **INT_RIGHT** | `(unique, 0x1000f75e, 8)` | `(unique, 0x100146f1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10419 | `0x3f3200` | **INT_RIGHT** | `(unique, 0x1000f766, 8)` | `(unique, 0x100146f9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10420 | `0x3f3200` | **CAST** | `(unique, 0x100146e1, 8)` | `(register, 0x50e0, 8)` | Type cast without changing bit representation |
| 10421 | `0x3f3200` | **CAST** | `(unique, 0x100146e9, 8)` | `(register, 0x50e8, 8)` | Type cast without changing bit representation |
| 10422 | `0x3f3200` | **CAST** | `(unique, 0x100146f1, 8)` | `(register, 0x50e8, 8)` | Type cast without changing bit representation |
| 10423 | `0x3f3200` | **CAST** | `(unique, 0x100146f9, 8)` | `(register, 0x50e8, 8)` | Type cast without changing bit representation |
| 10424 | `0x3f3208` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x5280, 1)` | Bitwise NOT (one's complement) |
| 10425 | `0x3f3208` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x5281, 1)` | Bitwise NOT (one's complement) |
| 10426 | `0x3f3208` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x5282, 1)` | Bitwise NOT (one's complement) |
| 10427 | `0x3f3208` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x5283, 1)` | Bitwise NOT (one's complement) |
| 10428 | `0x3f3208` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x5284, 1)` | Bitwise NOT (one's complement) |
| 10429 | `0x3f3208` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x5285, 1)` | Bitwise NOT (one's complement) |
| 10430 | `0x3f3208` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x5286, 1)` | Bitwise NOT (one's complement) |
| 10431 | `0x3f3208` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x5287, 1)` | Bitwise NOT (one's complement) |
| 10432 | `0x3f3208` | **INT_AND** | `(register, 0x50e0, 1)` | `(register, 0x50e0, 1), (register, 0x4800, 1)` | Bitwise AND |
| 10433 | `0x3f3208` | **INT_AND** | `(register, 0x50e1, 1)` | `(register, 0x50e1, 1), (register, 0x4801, 1)` | Bitwise AND |
| 10434 | `0x3f3208` | **INT_AND** | `(register, 0x50e2, 1)` | `(register, 0x50e2, 1), (register, 0x4802, 1)` | Bitwise AND |
| 10435 | `0x3f3208` | **INT_AND** | `(register, 0x50e3, 1)` | `(register, 0x50e3, 1), (register, 0x4803, 1)` | Bitwise AND |
| 10436 | `0x3f3208` | **INT_AND** | `(register, 0x50e4, 1)` | `(register, 0x50e4, 1), (register, 0x4804, 1)` | Bitwise AND |
| 10437 | `0x3f3208` | **INT_AND** | `(register, 0x50e5, 1)` | `(register, 0x50e5, 1), (register, 0x4805, 1)` | Bitwise AND |
| 10438 | `0x3f3208` | **INT_AND** | `(register, 0x50e6, 1)` | `(register, 0x50e6, 1), (register, 0x4806, 1)` | Bitwise AND |
| 10439 | `0x3f3208` | **INT_AND** | `(register, 0x50e7, 1)` | `(register, 0x50e7, 1), (register, 0x4807, 1)` | Bitwise AND |
| 10440 | `0x3f3208` | **SUBPIECE** | `(register, 0x50e0, 1)` | `(register, 0x50e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10441 | `0x3f3208` | **SUBPIECE** | `(register, 0x50e1, 1)` | `(unique, 0x1000f76e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10442 | `0x3f3208` | **SUBPIECE** | `(register, 0x50e2, 1)` | `(unique, 0x1000f776, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10443 | `0x3f3208` | **SUBPIECE** | `(register, 0x5280, 1)` | `(register, 0x5280, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10444 | `0x3f3208` | **SUBPIECE** | `(register, 0x5281, 1)` | `(unique, 0x1000f77e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10445 | `0x3f3208` | **SUBPIECE** | `(register, 0x5282, 1)` | `(unique, 0x1000f782, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10446 | `0x3f3208` | **SUBPIECE** | `(register, 0x5283, 1)` | `(unique, 0x1000f786, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10447 | `0x3f3208` | **SUBPIECE** | `(register, 0x5284, 1)` | `(register, 0x5288, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10448 | `0x3f3208` | **SUBPIECE** | `(register, 0x5285, 1)` | `(unique, 0x1000f78a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10449 | `0x3f3208` | **SUBPIECE** | `(register, 0x5286, 1)` | `(unique, 0x1000f78e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10450 | `0x3f3208` | **SUBPIECE** | `(register, 0x5287, 1)` | `(unique, 0x1000f792, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10451 | `0x3f3208` | **INT_RIGHT** | `(unique, 0x1000f76e, 8)` | `(unique, 0x10014719, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10452 | `0x3f3208` | **INT_RIGHT** | `(unique, 0x1000f776, 8)` | `(unique, 0x10014721, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10453 | `0x3f3208` | **INT_RIGHT** | `(unique, 0x1000f77e, 4)` | `(unique, 0x10014701, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10454 | `0x3f3208` | **INT_RIGHT** | `(unique, 0x1000f782, 4)` | `(unique, 0x10014705, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10455 | `0x3f3208` | **INT_RIGHT** | `(unique, 0x1000f786, 4)` | `(unique, 0x10014709, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10456 | `0x3f3208` | **INT_RIGHT** | `(unique, 0x1000f78a, 4)` | `(unique, 0x1001470d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10457 | `0x3f3208` | **INT_RIGHT** | `(unique, 0x1000f78e, 4)` | `(unique, 0x10014711, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10458 | `0x3f3208` | **INT_RIGHT** | `(unique, 0x1000f792, 4)` | `(unique, 0x10014715, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10459 | `0x3f3208` | **CAST** | `(unique, 0x10014701, 4)` | `(register, 0x5280, 4)` | Type cast without changing bit representation |
| 10460 | `0x3f3208` | **CAST** | `(unique, 0x10014705, 4)` | `(register, 0x5280, 4)` | Type cast without changing bit representation |
| 10461 | `0x3f3208` | **CAST** | `(unique, 0x10014709, 4)` | `(register, 0x5280, 4)` | Type cast without changing bit representation |
| 10462 | `0x3f3208` | **CAST** | `(unique, 0x1001470d, 4)` | `(register, 0x5288, 4)` | Type cast without changing bit representation |
| 10463 | `0x3f3208` | **CAST** | `(unique, 0x10014711, 4)` | `(register, 0x5288, 4)` | Type cast without changing bit representation |
| 10464 | `0x3f3208` | **CAST** | `(unique, 0x10014715, 4)` | `(register, 0x5288, 4)` | Type cast without changing bit representation |
| 10465 | `0x3f3208` | **CAST** | `(unique, 0x10014719, 8)` | `(register, 0x50e0, 8)` | Type cast without changing bit representation |
| 10466 | `0x3f3208` | **CAST** | `(unique, 0x10014721, 8)` | `(register, 0x50e0, 8)` | Type cast without changing bit representation |
| 10467 | `0x3f320c` | **INT_OR** | `(register, 0x5200, 1)` | `(register, 0x5240, 1), (register, 0x5200, 1)` | Bitwise OR |
| 10468 | `0x3f320c` | **INT_OR** | `(register, 0x5201, 1)` | `(register, 0x5241, 1), (register, 0x5201, 1)` | Bitwise OR |
| 10469 | `0x3f320c` | **INT_OR** | `(register, 0x5202, 1)` | `(register, 0x5242, 1), (register, 0x5202, 1)` | Bitwise OR |
| 10470 | `0x3f320c` | **INT_OR** | `(register, 0x5203, 1)` | `(register, 0x5243, 1), (register, 0x5203, 1)` | Bitwise OR |
| 10471 | `0x3f320c` | **INT_OR** | `(register, 0x5204, 1)` | `(register, 0x5244, 1), (register, 0x5204, 1)` | Bitwise OR |
| 10472 | `0x3f320c` | **INT_OR** | `(register, 0x5205, 1)` | `(register, 0x5245, 1), (register, 0x5205, 1)` | Bitwise OR |
| 10473 | `0x3f320c` | **INT_OR** | `(register, 0x5206, 1)` | `(register, 0x5246, 1), (register, 0x5206, 1)` | Bitwise OR |
| 10474 | `0x3f320c` | **INT_OR** | `(register, 0x5207, 1)` | `(register, 0x5247, 1), (register, 0x5207, 1)` | Bitwise OR |
| 10475 | `0x3f3210` | **INT_AND** | `(register, 0x5240, 1)` | `(register, 0x52a0, 1), (register, 0x5260, 1)` | Bitwise AND |
| 10476 | `0x3f3210` | **INT_AND** | `(register, 0x5241, 1)` | `(register, 0x52a1, 1), (register, 0x5261, 1)` | Bitwise AND |
| 10477 | `0x3f3210` | **INT_AND** | `(register, 0x5242, 1)` | `(register, 0x52a2, 1), (register, 0x5262, 1)` | Bitwise AND |
| 10478 | `0x3f3210` | **INT_AND** | `(register, 0x5243, 1)` | `(register, 0x52a3, 1), (register, 0x5263, 1)` | Bitwise AND |
| 10479 | `0x3f3210` | **INT_AND** | `(register, 0x5248, 1)` | `(register, 0x52a8, 1), (register, 0x5268, 1)` | Bitwise AND |
| 10480 | `0x3f3210` | **INT_AND** | `(register, 0x5249, 1)` | `(register, 0x52a9, 1), (register, 0x5269, 1)` | Bitwise AND |
| 10481 | `0x3f3210` | **INT_AND** | `(register, 0x524a, 1)` | `(register, 0x52aa, 1), (register, 0x526a, 1)` | Bitwise AND |
| 10482 | `0x3f3210` | **INT_AND** | `(register, 0x524b, 1)` | `(register, 0x52ab, 1), (register, 0x526b, 1)` | Bitwise AND |
| 10483 | `0x3f3210` | **SUBPIECE** | `(register, 0x5260, 1)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10484 | `0x3f3210` | **SUBPIECE** | `(register, 0x5261, 1)` | `(unique, 0x1000f796, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10485 | `0x3f3210` | **SUBPIECE** | `(register, 0x5262, 1)` | `(unique, 0x1000f79e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10486 | `0x3f3210` | **SUBPIECE** | `(register, 0x5263, 1)` | `(unique, 0x1000f7a6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10487 | `0x3f3210` | **SUBPIECE** | `(register, 0x5268, 1)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10488 | `0x3f3210` | **SUBPIECE** | `(register, 0x5269, 1)` | `(unique, 0x1000f7ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10489 | `0x3f3210` | **SUBPIECE** | `(register, 0x526a, 1)` | `(unique, 0x1000f7b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10490 | `0x3f3210` | **SUBPIECE** | `(register, 0x526b, 1)` | `(unique, 0x1000f7be, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10491 | `0x3f3210` | **SUBPIECE** | `(register, 0x52a0, 1)` | `(register, 0x52a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10492 | `0x3f3210` | **SUBPIECE** | `(register, 0x52a1, 1)` | `(unique, 0x1000f7c6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10493 | `0x3f3210` | **SUBPIECE** | `(register, 0x52a2, 1)` | `(unique, 0x1000f7ce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10494 | `0x3f3210` | **SUBPIECE** | `(register, 0x52a3, 1)` | `(unique, 0x1000f7d6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10495 | `0x3f3210` | **SUBPIECE** | `(register, 0x52a8, 1)` | `(register, 0x52a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10496 | `0x3f3210` | **SUBPIECE** | `(register, 0x52a9, 1)` | `(unique, 0x1000f7de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10497 | `0x3f3210` | **SUBPIECE** | `(register, 0x52aa, 1)` | `(unique, 0x1000f7e6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10498 | `0x3f3210` | **SUBPIECE** | `(register, 0x52ab, 1)` | `(unique, 0x1000f7ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10499 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f796, 8)` | `(unique, 0x10014729, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10500 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f79e, 8)` | `(unique, 0x10014739, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10501 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f7a6, 8)` | `(unique, 0x10014749, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10502 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f7ae, 8)` | `(unique, 0x10014759, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10503 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f7b6, 8)` | `(unique, 0x10014769, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10504 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f7be, 8)` | `(unique, 0x10014779, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10505 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f7c6, 8)` | `(unique, 0x10014731, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10506 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f7ce, 8)` | `(unique, 0x10014741, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10507 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f7d6, 8)` | `(unique, 0x10014751, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10508 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f7de, 8)` | `(unique, 0x10014761, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10509 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f7e6, 8)` | `(unique, 0x10014771, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10510 | `0x3f3210` | **INT_RIGHT** | `(unique, 0x1000f7ee, 8)` | `(unique, 0x10014781, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10511 | `0x3f3210` | **CAST** | `(unique, 0x10014729, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 10512 | `0x3f3210` | **CAST** | `(unique, 0x10014731, 8)` | `(register, 0x52a0, 8)` | Type cast without changing bit representation |
| 10513 | `0x3f3210` | **CAST** | `(unique, 0x10014739, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 10514 | `0x3f3210` | **CAST** | `(unique, 0x10014741, 8)` | `(register, 0x52a0, 8)` | Type cast without changing bit representation |
| 10515 | `0x3f3210` | **CAST** | `(unique, 0x10014749, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 10516 | `0x3f3210` | **CAST** | `(unique, 0x10014751, 8)` | `(register, 0x52a0, 8)` | Type cast without changing bit representation |
| 10517 | `0x3f3210` | **CAST** | `(unique, 0x10014759, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 10518 | `0x3f3210` | **CAST** | `(unique, 0x10014761, 8)` | `(register, 0x52a8, 8)` | Type cast without changing bit representation |
| 10519 | `0x3f3210` | **CAST** | `(unique, 0x10014769, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 10520 | `0x3f3210` | **CAST** | `(unique, 0x10014771, 8)` | `(register, 0x52a8, 8)` | Type cast without changing bit representation |
| 10521 | `0x3f3210` | **CAST** | `(unique, 0x10014779, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 10522 | `0x3f3210` | **CAST** | `(unique, 0x10014781, 8)` | `(register, 0x52a8, 8)` | Type cast without changing bit representation |
| 10523 | `0x3f3214` | **INT_AND** | `(register, 0x5220, 1)` | `(register, 0x52c0, 1), (register, 0x5220, 1)` | Bitwise AND |
| 10524 | `0x3f3214` | **INT_AND** | `(register, 0x5221, 1)` | `(register, 0x52c1, 1), (register, 0x5221, 1)` | Bitwise AND |
| 10525 | `0x3f3214` | **INT_AND** | `(register, 0x5222, 1)` | `(register, 0x52c2, 1), (register, 0x5222, 1)` | Bitwise AND |
| 10526 | `0x3f3214` | **INT_AND** | `(register, 0x5223, 1)` | `(register, 0x52c3, 1), (register, 0x5223, 1)` | Bitwise AND |
| 10527 | `0x3f3214` | **INT_AND** | `(register, 0x5228, 1)` | `(register, 0x52c8, 1), (register, 0x5228, 1)` | Bitwise AND |
| 10528 | `0x3f3214` | **INT_AND** | `(register, 0x5229, 1)` | `(register, 0x52c9, 1), (register, 0x5229, 1)` | Bitwise AND |
| 10529 | `0x3f3214` | **INT_AND** | `(register, 0x522a, 1)` | `(register, 0x52ca, 1), (register, 0x522a, 1)` | Bitwise AND |
| 10530 | `0x3f3214` | **INT_AND** | `(register, 0x522b, 1)` | `(register, 0x52cb, 1), (register, 0x522b, 1)` | Bitwise AND |
| 10531 | `0x3f3214` | **SUBPIECE** | `(register, 0x5220, 1)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10532 | `0x3f3214` | **SUBPIECE** | `(register, 0x5221, 1)` | `(unique, 0x1000f7f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10533 | `0x3f3214` | **SUBPIECE** | `(register, 0x5222, 1)` | `(unique, 0x1000f7fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10534 | `0x3f3214` | **SUBPIECE** | `(register, 0x5223, 1)` | `(unique, 0x1000f806, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10535 | `0x3f3214` | **SUBPIECE** | `(register, 0x5228, 1)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10536 | `0x3f3214` | **SUBPIECE** | `(register, 0x5229, 1)` | `(unique, 0x1000f80e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10537 | `0x3f3214` | **SUBPIECE** | `(register, 0x522a, 1)` | `(unique, 0x1000f816, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10538 | `0x3f3214` | **SUBPIECE** | `(register, 0x522b, 1)` | `(unique, 0x1000f81e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10539 | `0x3f3214` | **SUBPIECE** | `(register, 0x52c0, 1)` | `(register, 0x52c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10540 | `0x3f3214` | **SUBPIECE** | `(register, 0x52c1, 1)` | `(unique, 0x1000f826, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10541 | `0x3f3214` | **SUBPIECE** | `(register, 0x52c2, 1)` | `(unique, 0x1000f82e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10542 | `0x3f3214` | **SUBPIECE** | `(register, 0x52c3, 1)` | `(unique, 0x1000f836, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10543 | `0x3f3214` | **SUBPIECE** | `(register, 0x52c8, 1)` | `(register, 0x52c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10544 | `0x3f3214` | **SUBPIECE** | `(register, 0x52c9, 1)` | `(unique, 0x1000f83e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10545 | `0x3f3214` | **SUBPIECE** | `(register, 0x52ca, 1)` | `(unique, 0x1000f846, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10546 | `0x3f3214` | **SUBPIECE** | `(register, 0x52cb, 1)` | `(unique, 0x1000f84e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10547 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f7f6, 8)` | `(unique, 0x10014789, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10548 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f7fe, 8)` | `(unique, 0x10014799, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10549 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f806, 8)` | `(unique, 0x100147a9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10550 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f80e, 8)` | `(unique, 0x100147b9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10551 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f816, 8)` | `(unique, 0x100147c9, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10552 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f81e, 8)` | `(unique, 0x100147d9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10553 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f826, 8)` | `(unique, 0x10014791, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10554 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f82e, 8)` | `(unique, 0x100147a1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10555 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f836, 8)` | `(unique, 0x100147b1, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10556 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f83e, 8)` | `(unique, 0x100147c1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10557 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f846, 8)` | `(unique, 0x100147d1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10558 | `0x3f3214` | **INT_RIGHT** | `(unique, 0x1000f84e, 8)` | `(unique, 0x100147e1, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 10559 | `0x3f3214` | **CAST** | `(unique, 0x10014789, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 10560 | `0x3f3214` | **CAST** | `(unique, 0x10014791, 8)` | `(register, 0x52c0, 8)` | Type cast without changing bit representation |
| 10561 | `0x3f3214` | **CAST** | `(unique, 0x10014799, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 10562 | `0x3f3214` | **CAST** | `(unique, 0x100147a1, 8)` | `(register, 0x52c0, 8)` | Type cast without changing bit representation |
| 10563 | `0x3f3214` | **CAST** | `(unique, 0x100147a9, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 10564 | `0x3f3214` | **CAST** | `(unique, 0x100147b1, 8)` | `(register, 0x52c0, 8)` | Type cast without changing bit representation |
| 10565 | `0x3f3214` | **CAST** | `(unique, 0x100147b9, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 10566 | `0x3f3214` | **CAST** | `(unique, 0x100147c1, 8)` | `(register, 0x52c8, 8)` | Type cast without changing bit representation |
| 10567 | `0x3f3214` | **CAST** | `(unique, 0x100147c9, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 10568 | `0x3f3214` | **CAST** | `(unique, 0x100147d1, 8)` | `(register, 0x52c8, 8)` | Type cast without changing bit representation |
| 10569 | `0x3f3214` | **CAST** | `(unique, 0x100147d9, 8)` | `(register, 0x4090, 8)` | Type cast without changing bit representation |
| 10570 | `0x3f3214` | **CAST** | `(unique, 0x100147e1, 8)` | `(register, 0x52c8, 8)` | Type cast without changing bit representation |
| 10571 | `0x3f3218` | **INT_OR** | `(register, 0x50e0, 1)` | `(register, 0x5280, 1), (register, 0x50e0, 1)` | Bitwise OR |
| 10572 | `0x3f3218` | **INT_OR** | `(register, 0x50e1, 1)` | `(register, 0x5281, 1), (register, 0x50e1, 1)` | Bitwise OR |
| 10573 | `0x3f3218` | **INT_OR** | `(register, 0x50e2, 1)` | `(register, 0x5282, 1), (register, 0x50e2, 1)` | Bitwise OR |
| 10574 | `0x3f3218` | **INT_OR** | `(register, 0x50e3, 1)` | `(register, 0x5283, 1), (register, 0x50e3, 1)` | Bitwise OR |
| 10575 | `0x3f3218` | **INT_OR** | `(register, 0x50e4, 1)` | `(register, 0x5284, 1), (register, 0x50e4, 1)` | Bitwise OR |
| 10576 | `0x3f3218` | **INT_OR** | `(register, 0x50e5, 1)` | `(register, 0x5285, 1), (register, 0x50e5, 1)` | Bitwise OR |
| 10577 | `0x3f3218` | **INT_OR** | `(register, 0x50e6, 1)` | `(register, 0x5286, 1), (register, 0x50e6, 1)` | Bitwise OR |
| 10578 | `0x3f3218` | **INT_OR** | `(register, 0x50e7, 1)` | `(register, 0x5287, 1), (register, 0x50e7, 1)` | Bitwise OR |
| 10579 | `0x3f3224` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x5240, 1)` | Bitwise NOT (one's complement) |
| 10580 | `0x3f3224` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x5241, 1)` | Bitwise NOT (one's complement) |
| 10581 | `0x3f3224` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x5242, 1)` | Bitwise NOT (one's complement) |
| 10582 | `0x3f3224` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x5243, 1)` | Bitwise NOT (one's complement) |
| 10583 | `0x3f3224` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x5248, 1)` | Bitwise NOT (one's complement) |
| 10584 | `0x3f3224` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x5249, 1)` | Bitwise NOT (one's complement) |
| 10585 | `0x3f3224` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x524a, 1)` | Bitwise NOT (one's complement) |
| 10586 | `0x3f3224` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x524b, 1)` | Bitwise NOT (one's complement) |
| 10587 | `0x3f3224` | **INT_AND** | `(register, 0x5200, 1)` | `(register, 0x5200, 1), (register, 0x4800, 1)` | Bitwise AND |
| 10588 | `0x3f3224` | **INT_AND** | `(register, 0x5201, 1)` | `(register, 0x5201, 1), (register, 0x4801, 1)` | Bitwise AND |
| 10589 | `0x3f3224` | **INT_AND** | `(register, 0x5202, 1)` | `(register, 0x5202, 1), (register, 0x4802, 1)` | Bitwise AND |
| 10590 | `0x3f3224` | **INT_AND** | `(register, 0x5203, 1)` | `(register, 0x5203, 1), (register, 0x4803, 1)` | Bitwise AND |
| 10591 | `0x3f3224` | **INT_AND** | `(register, 0x5204, 1)` | `(register, 0x5204, 1), (register, 0x4804, 1)` | Bitwise AND |
| 10592 | `0x3f3224` | **INT_AND** | `(register, 0x5205, 1)` | `(register, 0x5205, 1), (register, 0x4805, 1)` | Bitwise AND |
| 10593 | `0x3f3224` | **INT_AND** | `(register, 0x5206, 1)` | `(register, 0x5206, 1), (register, 0x4806, 1)` | Bitwise AND |
| 10594 | `0x3f3224` | **INT_AND** | `(register, 0x5207, 1)` | `(register, 0x5207, 1), (register, 0x4807, 1)` | Bitwise AND |
| 10595 | `0x3f3224` | **PIECE** | `(register, 0x5200, 2)` | `(register, 0x5201, 1), (register, 0x5200, 1)` | Concatenate two values into a larger one |
| 10596 | `0x3f3224` | **PIECE** | `(register, 0x5200, 3)` | `(register, 0x5202, 1), (register, 0x5200, 2)` | Concatenate two values into a larger one |
| 10597 | `0x3f3224` | **PIECE** | `(register, 0x5200, 4)` | `(register, 0x5203, 1), (register, 0x5200, 3)` | Concatenate two values into a larger one |
| 10598 | `0x3f3224` | **PIECE** | `(register, 0x5200, 5)` | `(register, 0x5204, 1), (register, 0x5200, 4)` | Concatenate two values into a larger one |
| 10599 | `0x3f3224` | **PIECE** | `(register, 0x5200, 6)` | `(register, 0x5205, 1), (register, 0x5200, 5)` | Concatenate two values into a larger one |
| 10600 | `0x3f3224` | **PIECE** | `(register, 0x5200, 7)` | `(register, 0x5206, 1), (register, 0x5200, 6)` | Concatenate two values into a larger one |
| 10601 | `0x3f3224` | **PIECE** | `(register, 0x5200, 8)` | `(register, 0x5207, 1), (register, 0x5200, 7)` | Concatenate two values into a larger one |
| 10602 | `0x3f3228` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x5220, 1)` | Bitwise NOT (one's complement) |
| 10603 | `0x3f3228` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x5221, 1)` | Bitwise NOT (one's complement) |
| 10604 | `0x3f3228` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x5222, 1)` | Bitwise NOT (one's complement) |
| 10605 | `0x3f3228` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x5223, 1)` | Bitwise NOT (one's complement) |
| 10606 | `0x3f3228` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x5228, 1)` | Bitwise NOT (one's complement) |
| 10607 | `0x3f3228` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x5229, 1)` | Bitwise NOT (one's complement) |
| 10608 | `0x3f3228` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x522a, 1)` | Bitwise NOT (one's complement) |
| 10609 | `0x3f3228` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x522b, 1)` | Bitwise NOT (one's complement) |
| 10610 | `0x3f3228` | **INT_AND** | `(register, 0x50e0, 1)` | `(register, 0x50e0, 1), (register, 0x4800, 1)` | Bitwise AND |
| 10611 | `0x3f3228` | **INT_AND** | `(register, 0x50e1, 1)` | `(register, 0x50e1, 1), (register, 0x4801, 1)` | Bitwise AND |
| 10612 | `0x3f3228` | **INT_AND** | `(register, 0x50e2, 1)` | `(register, 0x50e2, 1), (register, 0x4802, 1)` | Bitwise AND |
| 10613 | `0x3f3228` | **INT_AND** | `(register, 0x50e3, 1)` | `(register, 0x50e3, 1), (register, 0x4803, 1)` | Bitwise AND |
| 10614 | `0x3f3228` | **INT_AND** | `(register, 0x50e4, 1)` | `(register, 0x50e4, 1), (register, 0x4804, 1)` | Bitwise AND |
| 10615 | `0x3f3228` | **INT_AND** | `(register, 0x50e5, 1)` | `(register, 0x50e5, 1), (register, 0x4805, 1)` | Bitwise AND |
| 10616 | `0x3f3228` | **INT_AND** | `(register, 0x50e6, 1)` | `(register, 0x50e6, 1), (register, 0x4806, 1)` | Bitwise AND |
| 10617 | `0x3f3228` | **INT_AND** | `(register, 0x50e7, 1)` | `(register, 0x50e7, 1), (register, 0x4807, 1)` | Bitwise AND |
| 10618 | `0x3f3228` | **PIECE** | `(register, 0x50e0, 2)` | `(register, 0x50e1, 1), (register, 0x50e0, 1)` | Concatenate two values into a larger one |
| 10619 | `0x3f3228` | **PIECE** | `(register, 0x50e0, 3)` | `(register, 0x50e2, 1), (register, 0x50e0, 2)` | Concatenate two values into a larger one |
| 10620 | `0x3f3228` | **PIECE** | `(register, 0x50e0, 4)` | `(register, 0x50e3, 1), (register, 0x50e0, 3)` | Concatenate two values into a larger one |
| 10621 | `0x3f3228` | **PIECE** | `(register, 0x50e0, 5)` | `(register, 0x50e4, 1), (register, 0x50e0, 4)` | Concatenate two values into a larger one |
| 10622 | `0x3f3228` | **PIECE** | `(register, 0x50e0, 6)` | `(register, 0x50e5, 1), (register, 0x50e0, 5)` | Concatenate two values into a larger one |
| 10623 | `0x3f3228` | **PIECE** | `(register, 0x50e0, 7)` | `(register, 0x50e6, 1), (register, 0x50e0, 6)` | Concatenate two values into a larger one |
| 10624 | `0x3f3228` | **PIECE** | `(register, 0x50e0, 8)` | `(register, 0x50e7, 1), (register, 0x50e0, 7)` | Concatenate two values into a larger one |
| 10625 | `0x3f322c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100147e9, 8)` | Store value to memory address |
| 10626 | `0x3f322c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x100147f1, 8)` | Store value to memory address |
| 10627 | `0x3f322c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10628 | `0x3f322c` | **CAST** | `(unique, 0x100147e9, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 10629 | `0x3f322c` | **CAST** | `(unique, 0x100147f1, 8)` | `(register, 0x50e0, 8)` | Type cast without changing bit representation |
| 10630 | `0x3f3230` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10631 | `0x3f3234` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10632 | `0x3f3234` | **CBRANCH** | `` | `(ram, 0x3f3188, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10633 | `0x3f3238` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10634 | `0x3f323c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10635 | `0x3f323c` | **CBRANCH** | `` | `(ram, 0x3f3280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10636 | `0x3f3240` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 10637 | `0x3f3240` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011ea4, 8), (unique, 0x10011ea4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10638 | `0x3f3240` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012044, 8), (unique, 0x10012044, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10639 | `0x3f3240` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10640 | `0x3f3240` | **COPY** | `(unique, 0x100103f4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 10641 | `0x3f3240` | **COPY** | `(unique, 0x100111d4, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 10642 | `0x3f3244` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 10643 | `0x3f3244` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100103f4, 8), (unique, 0x100103fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10644 | `0x3f3244` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100111d4, 8), (unique, 0x100111dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10645 | `0x3f3244` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10646 | `0x3f3244` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10647 | `0x3f324c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 10648 | `0x3f324c` | **CBRANCH** | `` | `(ram, 0x3f3258, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10649 | `0x3f3250` | **COPY** | `(register, 0x4078, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 10650 | `0x3f3254` | **BRANCH** | `` | `(ram, 0x3f3274, 1)` | Unconditional jump to target address |
| 10651 | `0x3f3258` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbff0000000000000, 8), (register, 0x50e0, 8)` | Floating-point less-than-or-equal |
| 10652 | `0x3f325c` | **CBRANCH** | `` | `(ram, 0x3f3268, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10653 | `0x3f3260` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10654 | `0x3f3264` | **BRANCH** | `` | `(ram, 0x3f3274, 1)` | Unconditional jump to target address |
| 10655 | `0x3f3268` | **FLOAT_MULT** | `(register, 0x50e0, 8)` | `(register, 0x50e0, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 10656 | `0x3f326c` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x50e0, 8)` | P-code operation |
| 10657 | `0x3f3270` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4078, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 10658 | `0x3f3274` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10659 | `0x3f3274` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (unique, 0x3f800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10660 | `0x3f3278` | **INT_ADD** | `(unique, 0x10014801, 8)` | `(unique, 0x100147f9, 8), (const, 0x4, 8)` | Integer addition |
| 10661 | `0x3f3278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014809, 8), (register, 0x4078, 4)` | Store value to memory address |
| 10662 | `0x3f3278` | **CAST** | `(unique, 0x100147f9, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 10663 | `0x3f3278` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10014801, 8)` | Type cast without changing bit representation |
| 10664 | `0x3f3278` | **CAST** | `(unique, 0x10014809, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 10665 | `0x3f327c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10666 | `0x3f327c` | **CBRANCH** | `` | `(ram, 0x3f3244, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10667 | `0x3f327c` | **COPY** | `(unique, 0x100103fc, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 10668 | `0x3f327c` | **COPY** | `(unique, 0x100111dc, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 10669 | `0x3f3280` | **INT_ADD** | `(unique, 0x10014821, 8)` | `(unique, 0x10014819, 8), (unique, 0x10014811, 8)` | Integer addition |
| 10670 | `0x3f3280` | **INT_MULT** | `(unique, 0x10014811, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 10671 | `0x3f3280` | **CAST** | `(unique, 0x10014819, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 10672 | `0x3f3280` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014821, 8)` | Type cast without changing bit representation |
| 10673 | `0x3f3284` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 10674 | `0x3f3284` | **INT_ADD** | `(unique, 0x10014831, 8)` | `(unique, 0x10014829, 8), (unique, 0x8800, 8)` | Integer addition |
| 10675 | `0x3f3284` | **CAST** | `(unique, 0x10014829, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 10676 | `0x3f3284` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014831, 8)` | Type cast without changing bit representation |
| 10677 | `0x3f3288` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 10678 | `0x3f3288` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10679 | `0x3f3288` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10680 | `0x3f328c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 10681 | `0x3f3290` | **CBRANCH** | `` | `(ram, 0x3f3130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10682 | `0x3f3298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10683 | `0x3f3298` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10684 | `0x3f329c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 10685 | `0x3f329c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 10686 | `0x3f32a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10687 | `0x3f32a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 10688 | `0x3f32a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10689 | `0x3f32a8` | **CBRANCH** | `` | `(ram, 0x3f32e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10690 | `0x3f32a8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10691 | `0x3f32a8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10692 | `0x3f32a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10693 | `0x3f32a8` | **COPY** | `(unique, 0x100102ac, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 10694 | `0x3f32a8` | **COPY** | `(unique, 0x10010b8c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 10695 | `0x3f32a8` | **COPY** | `(unique, 0x10011ce8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 10696 | `0x3f32b8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100102a4, 8), (unique, 0x100102ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10697 | `0x3f32b8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010b84, 8), (unique, 0x10010b8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10698 | `0x3f32b8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011ce4, 4), (unique, 0x10011ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10699 | `0x3f32bc` | **INT_ADD** | `(unique, 0x100145e1, 8)` | `(unique, 0x100145d9, 8), (const, 0x3, 8)` | Integer addition |
| 10700 | `0x3f32bc` | **LOAD** | `(unique, 0x1000b7d8, 3)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 10701 | `0x3f32bc` | **CAST** | `(unique, 0x100145d9, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 10702 | `0x3f32bc` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100145e1, 8)` | Type cast without changing bit representation |
| 10703 | `0x3f32c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10704 | `0x3f32c4` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000b7d8, 3)` | Zero-extend integer to a larger bit-width |
| 10705 | `0x3f32c8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x28400, 4), (const, 0x8, 4)` | Left bit shift |
| 10706 | `0x3f32cc` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x4fd00, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 10707 | `0x3f32d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 10708 | `0x3f32d0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10709 | `0x3f32d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10710 | `0x3f32d4` | **CBRANCH** | `` | `(ram, 0x3f32b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10711 | `0x3f32d4` | **COPY** | `(unique, 0x100102a4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 10712 | `0x3f32d4` | **COPY** | `(unique, 0x10010b84, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 10713 | `0x3f32d4` | **COPY** | `(unique, 0x10011ce4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 10714 | `0x3f32d8` | **INT_MULT** | `(unique, 0x1000a5c4, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 10715 | `0x3f32dc` | **INT_ADD** | `(unique, 0x100145f1, 8)` | `(unique, 0x100145e9, 8), (unique, 0x1000a5c4, 8)` | Integer addition |
| 10716 | `0x3f32dc` | **CAST** | `(unique, 0x100145e9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 10717 | `0x3f32dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100145f1, 8)` | Type cast without changing bit representation |
| 10718 | `0x3f32e0` | **INT_ADD** | `(unique, 0x10014609, 8)` | `(unique, 0x10014601, 8), (unique, 0x100145f9, 8)` | Integer addition |
| 10719 | `0x3f32e0` | **INT_MULT** | `(unique, 0x100145f9, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 10720 | `0x3f32e0` | **CAST** | `(unique, 0x10014601, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 10721 | `0x3f32e0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014609, 8)` | Type cast without changing bit representation |
| 10722 | `0x3f32e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 10723 | `0x3f32e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10724 | `0x3f32e4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10725 | `0x3f32e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 10726 | `0x3f32ec` | **CBRANCH** | `` | `(ram, 0x3f32a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10727 | `0x3f32f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10728 | `0x3f32f4` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10729 | `0x3f32f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 10730 | `0x3f32f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 10731 | `0x3f32fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10732 | `0x3f3300` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 10733 | `0x3f3304` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10734 | `0x3f3304` | **CBRANCH** | `` | `(ram, 0x3f333c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10735 | `0x3f3304` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10736 | `0x3f3304` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10737 | `0x3f3304` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10738 | `0x3f3304` | **COPY** | `(unique, 0x1001029c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 10739 | `0x3f3304` | **COPY** | `(unique, 0x10010b7c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 10740 | `0x3f3304` | **COPY** | `(unique, 0x10011cf0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 10741 | `0x3f3314` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010294, 8), (unique, 0x1001029c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10742 | `0x3f3314` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010b74, 8), (unique, 0x10010b7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10743 | `0x3f3314` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011cec, 4), (unique, 0x10011cf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10744 | `0x3f3318` | **INT_ADD** | `(unique, 0x100145a9, 8)` | `(unique, 0x100145a1, 8), (const, 0x3, 8)` | Integer addition |
| 10745 | `0x3f3318` | **LOAD** | `(unique, 0x1000b7de, 3)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 10746 | `0x3f3318` | **CAST** | `(unique, 0x100145a1, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 10747 | `0x3f3318` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100145a9, 8)` | Type cast without changing bit representation |
| 10748 | `0x3f331c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10749 | `0x3f3320` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000b7de, 3)` | Zero-extend integer to a larger bit-width |
| 10750 | `0x3f3324` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x28400, 4), (const, 0x8, 4)` | Left bit shift |
| 10751 | `0x3f3328` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 10752 | `0x3f3328` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10753 | `0x3f332c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10754 | `0x3f332c` | **CBRANCH** | `` | `(ram, 0x3f3314, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10755 | `0x3f332c` | **COPY** | `(unique, 0x10010294, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 10756 | `0x3f332c` | **COPY** | `(unique, 0x10010b74, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 10757 | `0x3f332c` | **COPY** | `(unique, 0x10011cec, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 10758 | `0x3f3330` | **INT_MULT** | `(unique, 0x1000a5cc, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 10759 | `0x3f3334` | **INT_ADD** | `(unique, 0x100145b9, 8)` | `(unique, 0x100145b1, 8), (unique, 0x1000a5cc, 8)` | Integer addition |
| 10760 | `0x3f3334` | **CAST** | `(unique, 0x100145b1, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 10761 | `0x3f3334` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100145b9, 8)` | Type cast without changing bit representation |
| 10762 | `0x3f3338` | **INT_ADD** | `(unique, 0x100145d1, 8)` | `(unique, 0x100145c9, 8), (unique, 0x100145c1, 8)` | Integer addition |
| 10763 | `0x3f3338` | **INT_MULT** | `(unique, 0x100145c1, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 10764 | `0x3f3338` | **CAST** | `(unique, 0x100145c9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 10765 | `0x3f3338` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100145d1, 8)` | Type cast without changing bit representation |
| 10766 | `0x3f333c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 10767 | `0x3f333c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10768 | `0x3f333c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10769 | `0x3f3340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 10770 | `0x3f3344` | **CBRANCH** | `` | `(ram, 0x3f3304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10771 | `0x3f334c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10772 | `0x3f334c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10773 | `0x3f3350` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 10774 | `0x3f3350` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 10775 | `0x3f3358` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10776 | `0x3f335c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 10777 | `0x3f3364` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10778 | `0x3f3364` | **CBRANCH** | `` | `(ram, 0x3f3398, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10779 | `0x3f3364` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10780 | `0x3f3364` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10781 | `0x3f3364` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10782 | `0x3f3364` | **COPY** | `(unique, 0x10010b6c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 10783 | `0x3f3364` | **COPY** | `(unique, 0x1001148c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 10784 | `0x3f3364` | **COPY** | `(unique, 0x10011cf8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 10785 | `0x3f3374` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10786 | `0x3f3374` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 10787 | `0x3f3374` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 10788 | `0x3f3374` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010b64, 8), (unique, 0x10010b6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10789 | `0x3f3374` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011484, 8), (unique, 0x1001148c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10790 | `0x3f3374` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011cf4, 4), (unique, 0x10011cf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10791 | `0x3f3378` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10792 | `0x3f337c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10793 | `0x3f337c` | **PTRSUB** | `(unique, 0x1000c4cc, 8)` | `(const, 0x0, 8), (const, 0x8256a2, 8)` | Pointer subtraction or struct field offset access |
| 10794 | `0x3f337c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c4cc, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10795 | `0x3f3380` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4070, 4), (const, 0x10, 4)` | Left bit shift |
| 10796 | `0x3f3380` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x10014577, 2)` | Zero-extend integer to a larger bit-width |
| 10797 | `0x3f3380` | **CAST** | `(unique, 0x10014577, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 10798 | `0x3f3384` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x4fd00, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 10799 | `0x3f3388` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 10800 | `0x3f3388` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10801 | `0x3f338c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10802 | `0x3f338c` | **CBRANCH** | `` | `(ram, 0x3f3374, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10803 | `0x3f338c` | **COPY** | `(unique, 0x10010b64, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 10804 | `0x3f338c` | **COPY** | `(unique, 0x10011484, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 10805 | `0x3f338c` | **COPY** | `(unique, 0x10011cf4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 10806 | `0x3f3390` | **INT_ADD** | `(unique, 0x10014581, 8)` | `(unique, 0x10014579, 8), (unique, 0x23700, 8)` | Integer addition |
| 10807 | `0x3f3390` | **CAST** | `(unique, 0x10014579, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 10808 | `0x3f3390` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014581, 8)` | Type cast without changing bit representation |
| 10809 | `0x3f3394` | **INT_ADD** | `(unique, 0x10014599, 8)` | `(unique, 0x10014591, 8), (unique, 0x10014589, 8)` | Integer addition |
| 10810 | `0x3f3394` | **INT_MULT** | `(unique, 0x10014589, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 10811 | `0x3f3394` | **CAST** | `(unique, 0x10014591, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 10812 | `0x3f3394` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014599, 8)` | Type cast without changing bit representation |
| 10813 | `0x3f3398` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 10814 | `0x3f3398` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10815 | `0x3f3398` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10816 | `0x3f339c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 10817 | `0x3f33a0` | **CBRANCH** | `` | `(ram, 0x3f3364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10818 | `0x3f33a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10819 | `0x3f33a8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10820 | `0x3f33ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 10821 | `0x3f33ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 10822 | `0x3f33b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10823 | `0x3f33b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 10824 | `0x3f33c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10825 | `0x3f33c0` | **CBRANCH** | `` | `(ram, 0x3f33f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10826 | `0x3f33c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10827 | `0x3f33c0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10828 | `0x3f33c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10829 | `0x3f33c0` | **COPY** | `(unique, 0x10010b5c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 10830 | `0x3f33c0` | **COPY** | `(unique, 0x1001147c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 10831 | `0x3f33c0` | **COPY** | `(unique, 0x10011d00, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 10832 | `0x3f33d0` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10833 | `0x3f33d0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 10834 | `0x3f33d0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 10835 | `0x3f33d0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010b54, 8), (unique, 0x10010b5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10836 | `0x3f33d0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011474, 8), (unique, 0x1001147c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10837 | `0x3f33d0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011cfc, 4), (unique, 0x10011d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10838 | `0x3f33d4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10839 | `0x3f33d8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10840 | `0x3f33d8` | **PTRSUB** | `(unique, 0x1000c534, 8)` | `(const, 0x0, 8), (const, 0x8258a2, 8)` | Pointer subtraction or struct field offset access |
| 10841 | `0x3f33d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c534, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10842 | `0x3f33dc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4070, 4), (const, 0x10, 4)` | Left bit shift |
| 10843 | `0x3f33dc` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x1001454d, 2)` | Zero-extend integer to a larger bit-width |
| 10844 | `0x3f33dc` | **CAST** | `(unique, 0x1001454d, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 10845 | `0x3f33e0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x4fd00, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 10846 | `0x3f33e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 10847 | `0x3f33e4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10848 | `0x3f33e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10849 | `0x3f33e8` | **CBRANCH** | `` | `(ram, 0x3f33d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10850 | `0x3f33e8` | **COPY** | `(unique, 0x10010b54, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 10851 | `0x3f33e8` | **COPY** | `(unique, 0x10011474, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 10852 | `0x3f33e8` | **COPY** | `(unique, 0x10011cfc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 10853 | `0x3f33ec` | **INT_ADD** | `(unique, 0x10014557, 8)` | `(unique, 0x1001454f, 8), (unique, 0x23700, 8)` | Integer addition |
| 10854 | `0x3f33ec` | **CAST** | `(unique, 0x1001454f, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 10855 | `0x3f33ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014557, 8)` | Type cast without changing bit representation |
| 10856 | `0x3f33f0` | **INT_ADD** | `(unique, 0x1001456f, 8)` | `(unique, 0x10014567, 8), (unique, 0x1001455f, 8)` | Integer addition |
| 10857 | `0x3f33f0` | **INT_MULT** | `(unique, 0x1001455f, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 10858 | `0x3f33f0` | **CAST** | `(unique, 0x10014567, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 10859 | `0x3f33f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001456f, 8)` | Type cast without changing bit representation |
| 10860 | `0x3f33f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 10861 | `0x3f33f4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10862 | `0x3f33f4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10863 | `0x3f33f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 10864 | `0x3f33fc` | **CBRANCH** | `` | `(ram, 0x3f33c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10865 | `0x3f3404` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10866 | `0x3f3404` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10867 | `0x3f340c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 10868 | `0x3f340c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 10869 | `0x3f3410` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10870 | `0x3f3414` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100144f5, 4)` | Zero-extend integer to a larger bit-width |
| 10871 | `0x3f3414` | **CAST** | `(unique, 0x100144f5, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 10872 | `0x3f3418` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 10873 | `0x3f3418` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100144f9, 4)` | Zero-extend integer to a larger bit-width |
| 10874 | `0x3f3418` | **CAST** | `(unique, 0x100144f9, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 10875 | `0x3f341c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 10876 | `0x3f3424` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10877 | `0x3f3424` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10878 | `0x3f3424` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10879 | `0x3f3424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 10880 | `0x3f3430` | **CALL** | `` | `(ram, 0x415c8c, 8), (unique, 0x100144fd, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 10881 | `0x3f3430` | **CAST** | `(unique, 0x100144fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10882 | `0x3f3438` | **INT_ADD** | `(unique, 0x1001450d, 8)` | `(unique, 0x10014505, 8), (register, 0x40b8, 8)` | Integer addition |
| 10883 | `0x3f3438` | **CAST** | `(unique, 0x10014505, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 10884 | `0x3f3438` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001450d, 8)` | Type cast without changing bit representation |
| 10885 | `0x3f343c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10014515, 4), (register, 0x4098, 4)` | Unsigned integer less-than-or-equal (<=) |
| 10886 | `0x3f343c` | **CAST** | `(unique, 0x10014515, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 10887 | `0x3f3440` | **CBRANCH** | `` | `(ram, 0x3f34a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10888 | `0x3f3448` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10889 | `0x3f344c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10890 | `0x3f3450` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10891 | `0x3f3450` | **CBRANCH** | `` | `(ram, 0x3f3480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10892 | `0x3f3450` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10893 | `0x3f3450` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10894 | `0x3f3450` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10895 | `0x3f3450` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10896 | `0x3f3450` | **COPY** | `(unique, 0x100100bc, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 10897 | `0x3f3450` | **COPY** | `(unique, 0x1001059c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 10898 | `0x3f3450` | **COPY** | `(unique, 0x10011b80, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 10899 | `0x3f3454` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000885f, 4)` | Zero-extend integer to a larger bit-width |
| 10900 | `0x3f3460` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 10901 | `0x3f3460` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10902 | `0x3f3460` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100100b4, 8), (unique, 0x100100bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10903 | `0x3f3460` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010594, 8), (unique, 0x1001059c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10904 | `0x3f3460` | **MULTIEQUAL** | `(unique, 0x1000885f, 4)` | `(unique, 0x10011b7c, 4), (unique, 0x10011b80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10905 | `0x3f3460` | **PTRSUB** | `(unique, 0x1000d85c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 10906 | `0x3f3460` | **INT_ADD** | `(unique, 0x10014525, 8)` | `(unique, 0x1001451d, 8), (unique, 0xd800, 8)` | Integer addition |
| 10907 | `0x3f3460` | **CAST** | `(unique, 0x1001451d, 8)` | `(unique, 0x1000d85c, 8)` | Type cast without changing bit representation |
| 10908 | `0x3f3460` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10014525, 8)` | Type cast without changing bit representation |
| 10909 | `0x3f3464` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 10910 | `0x3f3468` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000885f, 4), (const, 0x1, 4)` | Integer addition |
| 10911 | `0x3f346c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4068, 4), (const, 0x10, 4)` | Left bit shift |
| 10912 | `0x3f346c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 10913 | `0x3f3470` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x4fd00, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 10914 | `0x3f3474` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 10915 | `0x3f3474` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10916 | `0x3f3478` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10917 | `0x3f3478` | **CBRANCH** | `` | `(ram, 0x3f3460, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10918 | `0x3f3478` | **COPY** | `(unique, 0x100100b4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 10919 | `0x3f3478` | **COPY** | `(unique, 0x10010594, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 10920 | `0x3f3478` | **COPY** | `(unique, 0x10011b7c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 10921 | `0x3f347c` | **INT_ADD** | `(unique, 0x1001453d, 8)` | `(unique, 0x10014535, 8), (unique, 0x1001452d, 8)` | Integer addition |
| 10922 | `0x3f347c` | **INT_MULT** | `(unique, 0x1001452d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 10923 | `0x3f347c` | **CAST** | `(unique, 0x10014535, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 10924 | `0x3f347c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001453d, 8)` | Type cast without changing bit representation |
| 10925 | `0x3f3480` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 10926 | `0x3f3480` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10927 | `0x3f3488` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 10928 | `0x3f348c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 10929 | `0x3f348c` | **CBRANCH** | `` | `(ram, 0x3f349c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10930 | `0x3f3490` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10014545, 4)` | Unsigned integer less-than (<) |
| 10931 | `0x3f3490` | **CAST** | `(unique, 0x10014545, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 10932 | `0x3f3494` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4020, 4)` | Integer addition |
| 10933 | `0x3f3498` | **CBRANCH** | `` | `(ram, 0x3f3450, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10934 | `0x3f349c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10014549, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 10935 | `0x3f349c` | **CAST** | `(unique, 0x10014549, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 10936 | `0x3f34a0` | **CBRANCH** | `` | `(ram, 0x3f3424, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10937 | `0x3f34ac` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 4), (unique, 0x10014519, 4)` | Unsigned integer less-than (<) |
| 10938 | `0x3f34ac` | **CAST** | `(unique, 0x10014519, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 10939 | `0x3f34b0` | **CBRANCH** | `` | `(ram, 0x3f3424, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10940 | `0x3f34b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10941 | `0x3f34b8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10942 | `0x3f34c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 10943 | `0x3f34c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 10944 | `0x3f34c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10945 | `0x3f34cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 10946 | `0x3f34d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10947 | `0x3f34d0` | **CBRANCH** | `` | `(ram, 0x3f3504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10948 | `0x3f34d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10949 | `0x3f34d0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10950 | `0x3f34d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10951 | `0x3f34d0` | **COPY** | `(unique, 0x1001028c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 10952 | `0x3f34d0` | **COPY** | `(unique, 0x10010b4c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 10953 | `0x3f34d0` | **COPY** | `(unique, 0x10011d08, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 10954 | `0x3f34e0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10955 | `0x3f34e0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 10956 | `0x3f34e0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010284, 8), (unique, 0x1001028c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10957 | `0x3f34e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010b44, 8), (unique, 0x10010b4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10958 | `0x3f34e0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d04, 4), (unique, 0x10011d08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10959 | `0x3f34e4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10960 | `0x3f34e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x80, 4)` | Integer subtraction |
| 10961 | `0x3f34e8` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 10962 | `0x3f34ec` | **INT2FLOAT** | `(unique, 0x10005e6b, 4)` | `(unique, 0x100144a1, 4)` | P-code operation |
| 10963 | `0x3f34ec` | **CAST** | `(unique, 0x100144a1, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 10964 | `0x3f34f0` | **FLOAT_MULT** | `(unique, 0x10005e6f, 4)` | `(unique, 0x10005e6b, 4), (const, 0x3c010204, 4)` | Floating-point multiplication |
| 10965 | `0x3f34f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x10005e6f, 4)` | Store value to memory address |
| 10966 | `0x3f34f4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10967 | `0x3f34f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10968 | `0x3f34f8` | **CBRANCH** | `` | `(ram, 0x3f34e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10969 | `0x3f34f8` | **COPY** | `(unique, 0x10010284, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 10970 | `0x3f34f8` | **COPY** | `(unique, 0x10010b44, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 10971 | `0x3f34f8` | **COPY** | `(unique, 0x10011d04, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 10972 | `0x3f34fc` | **INT_ADD** | `(unique, 0x100144ad, 8)` | `(unique, 0x100144a5, 8), (unique, 0x23700, 8)` | Integer addition |
| 10973 | `0x3f34fc` | **CAST** | `(unique, 0x100144a5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 10974 | `0x3f34fc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100144ad, 8)` | Type cast without changing bit representation |
| 10975 | `0x3f3500` | **INT_ADD** | `(unique, 0x100144c5, 8)` | `(unique, 0x100144bd, 8), (unique, 0x100144b5, 8)` | Integer addition |
| 10976 | `0x3f3500` | **INT_MULT** | `(unique, 0x100144b5, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 10977 | `0x3f3500` | **CAST** | `(unique, 0x100144bd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 10978 | `0x3f3500` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100144c5, 8)` | Type cast without changing bit representation |
| 10979 | `0x3f3504` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 10980 | `0x3f3504` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10981 | `0x3f3504` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10982 | `0x3f3508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 10983 | `0x3f350c` | **CBRANCH** | `` | `(ram, 0x3f34d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10984 | `0x3f3514` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10985 | `0x3f3514` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10986 | `0x3f3520` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 10987 | `0x3f3520` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 10988 | `0x3f3528` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Bitwise AND |
| 10989 | `0x3f3528` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 10990 | `0x3f352c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 10991 | `0x3f3534` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10992 | `0x3f3538` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 10993 | `0x3f3540` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10994 | `0x3f3540` | **CBRANCH** | `` | `(ram, 0x3f35f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10995 | `0x3f3540` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10996 | `0x3f3540` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10997 | `0x3f3540` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10998 | `0x3f3544` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 10999 | `0x3f3548` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11000 | `0x3f354c` | **CBRANCH** | `` | `(ram, 0x3f3578, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11001 | `0x3f354c` | **COPY** | `(unique, 0x10011f2c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 11002 | `0x3f354c` | **COPY** | `(unique, 0x1001203c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 11003 | `0x3f3558` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11004 | `0x3f3558` | **CBRANCH** | `` | `(ram, 0x3f35d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11005 | `0x3f355c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 11006 | `0x3f355c` | **INT_ADD** | `(unique, 0x10014399, 8)` | `(unique, 0x10014391, 8), (unique, 0x8800, 8)` | Integer addition |
| 11007 | `0x3f355c` | **CAST** | `(unique, 0x10014391, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11008 | `0x3f355c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014399, 8)` | Type cast without changing bit representation |
| 11009 | `0x3f3560` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11010 | `0x3f3564` | **CBRANCH** | `` | `(ram, 0x3f3584, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11011 | `0x3f3568` | **INT_ADD** | `(unique, 0x100143b1, 8)` | `(unique, 0x100143a9, 8), (unique, 0x100143a1, 8)` | Integer addition |
| 11012 | `0x3f3568` | **INT_MULT** | `(unique, 0x100143a1, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11013 | `0x3f3568` | **CAST** | `(unique, 0x100143a9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11014 | `0x3f3568` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100143b1, 8)` | Type cast without changing bit representation |
| 11015 | `0x3f356c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11016 | `0x3f3570` | **CBRANCH** | `` | `(ram, 0x3f3584, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11017 | `0x3f3578` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11018 | `0x3f3580` | **BRANCH** | `` | `(ram, 0x3f35d0, 1)` | Unconditional jump to target address |
| 11019 | `0x3f3584` | **INT_ADD** | `(unique, 0x100143c9, 8)` | `(unique, 0x100143c1, 8), (unique, 0x100143b9, 8)` | Integer addition |
| 11020 | `0x3f3584` | **INT_MULT** | `(unique, 0x100143b9, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 11021 | `0x3f3584` | **CAST** | `(unique, 0x100143c1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11022 | `0x3f3584` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100143c9, 8)` | Type cast without changing bit representation |
| 11023 | `0x3f3588` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 11024 | `0x3f3588` | **INT_ADD** | `(unique, 0x100143d9, 8)` | `(unique, 0x100143d1, 8), (unique, 0x8800, 8)` | Integer addition |
| 11025 | `0x3f3588` | **CAST** | `(unique, 0x100143d1, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11026 | `0x3f3588` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100143d9, 8)` | Type cast without changing bit representation |
| 11027 | `0x3f358c` | **INT_ADD** | `(unique, 0x100143e9, 8)` | `(unique, 0x100143e1, 8), (const, 0x8, 8)` | Integer addition |
| 11028 | `0x3f358c` | **CAST** | `(unique, 0x100143e1, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11029 | `0x3f358c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100143e9, 8)` | Type cast without changing bit representation |
| 11030 | `0x3f3590` | **INT_ADD** | `(unique, 0x100143f9, 8)` | `(unique, 0x100143f1, 8), (const, 0x10, 8)` | Integer addition |
| 11031 | `0x3f3590` | **CAST** | `(unique, 0x100143f1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11032 | `0x3f3590` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100143f9, 8)` | Type cast without changing bit representation |
| 11033 | `0x3f3594` | **COPY** | `(unique, 0x1001194c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 11034 | `0x3f3598` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10014401, 8)` | Load value from memory address |
| 11035 | `0x3f3598` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10014409, 8)` | Load value from memory address |
| 11036 | `0x3f3598` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11037 | `0x3f3598` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11038 | `0x3f3598` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001194c, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11039 | `0x3f3598` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11040 | `0x3f3598` | **CAST** | `(unique, 0x10014401, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 11041 | `0x3f3598` | **CAST** | `(unique, 0x10014409, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 11042 | `0x3f359c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11043 | `0x3f35a0` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 11044 | `0x3f35a4` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x4800, 2)` | Sign-extend integer to a larger bit-width |
| 11045 | `0x3f35a4` | **INT_SEXT** | `(register, 0x5044, 4)` | `(register, 0x4802, 2)` | Sign-extend integer to a larger bit-width |
| 11046 | `0x3f35a4` | **INT_SEXT** | `(register, 0x5048, 4)` | `(register, 0x4804, 2)` | Sign-extend integer to a larger bit-width |
| 11047 | `0x3f35a4` | **INT_SEXT** | `(register, 0x504c, 4)` | `(register, 0x4806, 2)` | Sign-extend integer to a larger bit-width |
| 11048 | `0x3f35a4` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11049 | `0x3f35a4` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x1000f856, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11050 | `0x3f35a4` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x1000f85e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11051 | `0x3f35a4` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x1000f866, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11052 | `0x3f35a4` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 11053 | `0x3f35a4` | **PIECE** | `(register, 0x5040, 12)` | `(register, 0x5048, 4), (register, 0x5040, 8)` | Concatenate two values into a larger one |
| 11054 | `0x3f35a4` | **PIECE** | `(register, 0x5040, 16)` | `(register, 0x504c, 4), (register, 0x5040, 12)` | Concatenate two values into a larger one |
| 11055 | `0x3f35a4` | **INT_RIGHT** | `(unique, 0x1000f856, 8)` | `(unique, 0x10014411, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11056 | `0x3f35a4` | **INT_RIGHT** | `(unique, 0x1000f85e, 8)` | `(unique, 0x10014419, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11057 | `0x3f35a4` | **INT_RIGHT** | `(unique, 0x1000f866, 8)` | `(unique, 0x10014421, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 11058 | `0x3f35a4` | **CAST** | `(unique, 0x10014411, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 11059 | `0x3f35a4` | **CAST** | `(unique, 0x10014419, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 11060 | `0x3f35a4` | **CAST** | `(unique, 0x10014421, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 11061 | `0x3f35a8` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x4800, 2)` | Sign-extend integer to a larger bit-width |
| 11062 | `0x3f35a8` | **INT_SEXT** | `(register, 0x5064, 4)` | `(register, 0x4802, 2)` | Sign-extend integer to a larger bit-width |
| 11063 | `0x3f35a8` | **INT_SEXT** | `(register, 0x5068, 4)` | `(register, 0x4804, 2)` | Sign-extend integer to a larger bit-width |
| 11064 | `0x3f35a8` | **INT_SEXT** | `(register, 0x506c, 4)` | `(register, 0x4806, 2)` | Sign-extend integer to a larger bit-width |
| 11065 | `0x3f35a8` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11066 | `0x3f35a8` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x1000f86e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11067 | `0x3f35a8` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x1000f876, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11068 | `0x3f35a8` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x1000f87e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11069 | `0x3f35a8` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 11070 | `0x3f35a8` | **PIECE** | `(register, 0x5060, 12)` | `(register, 0x5068, 4), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 11071 | `0x3f35a8` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x506c, 4), (register, 0x5060, 12)` | Concatenate two values into a larger one |
| 11072 | `0x3f35a8` | **INT_RIGHT** | `(unique, 0x1000f86e, 8)` | `(unique, 0x10014429, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11073 | `0x3f35a8` | **INT_RIGHT** | `(unique, 0x1000f876, 8)` | `(unique, 0x10014431, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11074 | `0x3f35a8` | **INT_RIGHT** | `(unique, 0x1000f87e, 8)` | `(unique, 0x10014439, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 11075 | `0x3f35a8` | **CAST** | `(unique, 0x10014429, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 11076 | `0x3f35a8` | **CAST** | `(unique, 0x10014431, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 11077 | `0x3f35a8` | **CAST** | `(unique, 0x10014439, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 11078 | `0x3f35ac` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xc8, 4), (register, 0x5040, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11079 | `0x3f35b0` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (register, 0x5060, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11080 | `0x3f35b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11081 | `0x3f35b4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11082 | `0x3f35b4` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11083 | `0x3f35b4` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11084 | `0x3f35b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11085 | `0x3f35b4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(register, 0x5040, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11086 | `0x3f35b4` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11087 | `0x3f35b4` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 11088 | `0x3f35b4` | **SUBPIECE** | `(register, 0x504c, 4)` | `(register, 0x5040, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11089 | `0x3f35b4` | **PIECE** | `(register, 0x5040, 12)` | `(register, 0x5048, 4), (register, 0x5040, 8)` | Concatenate two values into a larger one |
| 11090 | `0x3f35b4` | **PIECE** | `(register, 0x5040, 16)` | `(register, 0x504c, 4), (register, 0x5040, 12)` | Concatenate two values into a larger one |
| 11091 | `0x3f35b8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11092 | `0x3f35b8` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11093 | `0x3f35b8` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11094 | `0x3f35b8` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11095 | `0x3f35b8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11096 | `0x3f35b8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11097 | `0x3f35b8` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11098 | `0x3f35b8` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 11099 | `0x3f35b8` | **SUBPIECE** | `(register, 0x506c, 4)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11100 | `0x3f35b8` | **PIECE** | `(register, 0x5060, 12)` | `(register, 0x5068, 4), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 11101 | `0x3f35b8` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x506c, 4), (register, 0x5060, 12)` | Concatenate two values into a larger one |
| 11102 | `0x3f35bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014441, 8), (register, 0x5048, 8)` | Store value to memory address |
| 11103 | `0x3f35bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014449, 8), (register, 0x5040, 8)` | Store value to memory address |
| 11104 | `0x3f35bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014451, 8), (register, 0x5068, 8)` | Store value to memory address |
| 11105 | `0x3f35bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014459, 8), (register, 0x5060, 8)` | Store value to memory address |
| 11106 | `0x3f35bc` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11107 | `0x3f35bc` | **SUBPIECE** | `(register, 0x5068, 8)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11108 | `0x3f35bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11109 | `0x3f35bc` | **PTRADD** | `(unique, 0x100005e1, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11110 | `0x3f35bc` | **PTRADD** | `(unique, 0x10000659, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11111 | `0x3f35bc` | **CAST** | `(unique, 0x10014441, 8)` | `(unique, 0x100005e1, 8)` | Type cast without changing bit representation |
| 11112 | `0x3f35bc` | **CAST** | `(unique, 0x10014449, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 11113 | `0x3f35bc` | **CAST** | `(unique, 0x10014451, 8)` | `(unique, 0x10000659, 8)` | Type cast without changing bit representation |
| 11114 | `0x3f35bc` | **CAST** | `(unique, 0x10014459, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 11115 | `0x3f35c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11116 | `0x3f35c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11117 | `0x3f35c4` | **CBRANCH** | `` | `(ram, 0x3f3598, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11118 | `0x3f35c8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11119 | `0x3f35cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11120 | `0x3f35cc` | **CBRANCH** | `` | `(ram, 0x3f35ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11121 | `0x3f35d0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 11122 | `0x3f35d0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011f2c, 8), (unique, 0x10011f2c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11123 | `0x3f35d0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1001203c, 8), (unique, 0x1001203c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11124 | `0x3f35d0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11125 | `0x3f35d0` | **COPY** | `(unique, 0x10010844, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 11126 | `0x3f35d0` | **COPY** | `(unique, 0x100111c4, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 11127 | `0x3f35d4` | **INT_ADD** | `(unique, 0x10014469, 8)` | `(unique, 0x10014461, 8), (const, 0x2, 8)` | Integer addition |
| 11128 | `0x3f35d4` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (unique, 0x10014471, 8)` | Load value from memory address |
| 11129 | `0x3f35d4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010844, 8), (unique, 0x1001084c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11130 | `0x3f35d4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100111c4, 8), (unique, 0x100111cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11131 | `0x3f35d4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11132 | `0x3f35d4` | **CAST** | `(unique, 0x10014461, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 11133 | `0x3f35d4` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10014469, 8)` | Type cast without changing bit representation |
| 11134 | `0x3f35d4` | **CAST** | `(unique, 0x10014471, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 11135 | `0x3f35d8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11136 | `0x3f35dc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4078, 4)` | P-code operation |
| 11137 | `0x3f35dc` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 11138 | `0x3f35e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11139 | `0x3f35e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5040, 4)` | Store value to memory address |
| 11140 | `0x3f35e4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11141 | `0x3f35e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11142 | `0x3f35e8` | **CBRANCH** | `` | `(ram, 0x3f35d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11143 | `0x3f35e8` | **COPY** | `(unique, 0x1001084c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 11144 | `0x3f35e8` | **COPY** | `(unique, 0x100111cc, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 11145 | `0x3f35ec` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 11146 | `0x3f35ec` | **INT_ADD** | `(unique, 0x10014481, 8)` | `(unique, 0x10014479, 8), (unique, 0x8800, 8)` | Integer addition |
| 11147 | `0x3f35ec` | **CAST** | `(unique, 0x10014479, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11148 | `0x3f35ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014481, 8)` | Type cast without changing bit representation |
| 11149 | `0x3f35f0` | **INT_ADD** | `(unique, 0x10014499, 8)` | `(unique, 0x10014491, 8), (unique, 0x10014489, 8)` | Integer addition |
| 11150 | `0x3f35f0` | **INT_MULT** | `(unique, 0x10014489, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11151 | `0x3f35f0` | **CAST** | `(unique, 0x10014491, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11152 | `0x3f35f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014499, 8)` | Type cast without changing bit representation |
| 11153 | `0x3f35f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 11154 | `0x3f35f4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11155 | `0x3f35f4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11156 | `0x3f35f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 11157 | `0x3f35fc` | **CBRANCH** | `` | `(ram, 0x3f3540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11158 | `0x3f3604` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11159 | `0x3f3604` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11160 | `0x3f3610` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 11161 | `0x3f3610` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 11162 | `0x3f3618` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Bitwise AND |
| 11163 | `0x3f3618` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 11164 | `0x3f361c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 11165 | `0x3f3624` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11166 | `0x3f3628` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 11167 | `0x3f3634` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11168 | `0x3f3634` | **CBRANCH** | `` | `(ram, 0x3f36ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11169 | `0x3f3634` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11170 | `0x3f3634` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11171 | `0x3f3634` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11172 | `0x3f3638` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 11173 | `0x3f363c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11174 | `0x3f3640` | **CBRANCH** | `` | `(ram, 0x3f366c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11175 | `0x3f3640` | **COPY** | `(unique, 0x10011f24, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 11176 | `0x3f3640` | **COPY** | `(unique, 0x10012034, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 11177 | `0x3f364c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11178 | `0x3f364c` | **CBRANCH** | `` | `(ram, 0x3f36c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11179 | `0x3f3650` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 11180 | `0x3f3650` | **INT_ADD** | `(unique, 0x10014285, 8)` | `(unique, 0x1001427d, 8), (unique, 0x8800, 8)` | Integer addition |
| 11181 | `0x3f3650` | **CAST** | `(unique, 0x1001427d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11182 | `0x3f3650` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014285, 8)` | Type cast without changing bit representation |
| 11183 | `0x3f3654` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11184 | `0x3f3658` | **CBRANCH** | `` | `(ram, 0x3f3678, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11185 | `0x3f365c` | **INT_ADD** | `(unique, 0x1001429d, 8)` | `(unique, 0x10014295, 8), (unique, 0x1001428d, 8)` | Integer addition |
| 11186 | `0x3f365c` | **INT_MULT** | `(unique, 0x1001428d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11187 | `0x3f365c` | **CAST** | `(unique, 0x10014295, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11188 | `0x3f365c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001429d, 8)` | Type cast without changing bit representation |
| 11189 | `0x3f3660` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11190 | `0x3f3664` | **CBRANCH** | `` | `(ram, 0x3f3678, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11191 | `0x3f366c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11192 | `0x3f3674` | **BRANCH** | `` | `(ram, 0x3f36c4, 1)` | Unconditional jump to target address |
| 11193 | `0x3f3678` | **INT_ADD** | `(unique, 0x100142b5, 8)` | `(unique, 0x100142ad, 8), (unique, 0x100142a5, 8)` | Integer addition |
| 11194 | `0x3f3678` | **INT_MULT** | `(unique, 0x100142a5, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 11195 | `0x3f3678` | **CAST** | `(unique, 0x100142ad, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11196 | `0x3f3678` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100142b5, 8)` | Type cast without changing bit representation |
| 11197 | `0x3f367c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 11198 | `0x3f367c` | **INT_ADD** | `(unique, 0x100142c5, 8)` | `(unique, 0x100142bd, 8), (unique, 0x8800, 8)` | Integer addition |
| 11199 | `0x3f367c` | **CAST** | `(unique, 0x100142bd, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11200 | `0x3f367c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100142c5, 8)` | Type cast without changing bit representation |
| 11201 | `0x3f3680` | **INT_ADD** | `(unique, 0x100142d5, 8)` | `(unique, 0x100142cd, 8), (const, 0x8, 8)` | Integer addition |
| 11202 | `0x3f3680` | **CAST** | `(unique, 0x100142cd, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11203 | `0x3f3680` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100142d5, 8)` | Type cast without changing bit representation |
| 11204 | `0x3f3684` | **INT_ADD** | `(unique, 0x100142e5, 8)` | `(unique, 0x100142dd, 8), (const, 0x10, 8)` | Integer addition |
| 11205 | `0x3f3684` | **CAST** | `(unique, 0x100142dd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11206 | `0x3f3684` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100142e5, 8)` | Type cast without changing bit representation |
| 11207 | `0x3f3688` | **COPY** | `(unique, 0x10011944, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 11208 | `0x3f368c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100142ed, 8)` | Load value from memory address |
| 11209 | `0x3f368c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100142f5, 8)` | Load value from memory address |
| 11210 | `0x3f368c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11211 | `0x3f368c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11212 | `0x3f368c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011944, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11213 | `0x3f368c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11214 | `0x3f368c` | **CAST** | `(unique, 0x100142ed, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 11215 | `0x3f368c` | **CAST** | `(unique, 0x100142f5, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 11216 | `0x3f3690` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11217 | `0x3f3694` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 11218 | `0x3f3698` | **INT_ZEXT** | `(register, 0x4800, 4)` | `(register, 0x5060, 2)` | Zero-extend integer to a larger bit-width |
| 11219 | `0x3f3698` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5066, 2)` | Zero-extend integer to a larger bit-width |
| 11220 | `0x3f3698` | **INT_SUB** | `(register, 0x5060, 4)` | `(register, 0x4800, 4), (const, 0x8000, 4)` | Integer subtraction |
| 11221 | `0x3f3698` | **INT_SUB** | `(register, 0x5064, 4)` | `(register, 0x4804, 4), (const, 0x8000, 4)` | Integer subtraction |
| 11222 | `0x3f3698` | **INT_SUB** | `(register, 0x5068, 4)` | `(register, 0x4808, 4), (const, 0x8000, 4)` | Integer subtraction |
| 11223 | `0x3f3698` | **INT_SUB** | `(register, 0x506c, 4)` | `(register, 0x480c, 4), (const, 0x8000, 4)` | Integer subtraction |
| 11224 | `0x3f3698` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x5062, 2)` | Zero-extend integer to a larger bit-width |
| 11225 | `0x3f3698` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5064, 2)` | Zero-extend integer to a larger bit-width |
| 11226 | `0x3f3698` | **SUBPIECE** | `(register, 0x5060, 2)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11227 | `0x3f3698` | **SUBPIECE** | `(register, 0x5062, 2)` | `(unique, 0x1000f886, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11228 | `0x3f3698` | **SUBPIECE** | `(register, 0x5064, 2)` | `(unique, 0x1000f88e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11229 | `0x3f3698` | **SUBPIECE** | `(register, 0x5066, 2)` | `(unique, 0x1000f896, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11230 | `0x3f3698` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 11231 | `0x3f3698` | **PIECE** | `(register, 0x5060, 12)` | `(register, 0x5068, 4), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 11232 | `0x3f3698` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x506c, 4), (register, 0x5060, 12)` | Concatenate two values into a larger one |
| 11233 | `0x3f3698` | **INT_RIGHT** | `(unique, 0x1000f886, 8)` | `(unique, 0x100142fd, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11234 | `0x3f3698` | **INT_RIGHT** | `(unique, 0x1000f88e, 8)` | `(unique, 0x10014305, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11235 | `0x3f3698` | **INT_RIGHT** | `(unique, 0x1000f896, 8)` | `(unique, 0x1001430d, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 11236 | `0x3f3698` | **CAST** | `(unique, 0x100142fd, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 11237 | `0x3f3698` | **CAST** | `(unique, 0x10014305, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 11238 | `0x3f3698` | **CAST** | `(unique, 0x1001430d, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 11239 | `0x3f369c` | **INT_ZEXT** | `(register, 0x4800, 4)` | `(register, 0x5080, 2)` | Zero-extend integer to a larger bit-width |
| 11240 | `0x3f369c` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5086, 2)` | Zero-extend integer to a larger bit-width |
| 11241 | `0x3f369c` | **INT_SUB** | `(register, 0x5080, 4)` | `(register, 0x4800, 4), (const, 0x8000, 4)` | Integer subtraction |
| 11242 | `0x3f369c` | **INT_SUB** | `(register, 0x5084, 4)` | `(register, 0x4804, 4), (const, 0x8000, 4)` | Integer subtraction |
| 11243 | `0x3f369c` | **INT_SUB** | `(register, 0x5088, 4)` | `(register, 0x4808, 4), (const, 0x8000, 4)` | Integer subtraction |
| 11244 | `0x3f369c` | **INT_SUB** | `(register, 0x508c, 4)` | `(register, 0x480c, 4), (const, 0x8000, 4)` | Integer subtraction |
| 11245 | `0x3f369c` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x5082, 2)` | Zero-extend integer to a larger bit-width |
| 11246 | `0x3f369c` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5084, 2)` | Zero-extend integer to a larger bit-width |
| 11247 | `0x3f369c` | **SUBPIECE** | `(register, 0x5080, 2)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11248 | `0x3f369c` | **SUBPIECE** | `(register, 0x5082, 2)` | `(unique, 0x1000f89e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11249 | `0x3f369c` | **SUBPIECE** | `(register, 0x5084, 2)` | `(unique, 0x1000f8a6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11250 | `0x3f369c` | **SUBPIECE** | `(register, 0x5086, 2)` | `(unique, 0x1000f8ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11251 | `0x3f369c` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 11252 | `0x3f369c` | **PIECE** | `(register, 0x5080, 12)` | `(register, 0x5088, 4), (register, 0x5080, 8)` | Concatenate two values into a larger one |
| 11253 | `0x3f369c` | **PIECE** | `(register, 0x5080, 16)` | `(register, 0x508c, 4), (register, 0x5080, 12)` | Concatenate two values into a larger one |
| 11254 | `0x3f369c` | **INT_RIGHT** | `(unique, 0x1000f89e, 8)` | `(unique, 0x10014315, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11255 | `0x3f369c` | **INT_RIGHT** | `(unique, 0x1000f8a6, 8)` | `(unique, 0x1001431d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11256 | `0x3f369c` | **INT_RIGHT** | `(unique, 0x1000f8ae, 8)` | `(unique, 0x10014325, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 11257 | `0x3f369c` | **CAST** | `(unique, 0x10014315, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 11258 | `0x3f369c` | **CAST** | `(unique, 0x1001431d, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 11259 | `0x3f369c` | **CAST** | `(unique, 0x10014325, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 11260 | `0x3f36a0` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (register, 0x5060, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11261 | `0x3f36a4` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0xc8, 4), (register, 0x5080, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11262 | `0x3f36a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11263 | `0x3f36a8` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11264 | `0x3f36a8` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11265 | `0x3f36a8` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11266 | `0x3f36a8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11267 | `0x3f36a8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11268 | `0x3f36a8` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11269 | `0x3f36a8` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 11270 | `0x3f36a8` | **SUBPIECE** | `(register, 0x506c, 4)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11271 | `0x3f36a8` | **PIECE** | `(register, 0x5060, 12)` | `(register, 0x5068, 4), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 11272 | `0x3f36a8` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x506c, 4), (register, 0x5060, 12)` | Concatenate two values into a larger one |
| 11273 | `0x3f36ac` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11274 | `0x3f36ac` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11275 | `0x3f36ac` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(register, 0x5088, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11276 | `0x3f36ac` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(register, 0x508c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11277 | `0x3f36ac` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11278 | `0x3f36ac` | **SUBPIECE** | `(register, 0x5084, 4)` | `(register, 0x5080, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11279 | `0x3f36ac` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11280 | `0x3f36ac` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 11281 | `0x3f36ac` | **SUBPIECE** | `(register, 0x508c, 4)` | `(register, 0x5080, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11282 | `0x3f36ac` | **PIECE** | `(register, 0x5080, 12)` | `(register, 0x5088, 4), (register, 0x5080, 8)` | Concatenate two values into a larger one |
| 11283 | `0x3f36ac` | **PIECE** | `(register, 0x5080, 16)` | `(register, 0x508c, 4), (register, 0x5080, 12)` | Concatenate two values into a larger one |
| 11284 | `0x3f36b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001432d, 8), (register, 0x5068, 8)` | Store value to memory address |
| 11285 | `0x3f36b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014335, 8), (register, 0x5060, 8)` | Store value to memory address |
| 11286 | `0x3f36b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001433d, 8), (register, 0x5088, 8)` | Store value to memory address |
| 11287 | `0x3f36b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014345, 8), (register, 0x5080, 8)` | Store value to memory address |
| 11288 | `0x3f36b0` | **SUBPIECE** | `(register, 0x5068, 8)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11289 | `0x3f36b0` | **SUBPIECE** | `(register, 0x5088, 8)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11290 | `0x3f36b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11291 | `0x3f36b0` | **PTRADD** | `(unique, 0x10000651, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11292 | `0x3f36b0` | **PTRADD** | `(unique, 0x100006b1, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11293 | `0x3f36b0` | **CAST** | `(unique, 0x1001432d, 8)` | `(unique, 0x10000651, 8)` | Type cast without changing bit representation |
| 11294 | `0x3f36b0` | **CAST** | `(unique, 0x10014335, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 11295 | `0x3f36b0` | **CAST** | `(unique, 0x1001433d, 8)` | `(unique, 0x100006b1, 8)` | Type cast without changing bit representation |
| 11296 | `0x3f36b0` | **CAST** | `(unique, 0x10014345, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 11297 | `0x3f36b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11298 | `0x3f36b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11299 | `0x3f36b8` | **CBRANCH** | `` | `(ram, 0x3f368c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11300 | `0x3f36bc` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11301 | `0x3f36c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11302 | `0x3f36c0` | **CBRANCH** | `` | `(ram, 0x3f36e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11303 | `0x3f36c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 11304 | `0x3f36c4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011f24, 8), (unique, 0x10011f24, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11305 | `0x3f36c4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012034, 8), (unique, 0x10012034, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11306 | `0x3f36c4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11307 | `0x3f36c4` | **COPY** | `(unique, 0x10010834, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 11308 | `0x3f36c4` | **COPY** | `(unique, 0x100111b4, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 11309 | `0x3f36c8` | **INT_ADD** | `(unique, 0x10014355, 8)` | `(unique, 0x1001434d, 8), (const, 0x2, 8)` | Integer addition |
| 11310 | `0x3f36c8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x1001435d, 8)` | Load value from memory address |
| 11311 | `0x3f36c8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010834, 8), (unique, 0x1001083c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11312 | `0x3f36c8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100111b4, 8), (unique, 0x100111bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11313 | `0x3f36c8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11314 | `0x3f36c8` | **CAST** | `(unique, 0x1001434d, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 11315 | `0x3f36c8` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10014355, 8)` | Type cast without changing bit representation |
| 11316 | `0x3f36c8` | **CAST** | `(unique, 0x1001435d, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 11317 | `0x3f36cc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11318 | `0x3f36d0` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4078, 4), (const, 0x8000, 4)` | Integer subtraction |
| 11319 | `0x3f36d0` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 11320 | `0x3f36d4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10014365, 4)` | P-code operation |
| 11321 | `0x3f36d4` | **CAST** | `(unique, 0x10014365, 4)` | `(unique, 0x79000, 4)` | Type cast without changing bit representation |
| 11322 | `0x3f36d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 11323 | `0x3f36dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5060, 4)` | Store value to memory address |
| 11324 | `0x3f36dc` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11325 | `0x3f36e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11326 | `0x3f36e0` | **CBRANCH** | `` | `(ram, 0x3f36c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11327 | `0x3f36e0` | **COPY** | `(unique, 0x1001083c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 11328 | `0x3f36e0` | **COPY** | `(unique, 0x100111bc, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 11329 | `0x3f36e4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 11330 | `0x3f36e4` | **INT_ADD** | `(unique, 0x10014371, 8)` | `(unique, 0x10014369, 8), (unique, 0x8800, 8)` | Integer addition |
| 11331 | `0x3f36e4` | **CAST** | `(unique, 0x10014369, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11332 | `0x3f36e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014371, 8)` | Type cast without changing bit representation |
| 11333 | `0x3f36e8` | **INT_ADD** | `(unique, 0x10014389, 8)` | `(unique, 0x10014381, 8), (unique, 0x10014379, 8)` | Integer addition |
| 11334 | `0x3f36e8` | **INT_MULT** | `(unique, 0x10014379, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11335 | `0x3f36e8` | **CAST** | `(unique, 0x10014381, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11336 | `0x3f36e8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014389, 8)` | Type cast without changing bit representation |
| 11337 | `0x3f36ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 11338 | `0x3f36ec` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11339 | `0x3f36ec` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11340 | `0x3f36f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 11341 | `0x3f36f4` | **CBRANCH** | `` | `(ram, 0x3f3634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11342 | `0x3f36fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11343 | `0x3f36fc` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11344 | `0x3f3708` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 11345 | `0x3f3708` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 11346 | `0x3f3710` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Bitwise AND |
| 11347 | `0x3f3710` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 11348 | `0x3f3714` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 11349 | `0x3f371c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11350 | `0x3f3720` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 11351 | `0x3f372c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11352 | `0x3f372c` | **CBRANCH** | `` | `(ram, 0x3f3810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11353 | `0x3f372c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11354 | `0x3f372c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11355 | `0x3f372c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11356 | `0x3f3730` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 11357 | `0x3f3734` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11358 | `0x3f3738` | **CBRANCH** | `` | `(ram, 0x3f3764, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11359 | `0x3f3738` | **COPY** | `(unique, 0x1001202c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 11360 | `0x3f3738` | **COPY** | `(unique, 0x1001217c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 11361 | `0x3f3744` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11362 | `0x3f3744` | **CBRANCH** | `` | `(ram, 0x3f37e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11363 | `0x3f3748` | **INT_ADD** | `(unique, 0x10014199, 8)` | `(unique, 0x10014191, 8), (unique, 0x10014189, 8)` | Integer addition |
| 11364 | `0x3f3748` | **INT_MULT** | `(unique, 0x10014189, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11365 | `0x3f3748` | **CAST** | `(unique, 0x10014191, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11366 | `0x3f3748` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014199, 8)` | Type cast without changing bit representation |
| 11367 | `0x3f374c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11368 | `0x3f3750` | **CBRANCH** | `` | `(ram, 0x3f3770, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11369 | `0x3f3754` | **INT_ADD** | `(unique, 0x100141b1, 8)` | `(unique, 0x100141a9, 8), (unique, 0x100141a1, 8)` | Integer addition |
| 11370 | `0x3f3754` | **INT_MULT** | `(unique, 0x100141a1, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11371 | `0x3f3754` | **CAST** | `(unique, 0x100141a9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11372 | `0x3f3754` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100141b1, 8)` | Type cast without changing bit representation |
| 11373 | `0x3f3758` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11374 | `0x3f375c` | **CBRANCH** | `` | `(ram, 0x3f3770, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11375 | `0x3f3764` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11376 | `0x3f376c` | **BRANCH** | `` | `(ram, 0x3f37e8, 1)` | Unconditional jump to target address |
| 11377 | `0x3f3774` | **INT_ADD** | `(unique, 0x100141c1, 8)` | `(unique, 0x100141b9, 8), (const, 0x10, 8)` | Integer addition |
| 11378 | `0x3f3774` | **CAST** | `(unique, 0x100141b9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11379 | `0x3f3774` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100141c1, 8)` | Type cast without changing bit representation |
| 11380 | `0x3f3778` | **INT_ADD** | `(unique, 0x100141d9, 8)` | `(unique, 0x100141d1, 8), (unique, 0x100141c9, 8)` | Integer addition |
| 11381 | `0x3f3778` | **INT_MULT** | `(unique, 0x100141c9, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 11382 | `0x3f3778` | **CAST** | `(unique, 0x100141d1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11383 | `0x3f3778` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100141d9, 8)` | Type cast without changing bit representation |
| 11384 | `0x3f377c` | **INT_ADD** | `(unique, 0x100141f1, 8)` | `(unique, 0x100141e9, 8), (unique, 0x100141e1, 8)` | Integer addition |
| 11385 | `0x3f377c` | **INT_MULT** | `(unique, 0x100141e1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 11386 | `0x3f377c` | **CAST** | `(unique, 0x100141e9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11387 | `0x3f377c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100141f1, 8)` | Type cast without changing bit representation |
| 11388 | `0x3f3780` | **INT_ADD** | `(unique, 0x10014201, 8)` | `(unique, 0x100141f9, 8), (const, 0x10, 8)` | Integer addition |
| 11389 | `0x3f3780` | **CAST** | `(unique, 0x100141f9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11390 | `0x3f3780` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10014201, 8)` | Type cast without changing bit representation |
| 11391 | `0x3f3784` | **COPY** | `(unique, 0x10011afc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 11392 | `0x3f3788` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11393 | `0x3f3788` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11394 | `0x3f3788` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10011afc, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11395 | `0x3f3788` | **LOAD** | `(unique, 0x1000bb9e, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11396 | `0x3f3788` | **LOAD** | `(unique, 0x1000bba2, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bba6, 8)` | Load value from memory address |
| 11397 | `0x3f3788` | **LOAD** | `(unique, 0x1000bbae, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bbb2, 8)` | Load value from memory address |
| 11398 | `0x3f3788` | **LOAD** | `(unique, 0x1000bbba, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bbbe, 8)` | Load value from memory address |
| 11399 | `0x3f3788` | **LOAD** | `(unique, 0x1000bbc6, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 11400 | `0x3f3788` | **LOAD** | `(unique, 0x1000bbca, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bbce, 8)` | Load value from memory address |
| 11401 | `0x3f3788` | **LOAD** | `(unique, 0x1000bbd6, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bbda, 8)` | Load value from memory address |
| 11402 | `0x3f3788` | **LOAD** | `(unique, 0x1000bbe2, 4)` | `(const, 0x1b1, 4), (unique, 0x1000bbe6, 8)` | Load value from memory address |
| 11403 | `0x3f3788` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11404 | `0x3f3788` | **PTRADD** | `(unique, 0x1000bba6, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11405 | `0x3f3788` | **PTRADD** | `(unique, 0x1000bbb2, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11406 | `0x3f3788` | **PTRADD** | `(unique, 0x1000bbbe, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11407 | `0x3f3788` | **PTRADD** | `(unique, 0x1000bbce, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11408 | `0x3f3788` | **PTRADD** | `(unique, 0x1000bbda, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11409 | `0x3f3788` | **PTRADD** | `(unique, 0x1000bbe6, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11410 | `0x3f378c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11411 | `0x3f3790` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 11412 | `0x3f3794` | **INT_SEXT** | `(register, 0x5080, 8)` | `(unique, 0x10014209, 4)` | Sign-extend integer to a larger bit-width |
| 11413 | `0x3f3794` | **INT_SEXT** | `(register, 0x5088, 8)` | `(unique, 0x1001420d, 4)` | Sign-extend integer to a larger bit-width |
| 11414 | `0x3f3794` | **PIECE** | `(register, 0x5080, 16)` | `(register, 0x5088, 8), (register, 0x5080, 8)` | Concatenate two values into a larger one |
| 11415 | `0x3f3794` | **CAST** | `(unique, 0x10014209, 4)` | `(unique, 0x1000bb9e, 4)` | Type cast without changing bit representation |
| 11416 | `0x3f3794` | **CAST** | `(unique, 0x1001420d, 4)` | `(unique, 0x1000bba2, 4)` | Type cast without changing bit representation |
| 11417 | `0x3f3798` | **INT_SEXT** | `(register, 0x50a0, 8)` | `(unique, 0x10014211, 4)` | Sign-extend integer to a larger bit-width |
| 11418 | `0x3f3798` | **INT_SEXT** | `(register, 0x50a8, 8)` | `(unique, 0x10014215, 4)` | Sign-extend integer to a larger bit-width |
| 11419 | `0x3f3798` | **PIECE** | `(register, 0x50a0, 16)` | `(register, 0x50a8, 8), (register, 0x50a0, 8)` | Concatenate two values into a larger one |
| 11420 | `0x3f3798` | **CAST** | `(unique, 0x10014211, 4)` | `(unique, 0x1000bbc6, 4)` | Type cast without changing bit representation |
| 11421 | `0x3f3798` | **CAST** | `(unique, 0x10014215, 4)` | `(unique, 0x1000bbca, 4)` | Type cast without changing bit representation |
| 11422 | `0x3f379c` | **INT_SEXT** | `(register, 0x5040, 8)` | `(unique, 0x10014219, 4)` | Sign-extend integer to a larger bit-width |
| 11423 | `0x3f379c` | **INT_SEXT** | `(register, 0x5048, 8)` | `(unique, 0x1001421d, 4)` | Sign-extend integer to a larger bit-width |
| 11424 | `0x3f379c` | **PIECE** | `(register, 0x5040, 16)` | `(register, 0x5048, 8), (register, 0x5040, 8)` | Concatenate two values into a larger one |
| 11425 | `0x3f379c` | **CAST** | `(unique, 0x10014219, 4)` | `(unique, 0x1000bbae, 4)` | Type cast without changing bit representation |
| 11426 | `0x3f379c` | **CAST** | `(unique, 0x1001421d, 4)` | `(unique, 0x1000bbba, 4)` | Type cast without changing bit representation |
| 11427 | `0x3f37a0` | **INT_SEXT** | `(register, 0x5060, 8)` | `(unique, 0x10014221, 4)` | Sign-extend integer to a larger bit-width |
| 11428 | `0x3f37a0` | **INT_SEXT** | `(register, 0x5068, 8)` | `(unique, 0x10014225, 4)` | Sign-extend integer to a larger bit-width |
| 11429 | `0x3f37a0` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x5068, 8), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 11430 | `0x3f37a0` | **CAST** | `(unique, 0x10014221, 4)` | `(unique, 0x1000bbd6, 4)` | Type cast without changing bit representation |
| 11431 | `0x3f37a0` | **CAST** | `(unique, 0x10014225, 4)` | `(unique, 0x1000bbe2, 4)` | Type cast without changing bit representation |
| 11432 | `0x3f37a4` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0xc8, 4), (register, 0x5080, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11433 | `0x3f37a8` | **CALLOTHER** | `(register, 0x50a0, 16)` | `(const, 0xc8, 4), (register, 0x50a0, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11434 | `0x3f37ac` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xc8, 4), (register, 0x5040, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11435 | `0x3f37b0` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (register, 0x5060, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11436 | `0x3f37b4` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11437 | `0x3f37b4` | **FLOAT_MULT** | `(register, 0x5088, 8)` | `(register, 0x5088, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11438 | `0x3f37b4` | **SUBPIECE** | `(register, 0x5080, 8)` | `(register, 0x5080, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11439 | `0x3f37b4` | **SUBPIECE** | `(register, 0x5088, 8)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11440 | `0x3f37b8` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11441 | `0x3f37b8` | **FLOAT_MULT** | `(register, 0x50a8, 8)` | `(register, 0x50a8, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11442 | `0x3f37b8` | **SUBPIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11443 | `0x3f37b8` | **SUBPIECE** | `(register, 0x50a8, 8)` | `(register, 0x50a0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11444 | `0x3f37bc` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11445 | `0x3f37bc` | **FLOAT_MULT** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11446 | `0x3f37bc` | **SUBPIECE** | `(register, 0x5040, 8)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11447 | `0x3f37bc` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11448 | `0x3f37c0` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11449 | `0x3f37c0` | **FLOAT_MULT** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11450 | `0x3f37c0` | **SUBPIECE** | `(register, 0x5060, 8)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11451 | `0x3f37c0` | **SUBPIECE** | `(register, 0x5068, 8)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11452 | `0x3f37c4` | **FLOAT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x5080, 8)` | P-code operation |
| 11453 | `0x3f37c4` | **FLOAT2FLOAT** | `(register, 0x5084, 4)` | `(register, 0x5088, 8)` | P-code operation |
| 11454 | `0x3f37c4` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 11455 | `0x3f37c8` | **FLOAT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8)` | P-code operation |
| 11456 | `0x3f37c8` | **FLOAT2FLOAT** | `(register, 0x50a4, 4)` | `(register, 0x50a8, 8)` | P-code operation |
| 11457 | `0x3f37c8` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a4, 4), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 11458 | `0x3f37cc` | **FLOAT2FLOAT** | `(register, 0x4800, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 11459 | `0x3f37cc` | **FLOAT2FLOAT** | `(register, 0x4804, 4)` | `(register, 0x5048, 8)` | P-code operation |
| 11460 | `0x3f37cc` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 11461 | `0x3f37d0` | **FLOAT2FLOAT** | `(register, 0x4800, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 11462 | `0x3f37d0` | **FLOAT2FLOAT** | `(register, 0x4804, 4)` | `(register, 0x5068, 8)` | P-code operation |
| 11463 | `0x3f37d0` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 11464 | `0x3f37d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014229, 8), (register, 0x4800, 8)` | Store value to memory address |
| 11465 | `0x3f37d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014231, 8), (register, 0x5080, 8)` | Store value to memory address |
| 11466 | `0x3f37d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014239, 8), (register, 0x4800, 8)` | Store value to memory address |
| 11467 | `0x3f37d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014241, 8), (register, 0x50a0, 8)` | Store value to memory address |
| 11468 | `0x3f37d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11469 | `0x3f37d4` | **PTRADD** | `(unique, 0x100006a9, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11470 | `0x3f37d4` | **PTRADD** | `(unique, 0x100006d1, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11471 | `0x3f37d4` | **CAST** | `(unique, 0x10014229, 8)` | `(unique, 0x100006a9, 8)` | Type cast without changing bit representation |
| 11472 | `0x3f37d4` | **CAST** | `(unique, 0x10014231, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 11473 | `0x3f37d4` | **CAST** | `(unique, 0x10014239, 8)` | `(unique, 0x100006d1, 8)` | Type cast without changing bit representation |
| 11474 | `0x3f37d4` | **CAST** | `(unique, 0x10014241, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 11475 | `0x3f37d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11476 | `0x3f37dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11477 | `0x3f37dc` | **CBRANCH** | `` | `(ram, 0x3f3788, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11478 | `0x3f37e0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11479 | `0x3f37e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11480 | `0x3f37e4` | **CBRANCH** | `` | `(ram, 0x3f3808, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11481 | `0x3f37e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4078, 4)` | Integer subtraction |
| 11482 | `0x3f37e8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1001202c, 8), (unique, 0x1001202c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11483 | `0x3f37e8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1001217c, 8), (unique, 0x1001217c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11484 | `0x3f37e8` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11485 | `0x3f37e8` | **COPY** | `(unique, 0x100111a4, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 11486 | `0x3f37e8` | **COPY** | `(unique, 0x10011704, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 11487 | `0x3f37ec` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 11488 | `0x3f37ec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100111a4, 8), (unique, 0x100111ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11489 | `0x3f37ec` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10011704, 8), (unique, 0x1001170c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11490 | `0x3f37ec` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11491 | `0x3f37ec` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11492 | `0x3f37f0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11493 | `0x3f37f4` | **INT2FLOAT** | `(unique, 0x1000c16f, 4)` | `(unique, 0x10014249, 4)` | P-code operation |
| 11494 | `0x3f37f4` | **CAST** | `(unique, 0x10014249, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 11495 | `0x3f37f8` | **FLOAT_MULT** | `(unique, 0x1000c16b, 4)` | `(unique, 0x1000c16f, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 11496 | `0x3f3800` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x1000c16b, 4)` | Store value to memory address |
| 11497 | `0x3f3800` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11498 | `0x3f3804` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11499 | `0x3f3804` | **CBRANCH** | `` | `(ram, 0x3f37ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11500 | `0x3f3804` | **COPY** | `(unique, 0x100111ac, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 11501 | `0x3f3804` | **COPY** | `(unique, 0x1001170c, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 11502 | `0x3f3808` | **INT_ADD** | `(unique, 0x1001425d, 8)` | `(unique, 0x10014255, 8), (unique, 0x1001424d, 8)` | Integer addition |
| 11503 | `0x3f3808` | **INT_MULT** | `(unique, 0x1001424d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11504 | `0x3f3808` | **CAST** | `(unique, 0x10014255, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11505 | `0x3f3808` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001425d, 8)` | Type cast without changing bit representation |
| 11506 | `0x3f380c` | **INT_ADD** | `(unique, 0x10014275, 8)` | `(unique, 0x1001426d, 8), (unique, 0x10014265, 8)` | Integer addition |
| 11507 | `0x3f380c` | **INT_MULT** | `(unique, 0x10014265, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11508 | `0x3f380c` | **CAST** | `(unique, 0x1001426d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11509 | `0x3f380c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014275, 8)` | Type cast without changing bit representation |
| 11510 | `0x3f3810` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 11511 | `0x3f3810` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11512 | `0x3f3810` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11513 | `0x3f3814` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 11514 | `0x3f3818` | **CBRANCH** | `` | `(ram, 0x3f372c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11515 | `0x3f3820` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11516 | `0x3f3820` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11517 | `0x3f382c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 11518 | `0x3f382c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 11519 | `0x3f3834` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Bitwise AND |
| 11520 | `0x3f3834` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 11521 | `0x3f3838` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 11522 | `0x3f3840` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11523 | `0x3f3844` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 11524 | `0x3f3854` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11525 | `0x3f3854` | **CBRANCH** | `` | `(ram, 0x3f3944, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11526 | `0x3f3854` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11527 | `0x3f3854` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11528 | `0x3f3854` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11529 | `0x3f3858` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 11530 | `0x3f385c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11531 | `0x3f3860` | **CBRANCH** | `` | `(ram, 0x3f388c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11532 | `0x3f3860` | **COPY** | `(unique, 0x10012024, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 11533 | `0x3f3860` | **COPY** | `(unique, 0x10012174, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 11534 | `0x3f386c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11535 | `0x3f386c` | **CBRANCH** | `` | `(ram, 0x3f3918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11536 | `0x3f3870` | **INT_ADD** | `(unique, 0x100140c5, 8)` | `(unique, 0x100140bd, 8), (unique, 0x100140b5, 8)` | Integer addition |
| 11537 | `0x3f3870` | **INT_MULT** | `(unique, 0x100140b5, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11538 | `0x3f3870` | **CAST** | `(unique, 0x100140bd, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11539 | `0x3f3870` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100140c5, 8)` | Type cast without changing bit representation |
| 11540 | `0x3f3874` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11541 | `0x3f3878` | **CBRANCH** | `` | `(ram, 0x3f3898, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11542 | `0x3f387c` | **INT_ADD** | `(unique, 0x100140dd, 8)` | `(unique, 0x100140d5, 8), (unique, 0x100140cd, 8)` | Integer addition |
| 11543 | `0x3f387c` | **INT_MULT** | `(unique, 0x100140cd, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11544 | `0x3f387c` | **CAST** | `(unique, 0x100140d5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11545 | `0x3f387c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100140dd, 8)` | Type cast without changing bit representation |
| 11546 | `0x3f3880` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11547 | `0x3f3884` | **CBRANCH** | `` | `(ram, 0x3f3898, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11548 | `0x3f388c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11549 | `0x3f3894` | **BRANCH** | `` | `(ram, 0x3f3918, 1)` | Unconditional jump to target address |
| 11550 | `0x3f389c` | **INT_ADD** | `(unique, 0x100140ed, 8)` | `(unique, 0x100140e5, 8), (const, 0x10, 8)` | Integer addition |
| 11551 | `0x3f389c` | **CAST** | `(unique, 0x100140e5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11552 | `0x3f389c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100140ed, 8)` | Type cast without changing bit representation |
| 11553 | `0x3f38a0` | **INT_ADD** | `(unique, 0x10014105, 8)` | `(unique, 0x100140fd, 8), (unique, 0x100140f5, 8)` | Integer addition |
| 11554 | `0x3f38a0` | **INT_MULT** | `(unique, 0x100140f5, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 11555 | `0x3f38a0` | **CAST** | `(unique, 0x100140fd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11556 | `0x3f38a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014105, 8)` | Type cast without changing bit representation |
| 11557 | `0x3f38a4` | **INT_ADD** | `(unique, 0x1001411d, 8)` | `(unique, 0x10014115, 8), (unique, 0x1001410d, 8)` | Integer addition |
| 11558 | `0x3f38a4` | **INT_MULT** | `(unique, 0x1001410d, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 11559 | `0x3f38a4` | **CAST** | `(unique, 0x10014115, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11560 | `0x3f38a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001411d, 8)` | Type cast without changing bit representation |
| 11561 | `0x3f38a8` | **INT_ADD** | `(unique, 0x1001412d, 8)` | `(unique, 0x10014125, 8), (const, 0x10, 8)` | Integer addition |
| 11562 | `0x3f38a8` | **CAST** | `(unique, 0x10014125, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11563 | `0x3f38a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001412d, 8)` | Type cast without changing bit representation |
| 11564 | `0x3f38ac` | **COPY** | `(unique, 0x10011af4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 11565 | `0x3f38b0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11566 | `0x3f38b0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11567 | `0x3f38b0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10011af4, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11568 | `0x3f38b0` | **LOAD** | `(unique, 0x10008a03, 16)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11569 | `0x3f38b0` | **LOAD** | `(unique, 0x10008a13, 16)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 11570 | `0x3f38b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11571 | `0x3f38b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11572 | `0x3f38b8` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 11573 | `0x3f38bc` | **INT_XOR** | `(register, 0x506b, 1)` | `(register, 0x506b, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 11574 | `0x3f38bc` | **INT_XOR** | `(register, 0x506f, 1)` | `(register, 0x506f, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 11575 | `0x3f38bc` | **SUBPIECE** | `(register, 0x5068, 1)` | `(unique, 0x10008a03, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11576 | `0x3f38bc` | **SUBPIECE** | `(register, 0x5069, 1)` | `(unique, 0x10008a03, 16), (const, 0x9, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11577 | `0x3f38bc` | **SUBPIECE** | `(register, 0x506a, 1)` | `(unique, 0x10008a03, 16), (const, 0xa, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11578 | `0x3f38bc` | **SUBPIECE** | `(register, 0x506b, 1)` | `(unique, 0x10008a03, 16), (const, 0xb, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11579 | `0x3f38bc` | **SUBPIECE** | `(register, 0x506c, 1)` | `(unique, 0x10008a03, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11580 | `0x3f38bc` | **SUBPIECE** | `(register, 0x506d, 1)` | `(unique, 0x10008a03, 16), (const, 0xd, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11581 | `0x3f38bc` | **SUBPIECE** | `(register, 0x506e, 1)` | `(unique, 0x10008a03, 16), (const, 0xe, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11582 | `0x3f38bc` | **INT_XOR** | `(register, 0x5060, 8)` | `(unique, 0x1000a61e, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 11583 | `0x3f38bc` | **PIECE** | `(register, 0x5060, 9)` | `(register, 0x5068, 1), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 11584 | `0x3f38bc` | **PIECE** | `(register, 0x5060, 10)` | `(register, 0x5069, 1), (register, 0x5060, 9)` | Concatenate two values into a larger one |
| 11585 | `0x3f38bc` | **PIECE** | `(register, 0x5060, 11)` | `(register, 0x506a, 1), (register, 0x5060, 10)` | Concatenate two values into a larger one |
| 11586 | `0x3f38bc` | **PIECE** | `(register, 0x5060, 12)` | `(register, 0x506b, 1), (register, 0x5060, 11)` | Concatenate two values into a larger one |
| 11587 | `0x3f38bc` | **PIECE** | `(register, 0x5060, 13)` | `(register, 0x506c, 1), (register, 0x5060, 12)` | Concatenate two values into a larger one |
| 11588 | `0x3f38bc` | **PIECE** | `(register, 0x5060, 14)` | `(register, 0x506d, 1), (register, 0x5060, 13)` | Concatenate two values into a larger one |
| 11589 | `0x3f38bc` | **SUBPIECE** | `(register, 0x506f, 1)` | `(unique, 0x10008a03, 16), (const, 0xf, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11590 | `0x3f38bc` | **PIECE** | `(register, 0x5060, 15)` | `(register, 0x506e, 1), (register, 0x5060, 14)` | Concatenate two values into a larger one |
| 11591 | `0x3f38bc` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x506f, 1), (register, 0x5060, 15)` | Concatenate two values into a larger one |
| 11592 | `0x3f38bc` | **SUBPIECE** | `(unique, 0x1000a61e, 8)` | `(unique, 0x10008a03, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11593 | `0x3f38bc` | **COPY** | `(register, 0x5060, 12)` | `(register, 0x5060, 12)` | Direct copy/assignment of a value |
| 11594 | `0x3f38c0` | **INT_XOR** | `(register, 0x508b, 1)` | `(register, 0x508b, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 11595 | `0x3f38c0` | **INT_XOR** | `(register, 0x508f, 1)` | `(register, 0x508f, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 11596 | `0x3f38c0` | **SUBPIECE** | `(register, 0x5088, 1)` | `(unique, 0x10008a13, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11597 | `0x3f38c0` | **SUBPIECE** | `(register, 0x5089, 1)` | `(unique, 0x10008a13, 16), (const, 0x9, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11598 | `0x3f38c0` | **SUBPIECE** | `(register, 0x508a, 1)` | `(unique, 0x10008a13, 16), (const, 0xa, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11599 | `0x3f38c0` | **SUBPIECE** | `(register, 0x508b, 1)` | `(unique, 0x10008a13, 16), (const, 0xb, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11600 | `0x3f38c0` | **SUBPIECE** | `(register, 0x508c, 1)` | `(unique, 0x10008a13, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11601 | `0x3f38c0` | **SUBPIECE** | `(register, 0x508d, 1)` | `(unique, 0x10008a13, 16), (const, 0xd, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11602 | `0x3f38c0` | **SUBPIECE** | `(register, 0x508e, 1)` | `(unique, 0x10008a13, 16), (const, 0xe, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11603 | `0x3f38c0` | **INT_XOR** | `(register, 0x5080, 8)` | `(unique, 0x1000a644, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 11604 | `0x3f38c0` | **PIECE** | `(register, 0x5080, 9)` | `(register, 0x5088, 1), (register, 0x5080, 8)` | Concatenate two values into a larger one |
| 11605 | `0x3f38c0` | **PIECE** | `(register, 0x5080, 10)` | `(register, 0x5089, 1), (register, 0x5080, 9)` | Concatenate two values into a larger one |
| 11606 | `0x3f38c0` | **PIECE** | `(register, 0x5080, 11)` | `(register, 0x508a, 1), (register, 0x5080, 10)` | Concatenate two values into a larger one |
| 11607 | `0x3f38c0` | **PIECE** | `(register, 0x5080, 12)` | `(register, 0x508b, 1), (register, 0x5080, 11)` | Concatenate two values into a larger one |
| 11608 | `0x3f38c0` | **PIECE** | `(register, 0x5080, 13)` | `(register, 0x508c, 1), (register, 0x5080, 12)` | Concatenate two values into a larger one |
| 11609 | `0x3f38c0` | **PIECE** | `(register, 0x5080, 14)` | `(register, 0x508d, 1), (register, 0x5080, 13)` | Concatenate two values into a larger one |
| 11610 | `0x3f38c0` | **SUBPIECE** | `(register, 0x508f, 1)` | `(unique, 0x10008a13, 16), (const, 0xf, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11611 | `0x3f38c0` | **PIECE** | `(register, 0x5080, 15)` | `(register, 0x508e, 1), (register, 0x5080, 14)` | Concatenate two values into a larger one |
| 11612 | `0x3f38c0` | **PIECE** | `(register, 0x5080, 16)` | `(register, 0x508f, 1), (register, 0x5080, 15)` | Concatenate two values into a larger one |
| 11613 | `0x3f38c0` | **SUBPIECE** | `(unique, 0x1000a644, 8)` | `(unique, 0x10008a13, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11614 | `0x3f38c0` | **COPY** | `(register, 0x5080, 12)` | `(register, 0x5080, 12)` | Direct copy/assignment of a value |
| 11615 | `0x3f38c4` | **INT_SEXT** | `(register, 0x50a0, 8)` | `(register, 0x4800, 4)` | Sign-extend integer to a larger bit-width |
| 11616 | `0x3f38c4` | **INT_SEXT** | `(register, 0x50a8, 8)` | `(register, 0x4804, 4)` | Sign-extend integer to a larger bit-width |
| 11617 | `0x3f38c4` | **SUBPIECE** | `(register, 0x4800, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11618 | `0x3f38c4` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x1000f8b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11619 | `0x3f38c4` | **PIECE** | `(register, 0x50a0, 16)` | `(register, 0x50a8, 8), (register, 0x50a0, 8)` | Concatenate two values into a larger one |
| 11620 | `0x3f38c4` | **INT_RIGHT** | `(unique, 0x1000f8b6, 8)` | `(register, 0x5060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11621 | `0x3f38c8` | **INT_SEXT** | `(register, 0x50c0, 8)` | `(register, 0x4800, 4)` | Sign-extend integer to a larger bit-width |
| 11622 | `0x3f38c8` | **INT_SEXT** | `(register, 0x50c8, 8)` | `(register, 0x4804, 4)` | Sign-extend integer to a larger bit-width |
| 11623 | `0x3f38c8` | **SUBPIECE** | `(register, 0x4800, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11624 | `0x3f38c8` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x1000f8be, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11625 | `0x3f38c8` | **PIECE** | `(register, 0x50c0, 16)` | `(register, 0x50c8, 8), (register, 0x50c0, 8)` | Concatenate two values into a larger one |
| 11626 | `0x3f38c8` | **INT_RIGHT** | `(unique, 0x1000f8be, 8)` | `(register, 0x5080, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11627 | `0x3f38cc` | **INT_SEXT** | `(register, 0x5060, 8)` | `(register, 0x4800, 4)` | Sign-extend integer to a larger bit-width |
| 11628 | `0x3f38cc` | **INT_SEXT** | `(register, 0x5068, 8)` | `(register, 0x4804, 4)` | Sign-extend integer to a larger bit-width |
| 11629 | `0x3f38cc` | **SUBPIECE** | `(register, 0x4800, 4)` | `(register, 0x5060, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11630 | `0x3f38cc` | **SUBPIECE** | `(register, 0x4804, 4)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11631 | `0x3f38cc` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x5068, 8), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 11632 | `0x3f38d0` | **INT_SEXT** | `(register, 0x5080, 8)` | `(register, 0x4800, 4)` | Sign-extend integer to a larger bit-width |
| 11633 | `0x3f38d0` | **INT_SEXT** | `(register, 0x5088, 8)` | `(register, 0x4804, 4)` | Sign-extend integer to a larger bit-width |
| 11634 | `0x3f38d0` | **SUBPIECE** | `(register, 0x4800, 4)` | `(register, 0x5080, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11635 | `0x3f38d0` | **SUBPIECE** | `(register, 0x4804, 4)` | `(register, 0x5080, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11636 | `0x3f38d0` | **PIECE** | `(register, 0x5080, 16)` | `(register, 0x5088, 8), (register, 0x5080, 8)` | Concatenate two values into a larger one |
| 11637 | `0x3f38d4` | **CALLOTHER** | `(register, 0x50a0, 16)` | `(const, 0xc8, 4), (register, 0x50a0, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11638 | `0x3f38d8` | **CALLOTHER** | `(register, 0x50c0, 16)` | `(const, 0xc8, 4), (register, 0x50c0, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11639 | `0x3f38dc` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (register, 0x5060, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11640 | `0x3f38e0` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0xc8, 4), (register, 0x5080, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11641 | `0x3f38e4` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11642 | `0x3f38e4` | **FLOAT_MULT** | `(register, 0x50a8, 8)` | `(register, 0x50a8, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11643 | `0x3f38e4` | **SUBPIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11644 | `0x3f38e4` | **SUBPIECE** | `(register, 0x50a8, 8)` | `(register, 0x50a0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11645 | `0x3f38e8` | **FLOAT_MULT** | `(register, 0x50c0, 8)` | `(register, 0x50c0, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11646 | `0x3f38e8` | **FLOAT_MULT** | `(register, 0x50c8, 8)` | `(register, 0x50c8, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11647 | `0x3f38e8` | **SUBPIECE** | `(register, 0x50c0, 8)` | `(register, 0x50c0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11648 | `0x3f38e8` | **SUBPIECE** | `(register, 0x50c8, 8)` | `(register, 0x50c0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11649 | `0x3f38ec` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11650 | `0x3f38ec` | **FLOAT_MULT** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11651 | `0x3f38ec` | **SUBPIECE** | `(register, 0x5060, 8)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11652 | `0x3f38ec` | **SUBPIECE** | `(register, 0x5068, 8)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11653 | `0x3f38f0` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11654 | `0x3f38f0` | **FLOAT_MULT** | `(register, 0x5088, 8)` | `(register, 0x5088, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 11655 | `0x3f38f0` | **SUBPIECE** | `(register, 0x5080, 8)` | `(register, 0x5080, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11656 | `0x3f38f0` | **SUBPIECE** | `(register, 0x5088, 8)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11657 | `0x3f38f4` | **FLOAT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8)` | P-code operation |
| 11658 | `0x3f38f4` | **FLOAT2FLOAT** | `(register, 0x50a4, 4)` | `(register, 0x50a8, 8)` | P-code operation |
| 11659 | `0x3f38f4` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a4, 4), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 11660 | `0x3f38f8` | **FLOAT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 8)` | P-code operation |
| 11661 | `0x3f38f8` | **FLOAT2FLOAT** | `(register, 0x50c4, 4)` | `(register, 0x50c8, 8)` | P-code operation |
| 11662 | `0x3f38f8` | **PIECE** | `(register, 0x50c0, 8)` | `(register, 0x50c4, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 11663 | `0x3f38fc` | **FLOAT2FLOAT** | `(register, 0x4800, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 11664 | `0x3f38fc` | **FLOAT2FLOAT** | `(register, 0x4804, 4)` | `(register, 0x5068, 8)` | P-code operation |
| 11665 | `0x3f38fc` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 11666 | `0x3f3900` | **FLOAT2FLOAT** | `(register, 0x4800, 4)` | `(register, 0x5080, 8)` | P-code operation |
| 11667 | `0x3f3900` | **FLOAT2FLOAT** | `(register, 0x4804, 4)` | `(register, 0x5088, 8)` | P-code operation |
| 11668 | `0x3f3900` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 11669 | `0x3f3904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014135, 8), (register, 0x4800, 8)` | Store value to memory address |
| 11670 | `0x3f3904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001413d, 8), (register, 0x50a0, 8)` | Store value to memory address |
| 11671 | `0x3f3904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10014145, 8), (register, 0x4800, 8)` | Store value to memory address |
| 11672 | `0x3f3904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001414d, 8), (register, 0x50c0, 8)` | Store value to memory address |
| 11673 | `0x3f3904` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11674 | `0x3f3904` | **PTRADD** | `(unique, 0x100006c9, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11675 | `0x3f3904` | **PTRADD** | `(unique, 0x100006d9, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11676 | `0x3f3904` | **CAST** | `(unique, 0x10014135, 8)` | `(unique, 0x100006c9, 8)` | Type cast without changing bit representation |
| 11677 | `0x3f3904` | **CAST** | `(unique, 0x1001413d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 11678 | `0x3f3904` | **CAST** | `(unique, 0x10014145, 8)` | `(unique, 0x100006d9, 8)` | Type cast without changing bit representation |
| 11679 | `0x3f3904` | **CAST** | `(unique, 0x1001414d, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 11680 | `0x3f3908` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11681 | `0x3f390c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11682 | `0x3f390c` | **CBRANCH** | `` | `(ram, 0x3f38b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11683 | `0x3f3910` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11684 | `0x3f3914` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11685 | `0x3f3914` | **CBRANCH** | `` | `(ram, 0x3f393c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11686 | `0x3f3918` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4078, 4)` | Integer subtraction |
| 11687 | `0x3f3918` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012024, 8), (unique, 0x10012024, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11688 | `0x3f3918` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10012174, 8), (unique, 0x10012174, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11689 | `0x3f3918` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11690 | `0x3f3918` | **COPY** | `(unique, 0x10011194, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 11691 | `0x3f3918` | **COPY** | `(unique, 0x100116f4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 11692 | `0x3f391c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 11693 | `0x3f391c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011194, 8), (unique, 0x1001119c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11694 | `0x3f391c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100116f4, 8), (unique, 0x100116fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11695 | `0x3f391c` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11696 | `0x3f391c` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11697 | `0x3f3920` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11698 | `0x3f3924` | **FLOAT_NEG** | `(unique, 0x3f800, 4)` | `(unique, 0x49300, 4)` | Floating-point negation (unary minus) |
| 11699 | `0x3f3928` | **INT2FLOAT** | `(unique, 0x1000c17c, 4)` | `(unique, 0x10014155, 4)` | P-code operation |
| 11700 | `0x3f3928` | **CAST** | `(unique, 0x10014155, 4)` | `(unique, 0x3f800, 4)` | Type cast without changing bit representation |
| 11701 | `0x3f392c` | **FLOAT_MULT** | `(unique, 0x1000c178, 4)` | `(unique, 0x1000c17c, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 11702 | `0x3f3934` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x1000c178, 4)` | Store value to memory address |
| 11703 | `0x3f3934` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11704 | `0x3f3938` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11705 | `0x3f3938` | **CBRANCH** | `` | `(ram, 0x3f391c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11706 | `0x3f3938` | **COPY** | `(unique, 0x1001119c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 11707 | `0x3f3938` | **COPY** | `(unique, 0x100116fc, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 11708 | `0x3f393c` | **INT_ADD** | `(unique, 0x10014169, 8)` | `(unique, 0x10014161, 8), (unique, 0x10014159, 8)` | Integer addition |
| 11709 | `0x3f393c` | **INT_MULT** | `(unique, 0x10014159, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11710 | `0x3f393c` | **CAST** | `(unique, 0x10014161, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11711 | `0x3f393c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014169, 8)` | Type cast without changing bit representation |
| 11712 | `0x3f3940` | **INT_ADD** | `(unique, 0x10014181, 8)` | `(unique, 0x10014179, 8), (unique, 0x10014171, 8)` | Integer addition |
| 11713 | `0x3f3940` | **INT_MULT** | `(unique, 0x10014171, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11714 | `0x3f3940` | **CAST** | `(unique, 0x10014179, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11715 | `0x3f3940` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014181, 8)` | Type cast without changing bit representation |
| 11716 | `0x3f3944` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 11717 | `0x3f3944` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11718 | `0x3f3944` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11719 | `0x3f3948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 11720 | `0x3f394c` | **CBRANCH** | `` | `(ram, 0x3f3854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11721 | `0x3f3954` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11722 | `0x3f3954` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11723 | `0x3f3958` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 11724 | `0x3f3958` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 11725 | `0x3f395c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Bitwise AND |
| 11726 | `0x3f395c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 11727 | `0x3f3960` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 11728 | `0x3f3964` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11729 | `0x3f3968` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 11730 | `0x3f3970` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11731 | `0x3f3970` | **CBRANCH** | `` | `(ram, 0x3f3a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11732 | `0x3f3970` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11733 | `0x3f3970` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11734 | `0x3f3970` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11735 | `0x3f3974` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 11736 | `0x3f3978` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11737 | `0x3f397c` | **CBRANCH** | `` | `(ram, 0x3f39a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11738 | `0x3f397c` | **COPY** | `(unique, 0x1001201c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 11739 | `0x3f397c` | **COPY** | `(unique, 0x1001216c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 11740 | `0x3f3988` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11741 | `0x3f3988` | **CBRANCH** | `` | `(ram, 0x3f39ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11742 | `0x3f398c` | **INT_ADD** | `(unique, 0x10014015, 8)` | `(unique, 0x1001400d, 8), (unique, 0x10014005, 8)` | Integer addition |
| 11743 | `0x3f398c` | **INT_MULT** | `(unique, 0x10014005, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11744 | `0x3f398c` | **CAST** | `(unique, 0x1001400d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11745 | `0x3f398c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014015, 8)` | Type cast without changing bit representation |
| 11746 | `0x3f3990` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11747 | `0x3f3994` | **CBRANCH** | `` | `(ram, 0x3f39b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11748 | `0x3f3998` | **INT_ADD** | `(unique, 0x1001402d, 8)` | `(unique, 0x10014025, 8), (unique, 0x1001401d, 8)` | Integer addition |
| 11749 | `0x3f3998` | **INT_MULT** | `(unique, 0x1001401d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11750 | `0x3f3998` | **CAST** | `(unique, 0x10014025, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11751 | `0x3f3998` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001402d, 8)` | Type cast without changing bit representation |
| 11752 | `0x3f399c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11753 | `0x3f39a0` | **CBRANCH** | `` | `(ram, 0x3f39b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11754 | `0x3f39a8` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11755 | `0x3f39b0` | **BRANCH** | `` | `(ram, 0x3f39ec, 1)` | Unconditional jump to target address |
| 11756 | `0x3f39b8` | **INT_ADD** | `(unique, 0x1001403d, 8)` | `(unique, 0x10014035, 8), (const, 0x10, 8)` | Integer addition |
| 11757 | `0x3f39b8` | **CAST** | `(unique, 0x10014035, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11758 | `0x3f39b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001403d, 8)` | Type cast without changing bit representation |
| 11759 | `0x3f39bc` | **INT_ADD** | `(unique, 0x10014055, 8)` | `(unique, 0x1001404d, 8), (unique, 0x10014045, 8)` | Integer addition |
| 11760 | `0x3f39bc` | **INT_MULT** | `(unique, 0x10014045, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 11761 | `0x3f39bc` | **CAST** | `(unique, 0x1001404d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11762 | `0x3f39bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014055, 8)` | Type cast without changing bit representation |
| 11763 | `0x3f39c0` | **INT_ADD** | `(unique, 0x1001406d, 8)` | `(unique, 0x10014065, 8), (unique, 0x1001405d, 8)` | Integer addition |
| 11764 | `0x3f39c0` | **INT_MULT** | `(unique, 0x1001405d, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 11765 | `0x3f39c0` | **CAST** | `(unique, 0x10014065, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11766 | `0x3f39c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001406d, 8)` | Type cast without changing bit representation |
| 11767 | `0x3f39c4` | **INT_ADD** | `(unique, 0x1001407d, 8)` | `(unique, 0x10014075, 8), (const, 0x10, 8)` | Integer addition |
| 11768 | `0x3f39c4` | **CAST** | `(unique, 0x10014075, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11769 | `0x3f39c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001407d, 8)` | Type cast without changing bit representation |
| 11770 | `0x3f39c8` | **COPY** | `(unique, 0x10011aec, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 11771 | `0x3f39cc` | **LOAD** | `(unique, 0x1000403a, 8)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 11772 | `0x3f39cc` | **LOAD** | `(unique, 0x10003c22, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11773 | `0x3f39cc` | **LOAD** | `(unique, 0x10006469, 8)` | `(const, 0x1b1, 4), (unique, 0x10000459, 8)` | Load value from memory address |
| 11774 | `0x3f39cc` | **LOAD** | `(unique, 0x10005ffb, 8)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 11775 | `0x3f39cc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11776 | `0x3f39cc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11777 | `0x3f39cc` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10011aec, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11778 | `0x3f39cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11779 | `0x3f39cc` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11780 | `0x3f39cc` | **PTRADD** | `(unique, 0x10000459, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11781 | `0x3f39d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11782 | `0x3f39d4` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 11783 | `0x3f39d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000351, 8), (unique, 0x1000403a, 8)` | Store value to memory address |
| 11784 | `0x3f39d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10003c22, 8)` | Store value to memory address |
| 11785 | `0x3f39d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x10006469, 8)` | Store value to memory address |
| 11786 | `0x3f39d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x10005ffb, 8)` | Store value to memory address |
| 11787 | `0x3f39d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11788 | `0x3f39d8` | **PTRADD** | `(unique, 0x10000351, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11789 | `0x3f39d8` | **PTRADD** | `(unique, 0x100004e9, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11790 | `0x3f39dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11791 | `0x3f39e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11792 | `0x3f39e0` | **CBRANCH** | `` | `(ram, 0x3f39cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11793 | `0x3f39e4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11794 | `0x3f39e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11795 | `0x3f39e8` | **CBRANCH** | `` | `(ram, 0x3f3a00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11796 | `0x3f39ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4078, 4)` | Integer subtraction |
| 11797 | `0x3f39ec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1001201c, 8), (unique, 0x1001201c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11798 | `0x3f39ec` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1001216c, 8), (unique, 0x1001216c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11799 | `0x3f39ec` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11800 | `0x3f39ec` | **COPY** | `(unique, 0x10011184, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 11801 | `0x3f39ec` | **COPY** | `(unique, 0x100116e4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 11802 | `0x3f39f0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 11803 | `0x3f39f0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011184, 8), (unique, 0x1001118c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11804 | `0x3f39f0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100116e4, 8), (unique, 0x100116ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11805 | `0x3f39f0` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11806 | `0x3f39f0` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11807 | `0x3f39f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11808 | `0x3f39f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 11809 | `0x3f39f8` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11810 | `0x3f39fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11811 | `0x3f39fc` | **CBRANCH** | `` | `(ram, 0x3f39f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11812 | `0x3f39fc` | **COPY** | `(unique, 0x1001118c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 11813 | `0x3f39fc` | **COPY** | `(unique, 0x100116ec, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 11814 | `0x3f3a00` | **INT_ADD** | `(unique, 0x10014095, 8)` | `(unique, 0x1001408d, 8), (unique, 0x10014085, 8)` | Integer addition |
| 11815 | `0x3f3a00` | **INT_MULT** | `(unique, 0x10014085, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11816 | `0x3f3a00` | **CAST** | `(unique, 0x1001408d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11817 | `0x3f3a00` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10014095, 8)` | Type cast without changing bit representation |
| 11818 | `0x3f3a04` | **INT_ADD** | `(unique, 0x100140ad, 8)` | `(unique, 0x100140a5, 8), (unique, 0x1001409d, 8)` | Integer addition |
| 11819 | `0x3f3a04` | **INT_MULT** | `(unique, 0x1001409d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11820 | `0x3f3a04` | **CAST** | `(unique, 0x100140a5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11821 | `0x3f3a04` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100140ad, 8)` | Type cast without changing bit representation |
| 11822 | `0x3f3a08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 11823 | `0x3f3a08` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11824 | `0x3f3a08` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11825 | `0x3f3a0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 11826 | `0x3f3a10` | **CBRANCH** | `` | `(ram, 0x3f3970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11827 | `0x3f3a18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11828 | `0x3f3a18` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11829 | `0x3f3a1c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 11830 | `0x3f3a1c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 11831 | `0x3f3a20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 11832 | `0x3f3a24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Bitwise AND |
| 11833 | `0x3f3a24` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 11834 | `0x3f3a28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11835 | `0x3f3a2c` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 11836 | `0x3f3a30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11837 | `0x3f3a30` | **CBRANCH** | `` | `(ram, 0x3f3ad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11838 | `0x3f3a30` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11839 | `0x3f3a30` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11840 | `0x3f3a30` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11841 | `0x3f3a34` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 11842 | `0x3f3a38` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11843 | `0x3f3a3c` | **CBRANCH** | `` | `(ram, 0x3f3a68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11844 | `0x3f3a3c` | **COPY** | `(unique, 0x10011f1c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 11845 | `0x3f3a3c` | **COPY** | `(unique, 0x10012014, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 11846 | `0x3f3a48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11847 | `0x3f3a48` | **CBRANCH** | `` | `(ram, 0x3f3ab0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11848 | `0x3f3a4c` | **INT_ADD** | `(unique, 0x10013ebd, 8)` | `(unique, 0x10013eb5, 8), (unique, 0x10013ead, 8)` | Integer addition |
| 11849 | `0x3f3a4c` | **INT_MULT** | `(unique, 0x10013ead, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 11850 | `0x3f3a4c` | **CAST** | `(unique, 0x10013eb5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11851 | `0x3f3a4c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013ebd, 8)` | Type cast without changing bit representation |
| 11852 | `0x3f3a50` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11853 | `0x3f3a54` | **CBRANCH** | `` | `(ram, 0x3f3a74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11854 | `0x3f3a58` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 11855 | `0x3f3a58` | **INT_ADD** | `(unique, 0x10013ecd, 8)` | `(unique, 0x10013ec5, 8), (unique, 0x8800, 8)` | Integer addition |
| 11856 | `0x3f3a58` | **CAST** | `(unique, 0x10013ec5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11857 | `0x3f3a58` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013ecd, 8)` | Type cast without changing bit representation |
| 11858 | `0x3f3a5c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11859 | `0x3f3a60` | **CBRANCH** | `` | `(ram, 0x3f3a74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11860 | `0x3f3a68` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11861 | `0x3f3a70` | **BRANCH** | `` | `(ram, 0x3f3ab0, 1)` | Unconditional jump to target address |
| 11862 | `0x3f3a74` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 11863 | `0x3f3a74` | **INT_ADD** | `(unique, 0x10013edd, 8)` | `(unique, 0x10013ed5, 8), (unique, 0x8800, 8)` | Integer addition |
| 11864 | `0x3f3a74` | **CAST** | `(unique, 0x10013ed5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11865 | `0x3f3a74` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013edd, 8)` | Type cast without changing bit representation |
| 11866 | `0x3f3a78` | **INT_ADD** | `(unique, 0x10013ef5, 8)` | `(unique, 0x10013eed, 8), (unique, 0x10013ee5, 8)` | Integer addition |
| 11867 | `0x3f3a78` | **INT_MULT** | `(unique, 0x10013ee5, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 11868 | `0x3f3a78` | **CAST** | `(unique, 0x10013eed, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11869 | `0x3f3a78` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013ef5, 8)` | Type cast without changing bit representation |
| 11870 | `0x3f3a7c` | **INT_ADD** | `(unique, 0x10013f05, 8)` | `(unique, 0x10013efd, 8), (const, 0x10, 8)` | Integer addition |
| 11871 | `0x3f3a7c` | **CAST** | `(unique, 0x10013efd, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 11872 | `0x3f3a7c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013f05, 8)` | Type cast without changing bit representation |
| 11873 | `0x3f3a80` | **INT_ADD** | `(unique, 0x10013f15, 8)` | `(unique, 0x10013f0d, 8), (const, 0x8, 8)` | Integer addition |
| 11874 | `0x3f3a80` | **CAST** | `(unique, 0x10013f0d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 11875 | `0x3f3a80` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013f15, 8)` | Type cast without changing bit representation |
| 11876 | `0x3f3a84` | **COPY** | `(unique, 0x1001193c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 11877 | `0x3f3a88` | **LOAD** | `(unique, 0x10004042, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 11878 | `0x3f3a88` | **LOAD** | `(unique, 0x10006471, 8)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 11879 | `0x3f3a88` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11880 | `0x3f3a88` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11881 | `0x3f3a88` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001193c, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11882 | `0x3f3a88` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x1000f8c6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11883 | `0x3f3a88` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x1000f8ce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11884 | `0x3f3a88` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x1000f8d6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11885 | `0x3f3a88` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x1000f8de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11886 | `0x3f3a88` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x1000f8e6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11887 | `0x3f3a88` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x1000f8ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11888 | `0x3f3a88` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x1000f8f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11889 | `0x3f3a88` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x1000f8fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11890 | `0x3f3a88` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x1000f906, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11891 | `0x3f3a88` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x1000f90e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11892 | `0x3f3a88` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x1000f916, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11893 | `0x3f3a88` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x1000f91e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11894 | `0x3f3a88` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x1000f926, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11895 | `0x3f3a88` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000f92e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11896 | `0x3f3a88` | **LOAD** | `(unique, 0x10008a77, 9)` | `(const, 0x1b1, 4), (unique, 0x10013f55, 8)` | Load value from memory address |
| 11897 | `0x3f3a88` | **LOAD** | `(unique, 0x10008a80, 9)` | `(const, 0x1b1, 4), (unique, 0x10013f95, 8)` | Load value from memory address |
| 11898 | `0x3f3a88` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11899 | `0x3f3a88` | **PTRADD** | `(unique, 0x10000149, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11900 | `0x3f3a88` | **PTRADD** | `(unique, 0x10000461, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11901 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f8c6, 8)` | `(unique, 0x10013f1d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 11902 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f8ce, 8)` | `(unique, 0x10013f25, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11903 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f8d6, 8)` | `(unique, 0x10013f2d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 11904 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f8de, 8)` | `(unique, 0x10013f35, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11905 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f8e6, 8)` | `(unique, 0x10013f3d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 11906 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f8ee, 8)` | `(unique, 0x10013f45, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 11907 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f8f6, 8)` | `(unique, 0x10013f4d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 11908 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f8fe, 8)` | `(unique, 0x10013f5d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 11909 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f906, 8)` | `(unique, 0x10013f65, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11910 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f90e, 8)` | `(unique, 0x10013f6d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 11911 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f916, 8)` | `(unique, 0x10013f75, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11912 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f91e, 8)` | `(unique, 0x10013f7d, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 11913 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f926, 8)` | `(unique, 0x10013f85, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 11914 | `0x3f3a88` | **INT_RIGHT** | `(unique, 0x1000f92e, 8)` | `(unique, 0x10013f8d, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 11915 | `0x3f3a88` | **CAST** | `(unique, 0x10013f1d, 8)` | `(unique, 0x10004042, 8)` | Type cast without changing bit representation |
| 11916 | `0x3f3a88` | **CAST** | `(unique, 0x10013f25, 8)` | `(unique, 0x10004042, 8)` | Type cast without changing bit representation |
| 11917 | `0x3f3a88` | **CAST** | `(unique, 0x10013f2d, 8)` | `(unique, 0x10004042, 8)` | Type cast without changing bit representation |
| 11918 | `0x3f3a88` | **CAST** | `(unique, 0x10013f35, 8)` | `(unique, 0x10004042, 8)` | Type cast without changing bit representation |
| 11919 | `0x3f3a88` | **CAST** | `(unique, 0x10013f3d, 8)` | `(unique, 0x10004042, 8)` | Type cast without changing bit representation |
| 11920 | `0x3f3a88` | **CAST** | `(unique, 0x10013f45, 8)` | `(unique, 0x10004042, 8)` | Type cast without changing bit representation |
| 11921 | `0x3f3a88` | **CAST** | `(unique, 0x10013f4d, 8)` | `(unique, 0x10004042, 8)` | Type cast without changing bit representation |
| 11922 | `0x3f3a88` | **CAST** | `(unique, 0x10013f55, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 11923 | `0x3f3a88` | **CAST** | `(unique, 0x10013f5d, 8)` | `(unique, 0x10006471, 8)` | Type cast without changing bit representation |
| 11924 | `0x3f3a88` | **CAST** | `(unique, 0x10013f65, 8)` | `(unique, 0x10006471, 8)` | Type cast without changing bit representation |
| 11925 | `0x3f3a88` | **CAST** | `(unique, 0x10013f6d, 8)` | `(unique, 0x10006471, 8)` | Type cast without changing bit representation |
| 11926 | `0x3f3a88` | **CAST** | `(unique, 0x10013f75, 8)` | `(unique, 0x10006471, 8)` | Type cast without changing bit representation |
| 11927 | `0x3f3a88` | **CAST** | `(unique, 0x10013f7d, 8)` | `(unique, 0x10006471, 8)` | Type cast without changing bit representation |
| 11928 | `0x3f3a88` | **CAST** | `(unique, 0x10013f85, 8)` | `(unique, 0x10006471, 8)` | Type cast without changing bit representation |
| 11929 | `0x3f3a88` | **CAST** | `(unique, 0x10013f8d, 8)` | `(unique, 0x10006471, 8)` | Type cast without changing bit representation |
| 11930 | `0x3f3a88` | **CAST** | `(unique, 0x10013f95, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 11931 | `0x3f3a8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11932 | `0x3f3a90` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 11933 | `0x3f3a94` | **FLOAT2FLOAT** | `(unique, 0x10003b0a, 4)` | `(register, 0x4800, 8)` | P-code operation |
| 11934 | `0x3f3a94` | **FLOAT2FLOAT** | `(unique, 0x10003e48, 4)` | `(register, 0x4808, 8)` | P-code operation |
| 11935 | `0x3f3a94` | **SUBPIECE** | `(register, 0x4800, 8)` | `(unique, 0x10008a77, 9), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11936 | `0x3f3a94` | **SUBPIECE** | `(register, 0x4808, 8)` | `(unique, 0x10002cca, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11937 | `0x3f3a94` | **PIECE** | `(unique, 0x10002cca, 10)` | `(unique, 0x10002cd3, 1), (unique, 0x10002cca, 9)` | Concatenate two values into a larger one |
| 11938 | `0x3f3a94` | **PIECE** | `(unique, 0x10002cca, 11)` | `(unique, 0x10002cd4, 1), (unique, 0x10002cca, 10)` | Concatenate two values into a larger one |
| 11939 | `0x3f3a94` | **PIECE** | `(unique, 0x10002cca, 12)` | `(unique, 0x10002cd5, 1), (unique, 0x10002cca, 11)` | Concatenate two values into a larger one |
| 11940 | `0x3f3a94` | **PIECE** | `(unique, 0x10002cca, 13)` | `(unique, 0x10002cd6, 1), (unique, 0x10002cca, 12)` | Concatenate two values into a larger one |
| 11941 | `0x3f3a94` | **PIECE** | `(unique, 0x10002cca, 14)` | `(unique, 0x10002cd7, 1), (unique, 0x10002cca, 13)` | Concatenate two values into a larger one |
| 11942 | `0x3f3a94` | **PIECE** | `(unique, 0x10002cca, 15)` | `(unique, 0x10002cd8, 1), (unique, 0x10002cca, 14)` | Concatenate two values into a larger one |
| 11943 | `0x3f3a94` | **PIECE** | `(unique, 0x10002cca, 16)` | `(unique, 0x10002cd9, 1), (unique, 0x10002cca, 15)` | Concatenate two values into a larger one |
| 11944 | `0x3f3a94` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10003e48, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11945 | `0x3f3a94` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x1000f936, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11946 | `0x3f3a94` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x1000f93a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11947 | `0x3f3a94` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x1000f93e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11948 | `0x3f3a94` | **COPY** | `(unique, 0x10002cd9, 1)` | `(register, 0x500f, 1)` | Direct copy/assignment of a value |
| 11949 | `0x3f3a94` | **COPY** | `(unique, 0x10002cd8, 1)` | `(register, 0x500e, 1)` | Direct copy/assignment of a value |
| 11950 | `0x3f3a94` | **COPY** | `(unique, 0x10002cd7, 1)` | `(register, 0x500d, 1)` | Direct copy/assignment of a value |
| 11951 | `0x3f3a94` | **COPY** | `(unique, 0x10002cd6, 1)` | `(register, 0x500c, 1)` | Direct copy/assignment of a value |
| 11952 | `0x3f3a94` | **COPY** | `(unique, 0x10002cd5, 1)` | `(register, 0x500b, 1)` | Direct copy/assignment of a value |
| 11953 | `0x3f3a94` | **COPY** | `(unique, 0x10002cd4, 1)` | `(register, 0x500a, 1)` | Direct copy/assignment of a value |
| 11954 | `0x3f3a94` | **COPY** | `(unique, 0x10002cd3, 1)` | `(register, 0x5009, 1)` | Direct copy/assignment of a value |
| 11955 | `0x3f3a94` | **COPY** | `(unique, 0x10002cca, 9)` | `(unique, 0x10008a77, 9)` | Direct copy/assignment of a value |
| 11956 | `0x3f3a94` | **INT_RIGHT** | `(unique, 0x1000f936, 4)` | `(unique, 0x10013f9d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 11957 | `0x3f3a94` | **INT_RIGHT** | `(unique, 0x1000f93a, 4)` | `(unique, 0x10013fa1, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11958 | `0x3f3a94` | **INT_RIGHT** | `(unique, 0x1000f93e, 4)` | `(unique, 0x10013fa5, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 11959 | `0x3f3a94` | **CAST** | `(unique, 0x10013f9d, 4)` | `(unique, 0x10003e48, 4)` | Type cast without changing bit representation |
| 11960 | `0x3f3a94` | **CAST** | `(unique, 0x10013fa1, 4)` | `(unique, 0x10003e48, 4)` | Type cast without changing bit representation |
| 11961 | `0x3f3a94` | **CAST** | `(unique, 0x10013fa5, 4)` | `(unique, 0x10003e48, 4)` | Type cast without changing bit representation |
| 11962 | `0x3f3a98` | **FLOAT2FLOAT** | `(unique, 0x10005e7f, 4)` | `(register, 0x4800, 8)` | P-code operation |
| 11963 | `0x3f3a98` | **FLOAT2FLOAT** | `(unique, 0x100061eb, 4)` | `(register, 0x4808, 8)` | P-code operation |
| 11964 | `0x3f3a98` | **SUBPIECE** | `(register, 0x4800, 8)` | `(unique, 0x10008a80, 9), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11965 | `0x3f3a98` | **SUBPIECE** | `(register, 0x4808, 8)` | `(unique, 0x1000551d, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11966 | `0x3f3a98` | **PIECE** | `(unique, 0x1000551d, 10)` | `(unique, 0x10005526, 1), (unique, 0x1000551d, 9)` | Concatenate two values into a larger one |
| 11967 | `0x3f3a98` | **PIECE** | `(unique, 0x1000551d, 11)` | `(unique, 0x10005527, 1), (unique, 0x1000551d, 10)` | Concatenate two values into a larger one |
| 11968 | `0x3f3a98` | **PIECE** | `(unique, 0x1000551d, 12)` | `(unique, 0x10005528, 1), (unique, 0x1000551d, 11)` | Concatenate two values into a larger one |
| 11969 | `0x3f3a98` | **PIECE** | `(unique, 0x1000551d, 13)` | `(unique, 0x10005529, 1), (unique, 0x1000551d, 12)` | Concatenate two values into a larger one |
| 11970 | `0x3f3a98` | **PIECE** | `(unique, 0x1000551d, 14)` | `(unique, 0x1000552a, 1), (unique, 0x1000551d, 13)` | Concatenate two values into a larger one |
| 11971 | `0x3f3a98` | **PIECE** | `(unique, 0x1000551d, 15)` | `(unique, 0x1000552b, 1), (unique, 0x1000551d, 14)` | Concatenate two values into a larger one |
| 11972 | `0x3f3a98` | **PIECE** | `(unique, 0x1000551d, 16)` | `(unique, 0x1000552c, 1), (unique, 0x1000551d, 15)` | Concatenate two values into a larger one |
| 11973 | `0x3f3a98` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x100061eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11974 | `0x3f3a98` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000f942, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11975 | `0x3f3a98` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x1000f946, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11976 | `0x3f3a98` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000f94a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11977 | `0x3f3a98` | **COPY** | `(unique, 0x1000552c, 1)` | `(register, 0x502f, 1)` | Direct copy/assignment of a value |
| 11978 | `0x3f3a98` | **COPY** | `(unique, 0x1000552b, 1)` | `(register, 0x502e, 1)` | Direct copy/assignment of a value |
| 11979 | `0x3f3a98` | **COPY** | `(unique, 0x1000552a, 1)` | `(register, 0x502d, 1)` | Direct copy/assignment of a value |
| 11980 | `0x3f3a98` | **COPY** | `(unique, 0x10005529, 1)` | `(register, 0x502c, 1)` | Direct copy/assignment of a value |
| 11981 | `0x3f3a98` | **COPY** | `(unique, 0x10005528, 1)` | `(register, 0x502b, 1)` | Direct copy/assignment of a value |
| 11982 | `0x3f3a98` | **COPY** | `(unique, 0x10005527, 1)` | `(register, 0x502a, 1)` | Direct copy/assignment of a value |
| 11983 | `0x3f3a98` | **COPY** | `(unique, 0x10005526, 1)` | `(register, 0x5029, 1)` | Direct copy/assignment of a value |
| 11984 | `0x3f3a98` | **COPY** | `(unique, 0x1000551d, 9)` | `(unique, 0x10008a80, 9)` | Direct copy/assignment of a value |
| 11985 | `0x3f3a98` | **INT_RIGHT** | `(unique, 0x1000f942, 4)` | `(unique, 0x10013fa9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 11986 | `0x3f3a98` | **INT_RIGHT** | `(unique, 0x1000f946, 4)` | `(unique, 0x10013fad, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11987 | `0x3f3a98` | **INT_RIGHT** | `(unique, 0x1000f94a, 4)` | `(unique, 0x10013fb1, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 11988 | `0x3f3a98` | **CAST** | `(unique, 0x10013fa9, 4)` | `(unique, 0x100061eb, 4)` | Type cast without changing bit representation |
| 11989 | `0x3f3a98` | **CAST** | `(unique, 0x10013fad, 4)` | `(unique, 0x100061eb, 4)` | Type cast without changing bit representation |
| 11990 | `0x3f3a98` | **CAST** | `(unique, 0x10013fb1, 4)` | `(unique, 0x100061eb, 4)` | Type cast without changing bit representation |
| 11991 | `0x3f3a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10013fb5, 8)` | Store value to memory address |
| 11992 | `0x3f3a9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x10013fbd, 8)` | Store value to memory address |
| 11993 | `0x3f3a9c` | **PIECE** | `(unique, 0x1000164c, 5)` | `(register, 0x5004, 1), (unique, 0x10003b0a, 4)` | Concatenate two values into a larger one |
| 11994 | `0x3f3a9c` | **PIECE** | `(unique, 0x10001651, 6)` | `(register, 0x5005, 1), (unique, 0x1000164c, 5)` | Concatenate two values into a larger one |
| 11995 | `0x3f3a9c` | **PIECE** | `(unique, 0x10001657, 7)` | `(register, 0x5006, 1), (unique, 0x10001651, 6)` | Concatenate two values into a larger one |
| 11996 | `0x3f3a9c` | **PIECE** | `(unique, 0x1000163b, 8)` | `(register, 0x5007, 1), (unique, 0x10001657, 7)` | Concatenate two values into a larger one |
| 11997 | `0x3f3a9c` | **PIECE** | `(unique, 0x10004c4b, 5)` | `(register, 0x5024, 1), (unique, 0x10005e7f, 4)` | Concatenate two values into a larger one |
| 11998 | `0x3f3a9c` | **PIECE** | `(unique, 0x10004c50, 6)` | `(register, 0x5025, 1), (unique, 0x10004c4b, 5)` | Concatenate two values into a larger one |
| 11999 | `0x3f3a9c` | **PIECE** | `(unique, 0x10004c56, 7)` | `(register, 0x5026, 1), (unique, 0x10004c50, 6)` | Concatenate two values into a larger one |
| 12000 | `0x3f3a9c` | **PIECE** | `(unique, 0x10004c3a, 8)` | `(register, 0x5027, 1), (unique, 0x10004c56, 7)` | Concatenate two values into a larger one |
| 12001 | `0x3f3a9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12002 | `0x3f3a9c` | **CAST** | `(unique, 0x10013fb5, 8)` | `(unique, 0x1000163b, 8)` | Type cast without changing bit representation |
| 12003 | `0x3f3a9c` | **CAST** | `(unique, 0x10013fbd, 8)` | `(unique, 0x10004c3a, 8)` | Type cast without changing bit representation |
| 12004 | `0x3f3aa0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12005 | `0x3f3aa4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12006 | `0x3f3aa4` | **CBRANCH** | `` | `(ram, 0x3f3a88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12007 | `0x3f3aa8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12008 | `0x3f3aac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12009 | `0x3f3aac` | **CBRANCH** | `` | `(ram, 0x3f3ac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12010 | `0x3f3ab0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 12011 | `0x3f3ab0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011f1c, 8), (unique, 0x10011f1c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12012 | `0x3f3ab0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012014, 8), (unique, 0x10012014, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12013 | `0x3f3ab0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12014 | `0x3f3ab0` | **COPY** | `(unique, 0x10010824, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12015 | `0x3f3ab0` | **COPY** | `(unique, 0x10011174, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12016 | `0x3f3ab4` | **LOAD** | `(unique, 0x10003c32, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 12017 | `0x3f3ab4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010824, 8), (unique, 0x1001082c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12018 | `0x3f3ab4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011174, 8), (unique, 0x1001117c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12019 | `0x3f3ab4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12020 | `0x3f3ab4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12021 | `0x3f3ab8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12022 | `0x3f3abc` | **FLOAT2FLOAT** | `(unique, 0x10003b0e, 4)` | `(unique, 0x10003c32, 8)` | P-code operation |
| 12023 | `0x3f3ac0` | **INT_ADD** | `(unique, 0x10013fcd, 8)` | `(unique, 0x10013fc5, 8), (const, 0x4, 8)` | Integer addition |
| 12024 | `0x3f3ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10013fd5, 8), (unique, 0x10003b0e, 4)` | Store value to memory address |
| 12025 | `0x3f3ac0` | **CAST** | `(unique, 0x10013fc5, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 12026 | `0x3f3ac0` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10013fcd, 8)` | Type cast without changing bit representation |
| 12027 | `0x3f3ac0` | **CAST** | `(unique, 0x10013fd5, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 12028 | `0x3f3ac4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12029 | `0x3f3ac4` | **CBRANCH** | `` | `(ram, 0x3f3ab4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12030 | `0x3f3ac4` | **COPY** | `(unique, 0x1001082c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12031 | `0x3f3ac4` | **COPY** | `(unique, 0x1001117c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12032 | `0x3f3ac8` | **INT_ADD** | `(unique, 0x10013fed, 8)` | `(unique, 0x10013fe5, 8), (unique, 0x10013fdd, 8)` | Integer addition |
| 12033 | `0x3f3ac8` | **INT_MULT** | `(unique, 0x10013fdd, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12034 | `0x3f3ac8` | **CAST** | `(unique, 0x10013fe5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12035 | `0x3f3ac8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013fed, 8)` | Type cast without changing bit representation |
| 12036 | `0x3f3acc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12037 | `0x3f3acc` | **INT_ADD** | `(unique, 0x10013ffd, 8)` | `(unique, 0x10013ff5, 8), (unique, 0x8800, 8)` | Integer addition |
| 12038 | `0x3f3acc` | **CAST** | `(unique, 0x10013ff5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12039 | `0x3f3acc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013ffd, 8)` | Type cast without changing bit representation |
| 12040 | `0x3f3ad0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 12041 | `0x3f3ad0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12042 | `0x3f3ad0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12043 | `0x3f3ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 12044 | `0x3f3ad8` | **CBRANCH** | `` | `(ram, 0x3f3a30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12045 | `0x3f3ae0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12046 | `0x3f3ae0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12047 | `0x3f3aec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 12048 | `0x3f3aec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 12049 | `0x3f3af0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12050 | `0x3f3af4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12051 | `0x3f3af8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12052 | `0x3f3af8` | **CBRANCH** | `` | `(ram, 0x3f3b40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12053 | `0x3f3af8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12054 | `0x3f3af8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12055 | `0x3f3af8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12056 | `0x3f3af8` | **COPY** | `(unique, 0x1001027c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12057 | `0x3f3af8` | **COPY** | `(unique, 0x10010b3c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 12058 | `0x3f3af8` | **COPY** | `(unique, 0x10011d10, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 12059 | `0x3f3b08` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010274, 8), (unique, 0x1001027c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12060 | `0x3f3b08` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010b34, 8), (unique, 0x10010b3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12061 | `0x3f3b08` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d0c, 4), (unique, 0x10011d10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12062 | `0x3f3b0c` | **INT_ADD** | `(unique, 0x10013e75, 8)` | `(unique, 0x10013e6d, 8), (const, 0x3, 8)` | Integer addition |
| 12063 | `0x3f3b0c` | **LOAD** | `(unique, 0x1000b7e4, 3)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 12064 | `0x3f3b0c` | **CAST** | `(unique, 0x10013e6d, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 12065 | `0x3f3b0c` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10013e75, 8)` | Type cast without changing bit representation |
| 12066 | `0x3f3b10` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12067 | `0x3f3b14` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000b7e4, 3)` | Zero-extend integer to a larger bit-width |
| 12068 | `0x3f3b18` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(unique, 0x28400, 4), (const, 0x8, 4)` | Left bit shift |
| 12069 | `0x3f3b18` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x10013e7d, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 12070 | `0x3f3b18` | **CAST** | `(unique, 0x10013e7d, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 12071 | `0x3f3b1c` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x28400, 4), (const, 0xffff, 4)` | Bitwise AND |
| 12072 | `0x3f3b1c` | **INT_AND** | `(unique, 0x2a600, 4)` | `(unique, 0x6b300, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 12073 | `0x3f3b1c` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 12074 | `0x3f3b20` | **INT2FLOAT** | `(unique, 0x1000c190, 4)` | `(unique, 0x10013e81, 4)` | P-code operation |
| 12075 | `0x3f3b20` | **CAST** | `(unique, 0x10013e81, 4)` | `(unique, 0x2a700, 4)` | Type cast without changing bit representation |
| 12076 | `0x3f3b24` | **FLOAT_MULT** | `(unique, 0x1000c18c, 4)` | `(unique, 0x1000c190, 4), (const, 0x34000001, 4)` | Floating-point multiplication |
| 12077 | `0x3f3b2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x1000c18c, 4)` | Store value to memory address |
| 12078 | `0x3f3b2c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12079 | `0x3f3b30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12080 | `0x3f3b30` | **CBRANCH** | `` | `(ram, 0x3f3b08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12081 | `0x3f3b30` | **COPY** | `(unique, 0x10010274, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 12082 | `0x3f3b30` | **COPY** | `(unique, 0x10010b34, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12083 | `0x3f3b30` | **COPY** | `(unique, 0x10011d0c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 12084 | `0x3f3b34` | **INT_MULT** | `(unique, 0x1000a64c, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 12085 | `0x3f3b38` | **INT_ADD** | `(unique, 0x10013e8d, 8)` | `(unique, 0x10013e85, 8), (unique, 0x1000a64c, 8)` | Integer addition |
| 12086 | `0x3f3b38` | **CAST** | `(unique, 0x10013e85, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12087 | `0x3f3b38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013e8d, 8)` | Type cast without changing bit representation |
| 12088 | `0x3f3b3c` | **INT_ADD** | `(unique, 0x10013ea5, 8)` | `(unique, 0x10013e9d, 8), (unique, 0x10013e95, 8)` | Integer addition |
| 12089 | `0x3f3b3c` | **INT_MULT** | `(unique, 0x10013e95, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12090 | `0x3f3b3c` | **CAST** | `(unique, 0x10013e9d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12091 | `0x3f3b3c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013ea5, 8)` | Type cast without changing bit representation |
| 12092 | `0x3f3b40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 12093 | `0x3f3b40` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12094 | `0x3f3b40` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12095 | `0x3f3b44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 12096 | `0x3f3b48` | **CBRANCH** | `` | `(ram, 0x3f3af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12097 | `0x3f3b50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12098 | `0x3f3b50` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12099 | `0x3f3b5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 12100 | `0x3f3b5c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 12101 | `0x3f3b60` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12102 | `0x3f3b64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12103 | `0x3f3b68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12104 | `0x3f3b68` | **CBRANCH** | `` | `(ram, 0x3f3bac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12105 | `0x3f3b68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12106 | `0x3f3b68` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12107 | `0x3f3b68` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12108 | `0x3f3b68` | **COPY** | `(unique, 0x1001026c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12109 | `0x3f3b68` | **COPY** | `(unique, 0x10010b2c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 12110 | `0x3f3b68` | **COPY** | `(unique, 0x10011d18, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 12111 | `0x3f3b78` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010264, 8), (unique, 0x1001026c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12112 | `0x3f3b78` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010b24, 8), (unique, 0x10010b2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12113 | `0x3f3b78` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d14, 4), (unique, 0x10011d18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12114 | `0x3f3b7c` | **INT_ADD** | `(unique, 0x10013e39, 8)` | `(unique, 0x10013e31, 8), (const, 0x3, 8)` | Integer addition |
| 12115 | `0x3f3b7c` | **LOAD** | `(unique, 0x1000b7ea, 3)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 12116 | `0x3f3b7c` | **CAST** | `(unique, 0x10013e31, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 12117 | `0x3f3b7c` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10013e39, 8)` | Type cast without changing bit representation |
| 12118 | `0x3f3b80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12119 | `0x3f3b84` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000b7ea, 3)` | Zero-extend integer to a larger bit-width |
| 12120 | `0x3f3b88` | **INT_SUB** | `(unique, 0x79000, 4)` | `(unique, 0x28400, 4), (const, 0x800000, 4)` | Integer subtraction |
| 12121 | `0x3f3b8c` | **INT2FLOAT** | `(unique, 0x1000c19a, 4)` | `(unique, 0x10013e41, 4)` | P-code operation |
| 12122 | `0x3f3b8c` | **CAST** | `(unique, 0x10013e41, 4)` | `(unique, 0x79000, 4)` | Type cast without changing bit representation |
| 12123 | `0x3f3b90` | **FLOAT_MULT** | `(unique, 0x1000c196, 4)` | `(unique, 0x1000c19a, 4), (const, 0x34000001, 4)` | Floating-point multiplication |
| 12124 | `0x3f3b98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x1000c196, 4)` | Store value to memory address |
| 12125 | `0x3f3b98` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12126 | `0x3f3b9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12127 | `0x3f3b9c` | **CBRANCH** | `` | `(ram, 0x3f3b78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12128 | `0x3f3b9c` | **COPY** | `(unique, 0x10010264, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 12129 | `0x3f3b9c` | **COPY** | `(unique, 0x10010b24, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12130 | `0x3f3b9c` | **COPY** | `(unique, 0x10011d14, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 12131 | `0x3f3ba0` | **INT_MULT** | `(unique, 0x1000a654, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 12132 | `0x3f3ba4` | **INT_ADD** | `(unique, 0x10013e4d, 8)` | `(unique, 0x10013e45, 8), (unique, 0x1000a654, 8)` | Integer addition |
| 12133 | `0x3f3ba4` | **CAST** | `(unique, 0x10013e45, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12134 | `0x3f3ba4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013e4d, 8)` | Type cast without changing bit representation |
| 12135 | `0x3f3ba8` | **INT_ADD** | `(unique, 0x10013e65, 8)` | `(unique, 0x10013e5d, 8), (unique, 0x10013e55, 8)` | Integer addition |
| 12136 | `0x3f3ba8` | **INT_MULT** | `(unique, 0x10013e55, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12137 | `0x3f3ba8` | **CAST** | `(unique, 0x10013e5d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12138 | `0x3f3ba8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013e65, 8)` | Type cast without changing bit representation |
| 12139 | `0x3f3bac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 12140 | `0x3f3bac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12141 | `0x3f3bac` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12142 | `0x3f3bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 12143 | `0x3f3bb4` | **CBRANCH** | `` | `(ram, 0x3f3b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12144 | `0x3f3bbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12145 | `0x3f3bbc` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12146 | `0x3f3bc8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 12147 | `0x3f3bc8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 12148 | `0x3f3bd0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12149 | `0x3f3bd4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12150 | `0x3f3bdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12151 | `0x3f3bdc` | **CBRANCH** | `` | `(ram, 0x3f3c14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12152 | `0x3f3bdc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12153 | `0x3f3bdc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12154 | `0x3f3bdc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12155 | `0x3f3bdc` | **COPY** | `(unique, 0x10010b1c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12156 | `0x3f3bdc` | **COPY** | `(unique, 0x1001146c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 12157 | `0x3f3bdc` | **COPY** | `(unique, 0x10011d20, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 12158 | `0x3f3bec` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12159 | `0x3f3bec` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 12160 | `0x3f3bec` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 12161 | `0x3f3bec` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010b14, 8), (unique, 0x10010b1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12162 | `0x3f3bec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011464, 8), (unique, 0x1001146c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12163 | `0x3f3bec` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011d1c, 4), (unique, 0x10011d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12164 | `0x3f3bf0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12165 | `0x3f3bf4` | **LOAD** | `(unique, 0x10005e1d, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 12166 | `0x3f3bf4` | **PTRSUB** | `(unique, 0x1000c4d4, 8)` | `(const, 0x0, 8), (const, 0x8256a2, 8)` | Pointer subtraction or struct field offset access |
| 12167 | `0x3f3bf4` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x1000c4d4, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12168 | `0x3f3bf8` | **INT_SRIGHT** | `(register, 0x5022, 1)` | `(unique, 0x10005e1d, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 12169 | `0x3f3bfc` | **INT2FLOAT** | `(unique, 0x10005e8f, 4)` | `(unique, 0x100043e1, 4)` | P-code operation |
| 12170 | `0x3f3bfc` | **INT_SEXT** | `(unique, 0x100043e7, 3)` | `(unique, 0x10005e1d, 2)` | Sign-extend integer to a larger bit-width |
| 12171 | `0x3f3bfc` | **PIECE** | `(unique, 0x100043e1, 4)` | `(register, 0x5022, 1), (unique, 0x100043e7, 3)` | Concatenate two values into a larger one |
| 12172 | `0x3f3c00` | **FLOAT_MULT** | `(unique, 0x10005e93, 4)` | `(unique, 0x10005e8f, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 12173 | `0x3f3c04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x10005e93, 4)` | Store value to memory address |
| 12174 | `0x3f3c04` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12175 | `0x3f3c08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12176 | `0x3f3c08` | **CBRANCH** | `` | `(ram, 0x3f3bec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12177 | `0x3f3c08` | **COPY** | `(unique, 0x10010b14, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12178 | `0x3f3c08` | **COPY** | `(unique, 0x10011464, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12179 | `0x3f3c08` | **COPY** | `(unique, 0x10011d1c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 12180 | `0x3f3c0c` | **INT_ADD** | `(unique, 0x10013e11, 8)` | `(unique, 0x10013e09, 8), (unique, 0x23700, 8)` | Integer addition |
| 12181 | `0x3f3c0c` | **CAST** | `(unique, 0x10013e09, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12182 | `0x3f3c0c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013e11, 8)` | Type cast without changing bit representation |
| 12183 | `0x3f3c10` | **INT_ADD** | `(unique, 0x10013e29, 8)` | `(unique, 0x10013e21, 8), (unique, 0x10013e19, 8)` | Integer addition |
| 12184 | `0x3f3c10` | **INT_MULT** | `(unique, 0x10013e19, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12185 | `0x3f3c10` | **CAST** | `(unique, 0x10013e21, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12186 | `0x3f3c10` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013e29, 8)` | Type cast without changing bit representation |
| 12187 | `0x3f3c14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 12188 | `0x3f3c14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12189 | `0x3f3c14` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12190 | `0x3f3c18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 12191 | `0x3f3c1c` | **CBRANCH** | `` | `(ram, 0x3f3bdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12192 | `0x3f3c24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12193 | `0x3f3c24` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12194 | `0x3f3c30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 12195 | `0x3f3c30` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 12196 | `0x3f3c38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12197 | `0x3f3c3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12198 | `0x3f3c44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12199 | `0x3f3c44` | **CBRANCH** | `` | `(ram, 0x3f3c7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12200 | `0x3f3c44` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12201 | `0x3f3c44` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12202 | `0x3f3c44` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12203 | `0x3f3c44` | **COPY** | `(unique, 0x10010b0c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12204 | `0x3f3c44` | **COPY** | `(unique, 0x1001145c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 12205 | `0x3f3c44` | **COPY** | `(unique, 0x10011d28, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 12206 | `0x3f3c54` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12207 | `0x3f3c54` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 12208 | `0x3f3c54` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 12209 | `0x3f3c54` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010b04, 8), (unique, 0x10010b0c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12210 | `0x3f3c54` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011454, 8), (unique, 0x1001145c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12211 | `0x3f3c54` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011d24, 4), (unique, 0x10011d28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12212 | `0x3f3c58` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12213 | `0x3f3c5c` | **LOAD** | `(unique, 0x10005e1f, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 12214 | `0x3f3c5c` | **PTRSUB** | `(unique, 0x1000c53c, 8)` | `(const, 0x0, 8), (const, 0x8258a2, 8)` | Pointer subtraction or struct field offset access |
| 12215 | `0x3f3c5c` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x1000c53c, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12216 | `0x3f3c60` | **INT_SRIGHT** | `(register, 0x5022, 1)` | `(unique, 0x10005e1f, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 12217 | `0x3f3c64` | **INT2FLOAT** | `(unique, 0x10005e9b, 4)` | `(unique, 0x100043c6, 4)` | P-code operation |
| 12218 | `0x3f3c64` | **INT_SEXT** | `(unique, 0x100043cc, 3)` | `(unique, 0x10005e1f, 2)` | Sign-extend integer to a larger bit-width |
| 12219 | `0x3f3c64` | **PIECE** | `(unique, 0x100043c6, 4)` | `(register, 0x5022, 1), (unique, 0x100043cc, 3)` | Concatenate two values into a larger one |
| 12220 | `0x3f3c68` | **FLOAT_MULT** | `(unique, 0x10005e9f, 4)` | `(unique, 0x10005e9b, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 12221 | `0x3f3c6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x10005e9f, 4)` | Store value to memory address |
| 12222 | `0x3f3c6c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12223 | `0x3f3c70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12224 | `0x3f3c70` | **CBRANCH** | `` | `(ram, 0x3f3c54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12225 | `0x3f3c70` | **COPY** | `(unique, 0x10010b04, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12226 | `0x3f3c70` | **COPY** | `(unique, 0x10011454, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12227 | `0x3f3c70` | **COPY** | `(unique, 0x10011d24, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 12228 | `0x3f3c74` | **INT_ADD** | `(unique, 0x10013de9, 8)` | `(unique, 0x10013de1, 8), (unique, 0x23700, 8)` | Integer addition |
| 12229 | `0x3f3c74` | **CAST** | `(unique, 0x10013de1, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12230 | `0x3f3c74` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013de9, 8)` | Type cast without changing bit representation |
| 12231 | `0x3f3c78` | **INT_ADD** | `(unique, 0x10013e01, 8)` | `(unique, 0x10013df9, 8), (unique, 0x10013df1, 8)` | Integer addition |
| 12232 | `0x3f3c78` | **INT_MULT** | `(unique, 0x10013df1, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12233 | `0x3f3c78` | **CAST** | `(unique, 0x10013df9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12234 | `0x3f3c78` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013e01, 8)` | Type cast without changing bit representation |
| 12235 | `0x3f3c7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 12236 | `0x3f3c7c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12237 | `0x3f3c7c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12238 | `0x3f3c80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 12239 | `0x3f3c84` | **CBRANCH** | `` | `(ram, 0x3f3c44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12240 | `0x3f3c8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12241 | `0x3f3c8c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12242 | `0x3f3c9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 12243 | `0x3f3c9c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 12244 | `0x3f3ca0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12245 | `0x3f3ca4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 12246 | `0x3f3ca4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10013d89, 4)` | Zero-extend integer to a larger bit-width |
| 12247 | `0x3f3ca4` | **CAST** | `(unique, 0x10013d89, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 12248 | `0x3f3ca8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12249 | `0x3f3cac` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10013d8d, 4)` | Zero-extend integer to a larger bit-width |
| 12250 | `0x3f3cac` | **CAST** | `(unique, 0x10013d8d, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 12251 | `0x3f3cb4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12252 | `0x3f3cb4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12253 | `0x3f3cb4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12254 | `0x3f3cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 12255 | `0x3f3cc0` | **CALL** | `` | `(ram, 0x415c8c, 8), (unique, 0x10013d91, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 12256 | `0x3f3cc0` | **CAST** | `(unique, 0x10013d91, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12257 | `0x3f3cc8` | **INT_ADD** | `(unique, 0x10013da1, 8)` | `(unique, 0x10013d99, 8), (register, 0x40a0, 8)` | Integer addition |
| 12258 | `0x3f3cc8` | **CAST** | `(unique, 0x10013d99, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12259 | `0x3f3cc8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013da1, 8)` | Type cast without changing bit representation |
| 12260 | `0x3f3ccc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10013da9, 4), (register, 0x4098, 4)` | Unsigned integer less-than-or-equal (<=) |
| 12261 | `0x3f3ccc` | **CAST** | `(unique, 0x10013da9, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 12262 | `0x3f3cd0` | **CBRANCH** | `` | `(ram, 0x3f3d3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12263 | `0x3f3cd8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12264 | `0x3f3cdc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12265 | `0x3f3ce0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12266 | `0x3f3ce0` | **CBRANCH** | `` | `(ram, 0x3f3d14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12267 | `0x3f3ce0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12268 | `0x3f3ce0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12269 | `0x3f3ce0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12270 | `0x3f3ce0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12271 | `0x3f3ce0` | **COPY** | `(unique, 0x100100ac, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 12272 | `0x3f3ce0` | **COPY** | `(unique, 0x1001055c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12273 | `0x3f3ce0` | **COPY** | `(unique, 0x10011b88, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 12274 | `0x3f3ce4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10008ae5, 4)` | Zero-extend integer to a larger bit-width |
| 12275 | `0x3f3cf0` | **INT_MULT** | `(unique, 0x1a4a00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 12276 | `0x3f3cf0` | **LOAD** | `(unique, 0x10003aae, 2)` | `(const, 0x1b1, 4), (unique, 0x1a4c00, 8)` | Load value from memory address |
| 12277 | `0x3f3cf0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100100a4, 8), (unique, 0x100100ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12278 | `0x3f3cf0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010554, 8), (unique, 0x1001055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12279 | `0x3f3cf0` | **MULTIEQUAL** | `(unique, 0x10008ae5, 4)` | `(unique, 0x10011b84, 4), (unique, 0x10011b88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12280 | `0x3f3cf0` | **PTRSUB** | `(unique, 0x1000dbd4, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 12281 | `0x3f3cf0` | **INT_ADD** | `(unique, 0x10013db9, 8)` | `(unique, 0x10013db1, 8), (unique, 0x1a4a00, 8)` | Integer addition |
| 12282 | `0x3f3cf0` | **CAST** | `(unique, 0x10013db1, 8)` | `(unique, 0x1000dbd4, 8)` | Type cast without changing bit representation |
| 12283 | `0x3f3cf0` | **CAST** | `(unique, 0x1a4c00, 8)` | `(unique, 0x10013db9, 8)` | Type cast without changing bit representation |
| 12284 | `0x3f3cf4` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 12285 | `0x3f3cf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10008ae5, 4), (const, 0x1, 4)` | Integer addition |
| 12286 | `0x3f3cfc` | **INT_SRIGHT** | `(register, 0x5002, 1)` | `(unique, 0x10003aae, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 12287 | `0x3f3d00` | **INT2FLOAT** | `(unique, 0x10003b1e, 4)` | `(unique, 0x10000903, 4)` | P-code operation |
| 12288 | `0x3f3d00` | **INT_SEXT** | `(unique, 0x10000909, 3)` | `(unique, 0x10003aae, 2)` | Sign-extend integer to a larger bit-width |
| 12289 | `0x3f3d00` | **PIECE** | `(unique, 0x10000903, 4)` | `(register, 0x5002, 1), (unique, 0x10000909, 3)` | Concatenate two values into a larger one |
| 12290 | `0x3f3d04` | **FLOAT_MULT** | `(unique, 0x10003b22, 4)` | `(unique, 0x10003b1e, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| 12291 | `0x3f3d08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x10003b22, 4)` | Store value to memory address |
| 12292 | `0x3f3d08` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12293 | `0x3f3d0c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12294 | `0x3f3d0c` | **CBRANCH** | `` | `(ram, 0x3f3cf0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12295 | `0x3f3d0c` | **COPY** | `(unique, 0x100100a4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 12296 | `0x3f3d0c` | **COPY** | `(unique, 0x10010554, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12297 | `0x3f3d0c` | **COPY** | `(unique, 0x10011b84, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 12298 | `0x3f3d10` | **INT_ADD** | `(unique, 0x10013dd1, 8)` | `(unique, 0x10013dc9, 8), (unique, 0x10013dc1, 8)` | Integer addition |
| 12299 | `0x3f3d10` | **INT_MULT** | `(unique, 0x10013dc1, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12300 | `0x3f3d10` | **CAST** | `(unique, 0x10013dc9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12301 | `0x3f3d10` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013dd1, 8)` | Type cast without changing bit representation |
| 12302 | `0x3f3d14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 12303 | `0x3f3d14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12304 | `0x3f3d1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 12305 | `0x3f3d20` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 12306 | `0x3f3d20` | **CBRANCH** | `` | `(ram, 0x3f3d30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12307 | `0x3f3d24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10013dd9, 4)` | Unsigned integer less-than (<) |
| 12308 | `0x3f3d24` | **CAST** | `(unique, 0x10013dd9, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 12309 | `0x3f3d28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4020, 4)` | Integer addition |
| 12310 | `0x3f3d2c` | **CBRANCH** | `` | `(ram, 0x3f3ce0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12311 | `0x3f3d30` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10013ddd, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 12312 | `0x3f3d30` | **CAST** | `(unique, 0x10013ddd, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 12313 | `0x3f3d34` | **CBRANCH** | `` | `(ram, 0x3f3cb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12314 | `0x3f3d40` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 4), (unique, 0x10013dad, 4)` | Unsigned integer less-than (<) |
| 12315 | `0x3f3d40` | **CAST** | `(unique, 0x10013dad, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 12316 | `0x3f3d44` | **CBRANCH** | `` | `(ram, 0x3f3cb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12317 | `0x3f3d4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12318 | `0x3f3d4c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12319 | `0x3f3d58` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 12320 | `0x3f3d58` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 12321 | `0x3f3d5c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12322 | `0x3f3d60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12323 | `0x3f3d64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12324 | `0x3f3d64` | **CBRANCH** | `` | `(ram, 0x3f3d98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12325 | `0x3f3d64` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12326 | `0x3f3d64` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12327 | `0x3f3d64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12328 | `0x3f3d64` | **COPY** | `(unique, 0x1001025c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12329 | `0x3f3d64` | **COPY** | `(unique, 0x10010afc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 12330 | `0x3f3d64` | **COPY** | `(unique, 0x10011d30, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 12331 | `0x3f3d74` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12332 | `0x3f3d74` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 12333 | `0x3f3d74` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010254, 8), (unique, 0x1001025c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12334 | `0x3f3d74` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010af4, 8), (unique, 0x10010afc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12335 | `0x3f3d74` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d2c, 4), (unique, 0x10011d30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12336 | `0x3f3d78` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12337 | `0x3f3d7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x80, 4)` | Integer subtraction |
| 12338 | `0x3f3d7c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 12339 | `0x3f3d80` | **INT2FLOAT** | `(unique, 0x1000602b, 8)` | `(unique, 0x10013d35, 4)` | P-code operation |
| 12340 | `0x3f3d80` | **CAST** | `(unique, 0x10013d35, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 12341 | `0x3f3d84` | **FLOAT_MULT** | `(unique, 0x10006033, 8)` | `(unique, 0x1000602b, 8), (const, 0x3f80204081020408, 8)` | Floating-point multiplication |
| 12342 | `0x3f3d88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x10006033, 8)` | Store value to memory address |
| 12343 | `0x3f3d88` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12344 | `0x3f3d8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12345 | `0x3f3d8c` | **CBRANCH** | `` | `(ram, 0x3f3d74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12346 | `0x3f3d8c` | **COPY** | `(unique, 0x10010254, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 12347 | `0x3f3d8c` | **COPY** | `(unique, 0x10010af4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12348 | `0x3f3d8c` | **COPY** | `(unique, 0x10011d2c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 12349 | `0x3f3d90` | **INT_ADD** | `(unique, 0x10013d41, 8)` | `(unique, 0x10013d39, 8), (unique, 0x23700, 8)` | Integer addition |
| 12350 | `0x3f3d90` | **CAST** | `(unique, 0x10013d39, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12351 | `0x3f3d90` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013d41, 8)` | Type cast without changing bit representation |
| 12352 | `0x3f3d94` | **INT_ADD** | `(unique, 0x10013d59, 8)` | `(unique, 0x10013d51, 8), (unique, 0x10013d49, 8)` | Integer addition |
| 12353 | `0x3f3d94` | **INT_MULT** | `(unique, 0x10013d49, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12354 | `0x3f3d94` | **CAST** | `(unique, 0x10013d51, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12355 | `0x3f3d94` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013d59, 8)` | Type cast without changing bit representation |
| 12356 | `0x3f3d98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 12357 | `0x3f3d98` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12358 | `0x3f3d98` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12359 | `0x3f3d9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 12360 | `0x3f3da0` | **CBRANCH** | `` | `(ram, 0x3f3d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12361 | `0x3f3da8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12362 | `0x3f3da8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12363 | `0x3f3dbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 12364 | `0x3f3dbc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 12365 | `0x3f3dc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Bitwise AND |
| 12366 | `0x3f3dc4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12367 | `0x3f3dc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 12368 | `0x3f3dd0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12369 | `0x3f3dd4` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 12370 | `0x3f3ddc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12371 | `0x3f3ddc` | **CBRANCH** | `` | `(ram, 0x3f3eac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12372 | `0x3f3ddc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12373 | `0x3f3ddc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12374 | `0x3f3ddc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12375 | `0x3f3de0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 12376 | `0x3f3de4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12377 | `0x3f3de8` | **CBRANCH** | `` | `(ram, 0x3f3e14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12378 | `0x3f3de8` | **COPY** | `(unique, 0x10011f14, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12379 | `0x3f3de8` | **COPY** | `(unique, 0x1001200c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 12380 | `0x3f3df4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12381 | `0x3f3df4` | **CBRANCH** | `` | `(ram, 0x3f3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12382 | `0x3f3df8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 12383 | `0x3f3df8` | **INT_ADD** | `(unique, 0x10013c8d, 8)` | `(unique, 0x10013c85, 8), (unique, 0x8800, 8)` | Integer addition |
| 12384 | `0x3f3df8` | **CAST** | `(unique, 0x10013c85, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12385 | `0x3f3df8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013c8d, 8)` | Type cast without changing bit representation |
| 12386 | `0x3f3dfc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 12387 | `0x3f3e00` | **CBRANCH** | `` | `(ram, 0x3f3e20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12388 | `0x3f3e04` | **INT_ADD** | `(unique, 0x10013ca5, 8)` | `(unique, 0x10013c9d, 8), (unique, 0x10013c95, 8)` | Integer addition |
| 12389 | `0x3f3e04` | **INT_MULT** | `(unique, 0x10013c95, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12390 | `0x3f3e04` | **CAST** | `(unique, 0x10013c9d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12391 | `0x3f3e04` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013ca5, 8)` | Type cast without changing bit representation |
| 12392 | `0x3f3e08` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 12393 | `0x3f3e0c` | **CBRANCH** | `` | `(ram, 0x3f3e20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12394 | `0x3f3e14` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12395 | `0x3f3e1c` | **BRANCH** | `` | `(ram, 0x3f3e88, 1)` | Unconditional jump to target address |
| 12396 | `0x3f3e20` | **INT_ADD** | `(unique, 0x10013cbd, 8)` | `(unique, 0x10013cb5, 8), (unique, 0x10013cad, 8)` | Integer addition |
| 12397 | `0x3f3e20` | **INT_MULT** | `(unique, 0x10013cad, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 12398 | `0x3f3e20` | **CAST** | `(unique, 0x10013cb5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12399 | `0x3f3e20` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013cbd, 8)` | Type cast without changing bit representation |
| 12400 | `0x3f3e24` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 12401 | `0x3f3e24` | **INT_ADD** | `(unique, 0x10013ccd, 8)` | `(unique, 0x10013cc5, 8), (unique, 0x8800, 8)` | Integer addition |
| 12402 | `0x3f3e24` | **CAST** | `(unique, 0x10013cc5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12403 | `0x3f3e24` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013ccd, 8)` | Type cast without changing bit representation |
| 12404 | `0x3f3e28` | **INT_ADD** | `(unique, 0x10013cdd, 8)` | `(unique, 0x10013cd5, 8), (const, 0x4, 8)` | Integer addition |
| 12405 | `0x3f3e28` | **CAST** | `(unique, 0x10013cd5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12406 | `0x3f3e28` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013cdd, 8)` | Type cast without changing bit representation |
| 12407 | `0x3f3e2c` | **INT_ADD** | `(unique, 0x10013ced, 8)` | `(unique, 0x10013ce5, 8), (const, 0x10, 8)` | Integer addition |
| 12408 | `0x3f3e2c` | **CAST** | `(unique, 0x10013ce5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12409 | `0x3f3e2c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013ced, 8)` | Type cast without changing bit representation |
| 12410 | `0x3f3e30` | **COPY** | `(unique, 0x10011934, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 12411 | `0x3f3e34` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 12412 | `0x3f3e34` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12413 | `0x3f3e34` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12414 | `0x3f3e34` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011934, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12415 | `0x3f3e34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12416 | `0x3f3e38` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 12417 | `0x3f3e3c` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 12418 | `0x3f3e3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12419 | `0x3f3e40` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 12420 | `0x3f3e44` | **INT_SEXT** | `(register, 0x4088, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 12421 | `0x3f3e48` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12422 | `0x3f3e48` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12423 | `0x3f3e4c` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 12424 | `0x3f3e50` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 12425 | `0x3f3e54` | **INT_SEXT** | `(register, 0x5040, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 12426 | `0x3f3e54` | **INT_SEXT** | `(register, 0x5048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12427 | `0x3f3e54` | **PIECE** | `(register, 0x5040, 16)` | `(register, 0x5048, 8), (register, 0x5040, 8)` | Concatenate two values into a larger one |
| 12428 | `0x3f3e58` | **INT_SEXT** | `(register, 0x4088, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 12429 | `0x3f3e5c` | **INT_SEXT** | `(register, 0x5060, 8)` | `(register, 0x4090, 4)` | Sign-extend integer to a larger bit-width |
| 12430 | `0x3f3e5c` | **INT_SEXT** | `(register, 0x5068, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 12431 | `0x3f3e5c` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x5068, 8), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 12432 | `0x3f3e60` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xc8, 4), (register, 0x5040, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12433 | `0x3f3e64` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (register, 0x5060, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12434 | `0x3f3e68` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 12435 | `0x3f3e68` | **FLOAT_MULT** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 12436 | `0x3f3e68` | **SUBPIECE** | `(register, 0x5040, 8)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12437 | `0x3f3e68` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12438 | `0x3f3e6c` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 12439 | `0x3f3e6c` | **FLOAT_MULT** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 12440 | `0x3f3e6c` | **SUBPIECE** | `(register, 0x5060, 8)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12441 | `0x3f3e6c` | **SUBPIECE** | `(register, 0x5068, 8)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12442 | `0x3f3e70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12443 | `0x3f3e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d9, 8), (register, 0x5048, 8)` | Store value to memory address |
| 12444 | `0x3f3e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 8)` | Store value to memory address |
| 12445 | `0x3f3e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000649, 8), (register, 0x5068, 8)` | Store value to memory address |
| 12446 | `0x3f3e74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5060, 8)` | Store value to memory address |
| 12447 | `0x3f3e74` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12448 | `0x3f3e74` | **PTRADD** | `(unique, 0x100005d9, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12449 | `0x3f3e74` | **PTRADD** | `(unique, 0x10000649, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12450 | `0x3f3e78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12451 | `0x3f3e7c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12452 | `0x3f3e7c` | **CBRANCH** | `` | `(ram, 0x3f3e34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12453 | `0x3f3e80` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12454 | `0x3f3e84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12455 | `0x3f3e84` | **CBRANCH** | `` | `(ram, 0x3f3ea4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12456 | `0x3f3e88` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 12457 | `0x3f3e88` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011f14, 8), (unique, 0x10011f14, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12458 | `0x3f3e88` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1001200c, 8), (unique, 0x1001200c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12459 | `0x3f3e88` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12460 | `0x3f3e88` | **COPY** | `(unique, 0x10010814, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12461 | `0x3f3e88` | **COPY** | `(unique, 0x10011164, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12462 | `0x3f3e8c` | **INT_ADD** | `(unique, 0x10013cfd, 8)` | `(unique, 0x10013cf5, 8), (const, 0x2, 8)` | Integer addition |
| 12463 | `0x3f3e8c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (unique, 0x10013d05, 8)` | Load value from memory address |
| 12464 | `0x3f3e8c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010814, 8), (unique, 0x1001081c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12465 | `0x3f3e8c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011164, 8), (unique, 0x1001116c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12466 | `0x3f3e8c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12467 | `0x3f3e8c` | **CAST** | `(unique, 0x10013cf5, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 12468 | `0x3f3e8c` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10013cfd, 8)` | Type cast without changing bit representation |
| 12469 | `0x3f3e8c` | **CAST** | `(unique, 0x10013d05, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 12470 | `0x3f3e90` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12471 | `0x3f3e94` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4078, 4)` | P-code operation |
| 12472 | `0x3f3e94` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 12473 | `0x3f3e98` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 12474 | `0x3f3e9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5040, 8)` | Store value to memory address |
| 12475 | `0x3f3e9c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12476 | `0x3f3ea0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12477 | `0x3f3ea0` | **CBRANCH** | `` | `(ram, 0x3f3e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12478 | `0x3f3ea0` | **COPY** | `(unique, 0x1001081c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12479 | `0x3f3ea0` | **COPY** | `(unique, 0x1001116c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12480 | `0x3f3ea4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 12481 | `0x3f3ea4` | **INT_ADD** | `(unique, 0x10013d15, 8)` | `(unique, 0x10013d0d, 8), (unique, 0x8800, 8)` | Integer addition |
| 12482 | `0x3f3ea4` | **CAST** | `(unique, 0x10013d0d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12483 | `0x3f3ea4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013d15, 8)` | Type cast without changing bit representation |
| 12484 | `0x3f3ea8` | **INT_ADD** | `(unique, 0x10013d2d, 8)` | `(unique, 0x10013d25, 8), (unique, 0x10013d1d, 8)` | Integer addition |
| 12485 | `0x3f3ea8` | **INT_MULT** | `(unique, 0x10013d1d, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12486 | `0x3f3ea8` | **CAST** | `(unique, 0x10013d25, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12487 | `0x3f3ea8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013d2d, 8)` | Type cast without changing bit representation |
| 12488 | `0x3f3eac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 12489 | `0x3f3eac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12490 | `0x3f3eac` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12491 | `0x3f3eb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 12492 | `0x3f3eb4` | **CBRANCH** | `` | `(ram, 0x3f3ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12493 | `0x3f3ebc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12494 | `0x3f3ebc` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12495 | `0x3f3ed0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 12496 | `0x3f3ed0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 12497 | `0x3f3ed8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Bitwise AND |
| 12498 | `0x3f3ed8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12499 | `0x3f3edc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 12500 | `0x3f3ee4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12501 | `0x3f3ee8` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 12502 | `0x3f3ef4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12503 | `0x3f3ef4` | **CBRANCH** | `` | `(ram, 0x3f3fd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12504 | `0x3f3ef4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12505 | `0x3f3ef4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12506 | `0x3f3ef4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12507 | `0x3f3ef8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 12508 | `0x3f3efc` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12509 | `0x3f3f00` | **CBRANCH** | `` | `(ram, 0x3f3f2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12510 | `0x3f3f00` | **COPY** | `(unique, 0x10011f0c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12511 | `0x3f3f00` | **COPY** | `(unique, 0x10012004, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 12512 | `0x3f3f0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12513 | `0x3f3f0c` | **CBRANCH** | `` | `(ram, 0x3f3fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12514 | `0x3f3f10` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 12515 | `0x3f3f10` | **INT_ADD** | `(unique, 0x10013bc9, 8)` | `(unique, 0x10013bc1, 8), (unique, 0x8800, 8)` | Integer addition |
| 12516 | `0x3f3f10` | **CAST** | `(unique, 0x10013bc1, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12517 | `0x3f3f10` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013bc9, 8)` | Type cast without changing bit representation |
| 12518 | `0x3f3f14` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 12519 | `0x3f3f18` | **CBRANCH** | `` | `(ram, 0x3f3f38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12520 | `0x3f3f1c` | **INT_ADD** | `(unique, 0x10013be1, 8)` | `(unique, 0x10013bd9, 8), (unique, 0x10013bd1, 8)` | Integer addition |
| 12521 | `0x3f3f1c` | **INT_MULT** | `(unique, 0x10013bd1, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12522 | `0x3f3f1c` | **CAST** | `(unique, 0x10013bd9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12523 | `0x3f3f1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013be1, 8)` | Type cast without changing bit representation |
| 12524 | `0x3f3f20` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 12525 | `0x3f3f24` | **CBRANCH** | `` | `(ram, 0x3f3f38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12526 | `0x3f3f2c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12527 | `0x3f3f34` | **BRANCH** | `` | `(ram, 0x3f3fa8, 1)` | Unconditional jump to target address |
| 12528 | `0x3f3f38` | **INT_ADD** | `(unique, 0x10013bf9, 8)` | `(unique, 0x10013bf1, 8), (unique, 0x10013be9, 8)` | Integer addition |
| 12529 | `0x3f3f38` | **INT_MULT** | `(unique, 0x10013be9, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 12530 | `0x3f3f38` | **CAST** | `(unique, 0x10013bf1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12531 | `0x3f3f38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013bf9, 8)` | Type cast without changing bit representation |
| 12532 | `0x3f3f3c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 12533 | `0x3f3f3c` | **INT_ADD** | `(unique, 0x10013c09, 8)` | `(unique, 0x10013c01, 8), (unique, 0x8800, 8)` | Integer addition |
| 12534 | `0x3f3f3c` | **CAST** | `(unique, 0x10013c01, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12535 | `0x3f3f3c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013c09, 8)` | Type cast without changing bit representation |
| 12536 | `0x3f3f40` | **INT_ADD** | `(unique, 0x10013c19, 8)` | `(unique, 0x10013c11, 8), (const, 0x4, 8)` | Integer addition |
| 12537 | `0x3f3f40` | **CAST** | `(unique, 0x10013c11, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12538 | `0x3f3f40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013c19, 8)` | Type cast without changing bit representation |
| 12539 | `0x3f3f44` | **INT_ADD** | `(unique, 0x10013c29, 8)` | `(unique, 0x10013c21, 8), (const, 0x10, 8)` | Integer addition |
| 12540 | `0x3f3f44` | **CAST** | `(unique, 0x10013c21, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12541 | `0x3f3f44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013c29, 8)` | Type cast without changing bit representation |
| 12542 | `0x3f3f48` | **COPY** | `(unique, 0x1001192c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 12543 | `0x3f3f4c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 12544 | `0x3f3f4c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12545 | `0x3f3f4c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12546 | `0x3f3f4c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001192c, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12547 | `0x3f3f4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12548 | `0x3f3f50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 12549 | `0x3f3f54` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 12550 | `0x3f3f54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12551 | `0x3f3f58` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 12552 | `0x3f3f5c` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 12553 | `0x3f3f60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12554 | `0x3f3f60` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12555 | `0x3f3f64` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12556 | `0x3f3f6c` | **INT_SUB** | `(register, 0x5060, 4)` | `(register, 0x4088, 4), (const, 0x8000, 4)` | Integer subtraction |
| 12557 | `0x3f3f6c` | **INT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (const, 0x8000, 4)` | Integer subtraction |
| 12558 | `0x3f3f6c` | **INT_ZEXT** | `(register, 0x5064, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 12559 | `0x3f3f74` | **INT_SUB** | `(register, 0x5080, 4)` | `(register, 0x4090, 4), (const, 0x8000, 4)` | Integer subtraction |
| 12560 | `0x3f3f74` | **INT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (const, 0x8000, 4)` | Integer subtraction |
| 12561 | `0x3f3f74` | **INT_ZEXT** | `(register, 0x5084, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12562 | `0x3f3f78` | **INT_SEXT** | `(register, 0x5060, 8)` | `(unique, 0x10013c31, 4)` | Sign-extend integer to a larger bit-width |
| 12563 | `0x3f3f78` | **INT_SEXT** | `(register, 0x5068, 8)` | `(unique, 0x10013c35, 4)` | Sign-extend integer to a larger bit-width |
| 12564 | `0x3f3f78` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x5068, 8), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 12565 | `0x3f3f78` | **CAST** | `(unique, 0x10013c31, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 12566 | `0x3f3f78` | **CAST** | `(unique, 0x10013c35, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 12567 | `0x3f3f7c` | **INT_SEXT** | `(register, 0x5080, 8)` | `(unique, 0x10013c39, 4)` | Sign-extend integer to a larger bit-width |
| 12568 | `0x3f3f7c` | **INT_SEXT** | `(register, 0x5088, 8)` | `(unique, 0x10013c3d, 4)` | Sign-extend integer to a larger bit-width |
| 12569 | `0x3f3f7c` | **PIECE** | `(register, 0x5080, 16)` | `(register, 0x5088, 8), (register, 0x5080, 8)` | Concatenate two values into a larger one |
| 12570 | `0x3f3f7c` | **CAST** | `(unique, 0x10013c39, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 12571 | `0x3f3f7c` | **CAST** | `(unique, 0x10013c3d, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 12572 | `0x3f3f80` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (register, 0x5060, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12573 | `0x3f3f84` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0xc8, 4), (register, 0x5080, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12574 | `0x3f3f88` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 12575 | `0x3f3f88` | **FLOAT_MULT** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 12576 | `0x3f3f88` | **SUBPIECE** | `(register, 0x5060, 8)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12577 | `0x3f3f88` | **SUBPIECE** | `(register, 0x5068, 8)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12578 | `0x3f3f8c` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 12579 | `0x3f3f8c` | **FLOAT_MULT** | `(register, 0x5088, 8)` | `(register, 0x5088, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 12580 | `0x3f3f8c` | **SUBPIECE** | `(register, 0x5080, 8)` | `(register, 0x5080, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12581 | `0x3f3f8c` | **SUBPIECE** | `(register, 0x5088, 8)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12582 | `0x3f3f90` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12583 | `0x3f3f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000641, 8), (register, 0x5068, 8)` | Store value to memory address |
| 12584 | `0x3f3f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 8)` | Store value to memory address |
| 12585 | `0x3f3f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8), (register, 0x5088, 8)` | Store value to memory address |
| 12586 | `0x3f3f94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5080, 8)` | Store value to memory address |
| 12587 | `0x3f3f94` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12588 | `0x3f3f94` | **PTRADD** | `(unique, 0x10000641, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12589 | `0x3f3f94` | **PTRADD** | `(unique, 0x100006a1, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12590 | `0x3f3f98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12591 | `0x3f3f9c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12592 | `0x3f3f9c` | **CBRANCH** | `` | `(ram, 0x3f3f4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12593 | `0x3f3fa0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12594 | `0x3f3fa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12595 | `0x3f3fa4` | **CBRANCH** | `` | `(ram, 0x3f3fc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12596 | `0x3f3fa8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 12597 | `0x3f3fa8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011f0c, 8), (unique, 0x10011f0c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12598 | `0x3f3fa8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10012004, 8), (unique, 0x10012004, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12599 | `0x3f3fa8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12600 | `0x3f3fa8` | **COPY** | `(unique, 0x10010804, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12601 | `0x3f3fa8` | **COPY** | `(unique, 0x10011154, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12602 | `0x3f3fac` | **INT_ADD** | `(unique, 0x10013c49, 8)` | `(unique, 0x10013c41, 8), (const, 0x2, 8)` | Integer addition |
| 12603 | `0x3f3fac` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10013c51, 8)` | Load value from memory address |
| 12604 | `0x3f3fac` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010804, 8), (unique, 0x1001080c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12605 | `0x3f3fac` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011154, 8), (unique, 0x1001115c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12606 | `0x3f3fac` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12607 | `0x3f3fac` | **CAST** | `(unique, 0x10013c41, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 12608 | `0x3f3fac` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10013c49, 8)` | Type cast without changing bit representation |
| 12609 | `0x3f3fac` | **CAST** | `(unique, 0x10013c51, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 12610 | `0x3f3fb0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12611 | `0x3f3fb4` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4078, 4), (const, 0x8000, 4)` | Integer subtraction |
| 12612 | `0x3f3fb4` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 12613 | `0x3f3fb8` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x10013c59, 4)` | P-code operation |
| 12614 | `0x3f3fb8` | **CAST** | `(unique, 0x10013c59, 4)` | `(unique, 0x79000, 4)` | Type cast without changing bit representation |
| 12615 | `0x3f3fbc` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 12616 | `0x3f3fc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5060, 8)` | Store value to memory address |
| 12617 | `0x3f3fc0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12618 | `0x3f3fc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12619 | `0x3f3fc4` | **CBRANCH** | `` | `(ram, 0x3f3fac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12620 | `0x3f3fc4` | **COPY** | `(unique, 0x1001080c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12621 | `0x3f3fc4` | **COPY** | `(unique, 0x1001115c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12622 | `0x3f3fc8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 12623 | `0x3f3fc8` | **INT_ADD** | `(unique, 0x10013c65, 8)` | `(unique, 0x10013c5d, 8), (unique, 0x8800, 8)` | Integer addition |
| 12624 | `0x3f3fc8` | **CAST** | `(unique, 0x10013c5d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12625 | `0x3f3fc8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013c65, 8)` | Type cast without changing bit representation |
| 12626 | `0x3f3fcc` | **INT_ADD** | `(unique, 0x10013c7d, 8)` | `(unique, 0x10013c75, 8), (unique, 0x10013c6d, 8)` | Integer addition |
| 12627 | `0x3f3fcc` | **INT_MULT** | `(unique, 0x10013c6d, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12628 | `0x3f3fcc` | **CAST** | `(unique, 0x10013c75, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12629 | `0x3f3fcc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013c7d, 8)` | Type cast without changing bit representation |
| 12630 | `0x3f3fd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 12631 | `0x3f3fd0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12632 | `0x3f3fd0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12633 | `0x3f3fd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 12634 | `0x3f3fd8` | **CBRANCH** | `` | `(ram, 0x3f3ef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12635 | `0x3f3fe0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12636 | `0x3f3fe0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12637 | `0x3f3fec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 12638 | `0x3f3fec` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 12639 | `0x3f3ff4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Bitwise AND |
| 12640 | `0x3f3ff4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12641 | `0x3f3ff8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 12642 | `0x3f4000` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12643 | `0x3f4004` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 12644 | `0x3f400c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12645 | `0x3f400c` | **CBRANCH** | `` | `(ram, 0x3f40c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12646 | `0x3f400c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12647 | `0x3f400c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12648 | `0x3f400c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12649 | `0x3f4010` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 12650 | `0x3f4014` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12651 | `0x3f4018` | **CBRANCH** | `` | `(ram, 0x3f4044, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12652 | `0x3f4018` | **COPY** | `(unique, 0x10011f04, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12653 | `0x3f4018` | **COPY** | `(unique, 0x10011ffc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 12654 | `0x3f4024` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12655 | `0x3f4024` | **CBRANCH** | `` | `(ram, 0x3f409c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12656 | `0x3f4028` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12657 | `0x3f4028` | **INT_ADD** | `(unique, 0x10013b09, 8)` | `(unique, 0x10013b01, 8), (unique, 0x8800, 8)` | Integer addition |
| 12658 | `0x3f4028` | **CAST** | `(unique, 0x10013b01, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12659 | `0x3f4028` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013b09, 8)` | Type cast without changing bit representation |
| 12660 | `0x3f402c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 12661 | `0x3f4030` | **CBRANCH** | `` | `(ram, 0x3f4050, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12662 | `0x3f4034` | **INT_ADD** | `(unique, 0x10013b21, 8)` | `(unique, 0x10013b19, 8), (unique, 0x10013b11, 8)` | Integer addition |
| 12663 | `0x3f4034` | **INT_MULT** | `(unique, 0x10013b11, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12664 | `0x3f4034` | **CAST** | `(unique, 0x10013b19, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12665 | `0x3f4034` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013b21, 8)` | Type cast without changing bit representation |
| 12666 | `0x3f4038` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 12667 | `0x3f403c` | **CBRANCH** | `` | `(ram, 0x3f4050, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12668 | `0x3f4044` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12669 | `0x3f404c` | **BRANCH** | `` | `(ram, 0x3f409c, 1)` | Unconditional jump to target address |
| 12670 | `0x3f4050` | **INT_ADD** | `(unique, 0x10013b39, 8)` | `(unique, 0x10013b31, 8), (unique, 0x10013b29, 8)` | Integer addition |
| 12671 | `0x3f4050` | **INT_MULT** | `(unique, 0x10013b29, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 12672 | `0x3f4050` | **CAST** | `(unique, 0x10013b31, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12673 | `0x3f4050` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013b39, 8)` | Type cast without changing bit representation |
| 12674 | `0x3f4054` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 12675 | `0x3f4054` | **INT_ADD** | `(unique, 0x10013b49, 8)` | `(unique, 0x10013b41, 8), (unique, 0x8800, 8)` | Integer addition |
| 12676 | `0x3f4054` | **CAST** | `(unique, 0x10013b41, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12677 | `0x3f4054` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013b49, 8)` | Type cast without changing bit representation |
| 12678 | `0x3f4058` | **INT_ADD** | `(unique, 0x10013b59, 8)` | `(unique, 0x10013b51, 8), (const, 0x8, 8)` | Integer addition |
| 12679 | `0x3f4058` | **CAST** | `(unique, 0x10013b51, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12680 | `0x3f4058` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013b59, 8)` | Type cast without changing bit representation |
| 12681 | `0x3f405c` | **INT_ADD** | `(unique, 0x10013b69, 8)` | `(unique, 0x10013b61, 8), (const, 0x10, 8)` | Integer addition |
| 12682 | `0x3f405c` | **CAST** | `(unique, 0x10013b61, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12683 | `0x3f405c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013b69, 8)` | Type cast without changing bit representation |
| 12684 | `0x3f4060` | **COPY** | `(unique, 0x10011924, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 12685 | `0x3f4064` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12686 | `0x3f4064` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 12687 | `0x3f4064` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12688 | `0x3f4064` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12689 | `0x3f4064` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011924, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12690 | `0x3f4064` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12691 | `0x3f4068` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12692 | `0x3f406c` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 12693 | `0x3f4070` | **INT_SEXT** | `(register, 0x5040, 8)` | `(register, 0x4800, 4)` | Sign-extend integer to a larger bit-width |
| 12694 | `0x3f4070` | **INT_SEXT** | `(register, 0x5048, 8)` | `(register, 0x4804, 4)` | Sign-extend integer to a larger bit-width |
| 12695 | `0x3f4070` | **SUBPIECE** | `(register, 0x4800, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12696 | `0x3f4070` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x1000f94e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12697 | `0x3f4070` | **PIECE** | `(register, 0x5040, 16)` | `(register, 0x5048, 8), (register, 0x5040, 8)` | Concatenate two values into a larger one |
| 12698 | `0x3f4070` | **INT_RIGHT** | `(unique, 0x1000f94e, 8)` | `(unique, 0x10013b71, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 12699 | `0x3f4070` | **CAST** | `(unique, 0x10013b71, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 12700 | `0x3f4074` | **INT_SEXT** | `(register, 0x5060, 8)` | `(register, 0x4800, 4)` | Sign-extend integer to a larger bit-width |
| 12701 | `0x3f4074` | **INT_SEXT** | `(register, 0x5068, 8)` | `(register, 0x4804, 4)` | Sign-extend integer to a larger bit-width |
| 12702 | `0x3f4074` | **SUBPIECE** | `(register, 0x4800, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12703 | `0x3f4074` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x1000f956, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12704 | `0x3f4074` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x5068, 8), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 12705 | `0x3f4074` | **INT_RIGHT** | `(unique, 0x1000f956, 8)` | `(unique, 0x10013b79, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 12706 | `0x3f4074` | **CAST** | `(unique, 0x10013b79, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 12707 | `0x3f4078` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xc8, 4), (register, 0x5040, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12708 | `0x3f407c` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (register, 0x5060, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12709 | `0x3f4080` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 12710 | `0x3f4080` | **FLOAT_MULT** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 12711 | `0x3f4080` | **SUBPIECE** | `(register, 0x5040, 8)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12712 | `0x3f4080` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12713 | `0x3f4084` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 12714 | `0x3f4084` | **FLOAT_MULT** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 12715 | `0x3f4084` | **SUBPIECE** | `(register, 0x5060, 8)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12716 | `0x3f4084` | **SUBPIECE** | `(register, 0x5068, 8)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12717 | `0x3f4088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8), (register, 0x5048, 8)` | Store value to memory address |
| 12718 | `0x3f4088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 8)` | Store value to memory address |
| 12719 | `0x3f4088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000639, 8), (register, 0x5068, 8)` | Store value to memory address |
| 12720 | `0x3f4088` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5060, 8)` | Store value to memory address |
| 12721 | `0x3f4088` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12722 | `0x3f4088` | **PTRADD** | `(unique, 0x100005d1, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12723 | `0x3f4088` | **PTRADD** | `(unique, 0x10000639, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12724 | `0x3f408c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12725 | `0x3f4090` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12726 | `0x3f4090` | **CBRANCH** | `` | `(ram, 0x3f4064, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12727 | `0x3f4094` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12728 | `0x3f4098` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12729 | `0x3f4098` | **CBRANCH** | `` | `(ram, 0x3f40b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12730 | `0x3f409c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 12731 | `0x3f409c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011f04, 8), (unique, 0x10011f04, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12732 | `0x3f409c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011ffc, 8), (unique, 0x10011ffc, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12733 | `0x3f409c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12734 | `0x3f409c` | **COPY** | `(unique, 0x100107f4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12735 | `0x3f409c` | **COPY** | `(unique, 0x10011144, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12736 | `0x3f40a0` | **INT_ADD** | `(unique, 0x10013b89, 8)` | `(unique, 0x10013b81, 8), (const, 0x4, 8)` | Integer addition |
| 12737 | `0x3f40a0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10013b91, 8)` | Load value from memory address |
| 12738 | `0x3f40a0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100107f4, 8), (unique, 0x100107fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12739 | `0x3f40a0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011144, 8), (unique, 0x1001114c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12740 | `0x3f40a0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12741 | `0x3f40a0` | **CAST** | `(unique, 0x10013b81, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 12742 | `0x3f40a0` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10013b89, 8)` | Type cast without changing bit representation |
| 12743 | `0x3f40a0` | **CAST** | `(unique, 0x10013b91, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 12744 | `0x3f40a4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12745 | `0x3f40a8` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x49300, 4)` | P-code operation |
| 12746 | `0x3f40ac` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 12747 | `0x3f40b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5040, 8)` | Store value to memory address |
| 12748 | `0x3f40b0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12749 | `0x3f40b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12750 | `0x3f40b4` | **CBRANCH** | `` | `(ram, 0x3f40a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12751 | `0x3f40b4` | **COPY** | `(unique, 0x100107fc, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12752 | `0x3f40b4` | **COPY** | `(unique, 0x1001114c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12753 | `0x3f40b8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12754 | `0x3f40b8` | **INT_ADD** | `(unique, 0x10013ba1, 8)` | `(unique, 0x10013b99, 8), (unique, 0x8800, 8)` | Integer addition |
| 12755 | `0x3f40b8` | **CAST** | `(unique, 0x10013b99, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12756 | `0x3f40b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013ba1, 8)` | Type cast without changing bit representation |
| 12757 | `0x3f40bc` | **INT_ADD** | `(unique, 0x10013bb9, 8)` | `(unique, 0x10013bb1, 8), (unique, 0x10013ba9, 8)` | Integer addition |
| 12758 | `0x3f40bc` | **INT_MULT** | `(unique, 0x10013ba9, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12759 | `0x3f40bc` | **CAST** | `(unique, 0x10013bb1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12760 | `0x3f40bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013bb9, 8)` | Type cast without changing bit representation |
| 12761 | `0x3f40c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 12762 | `0x3f40c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12763 | `0x3f40c0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12764 | `0x3f40c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 12765 | `0x3f40c8` | **CBRANCH** | `` | `(ram, 0x3f400c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12766 | `0x3f40d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12767 | `0x3f40d0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12768 | `0x3f40dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 12769 | `0x3f40dc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 12770 | `0x3f40e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Bitwise AND |
| 12771 | `0x3f40e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12772 | `0x3f40e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 12773 | `0x3f40f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12774 | `0x3f40f4` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 12775 | `0x3f4100` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12776 | `0x3f4100` | **CBRANCH** | `` | `(ram, 0x3f41c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12777 | `0x3f4100` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12778 | `0x3f4100` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12779 | `0x3f4100` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12780 | `0x3f4104` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 12781 | `0x3f4108` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12782 | `0x3f410c` | **CBRANCH** | `` | `(ram, 0x3f4138, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12783 | `0x3f410c` | **COPY** | `(unique, 0x10011efc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12784 | `0x3f410c` | **COPY** | `(unique, 0x10011ff4, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 12785 | `0x3f4118` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12786 | `0x3f4118` | **CBRANCH** | `` | `(ram, 0x3f4198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12787 | `0x3f411c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12788 | `0x3f411c` | **INT_ADD** | `(unique, 0x10013a45, 8)` | `(unique, 0x10013a3d, 8), (unique, 0x8800, 8)` | Integer addition |
| 12789 | `0x3f411c` | **CAST** | `(unique, 0x10013a3d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12790 | `0x3f411c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013a45, 8)` | Type cast without changing bit representation |
| 12791 | `0x3f4120` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 12792 | `0x3f4124` | **CBRANCH** | `` | `(ram, 0x3f4144, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12793 | `0x3f4128` | **INT_ADD** | `(unique, 0x10013a5d, 8)` | `(unique, 0x10013a55, 8), (unique, 0x10013a4d, 8)` | Integer addition |
| 12794 | `0x3f4128` | **INT_MULT** | `(unique, 0x10013a4d, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12795 | `0x3f4128` | **CAST** | `(unique, 0x10013a55, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12796 | `0x3f4128` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013a5d, 8)` | Type cast without changing bit representation |
| 12797 | `0x3f412c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 12798 | `0x3f4130` | **CBRANCH** | `` | `(ram, 0x3f4144, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12799 | `0x3f4138` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12800 | `0x3f4140` | **BRANCH** | `` | `(ram, 0x3f4198, 1)` | Unconditional jump to target address |
| 12801 | `0x3f4144` | **INT_ADD** | `(unique, 0x10013a75, 8)` | `(unique, 0x10013a6d, 8), (unique, 0x10013a65, 8)` | Integer addition |
| 12802 | `0x3f4144` | **INT_MULT** | `(unique, 0x10013a65, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 12803 | `0x3f4144` | **CAST** | `(unique, 0x10013a6d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12804 | `0x3f4144` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013a75, 8)` | Type cast without changing bit representation |
| 12805 | `0x3f4148` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 12806 | `0x3f4148` | **INT_ADD** | `(unique, 0x10013a85, 8)` | `(unique, 0x10013a7d, 8), (unique, 0x8800, 8)` | Integer addition |
| 12807 | `0x3f4148` | **CAST** | `(unique, 0x10013a7d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12808 | `0x3f4148` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013a85, 8)` | Type cast without changing bit representation |
| 12809 | `0x3f414c` | **INT_ADD** | `(unique, 0x10013a95, 8)` | `(unique, 0x10013a8d, 8), (const, 0x8, 8)` | Integer addition |
| 12810 | `0x3f414c` | **CAST** | `(unique, 0x10013a8d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12811 | `0x3f414c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013a95, 8)` | Type cast without changing bit representation |
| 12812 | `0x3f4150` | **INT_ADD** | `(unique, 0x10013aa5, 8)` | `(unique, 0x10013a9d, 8), (const, 0x10, 8)` | Integer addition |
| 12813 | `0x3f4150` | **CAST** | `(unique, 0x10013a9d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12814 | `0x3f4150` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013aa5, 8)` | Type cast without changing bit representation |
| 12815 | `0x3f4154` | **COPY** | `(unique, 0x1001191c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 12816 | `0x3f4158` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12817 | `0x3f4158` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 12818 | `0x3f4158` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12819 | `0x3f4158` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12820 | `0x3f4158` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001191c, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12821 | `0x3f4158` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12822 | `0x3f415c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12823 | `0x3f4160` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 12824 | `0x3f4164` | **INT_XOR** | `(register, 0x5060, 8)` | `(unique, 0x10013aad, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 12825 | `0x3f4164` | **CAST** | `(unique, 0x10013aad, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 12826 | `0x3f4168` | **INT_XOR** | `(register, 0x5080, 8)` | `(unique, 0x10013ab5, 8), (const, 0x8000000080000000, 8)` | Bitwise exclusive OR |
| 12827 | `0x3f4168` | **CAST** | `(unique, 0x10013ab5, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 12828 | `0x3f416c` | **INT_SEXT** | `(register, 0x5060, 8)` | `(register, 0x4800, 4)` | Sign-extend integer to a larger bit-width |
| 12829 | `0x3f416c` | **INT_SEXT** | `(register, 0x5068, 8)` | `(register, 0x4804, 4)` | Sign-extend integer to a larger bit-width |
| 12830 | `0x3f416c` | **SUBPIECE** | `(register, 0x4800, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12831 | `0x3f416c` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x1000f95e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12832 | `0x3f416c` | **PIECE** | `(register, 0x5060, 16)` | `(register, 0x5068, 8), (register, 0x5060, 8)` | Concatenate two values into a larger one |
| 12833 | `0x3f416c` | **INT_RIGHT** | `(unique, 0x1000f95e, 8)` | `(register, 0x5060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 12834 | `0x3f4170` | **INT_SEXT** | `(register, 0x5080, 8)` | `(register, 0x4800, 4)` | Sign-extend integer to a larger bit-width |
| 12835 | `0x3f4170` | **INT_SEXT** | `(register, 0x5088, 8)` | `(register, 0x4804, 4)` | Sign-extend integer to a larger bit-width |
| 12836 | `0x3f4170` | **SUBPIECE** | `(register, 0x4800, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12837 | `0x3f4170` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x1000f966, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12838 | `0x3f4170` | **PIECE** | `(register, 0x5080, 16)` | `(register, 0x5088, 8), (register, 0x5080, 8)` | Concatenate two values into a larger one |
| 12839 | `0x3f4170` | **INT_RIGHT** | `(unique, 0x1000f966, 8)` | `(register, 0x5080, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 12840 | `0x3f4174` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (register, 0x5060, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12841 | `0x3f4178` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0xc8, 4), (register, 0x5080, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12842 | `0x3f417c` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 12843 | `0x3f417c` | **FLOAT_MULT** | `(register, 0x5068, 8)` | `(register, 0x5068, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 12844 | `0x3f417c` | **SUBPIECE** | `(register, 0x5060, 8)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12845 | `0x3f417c` | **SUBPIECE** | `(register, 0x5068, 8)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12846 | `0x3f4180` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 12847 | `0x3f4180` | **FLOAT_MULT** | `(register, 0x5088, 8)` | `(register, 0x5088, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 12848 | `0x3f4180` | **SUBPIECE** | `(register, 0x5080, 8)` | `(register, 0x5080, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12849 | `0x3f4180` | **SUBPIECE** | `(register, 0x5088, 8)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12850 | `0x3f4184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000631, 8), (register, 0x5068, 8)` | Store value to memory address |
| 12851 | `0x3f4184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 8)` | Store value to memory address |
| 12852 | `0x3f4184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000699, 8), (register, 0x5088, 8)` | Store value to memory address |
| 12853 | `0x3f4184` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5080, 8)` | Store value to memory address |
| 12854 | `0x3f4184` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12855 | `0x3f4184` | **PTRADD** | `(unique, 0x10000631, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12856 | `0x3f4184` | **PTRADD** | `(unique, 0x10000699, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12857 | `0x3f4188` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12858 | `0x3f418c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12859 | `0x3f418c` | **CBRANCH** | `` | `(ram, 0x3f4158, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12860 | `0x3f4190` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12861 | `0x3f4194` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12862 | `0x3f4194` | **CBRANCH** | `` | `(ram, 0x3f41b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12863 | `0x3f4198` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 12864 | `0x3f4198` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011efc, 8), (unique, 0x10011efc, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12865 | `0x3f4198` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011ff4, 8), (unique, 0x10011ff4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12866 | `0x3f4198` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12867 | `0x3f4198` | **COPY** | `(unique, 0x100107e4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12868 | `0x3f4198` | **COPY** | `(unique, 0x10011134, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12869 | `0x3f419c` | **INT_ADD** | `(unique, 0x10013ac5, 8)` | `(unique, 0x10013abd, 8), (const, 0x4, 8)` | Integer addition |
| 12870 | `0x3f419c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10013acd, 8)` | Load value from memory address |
| 12871 | `0x3f419c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100107e4, 8), (unique, 0x100107ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12872 | `0x3f419c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011134, 8), (unique, 0x1001113c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12873 | `0x3f419c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12874 | `0x3f419c` | **CAST** | `(unique, 0x10013abd, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 12875 | `0x3f419c` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10013ac5, 8)` | Type cast without changing bit representation |
| 12876 | `0x3f419c` | **CAST** | `(unique, 0x10013acd, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 12877 | `0x3f41a0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12878 | `0x3f41a4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x49300, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 12879 | `0x3f41a8` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(unique, 0x10013ad5, 4)` | P-code operation |
| 12880 | `0x3f41a8` | **CAST** | `(unique, 0x10013ad5, 4)` | `(unique, 0x3f800, 4)` | Type cast without changing bit representation |
| 12881 | `0x3f41ac` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3e00000000200000, 8)` | Floating-point multiplication |
| 12882 | `0x3f41b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5060, 8)` | Store value to memory address |
| 12883 | `0x3f41b0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12884 | `0x3f41b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12885 | `0x3f41b4` | **CBRANCH** | `` | `(ram, 0x3f419c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12886 | `0x3f41b4` | **COPY** | `(unique, 0x100107ec, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12887 | `0x3f41b4` | **COPY** | `(unique, 0x1001113c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12888 | `0x3f41b8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12889 | `0x3f41b8` | **INT_ADD** | `(unique, 0x10013ae1, 8)` | `(unique, 0x10013ad9, 8), (unique, 0x8800, 8)` | Integer addition |
| 12890 | `0x3f41b8` | **CAST** | `(unique, 0x10013ad9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12891 | `0x3f41b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013ae1, 8)` | Type cast without changing bit representation |
| 12892 | `0x3f41bc` | **INT_ADD** | `(unique, 0x10013af9, 8)` | `(unique, 0x10013af1, 8), (unique, 0x10013ae9, 8)` | Integer addition |
| 12893 | `0x3f41bc` | **INT_MULT** | `(unique, 0x10013ae9, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12894 | `0x3f41bc` | **CAST** | `(unique, 0x10013af1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12895 | `0x3f41bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013af9, 8)` | Type cast without changing bit representation |
| 12896 | `0x3f41c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 12897 | `0x3f41c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12898 | `0x3f41c0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12899 | `0x3f41c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 12900 | `0x3f41c8` | **CBRANCH** | `` | `(ram, 0x3f4100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12901 | `0x3f41d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12902 | `0x3f41d0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12903 | `0x3f41d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 12904 | `0x3f41d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 12905 | `0x3f41d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 12906 | `0x3f41dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Bitwise AND |
| 12907 | `0x3f41dc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12908 | `0x3f41e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12909 | `0x3f41e4` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 12910 | `0x3f41e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12911 | `0x3f41e8` | **CBRANCH** | `` | `(ram, 0x3f4288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12912 | `0x3f41e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12913 | `0x3f41e8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12914 | `0x3f41e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12915 | `0x3f41ec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 12916 | `0x3f41f0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12917 | `0x3f41f4` | **CBRANCH** | `` | `(ram, 0x3f4220, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12918 | `0x3f41f4` | **COPY** | `(unique, 0x10011ef4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12919 | `0x3f41f4` | **COPY** | `(unique, 0x10011fec, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 12920 | `0x3f4200` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12921 | `0x3f4200` | **CBRANCH** | `` | `(ram, 0x3f4268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12922 | `0x3f4204` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 12923 | `0x3f4204` | **INT_ADD** | `(unique, 0x10013985, 8)` | `(unique, 0x1001397d, 8), (unique, 0x8800, 8)` | Integer addition |
| 12924 | `0x3f4204` | **CAST** | `(unique, 0x1001397d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12925 | `0x3f4204` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013985, 8)` | Type cast without changing bit representation |
| 12926 | `0x3f4208` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 12927 | `0x3f420c` | **CBRANCH** | `` | `(ram, 0x3f422c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12928 | `0x3f4210` | **INT_ADD** | `(unique, 0x1001399d, 8)` | `(unique, 0x10013995, 8), (unique, 0x1001398d, 8)` | Integer addition |
| 12929 | `0x3f4210` | **INT_MULT** | `(unique, 0x1001398d, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 12930 | `0x3f4210` | **CAST** | `(unique, 0x10013995, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12931 | `0x3f4210` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001399d, 8)` | Type cast without changing bit representation |
| 12932 | `0x3f4214` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 12933 | `0x3f4218` | **CBRANCH** | `` | `(ram, 0x3f422c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12934 | `0x3f4220` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12935 | `0x3f4228` | **BRANCH** | `` | `(ram, 0x3f4268, 1)` | Unconditional jump to target address |
| 12936 | `0x3f422c` | **INT_ADD** | `(unique, 0x100139b5, 8)` | `(unique, 0x100139ad, 8), (unique, 0x100139a5, 8)` | Integer addition |
| 12937 | `0x3f422c` | **INT_MULT** | `(unique, 0x100139a5, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 12938 | `0x3f422c` | **CAST** | `(unique, 0x100139ad, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12939 | `0x3f422c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100139b5, 8)` | Type cast without changing bit representation |
| 12940 | `0x3f4230` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 12941 | `0x3f4230` | **INT_ADD** | `(unique, 0x100139c5, 8)` | `(unique, 0x100139bd, 8), (unique, 0x8800, 8)` | Integer addition |
| 12942 | `0x3f4230` | **CAST** | `(unique, 0x100139bd, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12943 | `0x3f4230` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100139c5, 8)` | Type cast without changing bit representation |
| 12944 | `0x3f4234` | **INT_ADD** | `(unique, 0x100139d5, 8)` | `(unique, 0x100139cd, 8), (const, 0x8, 8)` | Integer addition |
| 12945 | `0x3f4234` | **CAST** | `(unique, 0x100139cd, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 12946 | `0x3f4234` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100139d5, 8)` | Type cast without changing bit representation |
| 12947 | `0x3f4238` | **INT_ADD** | `(unique, 0x100139e5, 8)` | `(unique, 0x100139dd, 8), (const, 0x10, 8)` | Integer addition |
| 12948 | `0x3f4238` | **CAST** | `(unique, 0x100139dd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12949 | `0x3f4238` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100139e5, 8)` | Type cast without changing bit representation |
| 12950 | `0x3f423c` | **COPY** | `(unique, 0x10011914, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 12951 | `0x3f4240` | **LOAD** | `(unique, 0x10003c72, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12952 | `0x3f4240` | **LOAD** | `(unique, 0x10006053, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 12953 | `0x3f4240` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12954 | `0x3f4240` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12955 | `0x3f4240` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10011914, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12956 | `0x3f4240` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12957 | `0x3f4244` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12958 | `0x3f4248` | **INT_ADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 12959 | `0x3f424c` | **FLOAT2FLOAT** | `(unique, 0x10003c7a, 8)` | `(register, 0x4800, 4)` | P-code operation |
| 12960 | `0x3f424c` | **FLOAT2FLOAT** | `(unique, 0x100040ca, 8)` | `(register, 0x4804, 4)` | P-code operation |
| 12961 | `0x3f424c` | **SUBPIECE** | `(register, 0x4800, 4)` | `(unique, 0x10003c72, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12962 | `0x3f424c` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x1000f96e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12963 | `0x3f424c` | **INT_RIGHT** | `(unique, 0x1000f96e, 8)` | `(unique, 0x100139ed, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 12964 | `0x3f424c` | **CAST** | `(unique, 0x100139ed, 8)` | `(unique, 0x10003c72, 8)` | Type cast without changing bit representation |
| 12965 | `0x3f4250` | **FLOAT2FLOAT** | `(unique, 0x1000605b, 8)` | `(register, 0x4800, 4)` | P-code operation |
| 12966 | `0x3f4250` | **FLOAT2FLOAT** | `(unique, 0x10006519, 8)` | `(register, 0x4804, 4)` | P-code operation |
| 12967 | `0x3f4250` | **SUBPIECE** | `(register, 0x4800, 4)` | `(unique, 0x10006053, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12968 | `0x3f4250` | **SUBPIECE** | `(register, 0x4804, 4)` | `(unique, 0x1000f976, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12969 | `0x3f4250` | **INT_RIGHT** | `(unique, 0x1000f976, 8)` | `(unique, 0x100139f5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 12970 | `0x3f4250` | **CAST** | `(unique, 0x100139f5, 8)` | `(unique, 0x10006053, 8)` | Type cast without changing bit representation |
| 12971 | `0x3f4254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x100040ca, 8)` | Store value to memory address |
| 12972 | `0x3f4254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10003c7a, 8)` | Store value to memory address |
| 12973 | `0x3f4254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8), (unique, 0x10006519, 8)` | Store value to memory address |
| 12974 | `0x3f4254` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x1000605b, 8)` | Store value to memory address |
| 12975 | `0x3f4254` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12976 | `0x3f4254` | **PTRADD** | `(unique, 0x10000349, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12977 | `0x3f4254` | **PTRADD** | `(unique, 0x100004e1, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12978 | `0x3f4258` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12979 | `0x3f425c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12980 | `0x3f425c` | **CBRANCH** | `` | `(ram, 0x3f4240, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12981 | `0x3f4260` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12982 | `0x3f4264` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12983 | `0x3f4264` | **CBRANCH** | `` | `(ram, 0x3f4280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12984 | `0x3f4268` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4070, 4)` | Integer subtraction |
| 12985 | `0x3f4268` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10011ef4, 8), (unique, 0x10011ef4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12986 | `0x3f4268` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011fec, 8), (unique, 0x10011fec, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12987 | `0x3f4268` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12988 | `0x3f4268` | **COPY** | `(unique, 0x100107d4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 12989 | `0x3f4268` | **COPY** | `(unique, 0x10011124, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 12990 | `0x3f426c` | **INT_ADD** | `(unique, 0x10013a05, 8)` | `(unique, 0x100139fd, 8), (const, 0x4, 8)` | Integer addition |
| 12991 | `0x3f426c` | **LOAD** | `(unique, 0x10003b26, 4)` | `(const, 0x1b1, 4), (unique, 0x10013a0d, 8)` | Load value from memory address |
| 12992 | `0x3f426c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100107d4, 8), (unique, 0x100107dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12993 | `0x3f426c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011124, 8), (unique, 0x1001112c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12994 | `0x3f426c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12995 | `0x3f426c` | **CAST** | `(unique, 0x100139fd, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 12996 | `0x3f426c` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10013a05, 8)` | Type cast without changing bit representation |
| 12997 | `0x3f426c` | **CAST** | `(unique, 0x10013a0d, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 12998 | `0x3f4270` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12999 | `0x3f4274` | **FLOAT2FLOAT** | `(unique, 0x10003c82, 8)` | `(unique, 0x10003b26, 4)` | P-code operation |
| 13000 | `0x3f4278` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x10003c82, 8)` | Store value to memory address |
| 13001 | `0x3f4278` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13002 | `0x3f427c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13003 | `0x3f427c` | **CBRANCH** | `` | `(ram, 0x3f426c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13004 | `0x3f427c` | **COPY** | `(unique, 0x100107dc, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 13005 | `0x3f427c` | **COPY** | `(unique, 0x1001112c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 13006 | `0x3f4280` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 13007 | `0x3f4280` | **INT_ADD** | `(unique, 0x10013a1d, 8)` | `(unique, 0x10013a15, 8), (unique, 0x8800, 8)` | Integer addition |
| 13008 | `0x3f4280` | **CAST** | `(unique, 0x10013a15, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13009 | `0x3f4280` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013a1d, 8)` | Type cast without changing bit representation |
| 13010 | `0x3f4284` | **INT_ADD** | `(unique, 0x10013a35, 8)` | `(unique, 0x10013a2d, 8), (unique, 0x10013a25, 8)` | Integer addition |
| 13011 | `0x3f4284` | **INT_MULT** | `(unique, 0x10013a25, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13012 | `0x3f4284` | **CAST** | `(unique, 0x10013a2d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13013 | `0x3f4284` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013a35, 8)` | Type cast without changing bit representation |
| 13014 | `0x3f4288` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13015 | `0x3f4288` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13016 | `0x3f4288` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13017 | `0x3f428c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13018 | `0x3f4290` | **CBRANCH** | `` | `(ram, 0x3f41e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13019 | `0x3f4298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13020 | `0x3f4298` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13021 | `0x3f429c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13022 | `0x3f429c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13023 | `0x3f42a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Bitwise AND |
| 13024 | `0x3f42a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13025 | `0x3f42a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 13026 | `0x3f42a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13027 | `0x3f42ac` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 13028 | `0x3f42b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13029 | `0x3f42b4` | **CBRANCH** | `` | `(ram, 0x3f434c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13030 | `0x3f42b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13031 | `0x3f42b4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13032 | `0x3f42b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13033 | `0x3f42b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 13034 | `0x3f42bc` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13035 | `0x3f42c0` | **CBRANCH** | `` | `(ram, 0x3f42ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13036 | `0x3f42c0` | **COPY** | `(unique, 0x10011fe4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13037 | `0x3f42c0` | **COPY** | `(unique, 0x10012164, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13038 | `0x3f42cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13039 | `0x3f42cc` | **CBRANCH** | `` | `(ram, 0x3f4330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13040 | `0x3f42d0` | **INT_ADD** | `(unique, 0x100138dd, 8)` | `(unique, 0x100138d5, 8), (unique, 0x100138cd, 8)` | Integer addition |
| 13041 | `0x3f42d0` | **INT_MULT** | `(unique, 0x100138cd, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13042 | `0x3f42d0` | **CAST** | `(unique, 0x100138d5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13043 | `0x3f42d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100138dd, 8)` | Type cast without changing bit representation |
| 13044 | `0x3f42d4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 13045 | `0x3f42d8` | **CBRANCH** | `` | `(ram, 0x3f42f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13046 | `0x3f42dc` | **INT_ADD** | `(unique, 0x100138f5, 8)` | `(unique, 0x100138ed, 8), (unique, 0x100138e5, 8)` | Integer addition |
| 13047 | `0x3f42dc` | **INT_MULT** | `(unique, 0x100138e5, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13048 | `0x3f42dc` | **CAST** | `(unique, 0x100138ed, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13049 | `0x3f42dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100138f5, 8)` | Type cast without changing bit representation |
| 13050 | `0x3f42e0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 13051 | `0x3f42e4` | **CBRANCH** | `` | `(ram, 0x3f42f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13052 | `0x3f42ec` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13053 | `0x3f42f4` | **BRANCH** | `` | `(ram, 0x3f4330, 1)` | Unconditional jump to target address |
| 13054 | `0x3f42fc` | **INT_ADD** | `(unique, 0x10013905, 8)` | `(unique, 0x100138fd, 8), (const, 0x10, 8)` | Integer addition |
| 13055 | `0x3f42fc` | **CAST** | `(unique, 0x100138fd, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13056 | `0x3f42fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013905, 8)` | Type cast without changing bit representation |
| 13057 | `0x3f4300` | **INT_ADD** | `(unique, 0x1001391d, 8)` | `(unique, 0x10013915, 8), (unique, 0x1001390d, 8)` | Integer addition |
| 13058 | `0x3f4300` | **INT_MULT** | `(unique, 0x1001390d, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 13059 | `0x3f4300` | **CAST** | `(unique, 0x10013915, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13060 | `0x3f4300` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001391d, 8)` | Type cast without changing bit representation |
| 13061 | `0x3f4304` | **INT_ADD** | `(unique, 0x10013935, 8)` | `(unique, 0x1001392d, 8), (unique, 0x10013925, 8)` | Integer addition |
| 13062 | `0x3f4304` | **INT_MULT** | `(unique, 0x10013925, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 13063 | `0x3f4304` | **CAST** | `(unique, 0x1001392d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13064 | `0x3f4304` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013935, 8)` | Type cast without changing bit representation |
| 13065 | `0x3f4308` | **INT_ADD** | `(unique, 0x10013945, 8)` | `(unique, 0x1001393d, 8), (const, 0x10, 8)` | Integer addition |
| 13066 | `0x3f4308` | **CAST** | `(unique, 0x1001393d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13067 | `0x3f4308` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013945, 8)` | Type cast without changing bit representation |
| 13068 | `0x3f430c` | **COPY** | `(unique, 0x10011ae4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 13069 | `0x3f4310` | **LOAD** | `(unique, 0x100040e2, 8)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 13070 | `0x3f4310` | **LOAD** | `(unique, 0x10003c8a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13071 | `0x3f4310` | **LOAD** | `(unique, 0x10006521, 8)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 13072 | `0x3f4310` | **LOAD** | `(unique, 0x10006063, 8)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 13073 | `0x3f4310` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13074 | `0x3f4310` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13075 | `0x3f4310` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10011ae4, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13076 | `0x3f4310` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13077 | `0x3f4310` | **PTRADD** | `(unique, 0x10000151, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13078 | `0x3f4310` | **PTRADD** | `(unique, 0x10000469, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13079 | `0x3f4314` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13080 | `0x3f4318` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 13081 | `0x3f431c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000341, 8), (unique, 0x100040e2, 8)` | Store value to memory address |
| 13082 | `0x3f431c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10003c8a, 8)` | Store value to memory address |
| 13083 | `0x3f431c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8), (unique, 0x10006521, 8)` | Store value to memory address |
| 13084 | `0x3f431c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x10006063, 8)` | Store value to memory address |
| 13085 | `0x3f431c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13086 | `0x3f431c` | **PTRADD** | `(unique, 0x10000341, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13087 | `0x3f431c` | **PTRADD** | `(unique, 0x100004d9, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13088 | `0x3f4320` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13089 | `0x3f4324` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13090 | `0x3f4324` | **CBRANCH** | `` | `(ram, 0x3f4310, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13091 | `0x3f4328` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13092 | `0x3f432c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13093 | `0x3f432c` | **CBRANCH** | `` | `(ram, 0x3f4344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13094 | `0x3f4330` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4078, 4)` | Integer subtraction |
| 13095 | `0x3f4330` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011fe4, 8), (unique, 0x10011fe4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13096 | `0x3f4330` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10012164, 8), (unique, 0x10012164, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13097 | `0x3f4330` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13098 | `0x3f4330` | **COPY** | `(unique, 0x10011114, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 13099 | `0x3f4330` | **COPY** | `(unique, 0x100116d4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 13100 | `0x3f4334` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 13101 | `0x3f4334` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011114, 8), (unique, 0x1001111c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13102 | `0x3f4334` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100116d4, 8), (unique, 0x100116dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13103 | `0x3f4334` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13104 | `0x3f4334` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13105 | `0x3f4338` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13106 | `0x3f433c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x4080, 8)` | Store value to memory address |
| 13107 | `0x3f433c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13108 | `0x3f4340` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13109 | `0x3f4340` | **CBRANCH** | `` | `(ram, 0x3f4334, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13110 | `0x3f4340` | **COPY** | `(unique, 0x1001111c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 13111 | `0x3f4340` | **COPY** | `(unique, 0x100116dc, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 13112 | `0x3f4344` | **INT_ADD** | `(unique, 0x1001395d, 8)` | `(unique, 0x10013955, 8), (unique, 0x1001394d, 8)` | Integer addition |
| 13113 | `0x3f4344` | **INT_MULT** | `(unique, 0x1001394d, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13114 | `0x3f4344` | **CAST** | `(unique, 0x10013955, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13115 | `0x3f4344` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001395d, 8)` | Type cast without changing bit representation |
| 13116 | `0x3f4348` | **INT_ADD** | `(unique, 0x10013975, 8)` | `(unique, 0x1001396d, 8), (unique, 0x10013965, 8)` | Integer addition |
| 13117 | `0x3f4348` | **INT_MULT** | `(unique, 0x10013965, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13118 | `0x3f4348` | **CAST** | `(unique, 0x1001396d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13119 | `0x3f4348` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013975, 8)` | Type cast without changing bit representation |
| 13120 | `0x3f434c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13121 | `0x3f434c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13122 | `0x3f434c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13123 | `0x3f4350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13124 | `0x3f4354` | **CBRANCH** | `` | `(ram, 0x3f42b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13125 | `0x3f435c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13126 | `0x3f435c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13127 | `0x3f4368` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13128 | `0x3f4368` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13129 | `0x3f436c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13130 | `0x3f4370` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13131 | `0x3f4374` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13132 | `0x3f4374` | **CBRANCH** | `` | `(ram, 0x3f43b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13133 | `0x3f4374` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13134 | `0x3f4374` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13135 | `0x3f4374` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13136 | `0x3f4374` | **COPY** | `(unique, 0x1001024c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13137 | `0x3f4374` | **COPY** | `(unique, 0x10010aec, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13138 | `0x3f4374` | **COPY** | `(unique, 0x10011d38, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13139 | `0x3f4384` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010244, 8), (unique, 0x1001024c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13140 | `0x3f4384` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010ae4, 8), (unique, 0x10010aec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13141 | `0x3f4384` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d34, 4), (unique, 0x10011d38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13142 | `0x3f4388` | **INT_ADD** | `(unique, 0x10013895, 8)` | `(unique, 0x1001388d, 8), (const, 0x3, 8)` | Integer addition |
| 13143 | `0x3f4388` | **LOAD** | `(unique, 0x1000b7f0, 3)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 13144 | `0x3f4388` | **CAST** | `(unique, 0x1001388d, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 13145 | `0x3f4388` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10013895, 8)` | Type cast without changing bit representation |
| 13146 | `0x3f438c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13147 | `0x3f4390` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000b7f0, 3)` | Zero-extend integer to a larger bit-width |
| 13148 | `0x3f4394` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(unique, 0x28400, 4), (const, 0x8, 4)` | Left bit shift |
| 13149 | `0x3f4394` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x1001389d, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 13150 | `0x3f4394` | **CAST** | `(unique, 0x1001389d, 4)` | `(unique, 0x6b300, 4)` | Type cast without changing bit representation |
| 13151 | `0x3f4398` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x28400, 4), (const, 0xffff, 4)` | Bitwise AND |
| 13152 | `0x3f4398` | **INT_AND** | `(unique, 0x2a600, 4)` | `(unique, 0x6b300, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 13153 | `0x3f4398` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 13154 | `0x3f439c` | **INT2FLOAT** | `(unique, 0x1000606b, 8)` | `(unique, 0x100138a1, 4)` | P-code operation |
| 13155 | `0x3f439c` | **CAST** | `(unique, 0x100138a1, 4)` | `(unique, 0x2a700, 4)` | Type cast without changing bit representation |
| 13156 | `0x3f43a0` | **FLOAT_MULT** | `(unique, 0x10006073, 8)` | `(unique, 0x1000606b, 8), (const, 0x3e80000020000040, 8)` | Floating-point multiplication |
| 13157 | `0x3f43a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x10006073, 8)` | Store value to memory address |
| 13158 | `0x3f43a4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13159 | `0x3f43a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13160 | `0x3f43a8` | **CBRANCH** | `` | `(ram, 0x3f4384, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13161 | `0x3f43a8` | **COPY** | `(unique, 0x10010244, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 13162 | `0x3f43a8` | **COPY** | `(unique, 0x10010ae4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 13163 | `0x3f43a8` | **COPY** | `(unique, 0x10011d34, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13164 | `0x3f43ac` | **INT_MULT** | `(unique, 0x1000a6b8, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13165 | `0x3f43b0` | **INT_ADD** | `(unique, 0x100138ad, 8)` | `(unique, 0x100138a5, 8), (unique, 0x1000a6b8, 8)` | Integer addition |
| 13166 | `0x3f43b0` | **CAST** | `(unique, 0x100138a5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13167 | `0x3f43b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100138ad, 8)` | Type cast without changing bit representation |
| 13168 | `0x3f43b4` | **INT_ADD** | `(unique, 0x100138c5, 8)` | `(unique, 0x100138bd, 8), (unique, 0x100138b5, 8)` | Integer addition |
| 13169 | `0x3f43b4` | **INT_MULT** | `(unique, 0x100138b5, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13170 | `0x3f43b4` | **CAST** | `(unique, 0x100138bd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13171 | `0x3f43b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100138c5, 8)` | Type cast without changing bit representation |
| 13172 | `0x3f43b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13173 | `0x3f43b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13174 | `0x3f43b8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13175 | `0x3f43bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13176 | `0x3f43c0` | **CBRANCH** | `` | `(ram, 0x3f4374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13177 | `0x3f43c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13178 | `0x3f43c8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13179 | `0x3f43d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13180 | `0x3f43d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13181 | `0x3f43d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13182 | `0x3f43dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13183 | `0x3f43e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13184 | `0x3f43e0` | **CBRANCH** | `` | `(ram, 0x3f4420, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13185 | `0x3f43e0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13186 | `0x3f43e0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13187 | `0x3f43e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13188 | `0x3f43e0` | **COPY** | `(unique, 0x1001023c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13189 | `0x3f43e0` | **COPY** | `(unique, 0x10010adc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13190 | `0x3f43e0` | **COPY** | `(unique, 0x10011d40, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13191 | `0x3f43f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010234, 8), (unique, 0x1001023c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13192 | `0x3f43f0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010ad4, 8), (unique, 0x10010adc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13193 | `0x3f43f0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d3c, 4), (unique, 0x10011d40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13194 | `0x3f43f4` | **INT_ADD** | `(unique, 0x10013859, 8)` | `(unique, 0x10013851, 8), (const, 0x3, 8)` | Integer addition |
| 13195 | `0x3f43f4` | **LOAD** | `(unique, 0x1000b7f6, 3)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 13196 | `0x3f43f4` | **CAST** | `(unique, 0x10013851, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 13197 | `0x3f43f4` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10013859, 8)` | Type cast without changing bit representation |
| 13198 | `0x3f43f8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13199 | `0x3f43fc` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x1000b7f6, 3)` | Zero-extend integer to a larger bit-width |
| 13200 | `0x3f4400` | **INT_SUB** | `(unique, 0x79000, 4)` | `(unique, 0x28400, 4), (const, 0x800000, 4)` | Integer subtraction |
| 13201 | `0x3f4404` | **INT2FLOAT** | `(unique, 0x1000607b, 8)` | `(unique, 0x10013861, 4)` | P-code operation |
| 13202 | `0x3f4404` | **CAST** | `(unique, 0x10013861, 4)` | `(unique, 0x79000, 4)` | Type cast without changing bit representation |
| 13203 | `0x3f4408` | **FLOAT_MULT** | `(unique, 0x10006083, 8)` | `(unique, 0x1000607b, 8), (const, 0x3e80000020000040, 8)` | Floating-point multiplication |
| 13204 | `0x3f440c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x10006083, 8)` | Store value to memory address |
| 13205 | `0x3f440c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13206 | `0x3f4410` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13207 | `0x3f4410` | **CBRANCH** | `` | `(ram, 0x3f43f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13208 | `0x3f4410` | **COPY** | `(unique, 0x10010234, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 13209 | `0x3f4410` | **COPY** | `(unique, 0x10010ad4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 13210 | `0x3f4410` | **COPY** | `(unique, 0x10011d3c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13211 | `0x3f4414` | **INT_MULT** | `(unique, 0x1000a6c0, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13212 | `0x3f4418` | **INT_ADD** | `(unique, 0x1001386d, 8)` | `(unique, 0x10013865, 8), (unique, 0x1000a6c0, 8)` | Integer addition |
| 13213 | `0x3f4418` | **CAST** | `(unique, 0x10013865, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13214 | `0x3f4418` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001386d, 8)` | Type cast without changing bit representation |
| 13215 | `0x3f441c` | **INT_ADD** | `(unique, 0x10013885, 8)` | `(unique, 0x1001387d, 8), (unique, 0x10013875, 8)` | Integer addition |
| 13216 | `0x3f441c` | **INT_MULT** | `(unique, 0x10013875, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13217 | `0x3f441c` | **CAST** | `(unique, 0x1001387d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13218 | `0x3f441c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013885, 8)` | Type cast without changing bit representation |
| 13219 | `0x3f4420` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13220 | `0x3f4420` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13221 | `0x3f4420` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13222 | `0x3f4424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13223 | `0x3f4428` | **CBRANCH** | `` | `(ram, 0x3f43e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13224 | `0x3f4430` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13225 | `0x3f4430` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13226 | `0x3f443c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13227 | `0x3f443c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13228 | `0x3f4444` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13229 | `0x3f4448` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13230 | `0x3f4450` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13231 | `0x3f4450` | **CBRANCH** | `` | `(ram, 0x3f4484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13232 | `0x3f4450` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13233 | `0x3f4450` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13234 | `0x3f4450` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13235 | `0x3f4450` | **COPY** | `(unique, 0x10010acc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13236 | `0x3f4450` | **COPY** | `(unique, 0x1001144c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13237 | `0x3f4450` | **COPY** | `(unique, 0x10011d48, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13238 | `0x3f4460` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13239 | `0x3f4460` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 13240 | `0x3f4460` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 13241 | `0x3f4460` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010ac4, 8), (unique, 0x10010acc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13242 | `0x3f4460` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011444, 8), (unique, 0x1001144c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13243 | `0x3f4460` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011d44, 4), (unique, 0x10011d48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13244 | `0x3f4464` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13245 | `0x3f4468` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13246 | `0x3f4468` | **PTRSUB** | `(unique, 0x1000c4dc, 8)` | `(const, 0x0, 8), (const, 0x8256a2, 8)` | Pointer subtraction or struct field offset access |
| 13247 | `0x3f4468` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c4dc, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13248 | `0x3f446c` | **INT2FLOAT** | `(unique, 0x1000608b, 8)` | `(register, 0x4070, 4)` | P-code operation |
| 13249 | `0x3f446c` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 13250 | `0x3f4470` | **FLOAT_MULT** | `(unique, 0x10006093, 8)` | `(unique, 0x1000608b, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 13251 | `0x3f4474` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x10006093, 8)` | Store value to memory address |
| 13252 | `0x3f4474` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13253 | `0x3f4478` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13254 | `0x3f4478` | **CBRANCH** | `` | `(ram, 0x3f4460, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13255 | `0x3f4478` | **COPY** | `(unique, 0x10010ac4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 13256 | `0x3f4478` | **COPY** | `(unique, 0x10011444, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 13257 | `0x3f4478` | **COPY** | `(unique, 0x10011d44, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13258 | `0x3f447c` | **INT_ADD** | `(unique, 0x10013831, 8)` | `(unique, 0x10013829, 8), (unique, 0x23700, 8)` | Integer addition |
| 13259 | `0x3f447c` | **CAST** | `(unique, 0x10013829, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13260 | `0x3f447c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013831, 8)` | Type cast without changing bit representation |
| 13261 | `0x3f4480` | **INT_ADD** | `(unique, 0x10013849, 8)` | `(unique, 0x10013841, 8), (unique, 0x10013839, 8)` | Integer addition |
| 13262 | `0x3f4480` | **INT_MULT** | `(unique, 0x10013839, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13263 | `0x3f4480` | **CAST** | `(unique, 0x10013841, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13264 | `0x3f4480` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013849, 8)` | Type cast without changing bit representation |
| 13265 | `0x3f4484` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13266 | `0x3f4484` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13267 | `0x3f4484` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13268 | `0x3f4488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13269 | `0x3f448c` | **CBRANCH** | `` | `(ram, 0x3f4450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13270 | `0x3f4494` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13271 | `0x3f4494` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13272 | `0x3f44a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13273 | `0x3f44a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13274 | `0x3f44a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13275 | `0x3f44ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13276 | `0x3f44b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13277 | `0x3f44b4` | **CBRANCH** | `` | `(ram, 0x3f44e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13278 | `0x3f44b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13279 | `0x3f44b4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13280 | `0x3f44b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13281 | `0x3f44b4` | **COPY** | `(unique, 0x10010abc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13282 | `0x3f44b4` | **COPY** | `(unique, 0x1001143c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13283 | `0x3f44b4` | **COPY** | `(unique, 0x10011d50, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13284 | `0x3f44c4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13285 | `0x3f44c4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 13286 | `0x3f44c4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 13287 | `0x3f44c4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010ab4, 8), (unique, 0x10010abc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13288 | `0x3f44c4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011434, 8), (unique, 0x1001143c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13289 | `0x3f44c4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011d4c, 4), (unique, 0x10011d50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13290 | `0x3f44c8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13291 | `0x3f44cc` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13292 | `0x3f44cc` | **PTRSUB** | `(unique, 0x1000c544, 8)` | `(const, 0x0, 8), (const, 0x8258a2, 8)` | Pointer subtraction or struct field offset access |
| 13293 | `0x3f44cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c544, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13294 | `0x3f44d0` | **INT2FLOAT** | `(unique, 0x1000609b, 8)` | `(register, 0x4070, 4)` | P-code operation |
| 13295 | `0x3f44d0` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 13296 | `0x3f44d4` | **FLOAT_MULT** | `(unique, 0x100060a3, 8)` | `(unique, 0x1000609b, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 13297 | `0x3f44d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x100060a3, 8)` | Store value to memory address |
| 13298 | `0x3f44d8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13299 | `0x3f44dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13300 | `0x3f44dc` | **CBRANCH** | `` | `(ram, 0x3f44c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13301 | `0x3f44dc` | **COPY** | `(unique, 0x10010ab4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 13302 | `0x3f44dc` | **COPY** | `(unique, 0x10011434, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 13303 | `0x3f44dc` | **COPY** | `(unique, 0x10011d4c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13304 | `0x3f44e0` | **INT_ADD** | `(unique, 0x10013809, 8)` | `(unique, 0x10013801, 8), (unique, 0x23700, 8)` | Integer addition |
| 13305 | `0x3f44e0` | **CAST** | `(unique, 0x10013801, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13306 | `0x3f44e0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013809, 8)` | Type cast without changing bit representation |
| 13307 | `0x3f44e4` | **INT_ADD** | `(unique, 0x10013821, 8)` | `(unique, 0x10013819, 8), (unique, 0x10013811, 8)` | Integer addition |
| 13308 | `0x3f44e4` | **INT_MULT** | `(unique, 0x10013811, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13309 | `0x3f44e4` | **CAST** | `(unique, 0x10013819, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13310 | `0x3f44e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013821, 8)` | Type cast without changing bit representation |
| 13311 | `0x3f44e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13312 | `0x3f44e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13313 | `0x3f44e8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13314 | `0x3f44ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13315 | `0x3f44f0` | **CBRANCH** | `` | `(ram, 0x3f44b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13316 | `0x3f44f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13317 | `0x3f44f8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13318 | `0x3f4508` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13319 | `0x3f4508` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13320 | `0x3f450c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13321 | `0x3f4510` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 13322 | `0x3f4510` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100137a9, 4)` | Zero-extend integer to a larger bit-width |
| 13323 | `0x3f4510` | **CAST** | `(unique, 0x100137a9, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 13324 | `0x3f4514` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13325 | `0x3f4518` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100137ad, 4)` | Zero-extend integer to a larger bit-width |
| 13326 | `0x3f4518` | **CAST** | `(unique, 0x100137ad, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 13327 | `0x3f4520` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13328 | `0x3f4520` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13329 | `0x3f4520` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13330 | `0x3f4520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 13331 | `0x3f452c` | **CALL** | `` | `(ram, 0x415c8c, 8), (unique, 0x100137b1, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 13332 | `0x3f452c` | **CAST** | `(unique, 0x100137b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13333 | `0x3f4534` | **INT_ADD** | `(unique, 0x100137c1, 8)` | `(unique, 0x100137b9, 8), (register, 0x40a0, 8)` | Integer addition |
| 13334 | `0x3f4534` | **CAST** | `(unique, 0x100137b9, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13335 | `0x3f4534` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100137c1, 8)` | Type cast without changing bit representation |
| 13336 | `0x3f4538` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100137c9, 4), (register, 0x4098, 4)` | Unsigned integer less-than-or-equal (<=) |
| 13337 | `0x3f4538` | **CAST** | `(unique, 0x100137c9, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 13338 | `0x3f453c` | **CBRANCH** | `` | `(ram, 0x3f45a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13339 | `0x3f4544` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13340 | `0x3f4548` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13341 | `0x3f454c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13342 | `0x3f454c` | **CBRANCH** | `` | `(ram, 0x3f457c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13343 | `0x3f454c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13344 | `0x3f454c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13345 | `0x3f454c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13346 | `0x3f454c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13347 | `0x3f454c` | **COPY** | `(unique, 0x1001009c, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 13348 | `0x3f454c` | **COPY** | `(unique, 0x100104fc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13349 | `0x3f454c` | **COPY** | `(unique, 0x10011b90, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 13350 | `0x3f4550` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10008cf1, 4)` | Zero-extend integer to a larger bit-width |
| 13351 | `0x3f455c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 13352 | `0x3f455c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13353 | `0x3f455c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010094, 8), (unique, 0x1001009c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13354 | `0x3f455c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100104f4, 8), (unique, 0x100104fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13355 | `0x3f455c` | **MULTIEQUAL** | `(unique, 0x10008cf1, 4)` | `(unique, 0x10011b8c, 4), (unique, 0x10011b90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13356 | `0x3f455c` | **PTRSUB** | `(unique, 0x1000deec, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 13357 | `0x3f455c` | **INT_ADD** | `(unique, 0x100137d9, 8)` | `(unique, 0x100137d1, 8), (unique, 0xd800, 8)` | Integer addition |
| 13358 | `0x3f455c` | **CAST** | `(unique, 0x100137d1, 8)` | `(unique, 0x1000deec, 8)` | Type cast without changing bit representation |
| 13359 | `0x3f455c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100137d9, 8)` | Type cast without changing bit representation |
| 13360 | `0x3f4560` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 13361 | `0x3f4564` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10008cf1, 4), (const, 0x1, 4)` | Integer addition |
| 13362 | `0x3f4568` | **INT2FLOAT** | `(unique, 0x10003cb2, 8)` | `(register, 0x4068, 4)` | P-code operation |
| 13363 | `0x3f4568` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 13364 | `0x3f456c` | **FLOAT_MULT** | `(unique, 0x10003cba, 8)` | `(unique, 0x10003cb2, 8), (const, 0x3f00002000400080, 8)` | Floating-point multiplication |
| 13365 | `0x3f4570` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x10003cba, 8)` | Store value to memory address |
| 13366 | `0x3f4570` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13367 | `0x3f4574` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13368 | `0x3f4574` | **CBRANCH** | `` | `(ram, 0x3f455c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13369 | `0x3f4574` | **COPY** | `(unique, 0x10010094, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 13370 | `0x3f4574` | **COPY** | `(unique, 0x100104f4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 13371 | `0x3f4574` | **COPY** | `(unique, 0x10011b8c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 13372 | `0x3f4578` | **INT_ADD** | `(unique, 0x100137f1, 8)` | `(unique, 0x100137e9, 8), (unique, 0x100137e1, 8)` | Integer addition |
| 13373 | `0x3f4578` | **INT_MULT** | `(unique, 0x100137e1, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13374 | `0x3f4578` | **CAST** | `(unique, 0x100137e9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13375 | `0x3f4578` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100137f1, 8)` | Type cast without changing bit representation |
| 13376 | `0x3f457c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 13377 | `0x3f457c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13378 | `0x3f4584` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 13379 | `0x3f4588` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 13380 | `0x3f4588` | **CBRANCH** | `` | `(ram, 0x3f4598, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13381 | `0x3f458c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100137f9, 4)` | Unsigned integer less-than (<) |
| 13382 | `0x3f458c` | **CAST** | `(unique, 0x100137f9, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 13383 | `0x3f4590` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4020, 4)` | Integer addition |
| 13384 | `0x3f4594` | **CBRANCH** | `` | `(ram, 0x3f454c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13385 | `0x3f4598` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100137fd, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 13386 | `0x3f4598` | **CAST** | `(unique, 0x100137fd, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 13387 | `0x3f459c` | **CBRANCH** | `` | `(ram, 0x3f4520, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13388 | `0x3f45a8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 4), (unique, 0x100137cd, 4)` | Unsigned integer less-than (<) |
| 13389 | `0x3f45a8` | **CAST** | `(unique, 0x100137cd, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 13390 | `0x3f45ac` | **CBRANCH** | `` | `(ram, 0x3f4520, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13391 | `0x3f45b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13392 | `0x3f45b4` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13393 | `0x3f45b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13394 | `0x3f45b8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13395 | `0x3f45bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13396 | `0x3f45c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13397 | `0x3f45c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13398 | `0x3f45c4` | **CBRANCH** | `` | `(ram, 0x3f4600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13399 | `0x3f45c4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13400 | `0x3f45c4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13401 | `0x3f45c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13402 | `0x3f45c4` | **COPY** | `(unique, 0x1001022c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13403 | `0x3f45c4` | **COPY** | `(unique, 0x10010aac, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13404 | `0x3f45c4` | **COPY** | `(unique, 0x10011d58, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13405 | `0x3f45d4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13406 | `0x3f45d4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 13407 | `0x3f45d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010224, 8), (unique, 0x1001022c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13408 | `0x3f45d4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010aa4, 8), (unique, 0x10010aac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13409 | `0x3f45d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d54, 4), (unique, 0x10011d58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13410 | `0x3f45d8` | **INT_ADD** | `(unique, 0x10013741, 8)` | `(unique, 0x10013739, 8), (const, 0x3, 8)` | Integer addition |
| 13411 | `0x3f45d8` | **CAST** | `(unique, 0x10013739, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 13412 | `0x3f45d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013741, 8)` | Type cast without changing bit representation |
| 13413 | `0x3f45dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 2)` | Store value to memory address |
| 13414 | `0x3f45e0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13415 | `0x3f45e4` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x49f00, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 13416 | `0x3f45e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10013749, 8), (unique, 0x3f800, 1)` | Store value to memory address |
| 13417 | `0x3f45e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13418 | `0x3f45e8` | **CAST** | `(unique, 0x10013749, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13419 | `0x3f45f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13420 | `0x3f45f0` | **CBRANCH** | `` | `(ram, 0x3f45d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13421 | `0x3f45f0` | **COPY** | `(unique, 0x10010224, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 13422 | `0x3f45f0` | **COPY** | `(unique, 0x10010aa4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13423 | `0x3f45f0` | **COPY** | `(unique, 0x10011d54, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13424 | `0x3f45f4` | **INT_MULT** | `(unique, 0x1000a6c8, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13425 | `0x3f45f8` | **INT_ADD** | `(unique, 0x10013759, 8)` | `(unique, 0x10013751, 8), (unique, 0x1000a6c8, 8)` | Integer addition |
| 13426 | `0x3f45f8` | **CAST** | `(unique, 0x10013751, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13427 | `0x3f45f8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013759, 8)` | Type cast without changing bit representation |
| 13428 | `0x3f45fc` | **INT_ADD** | `(unique, 0x10013769, 8)` | `(unique, 0x10013761, 8), (unique, 0x23700, 8)` | Integer addition |
| 13429 | `0x3f45fc` | **CAST** | `(unique, 0x10013761, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13430 | `0x3f45fc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013769, 8)` | Type cast without changing bit representation |
| 13431 | `0x3f4600` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13432 | `0x3f4600` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13433 | `0x3f4600` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13434 | `0x3f4604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13435 | `0x3f4608` | **CBRANCH** | `` | `(ram, 0x3f45c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13436 | `0x3f4610` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13437 | `0x3f4610` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13438 | `0x3f4614` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13439 | `0x3f4614` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13440 | `0x3f4618` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13441 | `0x3f461c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13442 | `0x3f4624` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13443 | `0x3f4624` | **CBRANCH** | `` | `(ram, 0x3f4664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13444 | `0x3f4624` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13445 | `0x3f4624` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13446 | `0x3f4624` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13447 | `0x3f4624` | **COPY** | `(unique, 0x10010a9c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13448 | `0x3f4624` | **COPY** | `(unique, 0x1001142c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13449 | `0x3f4624` | **COPY** | `(unique, 0x10011d60, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13450 | `0x3f4634` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 13451 | `0x3f4634` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010a94, 8), (unique, 0x10010a9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13452 | `0x3f4634` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011424, 8), (unique, 0x1001142c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13453 | `0x3f4634` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011d5c, 4), (unique, 0x10011d60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13454 | `0x3f4634` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13455 | `0x3f4638` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13456 | `0x3f463c` | **INT_LEFT** | `(unique, 0x74a00, 2)` | `(unique, 0x4a700, 2), (const, 0x8, 4)` | Left bit shift |
| 13457 | `0x3f4644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100136f9, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13458 | `0x3f4644` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000f97e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13459 | `0x3f4644` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13460 | `0x3f4644` | **INT_RIGHT** | `(unique, 0x1000f97e, 2)` | `(unique, 0x100136f7, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13461 | `0x3f4644` | **CAST** | `(unique, 0x100136f7, 2)` | `(unique, 0x4a700, 2)` | Type cast without changing bit representation |
| 13462 | `0x3f4644` | **CAST** | `(unique, 0x100136f9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13463 | `0x3f4648` | **INT_ADD** | `(unique, 0x10013709, 8)` | `(unique, 0x10013701, 8), (const, 0x3, 8)` | Integer addition |
| 13464 | `0x3f4648` | **CAST** | `(unique, 0x10013701, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 13465 | `0x3f4648` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013709, 8)` | Type cast without changing bit representation |
| 13466 | `0x3f464c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 13467 | `0x3f4654` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13468 | `0x3f4654` | **CBRANCH** | `` | `(ram, 0x3f4634, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13469 | `0x3f4654` | **COPY** | `(unique, 0x10010a94, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 13470 | `0x3f4654` | **COPY** | `(unique, 0x10011424, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13471 | `0x3f4654` | **COPY** | `(unique, 0x10011d5c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13472 | `0x3f4658` | **INT_MULT** | `(unique, 0x1000a6d0, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13473 | `0x3f465c` | **INT_ADD** | `(unique, 0x10013719, 8)` | `(unique, 0x10013711, 8), (unique, 0x1000a6d0, 8)` | Integer addition |
| 13474 | `0x3f465c` | **CAST** | `(unique, 0x10013711, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13475 | `0x3f465c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013719, 8)` | Type cast without changing bit representation |
| 13476 | `0x3f4660` | **INT_ADD** | `(unique, 0x10013731, 8)` | `(unique, 0x10013729, 8), (unique, 0x10013721, 8)` | Integer addition |
| 13477 | `0x3f4660` | **INT_MULT** | `(unique, 0x10013721, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 13478 | `0x3f4660` | **CAST** | `(unique, 0x10013729, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13479 | `0x3f4660` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013731, 8)` | Type cast without changing bit representation |
| 13480 | `0x3f4664` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13481 | `0x3f4664` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13482 | `0x3f4664` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13483 | `0x3f4668` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13484 | `0x3f466c` | **CBRANCH** | `` | `(ram, 0x3f4624, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13485 | `0x3f4674` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13486 | `0x3f4674` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13487 | `0x3f4678` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13488 | `0x3f4678` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13489 | `0x3f467c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13490 | `0x3f4680` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13491 | `0x3f4688` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13492 | `0x3f4688` | **CBRANCH** | `` | `(ram, 0x3f46cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13493 | `0x3f4688` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13494 | `0x3f4688` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13495 | `0x3f4688` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13496 | `0x3f4688` | **COPY** | `(unique, 0x10010a8c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13497 | `0x3f4688` | **COPY** | `(unique, 0x1001141c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13498 | `0x3f4688` | **COPY** | `(unique, 0x10011d68, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13499 | `0x3f4698` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 13500 | `0x3f4698` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010a84, 8), (unique, 0x10010a8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13501 | `0x3f4698` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011414, 8), (unique, 0x1001141c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13502 | `0x3f4698` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011d64, 4), (unique, 0x10011d68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13503 | `0x3f4698` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13504 | `0x3f469c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13505 | `0x3f46a4` | **INT_LEFT** | `(unique, 0x74a00, 2)` | `(unique, 0x4a700, 2), (const, 0x8, 4)` | Left bit shift |
| 13506 | `0x3f46a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 13507 | `0x3f46ac` | **INT_XOR** | `(unique, 0x74700, 1)` | `(unique, 0x1000a6d8, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 13508 | `0x3f46ac` | **SUBPIECE** | `(unique, 0x1000a6d8, 1)` | `(unique, 0x1000f980, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13509 | `0x3f46ac` | **INT_RIGHT** | `(unique, 0x1000f980, 2)` | `(unique, 0x100136b5, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13510 | `0x3f46ac` | **CAST** | `(unique, 0x100136b5, 2)` | `(unique, 0x4a700, 2)` | Type cast without changing bit representation |
| 13511 | `0x3f46b0` | **INT_ADD** | `(unique, 0x100136bf, 8)` | `(unique, 0x100136b7, 8), (const, 0x3, 8)` | Integer addition |
| 13512 | `0x3f46b0` | **CAST** | `(unique, 0x100136b7, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 13513 | `0x3f46b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100136bf, 8)` | Type cast without changing bit representation |
| 13514 | `0x3f46b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100136c7, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13515 | `0x3f46b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13516 | `0x3f46b4` | **CAST** | `(unique, 0x100136c7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13517 | `0x3f46bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13518 | `0x3f46bc` | **CBRANCH** | `` | `(ram, 0x3f4698, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13519 | `0x3f46bc` | **COPY** | `(unique, 0x10010a84, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 13520 | `0x3f46bc` | **COPY** | `(unique, 0x10011414, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13521 | `0x3f46bc` | **COPY** | `(unique, 0x10011d64, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13522 | `0x3f46c0` | **INT_MULT** | `(unique, 0x1000a6d9, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13523 | `0x3f46c4` | **INT_ADD** | `(unique, 0x100136d7, 8)` | `(unique, 0x100136cf, 8), (unique, 0x1000a6d9, 8)` | Integer addition |
| 13524 | `0x3f46c4` | **CAST** | `(unique, 0x100136cf, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13525 | `0x3f46c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100136d7, 8)` | Type cast without changing bit representation |
| 13526 | `0x3f46c8` | **INT_ADD** | `(unique, 0x100136ef, 8)` | `(unique, 0x100136e7, 8), (unique, 0x100136df, 8)` | Integer addition |
| 13527 | `0x3f46c8` | **INT_MULT** | `(unique, 0x100136df, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 13528 | `0x3f46c8` | **CAST** | `(unique, 0x100136e7, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13529 | `0x3f46c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100136ef, 8)` | Type cast without changing bit representation |
| 13530 | `0x3f46cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13531 | `0x3f46cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13532 | `0x3f46cc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13533 | `0x3f46d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13534 | `0x3f46d4` | **CBRANCH** | `` | `(ram, 0x3f4688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13535 | `0x3f46dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13536 | `0x3f46dc` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13537 | `0x3f46e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13538 | `0x3f46e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13539 | `0x3f46e4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13540 | `0x3f46e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13541 | `0x3f46ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13542 | `0x3f46ec` | **CBRANCH** | `` | `(ram, 0x3f472c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13543 | `0x3f46ec` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13544 | `0x3f46ec` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13545 | `0x3f46ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13546 | `0x3f46ec` | **COPY** | `(unique, 0x1001021c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13547 | `0x3f46ec` | **COPY** | `(unique, 0x10010a7c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13548 | `0x3f46ec` | **COPY** | `(unique, 0x10011d70, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13549 | `0x3f46fc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 13550 | `0x3f46fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010214, 8), (unique, 0x1001021c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13551 | `0x3f46fc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010a74, 8), (unique, 0x10010a7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13552 | `0x3f46fc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d6c, 4), (unique, 0x10011d70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13553 | `0x3f46fc` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13554 | `0x3f4700` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13555 | `0x3f470c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10013671, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13556 | `0x3f470c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000f982, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13557 | `0x3f470c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13558 | `0x3f470c` | **INT_RIGHT** | `(unique, 0x1000f982, 4)` | `(unique, 0x1001366d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 13559 | `0x3f470c` | **CAST** | `(unique, 0x1001366d, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 13560 | `0x3f470c` | **CAST** | `(unique, 0x10013671, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13561 | `0x3f4710` | **INT_ADD** | `(unique, 0x10013681, 8)` | `(unique, 0x10013679, 8), (const, 0x3, 8)` | Integer addition |
| 13562 | `0x3f4710` | **CAST** | `(unique, 0x10013679, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 13563 | `0x3f4710` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013681, 8)` | Type cast without changing bit representation |
| 13564 | `0x3f4714` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 13565 | `0x3f4714` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x1000f986, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13566 | `0x3f4714` | **INT_RIGHT** | `(unique, 0x1000f986, 4)` | `(unique, 0x10013689, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13567 | `0x3f4714` | **CAST** | `(unique, 0x10013689, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 13568 | `0x3f471c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13569 | `0x3f471c` | **CBRANCH** | `` | `(ram, 0x3f46fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13570 | `0x3f471c` | **COPY** | `(unique, 0x10010214, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 13571 | `0x3f471c` | **COPY** | `(unique, 0x10010a74, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13572 | `0x3f471c` | **COPY** | `(unique, 0x10011d6c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13573 | `0x3f4720` | **INT_MULT** | `(unique, 0x1000a6e1, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13574 | `0x3f4724` | **INT_ADD** | `(unique, 0x10013695, 8)` | `(unique, 0x1001368d, 8), (unique, 0x1000a6e1, 8)` | Integer addition |
| 13575 | `0x3f4724` | **CAST** | `(unique, 0x1001368d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13576 | `0x3f4724` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013695, 8)` | Type cast without changing bit representation |
| 13577 | `0x3f4728` | **INT_ADD** | `(unique, 0x100136ad, 8)` | `(unique, 0x100136a5, 8), (unique, 0x1001369d, 8)` | Integer addition |
| 13578 | `0x3f4728` | **INT_MULT** | `(unique, 0x1001369d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 13579 | `0x3f4728` | **CAST** | `(unique, 0x100136a5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13580 | `0x3f4728` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100136ad, 8)` | Type cast without changing bit representation |
| 13581 | `0x3f472c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13582 | `0x3f472c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13583 | `0x3f472c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13584 | `0x3f4730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13585 | `0x3f4734` | **CBRANCH** | `` | `(ram, 0x3f46ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13586 | `0x3f473c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13587 | `0x3f473c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13588 | `0x3f4740` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13589 | `0x3f4740` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13590 | `0x3f4744` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13591 | `0x3f4748` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13592 | `0x3f474c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13593 | `0x3f474c` | **CBRANCH** | `` | `(ram, 0x3f4790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13594 | `0x3f474c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13595 | `0x3f474c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13596 | `0x3f474c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13597 | `0x3f474c` | **COPY** | `(unique, 0x1001020c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13598 | `0x3f474c` | **COPY** | `(unique, 0x10010a6c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13599 | `0x3f474c` | **COPY** | `(unique, 0x10011d78, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13600 | `0x3f475c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 13601 | `0x3f475c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010204, 8), (unique, 0x1001020c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13602 | `0x3f475c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010a64, 8), (unique, 0x10010a6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13603 | `0x3f475c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d74, 4), (unique, 0x10011d78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13604 | `0x3f475c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13605 | `0x3f4760` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13606 | `0x3f476c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 13607 | `0x3f476c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x1000f98a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13608 | `0x3f476c` | **INT_RIGHT** | `(unique, 0x1000f98a, 4)` | `(unique, 0x10013625, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13609 | `0x3f476c` | **CAST** | `(unique, 0x10013625, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 13610 | `0x3f4770` | **INT_XOR** | `(unique, 0x74700, 1)` | `(unique, 0x1000af66, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 13611 | `0x3f4774` | **INT_ADD** | `(unique, 0x10013635, 8)` | `(unique, 0x1001362d, 8), (const, 0x3, 8)` | Integer addition |
| 13612 | `0x3f4774` | **CAST** | `(unique, 0x1001362d, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 13613 | `0x3f4774` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013635, 8)` | Type cast without changing bit representation |
| 13614 | `0x3f4778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001363d, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13615 | `0x3f4778` | **SUBPIECE** | `(unique, 0x1000af66, 1)` | `(unique, 0x1000f98e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13616 | `0x3f4778` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13617 | `0x3f4778` | **INT_RIGHT** | `(unique, 0x1000f98e, 4)` | `(unique, 0x10013629, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 13618 | `0x3f4778` | **CAST** | `(unique, 0x10013629, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 13619 | `0x3f4778` | **CAST** | `(unique, 0x1001363d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13620 | `0x3f4780` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13621 | `0x3f4780` | **CBRANCH** | `` | `(ram, 0x3f475c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13622 | `0x3f4780` | **COPY** | `(unique, 0x10010204, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 13623 | `0x3f4780` | **COPY** | `(unique, 0x10010a64, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13624 | `0x3f4780` | **COPY** | `(unique, 0x10011d74, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13625 | `0x3f4784` | **INT_MULT** | `(unique, 0x1000a6e9, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13626 | `0x3f4788` | **INT_ADD** | `(unique, 0x1001364d, 8)` | `(unique, 0x10013645, 8), (unique, 0x1000a6e9, 8)` | Integer addition |
| 13627 | `0x3f4788` | **CAST** | `(unique, 0x10013645, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13628 | `0x3f4788` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001364d, 8)` | Type cast without changing bit representation |
| 13629 | `0x3f478c` | **INT_ADD** | `(unique, 0x10013665, 8)` | `(unique, 0x1001365d, 8), (unique, 0x10013655, 8)` | Integer addition |
| 13630 | `0x3f478c` | **INT_MULT** | `(unique, 0x10013655, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 13631 | `0x3f478c` | **CAST** | `(unique, 0x1001365d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13632 | `0x3f478c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013665, 8)` | Type cast without changing bit representation |
| 13633 | `0x3f4790` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13634 | `0x3f4790` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13635 | `0x3f4790` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13636 | `0x3f4794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13637 | `0x3f4798` | **CBRANCH** | `` | `(ram, 0x3f474c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13638 | `0x3f47a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13639 | `0x3f47a0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13640 | `0x3f47ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13641 | `0x3f47ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13642 | `0x3f47b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13643 | `0x3f47b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13644 | `0x3f47c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13645 | `0x3f47c0` | **CBRANCH** | `` | `(ram, 0x3f482c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13646 | `0x3f47c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13647 | `0x3f47c0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13648 | `0x3f47c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13649 | `0x3f47c0` | **COPY** | `(unique, 0x100101fc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13650 | `0x3f47c0` | **COPY** | `(unique, 0x100104ec, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13651 | `0x3f47c0` | **COPY** | `(unique, 0x10011d80, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13652 | `0x3f47d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 13653 | `0x3f47d0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100101f4, 8), (unique, 0x100101fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13654 | `0x3f47d0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100104e4, 8), (unique, 0x100104ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13655 | `0x3f47d0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d7c, 4), (unique, 0x10011d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13656 | `0x3f47d0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13657 | `0x3f47d4` | **INT_ADD** | `(unique, 0x100135e9, 8)` | `(unique, 0x100135e1, 8), (const, 0x3, 8)` | Integer addition |
| 13658 | `0x3f47d4` | **CAST** | `(unique, 0x100135e1, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 13659 | `0x3f47d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100135e9, 8)` | Type cast without changing bit representation |
| 13660 | `0x3f47dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 13661 | `0x3f47dc` | **CBRANCH** | `` | `(ram, 0x3f47e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 13662 | `0x3f47e0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x7fffff, 4)` | Direct copy/assignment of a value |
| 13663 | `0x3f47e4` | **BRANCH** | `` | `(ram, 0x3f4808, 1)` | Unconditional jump to target address |
| 13664 | `0x3f47e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 13665 | `0x3f47ec` | **CBRANCH** | `` | `(ram, 0x3f47f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13666 | `0x3f47f0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x800000, 4)` | Direct copy/assignment of a value |
| 13667 | `0x3f47f4` | **BRANCH** | `` | `(ram, 0x3f4808, 1)` | Unconditional jump to target address |
| 13668 | `0x3f47fc` | **FLOAT_MULT** | `(unique, 0x1000c1e4, 4)` | `(register, 0x5060, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 13669 | `0x3f4800` | **TRUNC** | `(register, 0x4070, 4)` | `(unique, 0x1000c1e4, 4)` | P-code operation |
| 13670 | `0x3f4804` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100135f1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13671 | `0x3f4804` | **CAST** | `(unique, 0x100135f1, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 13672 | `0x3f4808` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 13673 | `0x3f4808` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13674 | `0x3f4808` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13675 | `0x3f4810` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13676 | `0x3f4814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100135f5, 8), (unique, 0x1000a6f3, 1)` | Store value to memory address |
| 13677 | `0x3f4814` | **SUBPIECE** | `(unique, 0x1000a6f3, 1)` | `(unique, 0x1000f992, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13678 | `0x3f4814` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13679 | `0x3f4814` | **INT_RIGHT** | `(unique, 0x1000f992, 4)` | `(register, 0x4070, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 13680 | `0x3f4814` | **CAST** | `(unique, 0x100135f5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13681 | `0x3f481c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13682 | `0x3f481c` | **CBRANCH** | `` | `(ram, 0x3f47d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13683 | `0x3f481c` | **COPY** | `(unique, 0x100101f4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 13684 | `0x3f481c` | **COPY** | `(unique, 0x100104e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13685 | `0x3f481c` | **COPY** | `(unique, 0x10011d7c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13686 | `0x3f4820` | **INT_MULT** | `(unique, 0x1000a6f7, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13687 | `0x3f4824` | **INT_ADD** | `(unique, 0x10013605, 8)` | `(unique, 0x100135fd, 8), (unique, 0x1000a6f7, 8)` | Integer addition |
| 13688 | `0x3f4824` | **CAST** | `(unique, 0x100135fd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13689 | `0x3f4824` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013605, 8)` | Type cast without changing bit representation |
| 13690 | `0x3f4828` | **INT_ADD** | `(unique, 0x1001361d, 8)` | `(unique, 0x10013615, 8), (unique, 0x1001360d, 8)` | Integer addition |
| 13691 | `0x3f4828` | **INT_MULT** | `(unique, 0x1001360d, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 13692 | `0x3f4828` | **CAST** | `(unique, 0x10013615, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13693 | `0x3f4828` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001361d, 8)` | Type cast without changing bit representation |
| 13694 | `0x3f482c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13695 | `0x3f482c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13696 | `0x3f482c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13697 | `0x3f4830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13698 | `0x3f4834` | **CBRANCH** | `` | `(ram, 0x3f47c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13699 | `0x3f483c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13700 | `0x3f483c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13701 | `0x3f4848` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13702 | `0x3f4848` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13703 | `0x3f484c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13704 | `0x3f4850` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13705 | `0x3f485c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13706 | `0x3f485c` | **CBRANCH** | `` | `(ram, 0x3f48c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13707 | `0x3f485c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13708 | `0x3f485c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13709 | `0x3f485c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13710 | `0x3f485c` | **COPY** | `(unique, 0x100101ec, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13711 | `0x3f485c` | **COPY** | `(unique, 0x100104dc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13712 | `0x3f485c` | **COPY** | `(unique, 0x10011d88, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13713 | `0x3f486c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 13714 | `0x3f486c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100101e4, 8), (unique, 0x100101ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13715 | `0x3f486c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100104d4, 8), (unique, 0x100104dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13716 | `0x3f486c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d84, 4), (unique, 0x10011d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13717 | `0x3f486c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13718 | `0x3f4870` | **INT_ADD** | `(unique, 0x100135a5, 8)` | `(unique, 0x1001359d, 8), (const, 0x3, 8)` | Integer addition |
| 13719 | `0x3f4870` | **CAST** | `(unique, 0x1001359d, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 13720 | `0x3f4870` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100135a5, 8)` | Type cast without changing bit representation |
| 13721 | `0x3f4878` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 13722 | `0x3f4878` | **CBRANCH** | `` | `(ram, 0x3f4884, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 13723 | `0x3f487c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x7fffff, 4)` | Direct copy/assignment of a value |
| 13724 | `0x3f4880` | **BRANCH** | `` | `(ram, 0x3f48a0, 1)` | Unconditional jump to target address |
| 13725 | `0x3f4884` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbff0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 13726 | `0x3f4888` | **CBRANCH** | `` | `(ram, 0x3f4894, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13727 | `0x3f488c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x800000, 4)` | Direct copy/assignment of a value |
| 13728 | `0x3f4890` | **BRANCH** | `` | `(ram, 0x3f48a0, 1)` | Unconditional jump to target address |
| 13729 | `0x3f4894` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 13730 | `0x3f4898` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 13731 | `0x3f489c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100135ad, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13732 | `0x3f489c` | **CAST** | `(unique, 0x100135ad, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 13733 | `0x3f48a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 13734 | `0x3f48a0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13735 | `0x3f48a0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13736 | `0x3f48a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13737 | `0x3f48ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100135b1, 8), (unique, 0x1000a701, 1)` | Store value to memory address |
| 13738 | `0x3f48ac` | **SUBPIECE** | `(unique, 0x1000a701, 1)` | `(unique, 0x1000f996, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13739 | `0x3f48ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13740 | `0x3f48ac` | **INT_RIGHT** | `(unique, 0x1000f996, 4)` | `(register, 0x4070, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 13741 | `0x3f48ac` | **CAST** | `(unique, 0x100135b1, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13742 | `0x3f48b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13743 | `0x3f48b4` | **CBRANCH** | `` | `(ram, 0x3f486c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13744 | `0x3f48b4` | **COPY** | `(unique, 0x100101e4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 13745 | `0x3f48b4` | **COPY** | `(unique, 0x100104d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13746 | `0x3f48b4` | **COPY** | `(unique, 0x10011d84, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13747 | `0x3f48b8` | **INT_MULT** | `(unique, 0x1000a705, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13748 | `0x3f48bc` | **INT_ADD** | `(unique, 0x100135c1, 8)` | `(unique, 0x100135b9, 8), (unique, 0x1000a705, 8)` | Integer addition |
| 13749 | `0x3f48bc` | **CAST** | `(unique, 0x100135b9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13750 | `0x3f48bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100135c1, 8)` | Type cast without changing bit representation |
| 13751 | `0x3f48c0` | **INT_ADD** | `(unique, 0x100135d9, 8)` | `(unique, 0x100135d1, 8), (unique, 0x100135c9, 8)` | Integer addition |
| 13752 | `0x3f48c0` | **INT_MULT** | `(unique, 0x100135c9, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 13753 | `0x3f48c0` | **CAST** | `(unique, 0x100135d1, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13754 | `0x3f48c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100135d9, 8)` | Type cast without changing bit representation |
| 13755 | `0x3f48c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13756 | `0x3f48c4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13757 | `0x3f48c4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13758 | `0x3f48c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13759 | `0x3f48cc` | **CBRANCH** | `` | `(ram, 0x3f485c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13760 | `0x3f48d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13761 | `0x3f48d4` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13762 | `0x3f48d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13763 | `0x3f48d8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13764 | `0x3f48dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13765 | `0x3f48e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13766 | `0x3f48e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13767 | `0x3f48e4` | **CBRANCH** | `` | `(ram, 0x3f4920, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13768 | `0x3f48e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13769 | `0x3f48e4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13770 | `0x3f48e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13771 | `0x3f48e4` | **COPY** | `(unique, 0x100101dc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13772 | `0x3f48e4` | **COPY** | `(unique, 0x10010a5c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13773 | `0x3f48e4` | **COPY** | `(unique, 0x10011d90, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13774 | `0x3f48f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1001354d, 8)` | Load value from memory address |
| 13775 | `0x3f48f4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100101d4, 8), (unique, 0x100101dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13776 | `0x3f48f4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010a54, 8), (unique, 0x10010a5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13777 | `0x3f48f4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d8c, 4), (unique, 0x10011d90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13778 | `0x3f48f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13779 | `0x3f48f4` | **CAST** | `(unique, 0x1001354d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13780 | `0x3f48f8` | **INT_ADD** | `(unique, 0x1001355d, 8)` | `(unique, 0x10013555, 8), (const, 0x3, 8)` | Integer addition |
| 13781 | `0x3f48f8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 13782 | `0x3f48f8` | **CAST** | `(unique, 0x10013555, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 13783 | `0x3f48f8` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x1001355d, 8)` | Type cast without changing bit representation |
| 13784 | `0x3f48fc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13785 | `0x3f4900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10013565, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 13786 | `0x3f4900` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13787 | `0x3f4900` | **CAST** | `(unique, 0x10013565, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13788 | `0x3f4904` | **INT_ADD** | `(unique, 0x10013575, 8)` | `(unique, 0x1001356d, 8), (const, 0x3, 8)` | Integer addition |
| 13789 | `0x3f4904` | **CAST** | `(unique, 0x1001356d, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 13790 | `0x3f4904` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013575, 8)` | Type cast without changing bit representation |
| 13791 | `0x3f4908` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a700, 2)` | Store value to memory address |
| 13792 | `0x3f4910` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13793 | `0x3f4910` | **CBRANCH** | `` | `(ram, 0x3f48f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13794 | `0x3f4910` | **COPY** | `(unique, 0x100101d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13795 | `0x3f4910` | **COPY** | `(unique, 0x10010a54, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 13796 | `0x3f4910` | **COPY** | `(unique, 0x10011d8c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13797 | `0x3f4914` | **INT_MULT** | `(unique, 0x1000af77, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13798 | `0x3f4918` | **INT_ADD** | `(unique, 0x10013585, 8)` | `(unique, 0x1001357d, 8), (unique, 0x1000af77, 8)` | Integer addition |
| 13799 | `0x3f4918` | **CAST** | `(unique, 0x1001357d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13800 | `0x3f4918` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013585, 8)` | Type cast without changing bit representation |
| 13801 | `0x3f491c` | **INT_ADD** | `(unique, 0x10013595, 8)` | `(unique, 0x1001358d, 8), (unique, 0x1000af77, 8)` | Integer addition |
| 13802 | `0x3f491c` | **CAST** | `(unique, 0x1001358d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13803 | `0x3f491c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013595, 8)` | Type cast without changing bit representation |
| 13804 | `0x3f4920` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13805 | `0x3f4920` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13806 | `0x3f4920` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13807 | `0x3f4924` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13808 | `0x3f4928` | **CBRANCH** | `` | `(ram, 0x3f48e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13809 | `0x3f4930` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13810 | `0x3f4930` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13811 | `0x3f4934` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13812 | `0x3f4934` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13813 | `0x3f4938` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13814 | `0x3f493c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13815 | `0x3f4940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13816 | `0x3f4940` | **CBRANCH** | `` | `(ram, 0x3f4984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13817 | `0x3f4940` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13818 | `0x3f4940` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13819 | `0x3f4940` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13820 | `0x3f4940` | **COPY** | `(unique, 0x100101cc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13821 | `0x3f4940` | **COPY** | `(unique, 0x10010a4c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13822 | `0x3f4940` | **COPY** | `(unique, 0x10011d98, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13823 | `0x3f4950` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 13824 | `0x3f4950` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100101c4, 8), (unique, 0x100101cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13825 | `0x3f4950` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010a44, 8), (unique, 0x10010a4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13826 | `0x3f4950` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011d94, 4), (unique, 0x10011d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13827 | `0x3f4954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100134fd, 8)` | Load value from memory address |
| 13828 | `0x3f4954` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13829 | `0x3f4954` | **CAST** | `(unique, 0x100134fd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13830 | `0x3f4958` | **INT_ADD** | `(unique, 0x1001350d, 8)` | `(unique, 0x10013505, 8), (const, 0x3, 8)` | Integer addition |
| 13831 | `0x3f4958` | **CAST** | `(unique, 0x10013505, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 13832 | `0x3f4958` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001350d, 8)` | Type cast without changing bit representation |
| 13833 | `0x3f495c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13834 | `0x3f4960` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 13835 | `0x3f4964` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 13836 | `0x3f4968` | **INT_ADD** | `(unique, 0x1001351d, 8)` | `(unique, 0x10013515, 8), (const, 0x3, 8)` | Integer addition |
| 13837 | `0x3f4968` | **CAST** | `(unique, 0x10013515, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 13838 | `0x3f4968` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001351d, 8)` | Type cast without changing bit representation |
| 13839 | `0x3f496c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10013525, 8), (unique, 0x3f800, 1)` | Store value to memory address |
| 13840 | `0x3f496c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13841 | `0x3f496c` | **CAST** | `(unique, 0x10013525, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13842 | `0x3f4974` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13843 | `0x3f4974` | **CBRANCH** | `` | `(ram, 0x3f4950, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13844 | `0x3f4974` | **COPY** | `(unique, 0x100101c4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13845 | `0x3f4974` | **COPY** | `(unique, 0x10010a44, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13846 | `0x3f4974` | **COPY** | `(unique, 0x10011d94, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13847 | `0x3f4978` | **INT_MULT** | `(unique, 0x1000af7f, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13848 | `0x3f497c` | **INT_ADD** | `(unique, 0x10013535, 8)` | `(unique, 0x1001352d, 8), (unique, 0x1000af7f, 8)` | Integer addition |
| 13849 | `0x3f497c` | **CAST** | `(unique, 0x1001352d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13850 | `0x3f497c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013535, 8)` | Type cast without changing bit representation |
| 13851 | `0x3f4980` | **INT_ADD** | `(unique, 0x10013545, 8)` | `(unique, 0x1001353d, 8), (unique, 0x1000af7f, 8)` | Integer addition |
| 13852 | `0x3f4980` | **CAST** | `(unique, 0x1001353d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13853 | `0x3f4980` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013545, 8)` | Type cast without changing bit representation |
| 13854 | `0x3f4984` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13855 | `0x3f4984` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13856 | `0x3f4984` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13857 | `0x3f4988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13858 | `0x3f498c` | **CBRANCH** | `` | `(ram, 0x3f4940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13859 | `0x3f4994` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13860 | `0x3f4994` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13861 | `0x3f4998` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13862 | `0x3f4998` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13863 | `0x3f49a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13864 | `0x3f49a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13865 | `0x3f49ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13866 | `0x3f49ac` | **CBRANCH** | `` | `(ram, 0x3f49f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13867 | `0x3f49ac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13868 | `0x3f49ac` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13869 | `0x3f49ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13870 | `0x3f49ac` | **COPY** | `(unique, 0x10010a3c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13871 | `0x3f49ac` | **COPY** | `(unique, 0x1001140c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13872 | `0x3f49ac` | **COPY** | `(unique, 0x10011da0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13873 | `0x3f49bc` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13874 | `0x3f49bc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 13875 | `0x3f49bc` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 13876 | `0x3f49bc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010a34, 8), (unique, 0x10010a3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13877 | `0x3f49bc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10011404, 8), (unique, 0x1001140c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13878 | `0x3f49bc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011d9c, 4), (unique, 0x10011da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13879 | `0x3f49c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13880 | `0x3f49c4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13881 | `0x3f49c4` | **PTRSUB** | `(unique, 0x1000c4e4, 8)` | `(const, 0x0, 8), (const, 0x8256a2, 8)` | Pointer subtraction or struct field offset access |
| 13882 | `0x3f49c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c4e4, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13883 | `0x3f49c8` | **INT_LEFT** | `(unique, 0x74a00, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Left bit shift |
| 13884 | `0x3f49d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100134c5, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13885 | `0x3f49d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000f99a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13886 | `0x3f49d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13887 | `0x3f49d0` | **INT_RIGHT** | `(unique, 0x1000f99a, 2)` | `(unique, 0x100134c3, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13888 | `0x3f49d0` | **CAST** | `(unique, 0x100134c3, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 13889 | `0x3f49d0` | **CAST** | `(unique, 0x100134c5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13890 | `0x3f49d4` | **INT_ADD** | `(unique, 0x100134d5, 8)` | `(unique, 0x100134cd, 8), (const, 0x3, 8)` | Integer addition |
| 13891 | `0x3f49d4` | **CAST** | `(unique, 0x100134cd, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 13892 | `0x3f49d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100134d5, 8)` | Type cast without changing bit representation |
| 13893 | `0x3f49d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 13894 | `0x3f49e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13895 | `0x3f49e0` | **CBRANCH** | `` | `(ram, 0x3f49bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13896 | `0x3f49e0` | **COPY** | `(unique, 0x10010a34, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 13897 | `0x3f49e0` | **COPY** | `(unique, 0x10011404, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13898 | `0x3f49e0` | **COPY** | `(unique, 0x10011d9c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13899 | `0x3f49e4` | **INT_MULT** | `(unique, 0x1000a70d, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13900 | `0x3f49e8` | **INT_ADD** | `(unique, 0x100134e5, 8)` | `(unique, 0x100134dd, 8), (unique, 0x1000a70d, 8)` | Integer addition |
| 13901 | `0x3f49e8` | **CAST** | `(unique, 0x100134dd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13902 | `0x3f49e8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100134e5, 8)` | Type cast without changing bit representation |
| 13903 | `0x3f49ec` | **INT_ADD** | `(unique, 0x100134f5, 8)` | `(unique, 0x100134ed, 8), (unique, 0x23700, 8)` | Integer addition |
| 13904 | `0x3f49ec` | **CAST** | `(unique, 0x100134ed, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13905 | `0x3f49ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100134f5, 8)` | Type cast without changing bit representation |
| 13906 | `0x3f49f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13907 | `0x3f49f0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13908 | `0x3f49f0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13909 | `0x3f49f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13910 | `0x3f49f8` | **CBRANCH** | `` | `(ram, 0x3f49ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13911 | `0x3f4a00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13912 | `0x3f4a00` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13913 | `0x3f4a04` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13914 | `0x3f4a04` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13915 | `0x3f4a0c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13916 | `0x3f4a10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13917 | `0x3f4a18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13918 | `0x3f4a18` | **CBRANCH** | `` | `(ram, 0x3f4a5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13919 | `0x3f4a18` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13920 | `0x3f4a18` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13921 | `0x3f4a18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13922 | `0x3f4a18` | **COPY** | `(unique, 0x10010a2c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13923 | `0x3f4a18` | **COPY** | `(unique, 0x100113fc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13924 | `0x3f4a18` | **COPY** | `(unique, 0x10011da8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13925 | `0x3f4a28` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13926 | `0x3f4a28` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 13927 | `0x3f4a28` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 13928 | `0x3f4a28` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010a24, 8), (unique, 0x10010a2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13929 | `0x3f4a28` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100113f4, 8), (unique, 0x100113fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13930 | `0x3f4a28` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011da4, 4), (unique, 0x10011da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13931 | `0x3f4a2c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13932 | `0x3f4a30` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13933 | `0x3f4a30` | **PTRSUB** | `(unique, 0x1000c54c, 8)` | `(const, 0x0, 8), (const, 0x8258a2, 8)` | Pointer subtraction or struct field offset access |
| 13934 | `0x3f4a30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000c54c, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13935 | `0x3f4a34` | **INT_LEFT** | `(unique, 0x74a00, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Left bit shift |
| 13936 | `0x3f4a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001348b, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13937 | `0x3f4a3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000f99c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13938 | `0x3f4a3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13939 | `0x3f4a3c` | **INT_RIGHT** | `(unique, 0x1000f99c, 2)` | `(unique, 0x10013489, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13940 | `0x3f4a3c` | **CAST** | `(unique, 0x10013489, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 13941 | `0x3f4a3c` | **CAST** | `(unique, 0x1001348b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13942 | `0x3f4a40` | **INT_ADD** | `(unique, 0x1001349b, 8)` | `(unique, 0x10013493, 8), (const, 0x3, 8)` | Integer addition |
| 13943 | `0x3f4a40` | **CAST** | `(unique, 0x10013493, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 13944 | `0x3f4a40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001349b, 8)` | Type cast without changing bit representation |
| 13945 | `0x3f4a44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 13946 | `0x3f4a4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13947 | `0x3f4a4c` | **CBRANCH** | `` | `(ram, 0x3f4a28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13948 | `0x3f4a4c` | **COPY** | `(unique, 0x10010a24, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 13949 | `0x3f4a4c` | **COPY** | `(unique, 0x100113f4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13950 | `0x3f4a4c` | **COPY** | `(unique, 0x10011da4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 13951 | `0x3f4a50` | **INT_MULT** | `(unique, 0x1000a715, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 13952 | `0x3f4a54` | **INT_ADD** | `(unique, 0x100134ab, 8)` | `(unique, 0x100134a3, 8), (unique, 0x1000a715, 8)` | Integer addition |
| 13953 | `0x3f4a54` | **CAST** | `(unique, 0x100134a3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13954 | `0x3f4a54` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100134ab, 8)` | Type cast without changing bit representation |
| 13955 | `0x3f4a58` | **INT_ADD** | `(unique, 0x100134bb, 8)` | `(unique, 0x100134b3, 8), (unique, 0x23700, 8)` | Integer addition |
| 13956 | `0x3f4a58` | **CAST** | `(unique, 0x100134b3, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13957 | `0x3f4a58` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100134bb, 8)` | Type cast without changing bit representation |
| 13958 | `0x3f4a5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 13959 | `0x3f4a5c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13960 | `0x3f4a5c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13961 | `0x3f4a60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 13962 | `0x3f4a64` | **CBRANCH** | `` | `(ram, 0x3f4a18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13963 | `0x3f4a6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13964 | `0x3f4a6c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13965 | `0x3f4a74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 13966 | `0x3f4a74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13967 | `0x3f4a78` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13968 | `0x3f4a7c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1001341f, 4)` | Zero-extend integer to a larger bit-width |
| 13969 | `0x3f4a7c` | **CAST** | `(unique, 0x1001341f, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 13970 | `0x3f4a80` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x24, 4)` | Integer multiplication |
| 13971 | `0x3f4a80` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10013423, 4)` | Zero-extend integer to a larger bit-width |
| 13972 | `0x3f4a80` | **CAST** | `(unique, 0x10013423, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 13973 | `0x3f4a84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13974 | `0x3f4a8c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13975 | `0x3f4a8c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13976 | `0x3f4a8c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13977 | `0x3f4a8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 13978 | `0x3f4a98` | **CALL** | `` | `(ram, 0x415c8c, 8), (unique, 0x10013427, 8), (register, 0x40d0, 8), (...` | Direct function call |
| 13979 | `0x3f4a98` | **CAST** | `(unique, 0x10013427, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13980 | `0x3f4aa0` | **INT_ADD** | `(unique, 0x10013437, 8)` | `(unique, 0x1001342f, 8), (register, 0x40b8, 8)` | Integer addition |
| 13981 | `0x3f4aa0` | **CAST** | `(unique, 0x1001342f, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 13982 | `0x3f4aa0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013437, 8)` | Type cast without changing bit representation |
| 13983 | `0x3f4aa4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x1001343f, 4), (register, 0x4098, 4)` | Unsigned integer less-than-or-equal (<=) |
| 13984 | `0x3f4aa4` | **CAST** | `(unique, 0x1001343f, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 13985 | `0x3f4aa8` | **CBRANCH** | `` | `(ram, 0x3f4b18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13986 | `0x3f4ab0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13987 | `0x3f4ab4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13988 | `0x3f4ab8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13989 | `0x3f4ab8` | **CBRANCH** | `` | `(ram, 0x3f4af0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13990 | `0x3f4ab8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13991 | `0x3f4ab8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13992 | `0x3f4ab8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13993 | `0x3f4ab8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13994 | `0x3f4ab8` | **COPY** | `(unique, 0x1001008c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 13995 | `0x3f4ab8` | **COPY** | `(unique, 0x100104cc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13996 | `0x3f4ab8` | **COPY** | `(unique, 0x10011b98, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 13997 | `0x3f4abc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10008e0b, 4)` | Zero-extend integer to a larger bit-width |
| 13998 | `0x3f4ac8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 13999 | `0x3f4ac8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14000 | `0x3f4ac8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010084, 8), (unique, 0x1001008c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14001 | `0x3f4ac8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100104c4, 8), (unique, 0x100104cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14002 | `0x3f4ac8` | **MULTIEQUAL** | `(unique, 0x10008e0b, 4)` | `(unique, 0x10011b94, 4), (unique, 0x10011b98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14003 | `0x3f4ac8` | **PTRSUB** | `(unique, 0x1000dffc, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa8c, 8)` | Pointer subtraction or struct field offset access |
| 14004 | `0x3f4ac8` | **INT_ADD** | `(unique, 0x1001344f, 8)` | `(unique, 0x10013447, 8), (unique, 0xd800, 8)` | Integer addition |
| 14005 | `0x3f4ac8` | **CAST** | `(unique, 0x10013447, 8)` | `(unique, 0x1000dffc, 8)` | Type cast without changing bit representation |
| 14006 | `0x3f4ac8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001344f, 8)` | Type cast without changing bit representation |
| 14007 | `0x3f4acc` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 14008 | `0x3f4ad0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10008e0b, 4), (const, 0x1, 4)` | Integer addition |
| 14009 | `0x3f4ad4` | **INT_LEFT** | `(unique, 0x74b00, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Left bit shift |
| 14010 | `0x3f4adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10013459, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14011 | `0x3f4adc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000f99e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14012 | `0x3f4adc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14013 | `0x3f4adc` | **INT_RIGHT** | `(unique, 0x1000f99e, 2)` | `(unique, 0x10013457, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14014 | `0x3f4adc` | **CAST** | `(unique, 0x10013457, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 14015 | `0x3f4adc` | **CAST** | `(unique, 0x10013459, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14016 | `0x3f4ae0` | **INT_ADD** | `(unique, 0x10013469, 8)` | `(unique, 0x10013461, 8), (const, 0x3, 8)` | Integer addition |
| 14017 | `0x3f4ae0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 14018 | `0x3f4ae0` | **CAST** | `(unique, 0x10013461, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 14019 | `0x3f4ae0` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10013469, 8)` | Type cast without changing bit representation |
| 14020 | `0x3f4ae4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14021 | `0x3f4ae4` | **CBRANCH** | `` | `(ram, 0x3f4ac8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14022 | `0x3f4ae4` | **COPY** | `(unique, 0x10010084, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 14023 | `0x3f4ae4` | **COPY** | `(unique, 0x100104c4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 14024 | `0x3f4ae4` | **COPY** | `(unique, 0x10011b94, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 14025 | `0x3f4ae8` | **INT_MULT** | `(unique, 0x1000a71d, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14026 | `0x3f4aec` | **INT_ADD** | `(unique, 0x10013479, 8)` | `(unique, 0x10013471, 8), (unique, 0x1000a71d, 8)` | Integer addition |
| 14027 | `0x3f4aec` | **CAST** | `(unique, 0x10013471, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14028 | `0x3f4aec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013479, 8)` | Type cast without changing bit representation |
| 14029 | `0x3f4af0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 14030 | `0x3f4af0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14031 | `0x3f4af8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 14032 | `0x3f4afc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 14033 | `0x3f4afc` | **CBRANCH** | `` | `(ram, 0x3f4b0c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 14034 | `0x3f4b00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10013481, 4)` | Unsigned integer less-than (<) |
| 14035 | `0x3f4b00` | **CAST** | `(unique, 0x10013481, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 14036 | `0x3f4b04` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4020, 4)` | Integer addition |
| 14037 | `0x3f4b08` | **CBRANCH** | `` | `(ram, 0x3f4ab8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14038 | `0x3f4b0c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10013485, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 14039 | `0x3f4b0c` | **CAST** | `(unique, 0x10013485, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 14040 | `0x3f4b10` | **CBRANCH** | `` | `(ram, 0x3f4a8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14041 | `0x3f4b1c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 4), (unique, 0x10013443, 4)` | Unsigned integer less-than (<) |
| 14042 | `0x3f4b1c` | **CAST** | `(unique, 0x10013443, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 14043 | `0x3f4b20` | **CBRANCH** | `` | `(ram, 0x3f4a8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14044 | `0x3f4b28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14045 | `0x3f4b28` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14046 | `0x3f4b2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14047 | `0x3f4b2c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14048 | `0x3f4b30` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14049 | `0x3f4b34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14050 | `0x3f4b38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14051 | `0x3f4b38` | **CBRANCH** | `` | `(ram, 0x3f4b70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14052 | `0x3f4b38` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14053 | `0x3f4b38` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14054 | `0x3f4b38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14055 | `0x3f4b38` | **COPY** | `(unique, 0x100101bc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14056 | `0x3f4b38` | **COPY** | `(unique, 0x10010a1c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14057 | `0x3f4b38` | **COPY** | `(unique, 0x10011db0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14058 | `0x3f4b48` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14059 | `0x3f4b48` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 14060 | `0x3f4b48` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100101b4, 8), (unique, 0x100101bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14061 | `0x3f4b48` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010a14, 8), (unique, 0x10010a1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14062 | `0x3f4b48` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011dac, 4), (unique, 0x10011db0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14063 | `0x3f4b4c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14064 | `0x3f4b50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0x0, 2)` | Store value to memory address |
| 14065 | `0x3f4b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100133af, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 14066 | `0x3f4b54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14067 | `0x3f4b54` | **CAST** | `(unique, 0x100133af, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14068 | `0x3f4b58` | **INT_ADD** | `(unique, 0x100133bf, 8)` | `(unique, 0x100133b7, 8), (const, 0x3, 8)` | Integer addition |
| 14069 | `0x3f4b58` | **CAST** | `(unique, 0x100133b7, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 14070 | `0x3f4b58` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100133bf, 8)` | Type cast without changing bit representation |
| 14071 | `0x3f4b60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14072 | `0x3f4b60` | **CBRANCH** | `` | `(ram, 0x3f4b48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14073 | `0x3f4b60` | **COPY** | `(unique, 0x100101b4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 14074 | `0x3f4b60` | **COPY** | `(unique, 0x10010a14, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14075 | `0x3f4b60` | **COPY** | `(unique, 0x10011dac, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14076 | `0x3f4b64` | **INT_MULT** | `(unique, 0x1000a725, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14077 | `0x3f4b68` | **INT_ADD** | `(unique, 0x100133cf, 8)` | `(unique, 0x100133c7, 8), (unique, 0x1000a725, 8)` | Integer addition |
| 14078 | `0x3f4b68` | **CAST** | `(unique, 0x100133c7, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14079 | `0x3f4b68` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100133cf, 8)` | Type cast without changing bit representation |
| 14080 | `0x3f4b6c` | **INT_ADD** | `(unique, 0x100133df, 8)` | `(unique, 0x100133d7, 8), (unique, 0x23700, 8)` | Integer addition |
| 14081 | `0x3f4b6c` | **CAST** | `(unique, 0x100133d7, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14082 | `0x3f4b6c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100133df, 8)` | Type cast without changing bit representation |
| 14083 | `0x3f4b70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14084 | `0x3f4b70` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14085 | `0x3f4b70` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14086 | `0x3f4b74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14087 | `0x3f4b78` | **CBRANCH** | `` | `(ram, 0x3f4b38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14088 | `0x3f4b80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14089 | `0x3f4b80` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14090 | `0x3f4b84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14091 | `0x3f4b84` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14092 | `0x3f4b88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14093 | `0x3f4b8c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14094 | `0x3f4b94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14095 | `0x3f4b94` | **CBRANCH** | `` | `(ram, 0x3f4bd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14096 | `0x3f4b94` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14097 | `0x3f4b94` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14098 | `0x3f4b94` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14099 | `0x3f4b94` | **COPY** | `(unique, 0x10010a0c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14100 | `0x3f4b94` | **COPY** | `(unique, 0x100113ec, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14101 | `0x3f4b94` | **COPY** | `(unique, 0x10011db8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14102 | `0x3f4ba4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 14103 | `0x3f4ba4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10010a04, 8), (unique, 0x10010a0c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14104 | `0x3f4ba4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100113e4, 8), (unique, 0x100113ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14105 | `0x3f4ba4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011db4, 4), (unique, 0x10011db8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14106 | `0x3f4ba4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14107 | `0x3f4ba8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14108 | `0x3f4bb0` | **INT_LEFT** | `(unique, 0x74a00, 2)` | `(unique, 0x4a700, 2), (const, 0x8, 4)` | Left bit shift |
| 14109 | `0x3f4bb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 14110 | `0x3f4bb8` | **INT_XOR** | `(unique, 0x74700, 1)` | `(unique, 0x1000a72d, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 14111 | `0x3f4bb8` | **SUBPIECE** | `(unique, 0x1000a72d, 1)` | `(unique, 0x1000f9a0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14112 | `0x3f4bb8` | **INT_RIGHT** | `(unique, 0x1000f9a0, 2)` | `(unique, 0x1001336d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14113 | `0x3f4bb8` | **CAST** | `(unique, 0x1001336d, 2)` | `(unique, 0x4a700, 2)` | Type cast without changing bit representation |
| 14114 | `0x3f4bbc` | **INT_ADD** | `(unique, 0x10013377, 8)` | `(unique, 0x1001336f, 8), (const, 0x3, 8)` | Integer addition |
| 14115 | `0x3f4bbc` | **CAST** | `(unique, 0x1001336f, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 14116 | `0x3f4bbc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10013377, 8)` | Type cast without changing bit representation |
| 14117 | `0x3f4bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001337f, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14118 | `0x3f4bc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14119 | `0x3f4bc0` | **CAST** | `(unique, 0x1001337f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14120 | `0x3f4bc8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14121 | `0x3f4bc8` | **CBRANCH** | `` | `(ram, 0x3f4ba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14122 | `0x3f4bc8` | **COPY** | `(unique, 0x10010a04, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 14123 | `0x3f4bc8` | **COPY** | `(unique, 0x100113e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14124 | `0x3f4bc8` | **COPY** | `(unique, 0x10011db4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14125 | `0x3f4bcc` | **INT_MULT** | `(unique, 0x1000a72e, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14126 | `0x3f4bd0` | **INT_ADD** | `(unique, 0x1001338f, 8)` | `(unique, 0x10013387, 8), (unique, 0x1000a72e, 8)` | Integer addition |
| 14127 | `0x3f4bd0` | **CAST** | `(unique, 0x10013387, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14128 | `0x3f4bd0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001338f, 8)` | Type cast without changing bit representation |
| 14129 | `0x3f4bd4` | **INT_ADD** | `(unique, 0x100133a7, 8)` | `(unique, 0x1001339f, 8), (unique, 0x10013397, 8)` | Integer addition |
| 14130 | `0x3f4bd4` | **INT_MULT** | `(unique, 0x10013397, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 14131 | `0x3f4bd4` | **CAST** | `(unique, 0x1001339f, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14132 | `0x3f4bd4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100133a7, 8)` | Type cast without changing bit representation |
| 14133 | `0x3f4bd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14134 | `0x3f4bd8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14135 | `0x3f4bd8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14136 | `0x3f4bdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14137 | `0x3f4be0` | **CBRANCH** | `` | `(ram, 0x3f4b94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14138 | `0x3f4be8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14139 | `0x3f4be8` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14140 | `0x3f4bec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14141 | `0x3f4bec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14142 | `0x3f4bf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14143 | `0x3f4bf4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14144 | `0x3f4bfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14145 | `0x3f4bfc` | **CBRANCH** | `` | `(ram, 0x3f4c3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14146 | `0x3f4bfc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14147 | `0x3f4bfc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14148 | `0x3f4bfc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14149 | `0x3f4bfc` | **COPY** | `(unique, 0x100109fc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14150 | `0x3f4bfc` | **COPY** | `(unique, 0x100113dc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14151 | `0x3f4bfc` | **COPY** | `(unique, 0x10011dc0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14152 | `0x3f4c0c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 14153 | `0x3f4c0c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100109f4, 8), (unique, 0x100109fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14154 | `0x3f4c0c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100113d4, 8), (unique, 0x100113dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14155 | `0x3f4c0c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10011dbc, 4), (unique, 0x10011dc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14156 | `0x3f4c0c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14157 | `0x3f4c10` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14158 | `0x3f4c14` | **INT_LEFT** | `(unique, 0x74a00, 2)` | `(unique, 0x4a700, 2), (const, 0x8, 4)` | Left bit shift |
| 14159 | `0x3f4c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001332d, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14160 | `0x3f4c1c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000f9a2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14161 | `0x3f4c1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14162 | `0x3f4c1c` | **INT_RIGHT** | `(unique, 0x1000f9a2, 2)` | `(unique, 0x1001332b, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14163 | `0x3f4c1c` | **CAST** | `(unique, 0x1001332b, 2)` | `(unique, 0x4a700, 2)` | Type cast without changing bit representation |
| 14164 | `0x3f4c1c` | **CAST** | `(unique, 0x1001332d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14165 | `0x3f4c20` | **INT_ADD** | `(unique, 0x1001333d, 8)` | `(unique, 0x10013335, 8), (const, 0x3, 8)` | Integer addition |
| 14166 | `0x3f4c20` | **CAST** | `(unique, 0x10013335, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 14167 | `0x3f4c20` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001333d, 8)` | Type cast without changing bit representation |
| 14168 | `0x3f4c24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 14169 | `0x3f4c2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14170 | `0x3f4c2c` | **CBRANCH** | `` | `(ram, 0x3f4c0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14171 | `0x3f4c2c` | **COPY** | `(unique, 0x100109f4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 14172 | `0x3f4c2c` | **COPY** | `(unique, 0x100113d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14173 | `0x3f4c2c` | **COPY** | `(unique, 0x10011dbc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14174 | `0x3f4c30` | **INT_MULT** | `(unique, 0x1000a736, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14175 | `0x3f4c34` | **INT_ADD** | `(unique, 0x1001334d, 8)` | `(unique, 0x10013345, 8), (unique, 0x1000a736, 8)` | Integer addition |
| 14176 | `0x3f4c34` | **CAST** | `(unique, 0x10013345, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14177 | `0x3f4c34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001334d, 8)` | Type cast without changing bit representation |
| 14178 | `0x3f4c38` | **INT_ADD** | `(unique, 0x10013365, 8)` | `(unique, 0x1001335d, 8), (unique, 0x10013355, 8)` | Integer addition |
| 14179 | `0x3f4c38` | **INT_MULT** | `(unique, 0x10013355, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 14180 | `0x3f4c38` | **CAST** | `(unique, 0x1001335d, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14181 | `0x3f4c38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013365, 8)` | Type cast without changing bit representation |
| 14182 | `0x3f4c3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14183 | `0x3f4c3c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14184 | `0x3f4c3c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14185 | `0x3f4c40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14186 | `0x3f4c44` | **CBRANCH** | `` | `(ram, 0x3f4bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14187 | `0x3f4c4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14188 | `0x3f4c4c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14189 | `0x3f4c50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14190 | `0x3f4c50` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14191 | `0x3f4c54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14192 | `0x3f4c58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14193 | `0x3f4c5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14194 | `0x3f4c5c` | **CBRANCH** | `` | `(ram, 0x3f4ca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14195 | `0x3f4c5c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14196 | `0x3f4c5c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14197 | `0x3f4c5c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14198 | `0x3f4c5c` | **COPY** | `(unique, 0x100101ac, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14199 | `0x3f4c5c` | **COPY** | `(unique, 0x100109ec, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14200 | `0x3f4c5c` | **COPY** | `(unique, 0x10011dc8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14201 | `0x3f4c6c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 14202 | `0x3f4c6c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100101a4, 8), (unique, 0x100101ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14203 | `0x3f4c6c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100109e4, 8), (unique, 0x100109ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14204 | `0x3f4c6c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011dc4, 4), (unique, 0x10011dc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14205 | `0x3f4c6c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14206 | `0x3f4c70` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14207 | `0x3f4c7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 14208 | `0x3f4c7c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x1000f9a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14209 | `0x3f4c7c` | **INT_RIGHT** | `(unique, 0x1000f9a4, 4)` | `(unique, 0x100132e3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14210 | `0x3f4c7c` | **CAST** | `(unique, 0x100132e3, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 14211 | `0x3f4c80` | **INT_XOR** | `(unique, 0x74700, 1)` | `(unique, 0x1000af95, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 14212 | `0x3f4c84` | **INT_ADD** | `(unique, 0x100132f3, 8)` | `(unique, 0x100132eb, 8), (const, 0x3, 8)` | Integer addition |
| 14213 | `0x3f4c84` | **CAST** | `(unique, 0x100132eb, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 14214 | `0x3f4c84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100132f3, 8)` | Type cast without changing bit representation |
| 14215 | `0x3f4c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100132fb, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14216 | `0x3f4c88` | **SUBPIECE** | `(unique, 0x1000af95, 1)` | `(unique, 0x1000f9a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14217 | `0x3f4c88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14218 | `0x3f4c88` | **INT_RIGHT** | `(unique, 0x1000f9a8, 4)` | `(unique, 0x100132e7, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 14219 | `0x3f4c88` | **CAST** | `(unique, 0x100132e7, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 14220 | `0x3f4c88` | **CAST** | `(unique, 0x100132fb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14221 | `0x3f4c90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14222 | `0x3f4c90` | **CBRANCH** | `` | `(ram, 0x3f4c6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14223 | `0x3f4c90` | **COPY** | `(unique, 0x100101a4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 14224 | `0x3f4c90` | **COPY** | `(unique, 0x100109e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14225 | `0x3f4c90` | **COPY** | `(unique, 0x10011dc4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14226 | `0x3f4c94` | **INT_MULT** | `(unique, 0x1000a73e, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14227 | `0x3f4c98` | **INT_ADD** | `(unique, 0x1001330b, 8)` | `(unique, 0x10013303, 8), (unique, 0x1000a73e, 8)` | Integer addition |
| 14228 | `0x3f4c98` | **CAST** | `(unique, 0x10013303, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14229 | `0x3f4c98` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001330b, 8)` | Type cast without changing bit representation |
| 14230 | `0x3f4c9c` | **INT_ADD** | `(unique, 0x10013323, 8)` | `(unique, 0x1001331b, 8), (unique, 0x10013313, 8)` | Integer addition |
| 14231 | `0x3f4c9c` | **INT_MULT** | `(unique, 0x10013313, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 14232 | `0x3f4c9c` | **CAST** | `(unique, 0x1001331b, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14233 | `0x3f4c9c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013323, 8)` | Type cast without changing bit representation |
| 14234 | `0x3f4ca0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14235 | `0x3f4ca0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14236 | `0x3f4ca0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14237 | `0x3f4ca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14238 | `0x3f4ca8` | **CBRANCH** | `` | `(ram, 0x3f4c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14239 | `0x3f4cb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14240 | `0x3f4cb0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14241 | `0x3f4cb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14242 | `0x3f4cb4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14243 | `0x3f4cb8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14244 | `0x3f4cbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14245 | `0x3f4cc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14246 | `0x3f4cc0` | **CBRANCH** | `` | `(ram, 0x3f4d00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14247 | `0x3f4cc0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14248 | `0x3f4cc0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14249 | `0x3f4cc0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14250 | `0x3f4cc0` | **COPY** | `(unique, 0x1001019c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14251 | `0x3f4cc0` | **COPY** | `(unique, 0x100109dc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14252 | `0x3f4cc0` | **COPY** | `(unique, 0x10011dd0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14253 | `0x3f4cd0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 14254 | `0x3f4cd0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010194, 8), (unique, 0x1001019c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14255 | `0x3f4cd0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100109d4, 8), (unique, 0x100109dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14256 | `0x3f4cd0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011dcc, 4), (unique, 0x10011dd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14257 | `0x3f4cd0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14258 | `0x3f4cd4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14259 | `0x3f4ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001329f, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14260 | `0x3f4ce0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000f9ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14261 | `0x3f4ce0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14262 | `0x3f4ce0` | **INT_RIGHT** | `(unique, 0x1000f9ac, 4)` | `(unique, 0x1001329b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 14263 | `0x3f4ce0` | **CAST** | `(unique, 0x1001329b, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 14264 | `0x3f4ce0` | **CAST** | `(unique, 0x1001329f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14265 | `0x3f4ce4` | **INT_ADD** | `(unique, 0x100132af, 8)` | `(unique, 0x100132a7, 8), (const, 0x3, 8)` | Integer addition |
| 14266 | `0x3f4ce4` | **CAST** | `(unique, 0x100132a7, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 14267 | `0x3f4ce4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100132af, 8)` | Type cast without changing bit representation |
| 14268 | `0x3f4ce8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 14269 | `0x3f4ce8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x1000f9b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14270 | `0x3f4ce8` | **INT_RIGHT** | `(unique, 0x1000f9b0, 4)` | `(unique, 0x100132b7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14271 | `0x3f4ce8` | **CAST** | `(unique, 0x100132b7, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 14272 | `0x3f4cf0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14273 | `0x3f4cf0` | **CBRANCH** | `` | `(ram, 0x3f4cd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14274 | `0x3f4cf0` | **COPY** | `(unique, 0x10010194, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 14275 | `0x3f4cf0` | **COPY** | `(unique, 0x100109d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14276 | `0x3f4cf0` | **COPY** | `(unique, 0x10011dcc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14277 | `0x3f4cf4` | **INT_MULT** | `(unique, 0x1000a746, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14278 | `0x3f4cf8` | **INT_ADD** | `(unique, 0x100132c3, 8)` | `(unique, 0x100132bb, 8), (unique, 0x1000a746, 8)` | Integer addition |
| 14279 | `0x3f4cf8` | **CAST** | `(unique, 0x100132bb, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14280 | `0x3f4cf8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100132c3, 8)` | Type cast without changing bit representation |
| 14281 | `0x3f4cfc` | **INT_ADD** | `(unique, 0x100132db, 8)` | `(unique, 0x100132d3, 8), (unique, 0x100132cb, 8)` | Integer addition |
| 14282 | `0x3f4cfc` | **INT_MULT** | `(unique, 0x100132cb, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 14283 | `0x3f4cfc` | **CAST** | `(unique, 0x100132d3, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14284 | `0x3f4cfc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100132db, 8)` | Type cast without changing bit representation |
| 14285 | `0x3f4d00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14286 | `0x3f4d00` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14287 | `0x3f4d00` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14288 | `0x3f4d04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14289 | `0x3f4d08` | **CBRANCH** | `` | `(ram, 0x3f4cc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14290 | `0x3f4d10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14291 | `0x3f4d10` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14292 | `0x3f4d1c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14293 | `0x3f4d1c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14294 | `0x3f4d20` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14295 | `0x3f4d24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14296 | `0x3f4d30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14297 | `0x3f4d30` | **CBRANCH** | `` | `(ram, 0x3f4da0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14298 | `0x3f4d30` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14299 | `0x3f4d30` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14300 | `0x3f4d30` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14301 | `0x3f4d30` | **COPY** | `(unique, 0x1001018c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14302 | `0x3f4d30` | **COPY** | `(unique, 0x100104bc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14303 | `0x3f4d30` | **COPY** | `(unique, 0x10011dd8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14304 | `0x3f4d40` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 14305 | `0x3f4d40` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010184, 8), (unique, 0x1001018c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14306 | `0x3f4d40` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100104b4, 8), (unique, 0x100104bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14307 | `0x3f4d40` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011dd4, 4), (unique, 0x10011dd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14308 | `0x3f4d40` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14309 | `0x3f4d44` | **INT_ADD** | `(unique, 0x1001325f, 8)` | `(unique, 0x10013257, 8), (const, 0x3, 8)` | Integer addition |
| 14310 | `0x3f4d44` | **CAST** | `(unique, 0x10013257, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 14311 | `0x3f4d44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001325f, 8)` | Type cast without changing bit representation |
| 14312 | `0x3f4d4c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 14313 | `0x3f4d4c` | **CBRANCH** | `` | `(ram, 0x3f4d58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14314 | `0x3f4d50` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xffffff, 4)` | Direct copy/assignment of a value |
| 14315 | `0x3f4d54` | **BRANCH** | `` | `(ram, 0x3f4d7c, 1)` | Unconditional jump to target address |
| 14316 | `0x3f4d58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 14317 | `0x3f4d5c` | **CBRANCH** | `` | `(ram, 0x3f4d68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 14318 | `0x3f4d60` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14319 | `0x3f4d64` | **BRANCH** | `` | `(ram, 0x3f4d7c, 1)` | Unconditional jump to target address |
| 14320 | `0x3f4d6c` | **FLOAT_MULT** | `(unique, 0x1000c20e, 4)` | `(register, 0x5060, 4), (const, 0x4f000000, 4)` | Floating-point multiplication |
| 14321 | `0x3f4d70` | **TRUNC** | `(register, 0x4070, 4)` | `(unique, 0x1000c20e, 4)` | P-code operation |
| 14322 | `0x3f4d74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10013267, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14323 | `0x3f4d74` | **CAST** | `(unique, 0x10013267, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 14324 | `0x3f4d78` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x50c00, 4), (const, 0x800000, 4)` | Bitwise exclusive OR |
| 14325 | `0x3f4d7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 14326 | `0x3f4d7c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14327 | `0x3f4d7c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (unique, 0x3f800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14328 | `0x3f4d84` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14329 | `0x3f4d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001326b, 8), (unique, 0x1000a750, 1)` | Store value to memory address |
| 14330 | `0x3f4d88` | **SUBPIECE** | `(unique, 0x1000a750, 1)` | `(unique, 0x1000f9b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14331 | `0x3f4d88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14332 | `0x3f4d88` | **INT_RIGHT** | `(unique, 0x1000f9b4, 4)` | `(register, 0x4070, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 14333 | `0x3f4d88` | **CAST** | `(unique, 0x1001326b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14334 | `0x3f4d90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14335 | `0x3f4d90` | **CBRANCH** | `` | `(ram, 0x3f4d40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14336 | `0x3f4d90` | **COPY** | `(unique, 0x10010184, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 14337 | `0x3f4d90` | **COPY** | `(unique, 0x100104b4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14338 | `0x3f4d90` | **COPY** | `(unique, 0x10011dd4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14339 | `0x3f4d94` | **INT_MULT** | `(unique, 0x1000a754, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14340 | `0x3f4d98` | **INT_ADD** | `(unique, 0x1001327b, 8)` | `(unique, 0x10013273, 8), (unique, 0x1000a754, 8)` | Integer addition |
| 14341 | `0x3f4d98` | **CAST** | `(unique, 0x10013273, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14342 | `0x3f4d98` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001327b, 8)` | Type cast without changing bit representation |
| 14343 | `0x3f4d9c` | **INT_ADD** | `(unique, 0x10013293, 8)` | `(unique, 0x1001328b, 8), (unique, 0x10013283, 8)` | Integer addition |
| 14344 | `0x3f4d9c` | **INT_MULT** | `(unique, 0x10013283, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer multiplication |
| 14345 | `0x3f4d9c` | **CAST** | `(unique, 0x1001328b, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14346 | `0x3f4d9c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013293, 8)` | Type cast without changing bit representation |
| 14347 | `0x3f4da0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14348 | `0x3f4da0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14349 | `0x3f4da0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14350 | `0x3f4da4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14351 | `0x3f4da8` | **CBRANCH** | `` | `(ram, 0x3f4d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14352 | `0x3f4db0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14353 | `0x3f4db0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14354 | `0x3f4dbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14355 | `0x3f4dbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14356 | `0x3f4dc0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14357 | `0x3f4dc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14358 | `0x3f4dd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14359 | `0x3f4dd0` | **CBRANCH** | `` | `(ram, 0x3f4e3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14360 | `0x3f4dd0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14361 | `0x3f4dd0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14362 | `0x3f4dd0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14363 | `0x3f4dd0` | **COPY** | `(unique, 0x1001017c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14364 | `0x3f4dd0` | **COPY** | `(unique, 0x100104ac, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14365 | `0x3f4dd0` | **COPY** | `(unique, 0x10011de0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14366 | `0x3f4de0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 14367 | `0x3f4de0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010174, 8), (unique, 0x1001017c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14368 | `0x3f4de0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100104a4, 8), (unique, 0x100104ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14369 | `0x3f4de0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011ddc, 4), (unique, 0x10011de0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14370 | `0x3f4de0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14371 | `0x3f4de4` | **INT_ADD** | `(unique, 0x1001321b, 8)` | `(unique, 0x10013213, 8), (const, 0x3, 8)` | Integer addition |
| 14372 | `0x3f4de4` | **CAST** | `(unique, 0x10013213, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 14373 | `0x3f4de4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001321b, 8)` | Type cast without changing bit representation |
| 14374 | `0x3f4dec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 14375 | `0x3f4dec` | **CBRANCH** | `` | `(ram, 0x3f4df8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14376 | `0x3f4df0` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xffffff, 4)` | Direct copy/assignment of a value |
| 14377 | `0x3f4df4` | **BRANCH** | `` | `(ram, 0x3f4e18, 1)` | Unconditional jump to target address |
| 14378 | `0x3f4df8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbff0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 14379 | `0x3f4dfc` | **CBRANCH** | `` | `(ram, 0x3f4e08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 14380 | `0x3f4e00` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14381 | `0x3f4e04` | **BRANCH** | `` | `(ram, 0x3f4e18, 1)` | Unconditional jump to target address |
| 14382 | `0x3f4e08` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point multiplication |
| 14383 | `0x3f4e0c` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 14384 | `0x3f4e10` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10013223, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14385 | `0x3f4e10` | **CAST** | `(unique, 0x10013223, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 14386 | `0x3f4e14` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x50c00, 4), (const, 0x800000, 4)` | Bitwise exclusive OR |
| 14387 | `0x3f4e18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 14388 | `0x3f4e18` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14389 | `0x3f4e18` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (unique, 0x3f800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14390 | `0x3f4e20` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14391 | `0x3f4e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10013227, 8), (unique, 0x1000a75e, 1)` | Store value to memory address |
| 14392 | `0x3f4e24` | **SUBPIECE** | `(unique, 0x1000a75e, 1)` | `(unique, 0x1000f9b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14393 | `0x3f4e24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14394 | `0x3f4e24` | **INT_RIGHT** | `(unique, 0x1000f9b8, 4)` | `(register, 0x4070, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 14395 | `0x3f4e24` | **CAST** | `(unique, 0x10013227, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14396 | `0x3f4e2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14397 | `0x3f4e2c` | **CBRANCH** | `` | `(ram, 0x3f4de0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14398 | `0x3f4e2c` | **COPY** | `(unique, 0x10010174, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 14399 | `0x3f4e2c` | **COPY** | `(unique, 0x100104a4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14400 | `0x3f4e2c` | **COPY** | `(unique, 0x10011ddc, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14401 | `0x3f4e30` | **INT_MULT** | `(unique, 0x1000a762, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14402 | `0x3f4e34` | **INT_ADD** | `(unique, 0x10013237, 8)` | `(unique, 0x1001322f, 8), (unique, 0x1000a762, 8)` | Integer addition |
| 14403 | `0x3f4e34` | **CAST** | `(unique, 0x1001322f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14404 | `0x3f4e34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10013237, 8)` | Type cast without changing bit representation |
| 14405 | `0x3f4e38` | **INT_ADD** | `(unique, 0x1001324f, 8)` | `(unique, 0x10013247, 8), (unique, 0x1001323f, 8)` | Integer addition |
| 14406 | `0x3f4e38` | **INT_MULT** | `(unique, 0x1001323f, 8)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer multiplication |
| 14407 | `0x3f4e38` | **CAST** | `(unique, 0x10013247, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14408 | `0x3f4e38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001324f, 8)` | Type cast without changing bit representation |
| 14409 | `0x3f4e3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14410 | `0x3f4e3c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14411 | `0x3f4e3c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14412 | `0x3f4e40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14413 | `0x3f4e44` | **CBRANCH** | `` | `(ram, 0x3f4dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14414 | `0x3f4e4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14415 | `0x3f4e4c` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14416 | `0x3f4e50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14417 | `0x3f4e50` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14418 | `0x3f4e54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14419 | `0x3f4e58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14420 | `0x3f4e5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14421 | `0x3f4e5c` | **CBRANCH** | `` | `(ram, 0x3f4ea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14422 | `0x3f4e5c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14423 | `0x3f4e5c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14424 | `0x3f4e5c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14425 | `0x3f4e5c` | **COPY** | `(unique, 0x1001016c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14426 | `0x3f4e5c` | **COPY** | `(unique, 0x100109cc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14427 | `0x3f4e5c` | **COPY** | `(unique, 0x10011de8, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14428 | `0x3f4e6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 14429 | `0x3f4e6c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010164, 8), (unique, 0x1001016c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14430 | `0x3f4e6c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100109c4, 8), (unique, 0x100109cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14431 | `0x3f4e6c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10011de4, 4), (unique, 0x10011de8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14432 | `0x3f4e70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100131c3, 8)` | Load value from memory address |
| 14433 | `0x3f4e70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14434 | `0x3f4e70` | **CAST** | `(unique, 0x100131c3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14435 | `0x3f4e74` | **INT_ADD** | `(unique, 0x100131d3, 8)` | `(unique, 0x100131cb, 8), (const, 0x3, 8)` | Integer addition |
| 14436 | `0x3f4e74` | **CAST** | `(unique, 0x100131cb, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 14437 | `0x3f4e74` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100131d3, 8)` | Type cast without changing bit representation |
| 14438 | `0x3f4e78` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14439 | `0x3f4e7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 14440 | `0x3f4e80` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise exclusive OR |
| 14441 | `0x3f4e84` | **INT_ADD** | `(unique, 0x100131e3, 8)` | `(unique, 0x100131db, 8), (const, 0x3, 8)` | Integer addition |
| 14442 | `0x3f4e84` | **CAST** | `(unique, 0x100131db, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 14443 | `0x3f4e84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100131e3, 8)` | Type cast without changing bit representation |
| 14444 | `0x3f4e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100131eb, 8), (unique, 0x3f800, 1)` | Store value to memory address |
| 14445 | `0x3f4e88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14446 | `0x3f4e88` | **CAST** | `(unique, 0x100131eb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 14447 | `0x3f4e90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14448 | `0x3f4e90` | **CBRANCH** | `` | `(ram, 0x3f4e6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14449 | `0x3f4e90` | **COPY** | `(unique, 0x10010164, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14450 | `0x3f4e90` | **COPY** | `(unique, 0x100109c4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14451 | `0x3f4e90` | **COPY** | `(unique, 0x10011de4, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 14452 | `0x3f4e94` | **INT_MULT** | `(unique, 0x1000afa6, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 14453 | `0x3f4e98` | **INT_ADD** | `(unique, 0x100131fb, 8)` | `(unique, 0x100131f3, 8), (unique, 0x1000afa6, 8)` | Integer addition |
| 14454 | `0x3f4e98` | **CAST** | `(unique, 0x100131f3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 14455 | `0x3f4e98` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100131fb, 8)` | Type cast without changing bit representation |
| 14456 | `0x3f4e9c` | **INT_ADD** | `(unique, 0x1001320b, 8)` | `(unique, 0x10013203, 8), (unique, 0x1000afa6, 8)` | Integer addition |
| 14457 | `0x3f4e9c` | **CAST** | `(unique, 0x10013203, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 14458 | `0x3f4e9c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001320b, 8)` | Type cast without changing bit representation |
| 14459 | `0x3f4ea0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14460 | `0x3f4ea0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14461 | `0x3f4ea0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14462 | `0x3f4ea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14463 | `0x3f4ea8` | **CBRANCH** | `` | `(ram, 0x3f4e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14464 | `0x3f4eb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14465 | `0x3f4eb0` | **CBRANCH** | `` | `(ram, 0x3f7128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14466 | `0x3f4eb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 14467 | `0x3f4eb4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14468 | `0x3f4eb8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14469 | `0x3f4ebc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14470 | `0x3f4ec0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14471 | `0x3f4ec0` | **CBRANCH** | `` | `(ram, 0x3f4efc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14472 | `0x3f4ec0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14473 | `0x3f4ec0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14474 | `0x3f4ec0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14475 | `0x3f4ec0` | **COPY** | `(unique, 0x1001015c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14476 | `0x3f4ec0` | **COPY** | `(unique, 0x100109bc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14477 | `0x3f4ec0` | **COPY** | `(unique, 0x10011df0, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 14478 | `0x3f4ed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10013173, 8)` | Load value from memory address |
| 14479 | `0x3f4ed0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10010154, 8), (unique, 0x1001015c, 8)` | SSA phi-node: merge values from multiple control-flow paths |

---

[Next part →](ConvertData_0x3ef810_5.md)