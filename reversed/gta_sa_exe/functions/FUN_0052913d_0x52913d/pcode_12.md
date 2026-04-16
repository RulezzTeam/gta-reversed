_Part 12 of 15_ | [Previous part](pcode_11.md) | [Next part](pcode_13.md)

---

| 9486 | `0x52ae3a` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9487 | `0x52ae3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9488 | `0x52ae3f` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9489 | `0x52ae41` | **COPY** | `(stack, 0x18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9490 | `0x52ae46` | **INT_ADD** | `(unique, 0x1000174d, 4)` | `(unique, 0x6c00, 4), (const, 0x390, 4)` | Integer addition |
| 9491 | `0x52ae46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9492 | `0x52ae46` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 9493 | `0x52ae46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000174d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9494 | `0x52ae4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9495 | `0x52ae4e` | **CBRANCH** | `` | `(ram, 0x52aec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9496 | `0x52ae50` | **INT_ADD** | `(unique, 0x10001751, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9497 | `0x52ae50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9498 | `0x52ae50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9499 | `0x52ae53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9500 | `0x52ae55` | **CBRANCH** | `` | `(ram, 0x52ae5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9501 | `0x52ae57` | **INT_ADD** | `(unique, 0x10001759, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 9502 | `0x52ae57` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9503 | `0x52ae5a` | **BRANCH** | `` | `(ram, 0x52ae5f, 1)` | Unconditional jump to target address |
| | | | | | |
| 9504 | `0x52ae5c` | **INT_ADD** | `(unique, 0x10001755, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 9505 | `0x52ae5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9506 | `0x52ae5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9507 | `0x52ae5f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9508 | `0x52ae61` | **INT_ADD** | `(unique, 0x1000175d, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 9509 | `0x52ae61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9510 | `0x52ae61` | **FLOAT_SUB** | `(unique, 0x10000a6a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9511 | `0x52ae61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000175d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9512 | `0x52ae67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9513 | `0x52ae67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9514 | `0x52ae6a` | **INT_ADD** | `(unique, 0x10001761, 4)` | `(register, 0x18, 4), (const, 0x870, 4)` | Integer addition |
| 9515 | `0x52ae6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9516 | `0x52ae6a` | **FLOAT_SUB** | `(unique, 0x10000aba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9517 | `0x52ae6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9518 | `0x52ae70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9519 | `0x52ae70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9520 | `0x52ae73` | **INT_ADD** | `(unique, 0x10001765, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9521 | `0x52ae73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9522 | `0x52ae73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9523 | `0x52ae76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9524 | `0x52ae78` | **INT_ADD** | `(unique, 0x10001769, 4)` | `(register, 0x18, 4), (const, 0x874, 4)` | Integer addition |
| 9525 | `0x52ae78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9526 | `0x52ae78` | **FLOAT_SUB** | `(unique, 0x10000aea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9527 | `0x52ae78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9528 | `0x52ae7e` | **CBRANCH** | `` | `(ram, 0x52ae85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9529 | `0x52ae80` | **INT_ADD** | `(unique, 0x10001771, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 9530 | `0x52ae80` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9531 | `0x52ae83` | **BRANCH** | `` | `(ram, 0x52ae88, 1)` | Unconditional jump to target address |
| | | | | | |
| 9532 | `0x52ae85` | **INT_ADD** | `(unique, 0x1000176d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 9533 | `0x52ae85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000176d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9534 | `0x52ae88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9535 | `0x52ae88` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9536 | `0x52ae8a` | **INT_ADD** | `(unique, 0x10001775, 4)` | `(unique, 0x6c00, 4), (const, 0x310, 4)` | Integer addition |
| 9537 | `0x52ae8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9538 | `0x52ae8a` | **FLOAT_SUB** | `(unique, 0x10000b1a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9539 | `0x52ae8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9540 | `0x52ae90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9541 | `0x52ae90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9542 | `0x52ae93` | **INT_ADD** | `(unique, 0x10001779, 4)` | `(unique, 0x6c00, 4), (const, 0x314, 4)` | Integer addition |
| 9543 | `0x52ae93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9544 | `0x52ae93` | **FLOAT_SUB** | `(unique, 0x10000ace, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9545 | `0x52ae93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9546 | `0x52ae99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9547 | `0x52ae99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9548 | `0x52ae9c` | **INT_ADD** | `(unique, 0x1000177d, 4)` | `(unique, 0x6c00, 4), (const, 0x318, 4)` | Integer addition |
| 9549 | `0x52ae9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9550 | `0x52ae9c` | **FLOAT_SUB** | `(unique, 0x10000b02, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9551 | `0x52ae9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000177d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9552 | `0x52aea4` | **FLOAT_MULT** | `(unique, 0x10000a82, 4)` | `(unique, 0x10000b1a, 4), (unique, 0x10000a6a, 4)` | Floating-point multiplication |
| | | | | | |
| 9553 | `0x52aea8` | **FLOAT_MULT** | `(unique, 0x10000ada, 4)` | `(unique, 0x10000b02, 4), (unique, 0x10000aea, 4)` | Floating-point multiplication |
| | | | | | |
| 9554 | `0x52aeaa` | **FLOAT_ADD** | `(unique, 0x10000a8e, 4)` | `(unique, 0x10000ada, 4), (unique, 0x10000a82, 4)` | Floating-point addition |
| | | | | | |
| 9555 | `0x52aeac` | **FLOAT_MULT** | `(unique, 0x10000aa2, 4)` | `(unique, 0x10000ace, 4), (unique, 0x10000aba, 4)` | Floating-point multiplication |
| | | | | | |
| 9556 | `0x52aeae` | **FLOAT_ADD** | `(unique, 0x10000a96, 4)` | `(unique, 0x10000aa2, 4), (unique, 0x10000a8e, 4)` | Floating-point addition |
| | | | | | |
| 9557 | `0x52aeb0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a96, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 9558 | `0x52aec1` | **CBRANCH** | `` | `(ram, 0x52aec8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9559 | `0x52aec3` | **COPY** | `(stack, 0x18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9560 | `0x52aec8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 9561 | `0x52aec8` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9562 | `0x52aecb` | **CBRANCH** | `` | `(ram, 0x52aedc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9563 | `0x52aecd` | **INT_ADD** | `(unique, 0x10001781, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 9564 | `0x52aecd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9565 | `0x52aecd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001781, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9566 | `0x52aed0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9567 | `0x52aed6` | **CBRANCH** | `` | `(ram, 0x52af23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9568 | `0x52aed8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9569 | `0x52aeda` | **CBRANCH** | `` | `(ram, 0x52af2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9570 | `0x52aedc` | **INT_ADD** | `(unique, 0x10001825, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 9571 | `0x52aedc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9572 | `0x52aedc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001825, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9573 | `0x52aedf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9574 | `0x52aee1` | **CBRANCH** | `` | `(ram, 0x52b1d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9575 | `0x52aee7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 9576 | `0x52aeea` | **CBRANCH** | `` | `(ram, 0x52b1d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9577 | `0x52aef0` | **INT_ADD** | `(unique, 0x10001835, 4)` | `(register, 0x18, 4), (const, 0x3a, 4)` | Integer addition |
| 9578 | `0x52aef0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9579 | `0x52aef0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9580 | `0x52aef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9581 | `0x52aef5` | **CBRANCH** | `` | `(ram, 0x52b1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9582 | `0x52aefb` | **INT_ADD** | `(unique, 0x10001839, 4)` | `(register, 0x18, 4), (const, 0x2b, 4)` | Integer addition |
| 9583 | `0x52aefb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9584 | `0x52aefb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9585 | `0x52aefe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9586 | `0x52af00` | **CBRANCH** | `` | `(ram, 0x52b1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9587 | `0x52af08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 9588 | `0x52af08` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9589 | `0x52af08` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9590 | `0x52af08` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9591 | `0x52af08` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9592 | `0x52af08` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9593 | `0x52af08` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9594 | `0x52af08` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9595 | `0x52af08` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9596 | `0x52af08` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9597 | `0x52af08` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9598 | `0x52af08` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9599 | `0x52af08` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9600 | `0x52af08` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9601 | `0x52af08` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9602 | `0x52af08` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9603 | `0x52af08` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9604 | `0x52af08` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9605 | `0x52af08` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9606 | `0x52af08` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9607 | `0x52af08` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9608 | `0x52af08` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9609 | `0x52af08` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9610 | `0x52af08` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9611 | `0x52af08` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9612 | `0x52af08` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9613 | `0x52af08` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9614 | `0x52af08` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9615 | `0x52af08` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9616 | `0x52af08` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9617 | `0x52af08` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9618 | `0x52af08` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9619 | `0x52af08` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9620 | `0x52af08` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9621 | `0x52af08` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9622 | `0x52af08` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9623 | `0x52af08` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9624 | `0x52af08` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9625 | `0x52af08` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9626 | `0x52af08` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9627 | `0x52af08` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9628 | `0x52af08` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9629 | `0x52af08` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9630 | `0x52af08` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9631 | `0x52af08` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9632 | `0x52af08` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9633 | `0x52af08` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9634 | `0x52af08` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9635 | `0x52af08` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 9636 | `0x52af08` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9637 | `0x52af0d` | **INT_ADD** | `(unique, 0x1000183d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 9638 | `0x52af0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9639 | `0x52af0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000183d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9640 | `0x52af13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9641 | `0x52af15` | **CBRANCH** | `` | `(ram, 0x52b110, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9642 | `0x52af1b` | **INT_ADD** | `(unique, 0x10001845, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 9643 | `0x52af1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001845, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9644 | `0x52af1e` | **BRANCH** | `` | `(ram, 0x52b113, 1)` | Unconditional jump to target address |
| | | | | | |
| 9645 | `0x52af23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9646 | `0x52af25` | **CBRANCH** | `` | `(ram, 0x52b0f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9647 | `0x52af2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9648 | `0x52af2d` | **CBRANCH** | `` | `(ram, 0x52af36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9649 | `0x52af2f` | **INT_ADD** | `(unique, 0x10001789, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 9650 | `0x52af2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9651 | `0x52af2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001789, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9652 | `0x52af32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9653 | `0x52af34` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9654 | `0x52af34` | **COPY** | `(unique, 0x10001123, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9655 | `0x52af36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9656 | `0x52af3a` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9657 | `0x52af3a` | **COPY** | `(unique, 0x10001125, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9658 | `0x52af3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9659 | `0x52af40` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9660 | `0x52af40` | **COPY** | `(unique, 0x10001127, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9661 | `0x52af42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9662 | `0x52af46` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9663 | `0x52af46` | **COPY** | `(unique, 0x10001129, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9664 | `0x52af48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9665 | `0x52af4c` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9666 | `0x52af4c` | **COPY** | `(unique, 0x1000112b, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9667 | `0x52af4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9668 | `0x52af52` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9669 | `0x52af52` | **COPY** | `(unique, 0x1000112d, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9670 | `0x52af54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9671 | `0x52af58` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9672 | `0x52af58` | **COPY** | `(unique, 0x1000112f, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9673 | `0x52af5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xb, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9674 | `0x52af5e` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9675 | `0x52af5e` | **COPY** | `(unique, 0x10001131, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9676 | `0x52af60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9677 | `0x52af64` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9678 | `0x52af64` | **COPY** | `(unique, 0x10001133, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9679 | `0x52af66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1c, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9680 | `0x52af6a` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9681 | `0x52af6a` | **COPY** | `(unique, 0x10001135, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9682 | `0x52af6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x23, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9683 | `0x52af70` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9684 | `0x52af70` | **COPY** | `(unique, 0x10001137, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9685 | `0x52af77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9686 | `0x52af79` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9687 | `0x52af79` | **COPY** | `(unique, 0x10001139, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9688 | `0x52af7d` | **CALL** | `` | `(ram, 0x50bd40, 8)` | Direct function call |
| 9689 | `0x52af7d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9690 | `0x52af7d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9691 | `0x52af7d` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9692 | `0x52af7d` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9693 | `0x52af7d` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9694 | `0x52af7d` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9695 | `0x52af7d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9696 | `0x52af7d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9697 | `0x52af7d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9698 | `0x52af7d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9699 | `0x52af7d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9700 | `0x52af7d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9701 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9702 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9703 | `0x52af7d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9704 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9705 | `0x52af7d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9706 | `0x52af7d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9707 | `0x52af7d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9708 | `0x52af7d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9709 | `0x52af7d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9710 | `0x52af7d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9711 | `0x52af7d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9712 | `0x52af7d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9713 | `0x52af7d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9714 | `0x52af7d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9715 | `0x52af7d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9716 | `0x52af7d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9717 | `0x52af7d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9718 | `0x52af7d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9719 | `0x52af7d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9720 | `0x52af7d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9721 | `0x52af7d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9722 | `0x52af7d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9723 | `0x52af7d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9724 | `0x52af7d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9725 | `0x52af7d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9726 | `0x52af7d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9727 | `0x52af7d` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9728 | `0x52af7d` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9729 | `0x52af7d` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9730 | `0x52af7d` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9731 | `0x52af7d` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9732 | `0x52af7d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9733 | `0x52af7d` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9734 | `0x52af7d` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9735 | `0x52af7d` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9736 | `0x52af7d` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| 9737 | `0x52af7d` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xff4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9738 | `0x52af82` | **COPY** | `(unique, 0x1000113b, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9739 | `0x52af89` | **INT_ADD** | `(unique, 0x1000178d, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 9740 | `0x52af89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9741 | `0x52af89` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9742 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 9743 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 9744 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 9745 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 9746 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 9747 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4...` | SSA phi-node: merge values from multiple contro... |
| 9748 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 9749 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 9750 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 9751 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 9752 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 9753 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 9754 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 9755 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1...` | SSA phi-node: merge values from multiple contro... |
| 9756 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 9757 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 9758 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 9759 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9760 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9761 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9762 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9763 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9764 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9765 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9766 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9767 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9768 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9769 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9770 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9771 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9772 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9773 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9774 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9775 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9776 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9777 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9778 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9779 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9780 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9781 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9782 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9783 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9784 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9785 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9786 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9787 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9788 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9789 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9790 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9791 | `0x52af89` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x10001123, 2), (unique, 0x10001125, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 9792 | `0x52af89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000178d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9793 | `0x52af8d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9794 | `0x52af93` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 9795 | `0x52af93` | **INT_ADD** | `(unique, 0x10001791, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 9796 | `0x52af93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x8, 2)` | Store value to memory address |
| 9797 | `0x52af93` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9798 | `0x52af93` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9799 | `0x52af93` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9800 | `0x52af93` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9801 | `0x52af93` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9802 | `0x52af93` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9803 | `0x52af93` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9804 | `0x52af93` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9805 | `0x52af93` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9806 | `0x52af93` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9807 | `0x52af93` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9808 | `0x52af93` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9809 | `0x52af93` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9810 | `0x52af93` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9811 | `0x52af93` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9812 | `0x52af93` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9813 | `0x52af93` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified thro... |
| 9814 | `0x52af93` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9815 | `0x52af9b` | **INT_ADD** | `(unique, 0x10001795, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 9816 | `0x52af9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9817 | `0x52af9b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9818 | `0x52af9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001795, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9819 | `0x52af9f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9820 | `0x52afa5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2c8, 4)` | Integer addition |
| 9821 | `0x52afa5` | **INT_ADD** | `(unique, 0x10001799, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 9822 | `0x52afa5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9823 | `0x52afac` | **INT_ADD** | `(unique, 0x1000179d, 4)` | `(register, 0x18, 4), (const, 0x860, 4)` | Integer addition |
| 9824 | `0x52afac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000179d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9825 | `0x52afb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 9826 | `0x52afb4` | **INT_ADD** | `(unique, 0x100017a1, 4)` | `(register, 0x18, 4), (const, 0x2a, 4)` | Integer addition |
| 9827 | `0x52afb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 9828 | `0x52afb4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9829 | `0x52afb4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9830 | `0x52afb4` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9831 | `0x52afb4` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9832 | `0x52afb4` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9833 | `0x52afb4` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9834 | `0x52afb4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9835 | `0x52afb4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9836 | `0x52afb4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9837 | `0x52afb4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9838 | `0x52afb4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9839 | `0x52afb4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9840 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9841 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9842 | `0x52afb4` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9843 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9844 | `0x52afb4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 9845 | `0x52afb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9846 | `0x52afb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9847 | `0x52afb8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9848 | `0x52afb8` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9849 | `0x52afb8` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9850 | `0x52afb8` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9851 | `0x52afb8` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9852 | `0x52afb8` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9853 | `0x52afb8` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9854 | `0x52afb8` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9855 | `0x52afb8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9856 | `0x52afb8` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9857 | `0x52afb8` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9858 | `0x52afb8` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9859 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9860 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9861 | `0x52afb8` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9862 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 9863 | `0x52afb8` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9864 | `0x52afba` | **INT_ADD** | `(unique, 0x100017a5, 4)` | `(register, 0x18, 4), (const, 0x864, 4)` | Integer addition |
| 9865 | `0x52afba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9866 | `0x52afba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9867 | `0x52afbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9868 | `0x52afbd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9869 | `0x52afbd` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9870 | `0x52afbd` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9871 | `0x52afbd` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9872 | `0x52afbd` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9873 | `0x52afbd` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9874 | `0x52afbd` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9875 | `0x52afbd` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9876 | `0x52afbd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9877 | `0x52afbd` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9878 | `0x52afbd` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9879 | `0x52afbd` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9880 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9881 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9882 | `0x52afbd` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9883 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9884 | `0x52afbd` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 9885 | `0x52afbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9886 | `0x52afc0` | **INT_ADD** | `(unique, 0x100017a9, 4)` | `(register, 0x18, 4), (const, 0x868, 4)` | Integer addition |
| 9887 | `0x52afc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9888 | `0x52afc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9889 | `0x52afc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9890 | `0x52afc3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9891 | `0x52afc3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9892 | `0x52afc3` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9893 | `0x52afc3` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9894 | `0x52afc3` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9895 | `0x52afc3` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9896 | `0x52afc3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9897 | `0x52afc3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9898 | `0x52afc3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9899 | `0x52afc3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9900 | `0x52afc3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9901 | `0x52afc3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9902 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9903 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9904 | `0x52afc3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9905 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9906 | `0x52afc3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1029, 4)` | Indirect effect: value implicitly modified thro... |
| 9907 | `0x52afc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9908 | `0x52afc6` | **INT_ADD** | `(unique, 0x100017ad, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 9909 | `0x52afc6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9910 | `0x52afc6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9911 | `0x52afc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9912 | `0x52afca` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9913 | `0x52afd0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 9914 | `0x52afd0` | **INT_ADD** | `(unique, 0x100017b1, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 9915 | `0x52afd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 9916 | `0x52afd0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100017b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9917 | `0x52afd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9918 | `0x52afe0` | **CBRANCH** | `` | `(ram, 0x52afe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9919 | `0x52afe3` | **CALL** | `` | `(ram, 0x571a00, 8)` | Direct function call |
| 9920 | `0x52afe3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9921 | `0x52afe3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9922 | `0x52afe3` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9923 | `0x52afe3` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9924 | `0x52afe3` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9925 | `0x52afe3` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9926 | `0x52afe3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9927 | `0x52afe3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9928 | `0x52afe3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9929 | `0x52afe3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9930 | `0x52afe3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9931 | `0x52afe3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9932 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9933 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9934 | `0x52afe3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9935 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9936 | `0x52afe3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9937 | `0x52afe3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9938 | `0x52afe3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9939 | `0x52afe3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9940 | `0x52afe3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9941 | `0x52afe3` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9942 | `0x52afe3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9943 | `0x52afe3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9944 | `0x52afe3` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9945 | `0x52afe3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9946 | `0x52afe3` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9947 | `0x52afe3` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9948 | `0x52afe3` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9949 | `0x52afe3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9950 | `0x52afe3` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9951 | `0x52afe3` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9952 | `0x52afe3` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9953 | `0x52afe3` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9954 | `0x52afe3` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9955 | `0x52afe3` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9956 | `0x52afe3` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9957 | `0x52afe3` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9958 | `0x52afe3` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9959 | `0x52afe3` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9960 | `0x52afe3` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9961 | `0x52afe3` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9962 | `0x52afe3` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9963 | `0x52afe3` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9964 | `0x52afe3` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9965 | `0x52afe3` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9966 | `0x52afe3` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9967 | `0x52afe3` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| 9968 | `0x52afe3` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x104d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9969 | `0x52afe8` | **INT_ADD** | `(unique, 0x100017b5, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 9970 | `0x52afe8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9971 | `0x52afe8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9972 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9973 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9974 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 9975 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 9976 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9977 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 9978 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 9979 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 9980 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 9981 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9982 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 9983 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 9984 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9985 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 9986 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 9987 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 9988 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 9989 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9990 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 9991 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 9992 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 9993 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9994 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 9995 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 9996 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 9997 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9998 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 9999 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 10000 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 10001 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10002 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 10003 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 10004 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 10005 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10006 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 10007 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 10008 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 10009 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10010 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 10011 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 10012 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 10013 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10014 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 10015 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 10016 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 10017 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10018 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 10019 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 10020 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 10021 | `0x52afe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10022 | `0x52afec` | **INT_ADD** | `(unique, 0x100017b9, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 10023 | `0x52afec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10024 | `0x52afec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100017b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10025 | `0x52aff2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10026 | `0x52aff8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 10027 | `0x52aff8` | **INT_ADD** | `(unique, 0x100017bd, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 10028 | `0x52aff8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10029 | `0x52aff8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10030 | `0x52aff8` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10031 | `0x52aff8` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10032 | `0x52aff8` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10033 | `0x52aff8` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10034 | `0x52aff8` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10035 | `0x52aff8` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10036 | `0x52aff8` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10037 | `0x52aff8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10038 | `0x52aff8` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10039 | `0x52aff8` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10040 | `0x52aff8` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10041 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10042 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10043 | `0x52aff8` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10044 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10045 | `0x52aff8` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified thro... |
| 10046 | `0x52aff8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100017bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10047 | `0x52b018` | **CALL** | `` | `(ram, 0x571b70, 8)` | Direct function call |
| 10048 | `0x52b018` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10049 | `0x52b018` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10050 | `0x52b018` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10051 | `0x52b018` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10052 | `0x52b018` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10053 | `0x52b018` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10054 | `0x52b018` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10055 | `0x52b018` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10056 | `0x52b018` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10057 | `0x52b018` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10058 | `0x52b018` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10059 | `0x52b018` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10060 | `0x52b018` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10061 | `0x52b018` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10062 | `0x52b018` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10063 | `0x52b018` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10064 | `0x52b018` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10065 | `0x52b018` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10066 | `0x52b018` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10067 | `0x52b018` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10068 | `0x52b018` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10069 | `0x52b018` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10070 | `0x52b018` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10071 | `0x52b018` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10072 | `0x52b018` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10073 | `0x52b018` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10074 | `0x52b018` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10075 | `0x52b018` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10076 | `0x52b018` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10077 | `0x52b018` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10078 | `0x52b018` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10079 | `0x52b018` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10080 | `0x52b018` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10081 | `0x52b018` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10082 | `0x52b018` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10083 | `0x52b018` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10084 | `0x52b018` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10085 | `0x52b018` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10086 | `0x52b018` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10087 | `0x52b018` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10088 | `0x52b018` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10089 | `0x52b018` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10090 | `0x52b018` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10091 | `0x52b018` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10092 | `0x52b018` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10093 | `0x52b018` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10094 | `0x52b018` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10095 | `0x52b018` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 10096 | `0x52b018` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10097 | `0x52b01d` | **INT_ADD** | `(unique, 0x100017c1, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 10098 | `0x52b01d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10099 | `0x52b01d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10100 | `0x52b01d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10101 | `0x52b021` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10102 | `0x52b027` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2d4, 4)` | Integer addition |
| 10103 | `0x52b027` | **INT_ADD** | `(unique, 0x100017c5, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 10104 | `0x52b027` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100017c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10105 | `0x52b02e` | **INT_ADD** | `(unique, 0x100017c9, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 10106 | `0x52b02e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100017c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10107 | `0x52b034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 10108 | `0x52b036` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10109 | `0x52b036` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10110 | `0x52b036` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10111 | `0x52b036` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10112 | `0x52b036` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10113 | `0x52b036` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10114 | `0x52b036` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10115 | `0x52b036` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10116 | `0x52b036` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10117 | `0x52b036` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10118 | `0x52b036` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10119 | `0x52b036` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10120 | `0x52b036` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10121 | `0x52b036` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10122 | `0x52b036` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10123 | `0x52b036` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10124 | `0x52b036` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| 10125 | `0x52b036` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x108f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10126 | `0x52b038` | **INT_ADD** | `(unique, 0x100017cd, 4)` | `(register, 0x18, 4), (const, 0x870, 4)` | Integer addition |
| 10127 | `0x52b038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10128 | `0x52b038` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10129 | `0x52b03b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10130 | `0x52b03b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10131 | `0x52b03b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10132 | `0x52b03b` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10133 | `0x52b03b` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10134 | `0x52b03b` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10135 | `0x52b03b` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10136 | `0x52b03b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10137 | `0x52b03b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10138 | `0x52b03b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10139 | `0x52b03b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10140 | `0x52b03b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10141 | `0x52b03b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10142 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10143 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10144 | `0x52b03b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10145 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10146 | `0x52b03b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 10147 | `0x52b03b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10148 | `0x52b03e` | **INT_ADD** | `(unique, 0x100017d1, 4)` | `(register, 0x18, 4), (const, 0x874, 4)` | Integer addition |
| 10149 | `0x52b03e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10150 | `0x52b03e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10151 | `0x52b041` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10152 | `0x52b041` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10153 | `0x52b041` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10154 | `0x52b041` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10155 | `0x52b041` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10156 | `0x52b041` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10157 | `0x52b041` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10158 | `0x52b041` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10159 | `0x52b041` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10160 | `0x52b041` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10161 | `0x52b041` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10162 | `0x52b041` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10163 | `0x52b041` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10164 | `0x52b041` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10165 | `0x52b041` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10166 | `0x52b041` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10167 | `0x52b041` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10168 | `0x52b041` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x109b, 4)` | Indirect effect: value implicitly modified thro... |
| 10169 | `0x52b041` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10170 | `0x52b044` | **INT_ADD** | `(unique, 0x100017d5, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 10171 | `0x52b044` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10172 | `0x52b044` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10173 | `0x52b044` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10174 | `0x52b048` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10175 | `0x52b04e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2e0, 4)` | Integer addition |
| 10176 | `0x52b04e` | **INT_ADD** | `(unique, 0x100017d9, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 10177 | `0x52b04e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100017d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10178 | `0x52b055` | **INT_ADD** | `(unique, 0x100017dd, 4)` | `(register, 0x18, 4), (const, 0x878, 4)` | Integer addition |
| 10179 | `0x52b055` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100017dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10180 | `0x52b05b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 10181 | `0x52b05d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10182 | `0x52b05d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10183 | `0x52b05d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10184 | `0x52b05d` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10185 | `0x52b05d` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10186 | `0x52b05d` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10187 | `0x52b05d` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10188 | `0x52b05d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10189 | `0x52b05d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10190 | `0x52b05d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10191 | `0x52b05d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10192 | `0x52b05d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10193 | `0x52b05d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10194 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10195 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10196 | `0x52b05d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10197 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| 10198 | `0x52b05d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10199 | `0x52b05f` | **INT_ADD** | `(unique, 0x100017e1, 4)` | `(register, 0x18, 4), (const, 0x87c, 4)` | Integer addition |
| 10200 | `0x52b05f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10201 | `0x52b05f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10202 | `0x52b062` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10203 | `0x52b062` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10204 | `0x52b062` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10205 | `0x52b062` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10206 | `0x52b062` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10207 | `0x52b062` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10208 | `0x52b062` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10209 | `0x52b062` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10210 | `0x52b062` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10211 | `0x52b062` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10212 | `0x52b062` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10213 | `0x52b062` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10214 | `0x52b062` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10215 | `0x52b062` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10216 | `0x52b062` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10217 | `0x52b062` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10218 | `0x52b062` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10219 | `0x52b062` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 10220 | `0x52b062` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10221 | `0x52b065` | **INT_ADD** | `(unique, 0x100017e5, 4)` | `(register, 0x18, 4), (const, 0x880, 4)` | Integer addition |
| 10222 | `0x52b065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10223 | `0x52b065` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10224 | `0x52b068` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10225 | `0x52b068` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10226 | `0x52b068` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10227 | `0x52b068` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10228 | `0x52b068` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10229 | `0x52b068` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10230 | `0x52b068` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10231 | `0x52b068` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10232 | `0x52b068` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10233 | `0x52b068` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10234 | `0x52b068` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10235 | `0x52b068` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10236 | `0x52b068` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10237 | `0x52b068` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10238 | `0x52b068` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10239 | `0x52b068` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10240 | `0x52b068` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10241 | `0x52b068` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified thro... |
| 10242 | `0x52b068` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10243 | `0x52b06b` | **INT_ADD** | `(unique, 0x100017e9, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 10244 | `0x52b06b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10245 | `0x52b06b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10246 | `0x52b06b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10247 | `0x52b06f` | **INT_ADD** | `(unique, 0x100017ed, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 10248 | `0x52b06f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10249 | `0x52b06f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10250 | `0x52b072` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10251 | `0x52b078` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x176, 4)` | Integer addition |
| 10252 | `0x52b078` | **INT_ADD** | `(unique, 0x100017f1, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 10253 | `0x52b078` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 10254 | `0x52b078` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10255 | `0x52b078` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10256 | `0x52b078` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10257 | `0x52b078` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10258 | `0x52b078` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10259 | `0x52b078` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10260 | `0x52b078` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10261 | `0x52b078` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10262 | `0x52b078` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10263 | `0x52b078` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10264 | `0x52b078` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10265 | `0x52b078` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10266 | `0x52b078` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10267 | `0x52b078` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10268 | `0x52b078` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10269 | `0x52b078` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10270 | `0x52b078` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 10271 | `0x52b078` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100017f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10272 | `0x52b07f` | **INT_ADD** | `(unique, 0x100017f5, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 10273 | `0x52b07f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10274 | `0x52b07f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10275 | `0x52b07f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10276 | `0x52b083` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10277 | `0x52b086` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x80000001, 4)` | Bitwise AND |
| | | | | | |
| 10278 | `0x52b093` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10279 | `0x52b099` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10280 | `0x52b09f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2ec, 4)` | Integer addition |
| 10281 | `0x52b09f` | **INT_ADD** | `(unique, 0x100017f9, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 10282 | `0x52b09f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100017f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10283 | `0x52b0a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 10284 | `0x52b0a8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2ec, 4)` | Integer addition |
| 10285 | `0x52b0a8` | **INT_ADD** | `(unique, 0x100017fd, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 10286 | `0x52b0a8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100017fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10287 | `0x52b0af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10288 | `0x52b0af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10289 | `0x52b0af` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10290 | `0x52b0af` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10291 | `0x52b0af` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10292 | `0x52b0af` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10293 | `0x52b0af` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10294 | `0x52b0af` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10295 | `0x52b0af` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10296 | `0x52b0af` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10297 | `0x52b0af` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10298 | `0x52b0af` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10299 | `0x52b0af` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10300 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10301 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10302 | `0x52b0af` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10303 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 10304 | `0x52b0af` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10305 | `0x52b0b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10306 | `0x52b0b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10307 | `0x52b0b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10308 | `0x52b0b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10309 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10310 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10311 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10312 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10313 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10314 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10315 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10316 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10317 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10318 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10319 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10320 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10321 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10322 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10323 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10324 | `0x52b0b4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| 10325 | `0x52b0b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10326 | `0x52b0b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10327 | `0x52b0b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10328 | `0x52b0ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10329 | `0x52b0ba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10330 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_13.md)