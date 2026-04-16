_Part 2 of 3_ | [Previous part](CCollision_ProcessColModels_0x49f854.md) | [Next part](CCollision_ProcessColModels_0x49f854_3.md)

---

| 4636 | `0x4a0b34` | **BRANCH** | `` | `(ram, 0x4a0c90, 1)` | Unconditional jump to target address |
| 4637 | `0x4a0b34` | **COPY** | `(unique, 0x10003dad, 4)` | `(unique, 0x10004318, 4)` | Direct copy/assignment of a value |
| 4638 | `0x4a0b34` | **CAST** | `(unique, 0x10004318, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Type cast without changing bit representation |
| 4639 | `0x4a0b40` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 4640 | `0x4a0b44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 4641 | `0x4a0b4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 4642 | `0x4a0b4c` | **CBRANCH** | `` | `(ram, 0x4a0b74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4643 | `0x4a0b4c` | **COPY** | `(unique, 0x10003d9d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 4644 | `0x4a0b5c` | **INT_ADD** | `(unique, 0x10004334, 8)` | `(unique, 0x1000432c, 8), (unique, 0x10001a43, 8)` | Integer addition |
| 4645 | `0x4a0b5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4646 | `0x4a0b5c` | **INT_ADD** | `(unique, 0x10001a43, 8)` | `(unique, 0x10001a63, 8), (const, 0x12, 8)` | Integer addition |
| 4647 | `0x4a0b5c` | **CAST** | `(unique, 0x1000432c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4648 | `0x4a0b5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10004334, 8)` | Type cast without changing bit representation |
| 4649 | `0x4a0b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4650 | `0x4a0b60` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x4a0b60` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x4a0b60` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x4a0b60` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x4a0b60` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x4a0b60` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x4a0b60` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x4a0b60` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x4a0b60` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x4a0b60` | **PTRADD** | `(unique, 0x10001ac3, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 4660 | `0x4a0b60` | **PTRSUB** | `(unique, 0x10001acb, 8)` | `(unique, 0x10001ac3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4661 | `0x4a0b60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001acb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4662 | `0x4a0b64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4663 | `0x4a0b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a85, 8), (unique, 0x4a500, 1)` | Store value to memory address |
| 4664 | `0x4a0b68` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x4a0b68` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x4a0b68` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x4a0b68` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x4a0b68` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x4a0b68` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x4a0b68` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x4a0b68` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x4a0b68` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x182e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x4a0b68` | **SUBPIECE** | `(unique, 0x4a500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4674 | `0x4a0b68` | **SUBPIECE** | `(unique, 0x4a501, 1)` | `(unique, 0x10003a95, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4675 | `0x4a0b68` | **PTRSUB** | `(unique, 0x10003a85, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4676 | `0x4a0b68` | **PTRSUB** | `(unique, 0x10003a8d, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4677 | `0x4a0b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a8d, 8), (unique, 0x4a501, 1)` | Store value to memory address |
| 4678 | `0x4a0b68` | **INT_RIGHT** | `(unique, 0x10003a95, 2)` | `(unique, 0x1000433c, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4679 | `0x4a0b68` | **CAST** | `(unique, 0x1000433c, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 4680 | `0x4a0b70` | **COPY** | `(unique, 0x10000967, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4681 | `0x4a0b70` | **COPY** | `(unique, 0x10003da1, 4)` | `(unique, 0x1000433e, 4)` | Direct copy/assignment of a value |
| 4682 | `0x4a0b70` | **CAST** | `(unique, 0x1000433e, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Type cast without changing bit representation |
| 4683 | `0x4a0b74` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10003d9d, 4), (unique, 0x10003da1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4684 | `0x4a0b74` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4685 | `0x4a0b74` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4686 | `0x4a0b74` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4687 | `0x4a0b74` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4688 | `0x4a0b74` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4689 | `0x4a0b74` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4690 | `0x4a0b74` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4691 | `0x4a0b74` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4692 | `0x4a0b74` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4693 | `0x4a0b74` | **MULTIEQUAL** | `(unique, 0x10000963, 1)` | `(unique, 0x1000096b, 1), (unique, 0x10000967, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4694 | `0x4a0b80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cc3, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4695 | `0x4a0b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 4696 | `0x4a0b80` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x4a0b80` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x4a0b80` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x4a0b80` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x4a0b80` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x4a0b80` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x4a0b80` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x4a0b80` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x4a0b80` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x4a0b80` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(const, 0x0, 8), (const, 0xa75f30, 8)` | Pointer subtraction or struct field offset access |
| 4706 | `0x4a0b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4707 | `0x4a0b88` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x4a0b88` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x4a0b88` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x4a0b88` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x4a0b88` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x4a0b88` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x4a0b88` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x4a0b88` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x4a0b88` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x4a0b88` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4030, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4717 | `0x4a0b90` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x4050, 8), (unique, 0x10004342, 8)` | Direct function call |
| 4718 | `0x4a0b90` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x4a0b90` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x4a0b90` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x4a0b90` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x4a0b90` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x4a0b90` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x4a0b90` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x4a0b90` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x4a0b90` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x4a0b90` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x4a0b90` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x4a0b90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x4a0b90` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x4a0b90` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x4a0b90` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x4a0b90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x4a0b90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x4a0b90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x4a0b90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x4a0b90` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x4a0b90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x4a0b90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x1849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x4a0b90` | **CAST** | `(unique, 0x10004342, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 4741 | `0x4a0b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000434a, 8)` | Load value from memory address |
| 4742 | `0x4a0b94` | **CAST** | `(unique, 0x1000434a, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 4743 | `0x4a0ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4744 | `0x4a0ba4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x4a0ba4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x4a0ba4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x4a0ba4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x4a0ba4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x4a0ba4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x4a0ba4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x4a0ba4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x4a0ba4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x4a0bb0` | **INT_ADD** | `(unique, 0x1000435a, 8)` | `(unique, 0x10004352, 8), (unique, 0x10001a4b, 8)` | Integer addition |
| 4754 | `0x4a0bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4755 | `0x4a0bb0` | **INT_ADD** | `(unique, 0x10001a4b, 8)` | `(unique, 0x10001a6b, 8), (const, 0x12, 8)` | Integer addition |
| 4756 | `0x4a0bb0` | **CAST** | `(unique, 0x10004352, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4757 | `0x4a0bb0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000435a, 8)` | Type cast without changing bit representation |
| 4758 | `0x4a0bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 4759 | `0x4a0bb4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x4a0bb4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x4a0bb4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x4a0bb4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x4a0bb4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x4a0bb4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x4a0bb4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x4a0bb4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x4a0bb4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x4a0bb4` | **PTRSUB** | `(unique, 0x10001ae3, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4769 | `0x4a0bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ae3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4770 | `0x4a0bb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4771 | `0x4a0bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a9f, 8), (unique, 0x4a500, 1)` | Store value to memory address |
| 4772 | `0x4a0bbc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x4a0bbc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x4a0bbc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x4a0bbc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x4a0bbc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x4a0bbc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x4a0bbc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x4a0bbc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x4a0bbc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x4a0bbc` | **SUBPIECE** | `(unique, 0x4a500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4782 | `0x4a0bbc` | **SUBPIECE** | `(unique, 0x4a501, 1)` | `(unique, 0x10003ab7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4783 | `0x4a0bbc` | **PTRSUB** | `(unique, 0x10003a97, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4784 | `0x4a0bbc` | **PTRSUB** | `(unique, 0x10003a9f, 8)` | `(unique, 0x10003a97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4785 | `0x4a0bbc` | **PTRSUB** | `(unique, 0x10003aa7, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4786 | `0x4a0bbc` | **PTRSUB** | `(unique, 0x10003aaf, 8)` | `(unique, 0x10003aa7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4787 | `0x4a0bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003aaf, 8), (unique, 0x4a501, 1)` | Store value to memory address |
| 4788 | `0x4a0bbc` | **INT_RIGHT** | `(unique, 0x10003ab7, 2)` | `(unique, 0x10004362, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4789 | `0x4a0bbc` | **CAST** | `(unique, 0x10004362, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 4790 | `0x4a0bc0` | **BRANCH** | `` | `(ram, 0x4a0c90, 1)` | Unconditional jump to target address |
| 4791 | `0x4a0bc0` | **COPY** | `(unique, 0x10003da5, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 4792 | `0x4a0bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4793 | `0x4a0bc4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4794 | `0x4a0bc4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10003d89, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4795 | `0x4a0bc4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10003d99, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4796 | `0x4a0bc4` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4797 | `0x4a0bc4` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4798 | `0x4a0bc4` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4799 | `0x4a0bc4` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4800 | `0x4a0bc4` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4801 | `0x4a0bc4` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4802 | `0x4a0bc4` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4803 | `0x4a0bc4` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4804 | `0x4a0bc4` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4805 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4806 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4807 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4808 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4809 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4810 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4811 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4812 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4813 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4814 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4815 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4816 | `0x4a0bc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4817 | `0x4a0bc4` | **MULTIEQUAL** | `(unique, 0x1000096b, 1)` | `(unique, 0x1000096f, 1), (unique, 0x1000095b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4818 | `0x4a0bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4819 | `0x4a0bc8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 4820 | `0x4a0bc8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4821 | `0x4a0bd4` | **PTRSUB** | `(unique, 0x100042ca, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 4822 | `0x4a0bd4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100042ca, 8)` | Type cast without changing bit representation |
| 4823 | `0x4a0bd8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 4824 | `0x4a0be4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49c960, 8), (register, 0x40e0, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 4825 | `0x4a0be4` | **INDIRECT** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x4a0be4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x4a0be4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x4a0be4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x4a0be4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x4a0be4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x4a0be4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x4a0be4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x4a0be4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x4a0be4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x4a0be4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x4a0be4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x4a0be4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x4a0be4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x4a0be4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x4a0be4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x4a0be4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x4a0be4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x4a0be4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x4a0be4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x4a0be4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x4a0be4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x15ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x4a0be4` | **CAST** | `(unique, 0x100042d2, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 4848 | `0x4a0be4` | **CAST** | `(unique, 0x100042da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4849 | `0x4a0be8` | **CBRANCH** | `` | `(ram, 0x4a0c88, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4850 | `0x4a0bfc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000d73, 8), (unique, 0x100042e2, 8)` | Direct function call |
| 4851 | `0x4a0bfc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4852 | `0x4a0bfc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4853 | `0x4a0bfc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4854 | `0x4a0bfc` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x4a0bfc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x4a0bfc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x4a0bfc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x4a0bfc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x4a0bfc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x4a0bfc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x4a0bfc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x4a0bfc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x4a0bfc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x4a0bfc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x4a0bfc` | **PTRSUB** | `(unique, 0x10000d73, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 4877 | `0x4a0bfc` | **CAST** | `(unique, 0x100042e2, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 4878 | `0x4a0c14` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x10000d7b, 8), (unique, 0x23700, 8)` | Direct function call |
| 4879 | `0x4a0c14` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4880 | `0x4a0c14` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x4a0c14` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x4a0c14` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x4a0c14` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x4a0c14` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x4a0c14` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x4a0c14` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x4a0c14` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x4a0c14` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x4a0c14` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x4a0c14` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x4a0c14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x4a0c14` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x4a0c14` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x4a0c14` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x4a0c14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x4a0c14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x4a0c14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x4a0c14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x4a0c14` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x4a0c14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x4a0c14` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x160b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x4a0c14` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 4903 | `0x4a0c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100042ea, 8)` | Load value from memory address |
| 4904 | `0x4a0c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4905 | `0x4a0c20` | **PTRSUB** | `(unique, 0x100042ea, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4906 | `0x4a0c28` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Integer multiplication |
| 4907 | `0x4a0c2c` | **INT_ADD** | `(unique, 0x100042fa, 8)` | `(unique, 0x100042f2, 8), (unique, 0x10001b13, 8)` | Integer addition |
| 4908 | `0x4a0c2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4909 | `0x4a0c2c` | **INT_ADD** | `(unique, 0x10001b13, 8)` | `(unique, 0x51700, 8), (const, 0x8, 8)` | Integer addition |
| 4910 | `0x4a0c2c` | **CAST** | `(unique, 0x100042f2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4911 | `0x4a0c2c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100042fa, 8)` | Type cast without changing bit representation |
| 4912 | `0x4a0c30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 4913 | `0x4a0c34` | **CBRANCH** | `` | `(ram, 0x4a0afc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4914 | `0x4a0c3c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 4915 | `0x4a0c3c` | **CBRANCH** | `` | `(ram, 0x4a0afc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4916 | `0x4a0c44` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Integer multiplication |
| 4917 | `0x4a0c44` | **INT_ADD** | `(unique, 0x10004324, 8)` | `(unique, 0x1000431c, 8), (unique, 0x51700, 8)` | Integer addition |
| 4918 | `0x4a0c44` | **CAST** | `(unique, 0x1000431c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4919 | `0x4a0c44` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10004324, 8)` | Type cast without changing bit representation |
| 4920 | `0x4a0c48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4921 | `0x4a0c48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4922 | `0x4a0c48` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4923 | `0x4a0c4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4924 | `0x4a0c4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4925 | `0x4a0c58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4926 | `0x4a0c5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4927 | `0x4a0c60` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 4928 | `0x4a0c64` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4929 | `0x4a0c64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4930 | `0x4a0c68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 4931 | `0x4a0c68` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4030, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4932 | `0x4a0c6c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4933 | `0x4a0c6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4934 | `0x4a0c70` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 4935 | `0x4a0c74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4936 | `0x4a0c78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4937 | `0x4a0c7c` | **CBRANCH** | `` | `(ram, 0x4a0b38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4938 | `0x4a0c90` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4939 | `0x4a0c90` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10003da5, 4), (unique, 0x10003da9, 4), (unique, 0x10003dad...` | SSA phi-node: merge values from multiple control-flow paths |
| 4940 | `0x4a0c90` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4941 | `0x4a0c90` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4942 | `0x4a0c90` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4943 | `0x4a0c90` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4944 | `0x4a0c90` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4945 | `0x4a0c90` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4946 | `0x4a0c90` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4947 | `0x4a0c90` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4948 | `0x4a0c90` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4949 | `0x4a0c90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4950 | `0x4a0c90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4951 | `0x4a0c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4952 | `0x4a0c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4953 | `0x4a0c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4954 | `0x4a0c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4955 | `0x4a0c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4956 | `0x4a0c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4957 | `0x4a0c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4958 | `0x4a0c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4959 | `0x4a0c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4960 | `0x4a0c90` | **MULTIEQUAL** | `(unique, 0x1000095b, 1)` | `(unique, 0x10000963, 1), (unique, 0x1000096b, 1), (unique, 0x1000095f...` | SSA phi-node: merge values from multiple control-flow paths |
| 4961 | `0x4a0c98` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer subtraction |
| 4962 | `0x4a0c9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4963 | `0x4a0ca0` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| 4964 | `0x4a0ca4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4965 | `0x4a0ca4` | **CBRANCH** | `` | `(ram, 0x4a0bc4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4966 | `0x4a0cb4` | **COPY** | `(unique, 0x10000957, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4967 | `0x4a0cb8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10004364, 8)` | Load value from memory address |
| 4968 | `0x4a0cb8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4969 | `0x4a0cb8` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4970 | `0x4a0cb8` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4971 | `0x4a0cb8` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4972 | `0x4a0cb8` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4973 | `0x4a0cb8` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4974 | `0x4a0cb8` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4975 | `0x4a0cb8` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4976 | `0x4a0cb8` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4977 | `0x4a0cb8` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4978 | `0x4a0cb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4979 | `0x4a0cb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4980 | `0x4a0cb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4981 | `0x4a0cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4982 | `0x4a0cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4983 | `0x4a0cb8` | **MULTIEQUAL** | `(unique, 0x10000953, 1)` | `(unique, 0x10000957, 1), (unique, 0x1000095b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4984 | `0x4a0cb8` | **PTRSUB** | `(unique, 0x10001b3b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4985 | `0x4a0cb8` | **PTRSUB** | `(unique, 0x10001b4b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4986 | `0x4a0cb8` | **PTRSUB** | `(unique, 0x10002d15, 8)` | `(unique, 0x10001b4b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4987 | `0x4a0cb8` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x10002d15, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4988 | `0x4a0cb8` | **PTRSUB** | `(unique, 0x10003ad9, 8)` | `(unique, 0x10001b3b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4989 | `0x4a0cb8` | **PTRSUB** | `(unique, 0x10003ae1, 8)` | `(unique, 0x10003ad9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4990 | `0x4a0cb8` | **PTRSUB** | `(unique, 0x10003ae9, 8)` | `(unique, 0x10003ae1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4991 | `0x4a0cb8` | **PTRSUB** | `(unique, 0x10003af1, 8)` | `(unique, 0x10003ae9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4992 | `0x4a0cb8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10003af1, 8)` | Load value from memory address |
| 4993 | `0x4a0cb8` | **CAST** | `(unique, 0x10004364, 8)` | `(unique, 0x100002cd, 8)` | Type cast without changing bit representation |
| 4994 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10001b5b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4995 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10001b73, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4996 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003af9, 8)` | `(unique, 0x10001b73, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4997 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b01, 8)` | `(unique, 0x10003af9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4998 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b09, 8)` | `(unique, 0x10003b01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4999 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b11, 8)` | `(unique, 0x10003b09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5000 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b19, 8)` | `(unique, 0x10001b73, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5001 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b21, 8)` | `(unique, 0x10003b19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5002 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b29, 8)` | `(unique, 0x10003b21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5003 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b31, 8)` | `(unique, 0x10003b29, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5004 | `0x4a0cc8` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10003b11, 8)` | Load value from memory address |
| 5005 | `0x4a0cc8` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10003b31, 8)` | Load value from memory address |
| 5006 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b39, 8)` | `(unique, 0x10001b5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5007 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b41, 8)` | `(unique, 0x10003b39, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5008 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b49, 8)` | `(unique, 0x10003b41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5009 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b51, 8)` | `(unique, 0x10003b49, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5010 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b59, 8)` | `(unique, 0x10001b5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5011 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b61, 8)` | `(unique, 0x10003b59, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5012 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b69, 8)` | `(unique, 0x10003b61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5013 | `0x4a0cc8` | **PTRSUB** | `(unique, 0x10003b71, 8)` | `(unique, 0x10003b69, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5014 | `0x4a0cc8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 5015 | `0x4a0cc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003b51, 8)` | Load value from memory address |
| 5016 | `0x4a0cc8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10003b71, 8)` | Load value from memory address |
| 5017 | `0x4a0cd4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000436c, 8)` | Load value from memory address |
| 5018 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10001b83, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5019 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10001b8b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5020 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10002d4d, 8)` | `(unique, 0x10001b8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5021 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x1000346f, 8)` | `(unique, 0x10002d4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5022 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10003837, 8)` | `(unique, 0x1000346f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5023 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x10003837, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5024 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10003b79, 8)` | `(unique, 0x10001b83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5025 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10003b81, 8)` | `(unique, 0x10003b79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5026 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10003b89, 8)` | `(unique, 0x10003b81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5027 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10003b91, 8)` | `(unique, 0x10003b89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5028 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10003b99, 8)` | `(unique, 0x10001b83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5029 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10003ba1, 8)` | `(unique, 0x10003b99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5030 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10003ba9, 8)` | `(unique, 0x10003ba1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5031 | `0x4a0cd4` | **PTRSUB** | `(unique, 0x10003bb1, 8)` | `(unique, 0x10003ba9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5032 | `0x4a0cd4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 5033 | `0x4a0cd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003b91, 8)` | Load value from memory address |
| 5034 | `0x4a0cd4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10003bb1, 8)` | Load value from memory address |
| 5035 | `0x4a0cd4` | **CAST** | `(unique, 0x1000436c, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 5036 | `0x4a0cdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10004374, 4)` | Signed integer less-than (<) |
| 5037 | `0x4a0cdc` | **CBRANCH** | `` | `(ram, 0x4a0dc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5038 | `0x4a0cdc` | **COPY** | `(unique, 0x10003e09, 4)` | `(unique, 0x10004378, 4)` | Direct copy/assignment of a value |
| 5039 | `0x4a0cdc` | **COPY** | `(unique, 0x10003e11, 4)` | `(unique, 0x1000437c, 4)` | Direct copy/assignment of a value |
| 5040 | `0x4a0cdc` | **COPY** | `(unique, 0x10003e19, 4)` | `(unique, 0x10004380, 4)` | Direct copy/assignment of a value |
| 5041 | `0x4a0cdc` | **CAST** | `(unique, 0x10004374, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Type cast without changing bit representation |
| 5042 | `0x4a0cdc` | **CAST** | `(unique, 0x10004378, 4)` | `(register, 0x5008, 4)` | Type cast without changing bit representation |
| 5043 | `0x4a0cdc` | **CAST** | `(unique, 0x1000437c, 4)` | `(register, 0x500c, 4)` | Type cast without changing bit representation |
| 5044 | `0x4a0cdc` | **CAST** | `(unique, 0x10004380, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 5045 | `0x4a0cf0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4030, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5046 | `0x4a0d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa75590, 8)` | Pointer subtraction or struct field offset access |
| 5047 | `0x4a0d08` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4028, 8), (register, 0x4098, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 5048 | `0x4a0d10` | **COPY** | `(unique, 0x10003d11, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 5049 | `0x4a0d14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10003d11, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5050 | `0x4a0d14` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5051 | `0x4a0d14` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5052 | `0x4a0d14` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5053 | `0x4a0d14` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5054 | `0x4a0d14` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5055 | `0x4a0d14` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5056 | `0x4a0d14` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5057 | `0x4a0d14` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5058 | `0x4a0d14` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5059 | `0x4a0d14` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5060 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5061 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5062 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5063 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5064 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5065 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5066 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5067 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5068 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10003e09, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5069 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10003e11, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5070 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10003e19, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5071 | `0x4a0d14` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5072 | `0x4a0d14` | **PIECE** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff34, 4)` | Concatenate two values into a larger one |
| 5073 | `0x4a0d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5074 | `0x4a0d14` | **MULTIEQUAL** | `(unique, 0x10000943, 1)` | `(unique, 0x10000953, 1), (unique, 0x10000947, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5075 | `0x4a0d14` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 5076 | `0x4a0d18` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 5077 | `0x4a0d18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5078 | `0x4a0d18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5079 | `0x4a0d1c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5080 | `0x4a0d1c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 5081 | `0x4a0d1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5082 | `0x4a0d1c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5083 | `0x4a0d20` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5084 | `0x4a0d20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5085 | `0x4a0d24` | **PTRSUB** | `(unique, 0x10004384, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 5086 | `0x4a0d24` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x10004384, 8)` | Type cast without changing bit representation |
| 5087 | `0x4a0d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 5088 | `0x4a0d2c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5089 | `0x4a0d30` | **PTRADD** | `(unique, 0x1000438c, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 5090 | `0x4a0d30` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x1000438c, 8)` | Type cast without changing bit representation |
| 5091 | `0x4a0d3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49d164, 8), (register, 0x40e0, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 5092 | `0x4a0d3c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x4a0d3c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x4a0d3c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5095 | `0x4a0d3c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5096 | `0x4a0d3c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x4a0d3c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5098 | `0x4a0d3c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x4a0d3c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x4a0d3c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x4a0d3c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5104 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5106 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x4a0d3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x1701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5114 | `0x4a0d3c` | **CAST** | `(unique, 0x10004394, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 5115 | `0x4a0d3c` | **CAST** | `(unique, 0x1000439c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5116 | `0x4a0d40` | **CBRANCH** | `` | `(ram, 0x4a0dac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5117 | `0x4a0d44` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 5118 | `0x4a0d44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5119 | `0x4a0d4c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 5120 | `0x4a0d50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5121 | `0x4a0d50` | **PTRSUB** | `(unique, 0x10001beb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5122 | `0x4a0d50` | **PTRSUB** | `(unique, 0x10002d5d, 8)` | `(unique, 0x10001beb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5123 | `0x4a0d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002d5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5124 | `0x4a0d58` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5125 | `0x4a0d58` | **CBRANCH** | `` | `(ram, 0x4a0d74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5126 | `0x4a0d58` | **COPY** | `(unique, 0x10003df9, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 5127 | `0x4a0d5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5128 | `0x4a0d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5129 | `0x4a0d64` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f666666, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 5130 | `0x4a0d64` | **CBRANCH** | `` | `(ram, 0x4a0d74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5131 | `0x4a0d64` | **COPY** | `(unique, 0x10003dfd, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 5132 | `0x4a0d68` | **PTRSUB** | `(unique, 0x10003bb9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5133 | `0x4a0d68` | **PTRSUB** | `(unique, 0x10003bc1, 8)` | `(unique, 0x10003bb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5134 | `0x4a0d68` | **PTRSUB** | `(unique, 0x10003bc9, 8)` | `(unique, 0x10003bc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5135 | `0x4a0d68` | **PTRSUB** | `(unique, 0x10003bd1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5136 | `0x4a0d68` | **PTRSUB** | `(unique, 0x10003bd9, 8)` | `(unique, 0x10003bd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5137 | `0x4a0d68` | **PTRSUB** | `(unique, 0x10003be1, 8)` | `(unique, 0x10003bd9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5138 | `0x4a0d68` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 5139 | `0x4a0d68` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10003bc9, 8)` | Load value from memory address |
| 5140 | `0x4a0d68` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10003be1, 8)` | Load value from memory address |
| 5141 | `0x4a0d70` | **COPY** | `(unique, 0x10003e01, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5142 | `0x4a0d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 5143 | `0x4a0d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10003df9, 4), (unique, 0x10003dfd, 4), (unique, 0x10003e01...` | SSA phi-node: merge values from multiple control-flow paths |
| 5144 | `0x4a0d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100043a4, 8)` | Load value from memory address |
| 5145 | `0x4a0d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5146 | `0x4a0d84` | **PTRSUB** | `(unique, 0x100043a4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5147 | `0x4a0d90` | **PTRSUB** | `(unique, 0x100043ac, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 5148 | `0x4a0d90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100043ac, 8)` | Type cast without changing bit representation |
| 5149 | `0x4a0d94` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Integer multiplication |
| 5150 | `0x4a0d94` | **INT_ADD** | `(unique, 0x100043bc, 8)` | `(unique, 0x100043b4, 8), (unique, 0x51700, 8)` | Integer addition |
| 5151 | `0x4a0d94` | **CAST** | `(unique, 0x100043b4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5152 | `0x4a0d94` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100043bc, 8)` | Type cast without changing bit representation |
| 5153 | `0x4a0d9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49e320, 8), (register, 0x4000, 8), (unique, 0x10000d83, 8), (...` | Direct function call |
| 5154 | `0x4a0d9c` | **INDIRECT** | `(register, 0x4018, 8)` | `(unique, 0x10003cb9, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5155 | `0x4a0d9c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5156 | `0x4a0d9c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5157 | `0x4a0d9c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5158 | `0x4a0d9c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5159 | `0x4a0d9c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5160 | `0x4a0d9c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5161 | `0x4a0d9c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5162 | `0x4a0d9c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5163 | `0x4a0d9c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5164 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5165 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5166 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5167 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5168 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5169 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5170 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5171 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5172 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5173 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5174 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5175 | `0x4a0d9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x1758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5176 | `0x4a0d9c` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 5177 | `0x4a0d9c` | **COPY** | `(unique, 0x10003cb9, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 5178 | `0x4a0d9c` | **CAST** | `(unique, 0x100043c4, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 5179 | `0x4a0da4` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x10000943, 1), (register, 0x4000, 1)` | Bitwise OR |
| 5180 | `0x4a0dac` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 5181 | `0x4a0dac` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5182 | `0x4a0dac` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5183 | `0x4a0dac` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5184 | `0x4a0dac` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5185 | `0x4a0dac` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5186 | `0x4a0dac` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5187 | `0x4a0dac` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5188 | `0x4a0dac` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5189 | `0x4a0dac` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5190 | `0x4a0dac` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5191 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5192 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5193 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5194 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5195 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5196 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5197 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5198 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5199 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5200 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5201 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5202 | `0x4a0dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5203 | `0x4a0dac` | **MULTIEQUAL** | `(unique, 0x10000947, 1)` | `(unique, 0x10000943, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5204 | `0x4a0db0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5205 | `0x4a0dbc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5206 | `0x4a0dbc` | **CBRANCH** | `` | `(ram, 0x4a0d14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5207 | `0x4a0dcc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5208 | `0x4a0dcc` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5209 | `0x4a0dcc` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5210 | `0x4a0dcc` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5211 | `0x4a0dcc` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5212 | `0x4a0dcc` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5213 | `0x4a0dcc` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5214 | `0x4a0dcc` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5215 | `0x4a0dcc` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5216 | `0x4a0dcc` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5217 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5218 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5219 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5220 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5221 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5222 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5223 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5224 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5225 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10003e09, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5226 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10003e11, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5227 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10003e19, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5228 | `0x4a0dcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5229 | `0x4a0dcc` | **MULTIEQUAL** | `(unique, 0x1000094b, 1)` | `(unique, 0x10000953, 1), (unique, 0x10000947, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5230 | `0x4a0dd4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40d8, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 5231 | `0x4a0dd4` | **CBRANCH** | `` | `(ram, 0x4a0e28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5232 | `0x4a0de8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000094b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5233 | `0x4a0de8` | **CBRANCH** | `` | `(ram, 0x4a0e34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5234 | `0x4a0df0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 5235 | `0x4a0dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 5236 | `0x4a0dfc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x179c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x4a0dfc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x179c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5238 | `0x4a0dfc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x179c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5239 | `0x4a0dfc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x179c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5240 | `0x4a0dfc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x179c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5241 | `0x4a0dfc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x179c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5242 | `0x4a0dfc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x179c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5243 | `0x4a0dfc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x179c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5244 | `0x4a0dfc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x179c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5245 | `0x4a0dfc` | **PTRADD** | `(unique, 0x10001c2b, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 5246 | `0x4a0dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c2b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5247 | `0x4a0e00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5248 | `0x4a0e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xccbebc20, 4)` | Store value to memory address |
| 5249 | `0x4a0e20` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(unique, 0x1000300e, 1), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5250 | `0x4a0e20` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(unique, 0x1000300f, 1), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5251 | `0x4a0e20` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(unique, 0x10003010, 1), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5252 | `0x4a0e20` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(unique, 0x10003011, 8), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5253 | `0x4a0e20` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(unique, 0x10003019, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5254 | `0x4a0e20` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(unique, 0x1000301d, 1), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5255 | `0x4a0e20` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(unique, 0x1000301e, 8), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5256 | `0x4a0e20` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(unique, 0x10003026, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5257 | `0x4a0e20` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(unique, 0x1000302a, 1), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5258 | `0x4a0e20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5259 | `0x4a0e24` | **BRANCH** | `` | `(ram, 0x4a0e7c, 1)` | Unconditional jump to target address |
| 5260 | `0x4a0e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5261 | `0x4a0e38` | **INT_EQUAL** | `(unique, 0x10003005, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5262 | `0x4a0e38` | **CBRANCH** | `` | `(ram, 0x4a0e08, 1), (unique, 0x10003005, 1)` | Conditional branch based on boolean condition |
| 5263 | `0x4a0e38` | **MULTIEQUAL** | `(unique, 0x10003006, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5264 | `0x4a0e38` | **MULTIEQUAL** | `(unique, 0x1000300e, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5265 | `0x4a0e38` | **MULTIEQUAL** | `(unique, 0x1000300f, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5266 | `0x4a0e38` | **MULTIEQUAL** | `(unique, 0x10003010, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5267 | `0x4a0e38` | **MULTIEQUAL** | `(unique, 0x10003011, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5268 | `0x4a0e38` | **MULTIEQUAL** | `(unique, 0x10003019, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5269 | `0x4a0e38` | **MULTIEQUAL** | `(unique, 0x1000301d, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5270 | `0x4a0e38` | **MULTIEQUAL** | `(unique, 0x1000301e, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5271 | `0x4a0e38` | **MULTIEQUAL** | `(unique, 0x10003026, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5272 | `0x4a0e38` | **MULTIEQUAL** | `(unique, 0x1000302a, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5273 | `0x4a0e38` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5274 | `0x4a0e48` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x4028, 8), (register, 0x4098, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 5275 | `0x4a0e50` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x100043cc, 8)` | Direct function call |
| 5276 | `0x4a0e50` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5277 | `0x4a0e50` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5278 | `0x4a0e50` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5279 | `0x4a0e50` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5280 | `0x4a0e50` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(unique, 0x1000300e, 1), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5281 | `0x4a0e50` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(unique, 0x1000300f, 1), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5282 | `0x4a0e50` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(unique, 0x10003010, 1), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5283 | `0x4a0e50` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(unique, 0x10003011, 8), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5284 | `0x4a0e50` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(unique, 0x10003019, 4), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5285 | `0x4a0e50` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(unique, 0x1000301d, 1), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5286 | `0x4a0e50` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(unique, 0x1000301e, 8), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5287 | `0x4a0e50` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(unique, 0x10003026, 4), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5288 | `0x4a0e50` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(unique, 0x1000302a, 1), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5289 | `0x4a0e50` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5290 | `0x4a0e50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5291 | `0x4a0e50` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5292 | `0x4a0e50` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5293 | `0x4a0e50` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5294 | `0x4a0e50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5295 | `0x4a0e50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5296 | `0x4a0e50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5297 | `0x4a0e50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5298 | `0x4a0e50` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5299 | `0x4a0e50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5300 | `0x4a0e50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x17c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5301 | `0x4a0e50` | **PTRSUB** | `(unique, 0x100043cc, 8)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5302 | `0x4a0e54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5303 | `0x4a0e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003487, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5304 | `0x4a0e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 5305 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x17ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5306 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5307 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x17ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5308 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5309 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x17ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5310 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5311 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x17ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5312 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5313 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x17ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5314 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5315 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x17ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5316 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5317 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x17ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5318 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5319 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x17ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5320 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5321 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x17ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5322 | `0x4a0e5c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x17d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5323 | `0x4a0e5c` | **PTRSUB** | `(unique, 0x10001c53, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5324 | `0x4a0e5c` | **PTRSUB** | `(unique, 0x10001c5b, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5325 | `0x4a0e5c` | **PTRSUB** | `(unique, 0x10002d75, 8)` | `(unique, 0x10001c53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5326 | `0x4a0e5c` | **PTRSUB** | `(unique, 0x10002d7d, 8)` | `(unique, 0x10001c5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5327 | `0x4a0e5c` | **PTRSUB** | `(unique, 0x10003487, 8)` | `(unique, 0x10002d75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5328 | `0x4a0e5c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002d7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5329 | `0x4a0e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 5330 | `0x4a0e60` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x17d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5331 | `0x4a0e60` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x17d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5332 | `0x4a0e60` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x17d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5333 | `0x4a0e60` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x17d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5334 | `0x4a0e60` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x17d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5335 | `0x4a0e60` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x17d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5336 | `0x4a0e60` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x17d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5337 | `0x4a0e60` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x17d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5338 | `0x4a0e60` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x17d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5339 | `0x4a0e60` | **PTRSUB** | `(unique, 0x10001c6b, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5340 | `0x4a0e60` | **PTRSUB** | `(unique, 0x10002d8d, 8)` | `(unique, 0x10001c6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5341 | `0x4a0e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002d8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5342 | `0x4a0e64` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4010, 8), (unique, 0x23700, 8)` | Direct function call |
| 5343 | `0x4a0e64` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5344 | `0x4a0e64` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5345 | `0x4a0e64` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5346 | `0x4a0e64` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5347 | `0x4a0e64` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5348 | `0x4a0e64` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5349 | `0x4a0e64` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5350 | `0x4a0e64` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5351 | `0x4a0e64` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5352 | `0x4a0e64` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5353 | `0x4a0e64` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5354 | `0x4a0e64` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5355 | `0x4a0e64` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5356 | `0x4a0e64` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5357 | `0x4a0e64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5358 | `0x4a0e64` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5359 | `0x4a0e64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5360 | `0x4a0e64` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5361 | `0x4a0e64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5362 | `0x4a0e64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5363 | `0x4a0e64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5364 | `0x4a0e64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5365 | `0x4a0e64` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5366 | `0x4a0e64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5367 | `0x4a0e64` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x17d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5368 | `0x4a0e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d9d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5369 | `0x4a0e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 5370 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x17d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5371 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5372 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x17d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5373 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5374 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x17d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5375 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5376 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x17d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5377 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5378 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x17d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5379 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5380 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x17d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5381 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5382 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x17d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5383 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5384 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x17d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5385 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5386 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x17d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5387 | `0x4a0e70` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5388 | `0x4a0e70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5389 | `0x4a0e70` | **PTRSUB** | `(unique, 0x10001c83, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5390 | `0x4a0e70` | **PTRSUB** | `(unique, 0x10001c8b, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5391 | `0x4a0e70` | **PTRSUB** | `(unique, 0x10002d9d, 8)` | `(unique, 0x10001c83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5392 | `0x4a0e70` | **PTRSUB** | `(unique, 0x10002da5, 8)` | `(unique, 0x10001c8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5393 | `0x4a0e70` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002da5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5394 | `0x4a0e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 5395 | `0x4a0e74` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x17dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5396 | `0x4a0e74` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x17dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5397 | `0x4a0e74` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x17dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5398 | `0x4a0e74` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x17dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5399 | `0x4a0e74` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x17dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5400 | `0x4a0e74` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x17dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5401 | `0x4a0e74` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x17dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5402 | `0x4a0e74` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x17dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5403 | `0x4a0e74` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x17dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5404 | `0x4a0e74` | **PTRSUB** | `(unique, 0x10001c9b, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5405 | `0x4a0e74` | **PTRSUB** | `(unique, 0x10002db5, 8)` | `(unique, 0x10001c9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5406 | `0x4a0e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002db5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5407 | `0x4a0e88` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 5408 | `0x4a0e88` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5409 | `0x4a0e88` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5410 | `0x4a0e88` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5411 | `0x4a0e88` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5412 | `0x4a0e88` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5413 | `0x4a0e88` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5414 | `0x4a0e88` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5415 | `0x4a0e88` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5416 | `0x4a0e88` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5417 | `0x4a0e88` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5418 | `0x4a0e88` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5419 | `0x4a0e88` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5420 | `0x4a0e88` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5421 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5422 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5423 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5424 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5425 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5426 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5427 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5428 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5429 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5430 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5431 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5432 | `0x4a0e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5433 | `0x4a0e88` | **PTRADD** | `(unique, 0x10004230, 8)` | `(register, 0x4020, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 5434 | `0x4a0e88` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x10004230, 8)` | Type cast without changing bit representation |
| 5435 | `0x4a0e8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000c8b, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5436 | `0x4a0e8c` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(const, 0x0, 8), (const, 0xa75f30, 8)` | Pointer subtraction or struct field offset access |
| 5437 | `0x4a0e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 5438 | `0x4a0e94` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x136f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5439 | `0x4a0e94` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x136f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5440 | `0x4a0e94` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x136f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5441 | `0x4a0e94` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x136f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5442 | `0x4a0e94` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5443 | `0x4a0e94` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x136f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5444 | `0x4a0e94` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x136f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5445 | `0x4a0e94` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x136f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5446 | `0x4a0e94` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x136f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5447 | `0x4a0e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004238, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 5448 | `0x4a0e98` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5449 | `0x4a0e98` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5450 | `0x4a0e98` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5451 | `0x4a0e98` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5452 | `0x4a0e98` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5453 | `0x4a0e98` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5454 | `0x4a0e98` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5455 | `0x4a0e98` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5456 | `0x4a0e98` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5457 | `0x4a0e98` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4070, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5458 | `0x4a0e98` | **CAST** | `(unique, 0x10004238, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 5459 | `0x4a0ea4` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 5460 | `0x4a0ea4` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x100009b3, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 5461 | `0x4a0ea8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10003847, 8)` | Load value from memory address |
| 5462 | `0x4a0ea8` | **PTRSUB** | `(unique, 0x10001cc3, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5463 | `0x4a0ea8` | **PTRSUB** | `(unique, 0x10002dc5, 8)` | `(unique, 0x10001cc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5464 | `0x4a0ea8` | **PTRSUB** | `(unique, 0x100034af, 8)` | `(unique, 0x10002dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5465 | `0x4a0ea8` | **PTRSUB** | `(unique, 0x10003847, 8)` | `(unique, 0x100034af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5466 | `0x4a0eac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5467 | `0x4a0eac` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 5468 | `0x4a0eac` | **PTRADD** | `(unique, 0x10002573, 8)` | `(unique, 0x10000a13, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 5469 | `0x4a0eac` | **PTRSUB** | `(unique, 0x1000257b, 8)` | `(unique, 0x10002573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5470 | `0x4a0eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000257b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5471 | `0x4a0eb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10003967, 8)` | Load value from memory address |
| 5472 | `0x4a0eb0` | **PTRSUB** | `(unique, 0x10001cd3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5473 | `0x4a0eb0` | **PTRSUB** | `(unique, 0x10002dd5, 8)` | `(unique, 0x10001cd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5474 | `0x4a0eb0` | **PTRSUB** | `(unique, 0x100034b7, 8)` | `(unique, 0x10002dd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5475 | `0x4a0eb0` | **PTRSUB** | `(unique, 0x1000384f, 8)` | `(unique, 0x100034b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5476 | `0x4a0eb0` | **PTRSUB** | `(unique, 0x10003967, 8)` | `(unique, 0x1000384f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5477 | `0x4a0eb4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 5478 | `0x4a0eb8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 5479 | `0x4a0ebc` | **CBRANCH** | `` | `(ram, 0x4a0f20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5480 | `0x4a0ec0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ddd, 8)` | Load value from memory address |
| 5481 | `0x4a0ec0` | **PTRSUB** | `(unique, 0x10001cdb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5482 | `0x4a0ec0` | **PTRSUB** | `(unique, 0x10001ceb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5483 | `0x4a0ec0` | **PTRSUB** | `(unique, 0x10002ddd, 8)` | `(unique, 0x10001ceb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5484 | `0x4a0ec0` | **PTRSUB** | `(unique, 0x10002de5, 8)` | `(unique, 0x10001cdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5485 | `0x4a0ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002de5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5486 | `0x4a0ec4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5487 | `0x4a0ecc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 5488 | `0x4a0ecc` | **CBRANCH** | `` | `(ram, 0x4a0f20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5489 | `0x4a0ed4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5490 | `0x4a0ed4` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 5491 | `0x4a0ed4` | **PTRADD** | `(unique, 0x1000258b, 8)` | `(unique, 0x100009bb, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 5492 | `0x4a0ed4` | **PTRSUB** | `(unique, 0x10002593, 8)` | `(unique, 0x1000258b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5493 | `0x4a0ed4` | **PTRSUB** | `(unique, 0x10002df5, 8)` | `(unique, 0x10002593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5494 | `0x4a0ed4` | **PTRSUB** | `(unique, 0x100034c7, 8)` | `(unique, 0x10002df5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5495 | `0x4a0ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100034c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5496 | `0x4a0ed8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5497 | `0x4a0ed8` | **PTRSUB** | `(unique, 0x10001cfb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5498 | `0x4a0ed8` | **PTRSUB** | `(unique, 0x10002e05, 8)` | `(unique, 0x10001cfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5499 | `0x4a0ed8` | **PTRSUB** | `(unique, 0x100034d7, 8)` | `(unique, 0x10002e05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5500 | `0x4a0ed8` | **PTRSUB** | `(unique, 0x1000385f, 8)` | `(unique, 0x100034d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5501 | `0x4a0ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000385f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5502 | `0x4a0edc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 5503 | `0x4a0ee0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 5504 | `0x4a0ee4` | **CBRANCH** | `` | `(ram, 0x4a0f20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5505 | `0x4a0ee8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5506 | `0x4a0ee8` | **PTRSUB** | `(unique, 0x10001d0b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5507 | `0x4a0ee8` | **PTRSUB** | `(unique, 0x10002e15, 8)` | `(unique, 0x10001d0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5508 | `0x4a0ee8` | **PTRSUB** | `(unique, 0x100034e7, 8)` | `(unique, 0x10002e15, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5509 | `0x4a0ee8` | **PTRSUB** | `(unique, 0x1000386f, 8)` | `(unique, 0x100034e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5510 | `0x4a0ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000386f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5511 | `0x4a0eec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5512 | `0x4a0ef4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 5513 | `0x4a0ef4` | **CBRANCH** | `` | `(ram, 0x4a0f20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5514 | `0x4a0efc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5515 | `0x4a0efc` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(const, 0x0, 8), (const, 0xa73018, 8)` | Pointer subtraction or struct field offset access |
| 5516 | `0x4a0efc` | **PTRADD** | `(unique, 0x100025a3, 8)` | `(unique, 0x100009db, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 5517 | `0x4a0efc` | **PTRSUB** | `(unique, 0x100025ab, 8)` | `(unique, 0x100025a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5518 | `0x4a0efc` | **PTRSUB** | `(unique, 0x10002e25, 8)` | `(unique, 0x100025ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5519 | `0x4a0efc` | **PTRSUB** | `(unique, 0x100034f7, 8)` | `(unique, 0x10002e25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5520 | `0x4a0efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100034f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5521 | `0x4a0f00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5522 | `0x4a0f00` | **PTRSUB** | `(unique, 0x10001d23, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5523 | `0x4a0f00` | **PTRSUB** | `(unique, 0x10002e35, 8)` | `(unique, 0x10001d23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5524 | `0x4a0f00` | **PTRSUB** | `(unique, 0x10003507, 8)` | `(unique, 0x10002e35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5525 | `0x4a0f00` | **PTRSUB** | `(unique, 0x10003887, 8)` | `(unique, 0x10003507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5526 | `0x4a0f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003887, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5527 | `0x4a0f04` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 5528 | `0x4a0f08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 5529 | `0x4a0f0c` | **CBRANCH** | `` | `(ram, 0x4a0f20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5530 | `0x4a0f10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5531 | `0x4a0f10` | **PTRSUB** | `(unique, 0x10001d33, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5532 | `0x4a0f10` | **PTRSUB** | `(unique, 0x10002e45, 8)` | `(unique, 0x10001d33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5533 | `0x4a0f10` | **PTRSUB** | `(unique, 0x10003517, 8)` | `(unique, 0x10002e45, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5534 | `0x4a0f10` | **PTRSUB** | `(unique, 0x10003897, 8)` | `(unique, 0x10003517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5535 | `0x4a0f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003897, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5536 | `0x4a0f14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5537 | `0x4a0f1c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 5538 | `0x4a0f1c` | **CBRANCH** | `` | `(ram, 0x4a0910, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5539 | `0x4a0f24` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x100043d4, 8)` | Load value from memory address |
| 5540 | `0x4a0f24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 5541 | `0x4a0f24` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5542 | `0x4a0f24` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5543 | `0x4a0f24` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5544 | `0x4a0f24` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5545 | `0x4a0f24` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5546 | `0x4a0f24` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5547 | `0x4a0f24` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5548 | `0x4a0f24` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5549 | `0x4a0f24` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5550 | `0x4a0f24` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5551 | `0x4a0f24` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5552 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5553 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5554 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5555 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5556 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5557 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5558 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5559 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5560 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5561 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5562 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5563 | `0x4a0f24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5564 | `0x4a0f24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 5565 | `0x4a0f24` | **PTRSUB** | `(unique, 0x100043d4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5566 | `0x4a0f28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 5567 | `0x4a0f30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 5568 | `0x4a0f30` | **CBRANCH** | `` | `(ram, 0x4a0e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5569 | `0x4a0f34` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5570 | `0x4a0f34` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5571 | `0x4a0f34` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5572 | `0x4a0f34` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5573 | `0x4a0f34` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5574 | `0x4a0f34` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5575 | `0x4a0f34` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5576 | `0x4a0f34` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5577 | `0x4a0f34` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5578 | `0x4a0f34` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5579 | `0x4a0f34` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5580 | `0x4a0f34` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5581 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5582 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5583 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5584 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5585 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5586 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5587 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5588 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5589 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5590 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5591 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5592 | `0x4a0f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5593 | `0x4a0f38` | **INT_SLESS** | `(unique, 0x100035af, 1)` | `(const, 0x0, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 5594 | `0x4a0f38` | **CBRANCH** | `` | `(ram, 0x4a0f78, 1), (unique, 0x100035af, 1)` | Conditional branch based on boolean condition |
| 5595 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035b0, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5596 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035b8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5597 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035c0, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5598 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035c1, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5599 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035c2, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5600 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035c3, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5601 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035cb, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5602 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035cf, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5603 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035d0, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5604 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035d8, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5605 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035dc, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5606 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035dd, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5607 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035e1, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5608 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035e5, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5609 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035e9, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5610 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035ed, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5611 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035f1, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5612 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x100035f9, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5613 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x10003601, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5614 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x10003609, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5615 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x1000360d, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5616 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x10003611, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5617 | `0x4a0f38` | **MULTIEQUAL** | `(unique, 0x10003615, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5618 | `0x4a0f38` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5619 | `0x4a0f3c` | **INT_AND** | `(register, 0x40a0, 8)` | `(unique, 0x100035b8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 5620 | `0x4a0f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5621 | `0x4a0f44` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100035b0, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5622 | `0x4a0f44` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x10001ddb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5623 | `0x4a0f44` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5624 | `0x4a0f44` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(unique, 0x100035c0, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5625 | `0x4a0f44` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(unique, 0x100035c1, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5626 | `0x4a0f44` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(unique, 0x100035c2, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5627 | `0x4a0f44` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(unique, 0x100035c3, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5628 | `0x4a0f44` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(unique, 0x100035cb, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5629 | `0x4a0f44` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(unique, 0x100035cf, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5630 | `0x4a0f44` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(unique, 0x100035d0, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5631 | `0x4a0f44` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(unique, 0x100035d8, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5632 | `0x4a0f44` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(unique, 0x100035dc, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5633 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100035dd, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5634 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100035e1, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5635 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100035e5, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5636 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100035e9, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5637 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100035ed, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5638 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100035f1, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5639 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x100035f9, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5640 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10003601, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5641 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10003609, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5642 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x1000360d, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5643 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10003611, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5644 | `0x4a0f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(unique, 0x10003615, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5645 | `0x4a0f44` | **PTRADD** | `(unique, 0x10001d53, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5646 | `0x4a0f44` | **INT_ADD** | `(unique, 0x100044f4, 8)` | `(unique, 0x100044ec, 8), (const, 0x8, 8)` | Integer addition |
| 5647 | `0x4a0f44` | **CAST** | `(unique, 0x100044ec, 8)` | `(unique, 0x10001d53, 8)` | Type cast without changing bit representation |
| 5648 | `0x4a0f44` | **CAST** | `(unique, 0x10001d5b, 8)` | `(unique, 0x100044f4, 8)` | Type cast without changing bit representation |
| 5649 | `0x4a0f4c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x10001d5b, 8)` | Direct function call |
| 5650 | `0x4a0f4c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5651 | `0x4a0f4c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5652 | `0x4a0f4c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5653 | `0x4a0f4c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5654 | `0x4a0f4c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5655 | `0x4a0f4c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5656 | `0x4a0f4c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5657 | `0x4a0f4c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5658 | `0x4a0f4c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5659 | `0x4a0f4c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5660 | `0x4a0f4c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5661 | `0x4a0f4c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5662 | `0x4a0f4c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5663 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5664 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5665 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5666 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5667 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5668 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5669 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5670 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5671 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5672 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5673 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5674 | `0x4a0f4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5675 | `0x4a0f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004504, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5676 | `0x4a0f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000450c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 5677 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5678 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5679 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5680 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5681 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5682 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5683 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5684 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5685 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5686 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5687 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5688 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5689 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5690 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5691 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5692 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5693 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5694 | `0x4a0f58` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5695 | `0x4a0f58` | **PTRADD** | `(unique, 0x10001d6b, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5696 | `0x4a0f58` | **INT_ADD** | `(unique, 0x10001d73, 8)` | `(unique, 0x100044fc, 8), (const, 0x8, 8)` | Integer addition |
| 5697 | `0x4a0f58` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5698 | `0x4a0f58` | **CAST** | `(unique, 0x100044fc, 8)` | `(unique, 0x10001d6b, 8)` | Type cast without changing bit representation |
| 5699 | `0x4a0f58` | **CAST** | `(unique, 0x10004504, 8)` | `(unique, 0x10001d73, 8)` | Type cast without changing bit representation |
| 5700 | `0x4a0f58` | **CAST** | `(unique, 0x1000450c, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 5701 | `0x4a0f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d9b, 8), (register, 0x5040, 4)` | Store value to memory address |
| 5702 | `0x4a0f5c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5703 | `0x4a0f5c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5704 | `0x4a0f5c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5705 | `0x4a0f5c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5706 | `0x4a0f5c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5707 | `0x4a0f5c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5708 | `0x4a0f5c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5709 | `0x4a0f5c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5710 | `0x4a0f5c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5711 | `0x4a0f5c` | **PTRADD** | `(unique, 0x10001d93, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5712 | `0x4a0f5c` | **INT_ADD** | `(unique, 0x1000451c, 8)` | `(unique, 0x10004514, 8), (const, 0x4, 8)` | Integer addition |
| 5713 | `0x4a0f5c` | **CAST** | `(unique, 0x10004514, 8)` | `(unique, 0x10001d93, 8)` | Type cast without changing bit representation |
| 5714 | `0x4a0f5c` | **CAST** | `(unique, 0x10001d9b, 8)` | `(unique, 0x1000451c, 8)` | Type cast without changing bit representation |
| 5715 | `0x4a0f60` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4010, 8), (register, 0x4098, 8)` | Direct function call |
| 5716 | `0x4a0f60` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5717 | `0x4a0f60` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5718 | `0x4a0f60` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5719 | `0x4a0f60` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5720 | `0x4a0f60` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5721 | `0x4a0f60` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5722 | `0x4a0f60` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5723 | `0x4a0f60` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5724 | `0x4a0f60` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5725 | `0x4a0f60` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5726 | `0x4a0f60` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5727 | `0x4a0f60` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5728 | `0x4a0f60` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5729 | `0x4a0f60` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5730 | `0x4a0f60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5731 | `0x4a0f60` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5732 | `0x4a0f60` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5733 | `0x4a0f60` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5734 | `0x4a0f60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5735 | `0x4a0f60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5736 | `0x4a0f60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5737 | `0x4a0f60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5738 | `0x4a0f60` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5739 | `0x4a0f60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5740 | `0x4a0f60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5741 | `0x4a0f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e5d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5742 | `0x4a0f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 5743 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5744 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x11f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5745 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5746 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x11f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5747 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5748 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x11f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5749 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5750 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x11f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5751 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5752 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x11f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5753 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5754 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x11f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5755 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5756 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x11f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5757 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5758 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x11f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5759 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5760 | `0x4a0f64` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x11f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5761 | `0x4a0f64` | **PTRSUB** | `(unique, 0x10001dab, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5762 | `0x4a0f64` | **PTRSUB** | `(unique, 0x10001db3, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5763 | `0x4a0f64` | **PTRSUB** | `(unique, 0x10002e5d, 8)` | `(unique, 0x10001dab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5764 | `0x4a0f64` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001db3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5765 | `0x4a0f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 5766 | `0x4a0f68` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5767 | `0x4a0f68` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5768 | `0x4a0f68` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5769 | `0x4a0f68` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5770 | `0x4a0f68` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5771 | `0x4a0f68` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5772 | `0x4a0f68` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5773 | `0x4a0f68` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5774 | `0x4a0f68` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x11f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5775 | `0x4a0f68` | **PTRSUB** | `(unique, 0x10001dc3, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5776 | `0x4a0f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001dc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5777 | `0x4a0f6c` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 5778 | `0x4a0f70` | **PTRADD** | `(unique, 0x10001dd3, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5779 | `0x4a0f70` | **INT_ADD** | `(unique, 0x1000452c, 8)` | `(unique, 0x10004524, 8), (const, 0x8, 8)` | Integer addition |
| 5780 | `0x4a0f70` | **CAST** | `(unique, 0x10004524, 8)` | `(unique, 0x10001dd3, 8)` | Type cast without changing bit representation |
| 5781 | `0x4a0f70` | **CAST** | `(unique, 0x10001ddb, 8)` | `(unique, 0x1000452c, 8)` | Type cast without changing bit representation |
| 5782 | `0x4a0f74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5783 | `0x4a0f74` | **CBRANCH** | `` | `(ram, 0x4a0f44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5784 | `0x4a0f78` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (unique, 0x100035b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5785 | `0x4a0f78` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(unique, 0x100035b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5786 | `0x4a0f78` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (unique, 0x100035c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5787 | `0x4a0f78` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (unique, 0x100035c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5788 | `0x4a0f78` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (unique, 0x100035c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5789 | `0x4a0f78` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (unique, 0x100035c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5790 | `0x4a0f78` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (unique, 0x100035cb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5791 | `0x4a0f78` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (unique, 0x100035cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5792 | `0x4a0f78` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (unique, 0x100035d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5793 | `0x4a0f78` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (unique, 0x100035d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5794 | `0x4a0f78` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (unique, 0x100035dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5795 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x100035dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5796 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x100035e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5797 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x100035e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5798 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x100035e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5799 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x100035ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5800 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (unique, 0x100035f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5801 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (unique, 0x100035f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5802 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (unique, 0x10003601, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5803 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x10003609, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5804 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0x1000360d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5805 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x10003611, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5806 | `0x4a0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (unique, 0x10003615, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5807 | `0x4a0f80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10004534, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5808 | `0x4a0f80` | **CBRANCH** | `` | `(ram, 0x4a0488, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5809 | `0x4a0f80` | **CAST** | `(unique, 0x10004534, 4)` | `(unique, 0x100025cc, 4)` | Type cast without changing bit representation |
| 5810 | `0x4a0f84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5811 | `0x4a0f84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5812 | `0x4a0f88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5813 | `0x4a0f88` | **CBRANCH** | `` | `(ram, 0x4a0f94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5814 | `0x4a0f8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5815 | `0x4a0f8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5816 | `0x4a0f90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5817 | `0x4a0f90` | **CBRANCH** | `` | `(ram, 0x4a0488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5818 | `0x4a0fa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5819 | `0x4a0fa0` | **PTRSUB** | `(unique, 0x10001dfb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5820 | `0x4a0fa0` | **PTRSUB** | `(unique, 0x10002e75, 8)` | `(unique, 0x10001dfb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5821 | `0x4a0fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002e75, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5822 | `0x4a0fa4` | **PTRSUB** | `(unique, 0x10001e0b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5823 | `0x4a0fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001e0b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5824 | `0x4a0fa8` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5825 | `0x4a0fac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000d8b, 8), (unique, 0x10004538, 8)` | Direct function call |
| 5826 | `0x4a0fac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5827 | `0x4a0fac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5828 | `0x4a0fac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5829 | `0x4a0fac` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5830 | `0x4a0fac` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5831 | `0x4a0fac` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5832 | `0x4a0fac` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5833 | `0x4a0fac` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5834 | `0x4a0fac` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5835 | `0x4a0fac` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5836 | `0x4a0fac` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5837 | `0x4a0fac` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5838 | `0x4a0fac` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5839 | `0x4a0fac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5840 | `0x4a0fac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5841 | `0x4a0fac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5842 | `0x4a0fac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5843 | `0x4a0fac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5844 | `0x4a0fac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5845 | `0x4a0fac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5846 | `0x4a0fac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5847 | `0x4a0fac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5848 | `0x4a0fac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5849 | `0x4a0fac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5850 | `0x4a0fac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10003e1d, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5851 | `0x4a0fac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10003e21, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5852 | `0x4a0fac` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(const, 0x0, 8), (const, 0xa75f98, 8)` | Pointer subtraction or struct field offset access |
| 5853 | `0x4a0fac` | **COPY** | `(unique, 0x10003e1d, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 5854 | `0x4a0fac` | **COPY** | `(unique, 0x10003e21, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 5855 | `0x4a0fac` | **PTRSUB** | `(unique, 0x10004538, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5856 | `0x4a0fbc` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5857 | `0x4a0fc0` | **PIECE** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff18, 4)` | Concatenate two values into a larger one |
| 5858 | `0x4a0fc0` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 5859 | `0x4a0fc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5860 | `0x4a0fc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5861 | `0x4a0fc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 5862 | `0x4a0fc8` | **CBRANCH** | `` | `(ram, 0x4a103c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5863 | `0x4a0fcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5864 | `0x4a0fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5865 | `0x4a0fd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5866 | `0x4a0fd0` | **CBRANCH** | `` | `(ram, 0x4a0fdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5867 | `0x4a0fd4` | **CALL** | `` | `(ram, 0x49c41c, 8), (register, 0x4000, 8)` | Direct function call |
| 5868 | `0x4a0fd4` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5869 | `0x4a0fd4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5870 | `0x4a0fd4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5871 | `0x4a0fd4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5872 | `0x4a0fd4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5873 | `0x4a0fd4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5874 | `0x4a0fd4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5875 | `0x4a0fd4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5876 | `0x4a0fd4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5877 | `0x4a0fd4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5878 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5879 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5880 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5881 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5882 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5883 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5884 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5885 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5886 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5887 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5888 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5889 | `0x4a0fd4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5890 | `0x4a0fd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5891 | `0x4a0fd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5892 | `0x4a0fdc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5893 | `0x4a0fdc` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5894 | `0x4a0fdc` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5895 | `0x4a0fdc` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5896 | `0x4a0fdc` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5897 | `0x4a0fdc` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5898 | `0x4a0fdc` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5899 | `0x4a0fdc` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5900 | `0x4a0fdc` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5901 | `0x4a0fdc` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5902 | `0x4a0fdc` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5903 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5904 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5905 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5906 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5907 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5908 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5909 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5910 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5911 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5912 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5913 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5914 | `0x4a0fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5915 | `0x4a0fe4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4a500, 2)` | Signed integer less-than (<) |
| 5916 | `0x4a0fe4` | **CBRANCH** | `` | `(ram, 0x4a103c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5917 | `0x4a0fec` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5918 | `0x4a0ff0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5919 | `0x4a0ff4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5920 | `0x4a0ffc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5921 | `0x4a0ffc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 5922 | `0x4a0ffc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5923 | `0x4a0ffc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5924 | `0x4a0ffc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5925 | `0x4a0ffc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5926 | `0x4a0ffc` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5927 | `0x4a0ffc` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5928 | `0x4a0ffc` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5929 | `0x4a0ffc` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5930 | `0x4a0ffc` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5931 | `0x4a0ffc` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5932 | `0x4a0ffc` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5933 | `0x4a0ffc` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5934 | `0x4a0ffc` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5935 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5936 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5937 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5938 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5939 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5940 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5941 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5942 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5943 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5944 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5945 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5946 | `0x4a0ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5947 | `0x4a0ffc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5948 | `0x4a0ffc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5949 | `0x4a1000` | **PTRSUB** | `(unique, 0x10004540, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 5950 | `0x4a1000` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10004540, 8)` | Type cast without changing bit representation |
| 5951 | `0x4a1004` | **PTRSUB** | `(unique, 0x10001e4b, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5952 | `0x4a1004` | **INT_ADD** | `(unique, 0x10004550, 8)` | `(unique, 0x10004548, 8), (register, 0x40a0, 8)` | Integer addition |
| 5953 | `0x4a1004` | **CAST** | `(unique, 0x10004548, 8)` | `(unique, 0x10001e4b, 8)` | Type cast without changing bit representation |
| 5954 | `0x4a1004` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10004550, 8)` | Type cast without changing bit representation |
| 5955 | `0x4a1008` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49ce4c, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 5956 | `0x4a1008` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5957 | `0x4a1008` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5958 | `0x4a1008` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5959 | `0x4a1008` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5960 | `0x4a1008` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5961 | `0x4a1008` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5962 | `0x4a1008` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5963 | `0x4a1008` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5964 | `0x4a1008` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5965 | `0x4a1008` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5966 | `0x4a1008` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5967 | `0x4a1008` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5968 | `0x4a1008` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5969 | `0x4a1008` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5970 | `0x4a1008` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5971 | `0x4a1008` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5972 | `0x4a1008` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5973 | `0x4a1008` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5974 | `0x4a1008` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5975 | `0x4a1008` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5976 | `0x4a1008` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5977 | `0x4a1008` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5978 | `0x4a1008` | **CAST** | `(unique, 0x10004558, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 5979 | `0x4a100c` | **CBRANCH** | `` | `(ram, 0x4a1024, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5980 | `0x4a100c` | **COPY** | `(unique, 0x10003db1, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 5981 | `0x4a1010` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 5982 | `0x4a1018` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10004560, 4)` | Sign-extend integer to a larger bit-width |
| 5983 | `0x4a1018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 5984 | `0x4a1018` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5985 | `0x4a1018` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5986 | `0x4a1018` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5987 | `0x4a1018` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5988 | `0x4a1018` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5989 | `0x4a1018` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5990 | `0x4a1018` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5991 | `0x4a1018` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5992 | `0x4a1018` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5993 | `0x4a1018` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5994 | `0x4a1018` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(const, 0x0, 8), (const, 0xa74c30, 8)` | Pointer subtraction or struct field offset access |
| 5995 | `0x4a1018` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c3b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5996 | `0x4a1018` | **CAST** | `(unique, 0x10004560, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 5997 | `0x4a1020` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x255, 4), (unique, 0x10004564, 4)` | Signed integer less-than (<) |
| 5998 | `0x4a1020` | **CBRANCH** | `` | `(ram, 0x4a1040, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5999 | `0x4a1020` | **COPY** | `(unique, 0x10003db5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6000 | `0x4a1020` | **CAST** | `(unique, 0x10004564, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 6001 | `0x4a1024` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6002 | `0x4a1024` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6003 | `0x4a1024` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10003db1, 4), (unique, 0x10003db5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6004 | `0x4a1024` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6005 | `0x4a1024` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6006 | `0x4a1024` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6007 | `0x4a1024` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6008 | `0x4a1024` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6009 | `0x4a1024` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6010 | `0x4a1024` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6011 | `0x4a1024` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6012 | `0x4a1024` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6013 | `0x4a1024` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6014 | `0x4a1028` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 6015 | `0x4a102c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 6016 | `0x4a1034` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 6017 | `0x4a1034` | **CBRANCH** | `` | `(ram, 0x4a0ffc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6018 | `0x4a103c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6019 | `0x4a103c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6020 | `0x4a103c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6021 | `0x4a103c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6022 | `0x4a103c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6023 | `0x4a103c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6024 | `0x4a103c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6025 | `0x4a103c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6026 | `0x4a103c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6027 | `0x4a103c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6028 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6029 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6030 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6031 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6032 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6033 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6034 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6035 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6036 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6037 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6038 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6039 | `0x4a103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6040 | `0x4a1040` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6041 | `0x4a1040` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6042 | `0x4a1040` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10003db5, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6043 | `0x4a1040` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6044 | `0x4a1040` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6045 | `0x4a1040` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6046 | `0x4a1040` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6047 | `0x4a1040` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6048 | `0x4a1040` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6049 | `0x4a1040` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6050 | `0x4a1040` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6051 | `0x4a1040` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6052 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6053 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6054 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6055 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6056 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6057 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6058 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6059 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6060 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6061 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6062 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6063 | `0x4a1040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6064 | `0x4a1040` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6065 | `0x4a1048` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 6066 | `0x4a1048` | **CBRANCH** | `` | `(ram, 0x4a10ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6067 | `0x4a104c` | **COPY** | `(unique, 0x10000907, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6068 | `0x4a1050` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6069 | `0x4a1050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6070 | `0x4a105c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6071 | `0x4a1060` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 6072 | `0x4a1064` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 6073 | `0x4a1068` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 6074 | `0x4a106c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 6075 | `0x4a1070` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 6076 | `0x4a1074` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 6077 | `0x4a1078` | **PTRSUB** | `(unique, 0x10001e7b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6078 | `0x4a1078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001e7b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6079 | `0x4a1080` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000352f, 8)` | Load value from memory address |
| 6080 | `0x4a1080` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6081 | `0x4a1080` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x10001f03, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6082 | `0x4a1080` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6083 | `0x4a1080` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6084 | `0x4a1080` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6085 | `0x4a1080` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6086 | `0x4a1080` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6087 | `0x4a1080` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6088 | `0x4a1080` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6089 | `0x4a1080` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6090 | `0x4a1080` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6091 | `0x4a1080` | **MULTIEQUAL** | `(unique, 0x100008f7, 4)` | `(unique, 0x10000907, 4), (unique, 0x100008fb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6092 | `0x4a1080` | **PTRADD** | `(unique, 0x10004568, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6093 | `0x4a1080` | **PTRSUB** | `(unique, 0x10001e93, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6094 | `0x4a1080` | **PTRSUB** | `(unique, 0x10002e95, 8)` | `(unique, 0x10001e93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6095 | `0x4a1080` | **PTRSUB** | `(unique, 0x1000352f, 8)` | `(unique, 0x10002e95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6096 | `0x4a1080` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10004568, 8)` | Type cast without changing bit representation |
| 6097 | `0x4a1084` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 6098 | `0x4a1088` | **CBRANCH** | `` | `(ram, 0x4a10d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6099 | `0x4a108c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002e9d, 8)` | Load value from memory address |
| 6100 | `0x4a108c` | **PTRSUB** | `(unique, 0x10001e9b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6101 | `0x4a108c` | **PTRSUB** | `(unique, 0x10002e9d, 8)` | `(unique, 0x10001e9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6102 | `0x4a1094` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 6103 | `0x4a1094` | **CBRANCH** | `` | `(ram, 0x4a10d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6104 | `0x4a1098` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6105 | `0x4a1098` | **PTRADD** | `(unique, 0x10004570, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6106 | `0x4a1098` | **PTRSUB** | `(unique, 0x10001eab, 8)` | `(unique, 0x10001ea3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6107 | `0x4a1098` | **PTRSUB** | `(unique, 0x10002ea5, 8)` | `(unique, 0x10001eab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6108 | `0x4a1098` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10002ea5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6109 | `0x4a1098` | **CAST** | `(unique, 0x10001ea3, 8)` | `(unique, 0x10004570, 8)` | Type cast without changing bit representation |
| 6110 | `0x4a109c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 6111 | `0x4a10a0` | **CBRANCH** | `` | `(ram, 0x4a10d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6112 | `0x4a10a4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6113 | `0x4a10a4` | **PTRSUB** | `(unique, 0x10001ebb, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6114 | `0x4a10a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ebb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6115 | `0x4a10ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 6116 | `0x4a10ac` | **CBRANCH** | `` | `(ram, 0x4a10d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6117 | `0x4a10b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6118 | `0x4a10b0` | **PTRADD** | `(unique, 0x10004578, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6119 | `0x4a10b0` | **PTRSUB** | `(unique, 0x10001ed3, 8)` | `(unique, 0x10001ecb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6120 | `0x4a10b0` | **PTRSUB** | `(unique, 0x10002ebd, 8)` | `(unique, 0x10001ed3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6121 | `0x4a10b0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10002ebd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6122 | `0x4a10b0` | **CAST** | `(unique, 0x10001ecb, 8)` | `(unique, 0x10004578, 8)` | Type cast without changing bit representation |
| 6123 | `0x4a10b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 6124 | `0x4a10b8` | **CBRANCH** | `` | `(ram, 0x4a10d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6125 | `0x4a10bc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6126 | `0x4a10bc` | **PTRSUB** | `(unique, 0x10001ee3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6127 | `0x4a10bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ee3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6128 | `0x4a10c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 6129 | `0x4a10c4` | **CBRANCH** | `` | `(ram, 0x4a10d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6130 | `0x4a10cc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100008f7, 4)` | Sign-extend integer to a larger bit-width |
| 6131 | `0x4a10cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 6132 | `0x4a10cc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6133 | `0x4a10cc` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6134 | `0x4a10cc` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6135 | `0x4a10cc` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6136 | `0x4a10cc` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6137 | `0x4a10cc` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6138 | `0x4a10cc` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6139 | `0x4a10cc` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6140 | `0x4a10cc` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6141 | `0x4a10cc` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6142 | `0x4a10cc` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(const, 0x0, 8), (const, 0xa74a30, 8)` | Pointer subtraction or struct field offset access |
| 6143 | `0x4a10cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c1b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6144 | `0x4a10d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100008f7, 4), (const, 0x1, 4)` | Integer addition |
| 6145 | `0x4a10d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 6146 | `0x4a10d8` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6147 | `0x4a10d8` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6148 | `0x4a10d8` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6149 | `0x4a10d8` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6150 | `0x4a10d8` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6151 | `0x4a10d8` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6152 | `0x4a10d8` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6153 | `0x4a10d8` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6154 | `0x4a10d8` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6155 | `0x4a10d8` | **MULTIEQUAL** | `(unique, 0x100008fb, 4)` | `(unique, 0x100008f7, 4), (unique, 0x100008f7, 4), (unique, 0x100008f7...` | SSA phi-node: merge values from multiple control-flow paths |
| 6156 | `0x4a10e0` | **PTRADD** | `(unique, 0x10001efb, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6157 | `0x4a10e0` | **INT_ADD** | `(unique, 0x10004588, 8)` | `(unique, 0x10004580, 8), (const, 0x4, 8)` | Integer addition |
| 6158 | `0x4a10e0` | **CAST** | `(unique, 0x10004580, 8)` | `(unique, 0x10001efb, 8)` | Type cast without changing bit representation |
| 6159 | `0x4a10e0` | **CAST** | `(unique, 0x10001f03, 8)` | `(unique, 0x10004588, 8)` | Type cast without changing bit representation |
| 6160 | `0x4a10e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 6161 | `0x4a10e4` | **CBRANCH** | `` | `(ram, 0x4a1080, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6162 | `0x4a10ec` | **COPY** | `(unique, 0x10000903, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6163 | `0x4a10f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6164 | `0x4a10f0` | **CBRANCH** | `` | `(ram, 0x4a1238, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6165 | `0x4a10f0` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6166 | `0x4a10f0` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6167 | `0x4a10f0` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6168 | `0x4a10f0` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6169 | `0x4a10f0` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6170 | `0x4a10f0` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6171 | `0x4a10f0` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6172 | `0x4a10f0` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6173 | `0x4a10f0` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6174 | `0x4a10f0` | **MULTIEQUAL** | `(unique, 0x100008ff, 4)` | `(unique, 0x10000903, 4), (unique, 0x100008fb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6175 | `0x4a1104` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100025cc, 4), (register, 0x40d8, 4)` | Integer subtraction |
| 6176 | `0x4a1108` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 6177 | `0x4a1110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 6178 | `0x4a1110` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6179 | `0x4a1110` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6180 | `0x4a1110` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6181 | `0x4a1110` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6182 | `0x4a1110` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6183 | `0x4a1110` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6184 | `0x4a1110` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6185 | `0x4a1110` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6186 | `0x4a1110` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6187 | `0x4a1110` | **PTRADD** | `(unique, 0x10001f1b, 8)` | `(register, 0x4020, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6188 | `0x4a1110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f1b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6189 | `0x4a1114` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10004590, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 6190 | `0x4a1114` | **CBRANCH** | `` | `(ram, 0x4a1248, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6191 | `0x4a1114` | **CAST** | `(unique, 0x10004590, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 6192 | `0x4a111c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10004594, 4)` | Sign-extend integer to a larger bit-width |
| 6193 | `0x4a111c` | **CAST** | `(unique, 0x10004594, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 6194 | `0x4a1128` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6195 | `0x4a1130` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 6196 | `0x4a1140` | **COPY** | `(unique, 0x1000093f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6197 | `0x4a114c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6198 | `0x4a114c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100035b8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6199 | `0x4a114c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6200 | `0x4a114c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6201 | `0x4a114c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6202 | `0x4a114c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6203 | `0x4a114c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6204 | `0x4a114c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6205 | `0x4a114c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6206 | `0x4a114c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6207 | `0x4a114c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6208 | `0x4a114c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6209 | `0x4a114c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6210 | `0x4a114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6211 | `0x4a114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6212 | `0x4a114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6213 | `0x4a114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6214 | `0x4a114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6215 | `0x4a114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6216 | `0x4a114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6217 | `0x4a114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6218 | `0x4a114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6219 | `0x4a114c` | **MULTIEQUAL** | `(unique, 0x1000090b, 4)` | `(unique, 0x1000093f, 4), (unique, 0x10000937, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6220 | `0x4a1158` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| 6221 | `0x4a115c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10004598, 4)` | Signed integer less-than (<) |
| 6222 | `0x4a115c` | **CBRANCH** | `` | `(ram, 0x4a1224, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6223 | `0x4a115c` | **CAST** | `(unique, 0x10004598, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 6224 | `0x4a1160` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 6225 | `0x4a1160` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6226 | `0x4a1174` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6227 | `0x4a1178` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 6228 | `0x4a1178` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4020, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6229 | `0x4a117c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa74c30, 8)` | Pointer subtraction or struct field offset access |
| 6230 | `0x4a117c` | **COPY** | `(unique, 0x10003d49, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6231 | `0x4a117c` | **COPY** | `(unique, 0x10003d81, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 6232 | `0x4a1180` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6233 | `0x4a1180` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6234 | `0x4a1180` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10003d49, 8), (unique, 0x10003d51, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6235 | `0x4a1180` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10003d81, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6236 | `0x4a1180` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6237 | `0x4a1180` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6238 | `0x4a1180` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6239 | `0x4a1180` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6240 | `0x4a1180` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6241 | `0x4a1180` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6242 | `0x4a1180` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6243 | `0x4a1180` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6244 | `0x4a1180` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6245 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6246 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6247 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6248 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6249 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6250 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6251 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6252 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6253 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6254 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6255 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6256 | `0x4a1180` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6257 | `0x4a1180` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6258 | `0x4a1180` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(const, 0x0, 8), (const, 0xa74830, 8)` | Pointer subtraction or struct field offset access |
| 6259 | `0x4a1180` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c03, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6260 | `0x4a1184` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6261 | `0x4a1184` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6262 | `0x4a1184` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6263 | `0x4a1184` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6264 | `0x4a1188` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 6265 | `0x4a1188` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6266 | `0x4a1188` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 6267 | `0x4a1188` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 6268 | `0x4a118c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6269 | `0x4a118c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6270 | `0x4a1194` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 6271 | `0x4a1194` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000a6b, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 6272 | `0x4a1198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 6273 | `0x4a119c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48700, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 6274 | `0x4a11a0` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 6275 | `0x4a11a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49d164, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 6276 | `0x4a11a8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6277 | `0x4a11a8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6278 | `0x4a11a8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6279 | `0x4a11a8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6280 | `0x4a11a8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6281 | `0x4a11a8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6282 | `0x4a11a8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6283 | `0x4a11a8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6284 | `0x4a11a8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6285 | `0x4a11a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6286 | `0x4a11a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6287 | `0x4a11a8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6288 | `0x4a11a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6289 | `0x4a11a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6290 | `0x4a11a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6291 | `0x4a11a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6292 | `0x4a11a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6293 | `0x4a11a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6294 | `0x4a11a8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6295 | `0x4a11a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6296 | `0x4a11a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6297 | `0x4a11a8` | **CAST** | `(unique, 0x1000459c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6298 | `0x4a11b0` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 6299 | `0x4a11b4` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40c0, 1), (register, 0x4000, 1)` | Bitwise OR |
| 6300 | `0x4a11b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6301 | `0x4a11b8` | **CBRANCH** | `` | `(ram, 0x4a1180, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6302 | `0x4a11b8` | **COPY** | `(unique, 0x10003d51, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 6303 | `0x4a11bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x5a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6304 | `0x4a11bc` | **CBRANCH** | `` | `(ram, 0x4a121c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6305 | `0x4a11d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ed5, 8)` | Load value from memory address |
| 6306 | `0x4a11d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6307 | `0x4a11d4` | **PTRADD** | `(unique, 0x10001fdb, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6308 | `0x4a11d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001fdb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6309 | `0x4a11d4` | **PTRSUB** | `(unique, 0x10001feb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6310 | `0x4a11d4` | **PTRADD** | `(unique, 0x10001ff3, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6311 | `0x4a11d4` | **PTRSUB** | `(unique, 0x10001ffb, 8)` | `(unique, 0x10001ff3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6312 | `0x4a11d4` | **PTRSUB** | `(unique, 0x10002ed5, 8)` | `(unique, 0x10001feb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6313 | `0x4a11d4` | **PTRSUB** | `(unique, 0x10002edd, 8)` | `(unique, 0x10001ffb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6314 | `0x4a11d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002edd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6315 | `0x4a11d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6316 | `0x4a11d8` | **PTRADD** | `(unique, 0x1000200b, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6317 | `0x4a11d8` | **PTRSUB** | `(unique, 0x10002013, 8)` | `(unique, 0x1000200b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6318 | `0x4a11d8` | **PTRSUB** | `(unique, 0x10002eed, 8)` | `(unique, 0x10002013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6319 | `0x4a11d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002eed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6320 | `0x4a11dc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 6321 | `0x4a11e0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 6322 | `0x4a11e4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 6323 | `0x4a11e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002efd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6324 | `0x4a11e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 6325 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6326 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xf94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6327 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6328 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xf94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6329 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6330 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xf94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6331 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6332 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xf94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6333 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6334 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6335 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6336 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xf94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6337 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6338 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xf94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6339 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6340 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6341 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6342 | `0x4a11e8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xf94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6343 | `0x4a11e8` | **PTRADD** | `(unique, 0x10002023, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6344 | `0x4a11e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002023, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6345 | `0x4a11e8` | **PTRSUB** | `(unique, 0x10002033, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6346 | `0x4a11e8` | **PTRADD** | `(unique, 0x1000203b, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6347 | `0x4a11e8` | **PTRSUB** | `(unique, 0x10002043, 8)` | `(unique, 0x1000203b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6348 | `0x4a11e8` | **PTRSUB** | `(unique, 0x10002efd, 8)` | `(unique, 0x10002033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6349 | `0x4a11e8` | **PTRSUB** | `(unique, 0x10002f05, 8)` | `(unique, 0x10002043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6350 | `0x4a11e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002f05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6351 | `0x4a11ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 6352 | `0x4a11ec` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xf96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6353 | `0x4a11ec` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xf96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6354 | `0x4a11ec` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xf96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6355 | `0x4a11ec` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xf96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6356 | `0x4a11ec` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xf96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6357 | `0x4a11ec` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xf96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6358 | `0x4a11ec` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xf96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6359 | `0x4a11ec` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xf96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6360 | `0x4a11ec` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xf96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6361 | `0x4a11ec` | **PTRADD** | `(unique, 0x10002053, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6362 | `0x4a11ec` | **PTRSUB** | `(unique, 0x1000205b, 8)` | `(unique, 0x10002053, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6363 | `0x4a11ec` | **PTRSUB** | `(unique, 0x10002f15, 8)` | `(unique, 0x1000205b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6364 | `0x4a11ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6365 | `0x4a11f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1e, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 6366 | `0x4a11f0` | **CBRANCH** | `` | `(ram, 0x4a124c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6367 | `0x4a11f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 6368 | `0x4a11fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000090b, 4), (const, 0x1, 4)` | Integer addition |
| 6369 | `0x4a1210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 6370 | `0x4a1210` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0xfb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6371 | `0x4a1210` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0xfb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6372 | `0x4a1210` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0xfb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6373 | `0x4a1210` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0xfb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6374 | `0x4a1210` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0xfb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6375 | `0x4a1210` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0xfb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6376 | `0x4a1210` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0xfb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6377 | `0x4a1210` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0xfb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6378 | `0x4a1210` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0xfb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6379 | `0x4a1210` | **PTRADD** | `(unique, 0x10002073, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6380 | `0x4a1210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002073, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6381 | `0x4a1218` | **BRANCH** | `` | `(ram, 0x4a1224, 1)` | Unconditional jump to target address |
| 6382 | `0x4a1224` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6383 | `0x4a1224` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6384 | `0x4a1224` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6385 | `0x4a1224` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6386 | `0x4a1224` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6387 | `0x4a1224` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6388 | `0x4a1224` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6389 | `0x4a1224` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6390 | `0x4a1224` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6391 | `0x4a1224` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6392 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6393 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6394 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6395 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6396 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6397 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6398 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6399 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6400 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6401 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6402 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6403 | `0x4a1224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6404 | `0x4a1224` | **MULTIEQUAL** | `(unique, 0x10000937, 4)` | `(unique, 0x1000090b, 4), (unique, 0x22f00, 4), (unique, 0x1000090b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6405 | `0x4a1228` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 6406 | `0x4a1230` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 6407 | `0x4a1230` | **CBRANCH** | `` | `(ram, 0x4a114c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6408 | `0x4a1238` | **COPY** | `(unique, 0x1000092f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6409 | `0x4a1240` | **INT_NOTEQUAL** | `(unique, 0x10002693, 1)` | `(unique, 0x100008ff, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6410 | `0x4a1240` | **CBRANCH** | `` | `(ram, 0x4a1254, 1), (unique, 0x10002693, 1)` | Conditional branch based on boolean condition |
| 6411 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x10002694, 8)` | `(unique, 0x100035b8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6412 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x1000269c, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6413 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026a0, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6414 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026a1, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6415 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026a2, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6416 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026a3, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6417 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026ab, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6418 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026af, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6419 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026b0, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6420 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026b8, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6421 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026bc, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6422 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026bd, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6423 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026c1, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6424 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026c5, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6425 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026c9, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6426 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026cd, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6427 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026d1, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6428 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026d9, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6429 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026e1, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6430 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026e9, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6431 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026ed, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6432 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026f1, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6433 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026f5, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6434 | `0x4a1240` | **MULTIEQUAL** | `(unique, 0x100026fd, 4)` | `(unique, 0x1000092f, 4), (unique, 0x1000090f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6435 | `0x4a1248` | **COPY** | `(unique, 0x10000933, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6436 | `0x4a124c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x100035b8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6437 | `0x4a124c` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6438 | `0x4a124c` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6439 | `0x4a124c` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6440 | `0x4a124c` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6441 | `0x4a124c` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6442 | `0x4a124c` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6443 | `0x4a124c` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6444 | `0x4a124c` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6445 | `0x4a124c` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6446 | `0x4a124c` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6447 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6448 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6449 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6450 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6451 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6452 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6453 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6454 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6455 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6456 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6457 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6458 | `0x4a124c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6459 | `0x4a124c` | **MULTIEQUAL** | `(unique, 0x1000090f, 4)` | `(unique, 0x1000090b, 4), (unique, 0x10000933, 4), (unique, 0x10000937...` | SSA phi-node: merge values from multiple control-flow paths |
| 6460 | `0x4a1254` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(unique, 0x10002694, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6461 | `0x4a125c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100025cc, 4), (register, 0x40d8, 4)` | Integer subtraction |
| 6462 | `0x4a1264` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100045a4, 4)` | Signed integer less-than (<) |
| 6463 | `0x4a1264` | **CBRANCH** | `` | `(ram, 0x4a13b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6464 | `0x4a1264` | **CAST** | `(unique, 0x100045a4, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 6465 | `0x4a1274` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6466 | `0x4a1278` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100008ff, 4)` | Sign-extend integer to a larger bit-width |
| 6467 | `0x4a127c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 6468 | `0x4a1294` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6469 | `0x4a1294` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10002694, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6470 | `0x4a1294` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(unique, 0x100026a0, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6471 | `0x4a1294` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(unique, 0x100026a1, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6472 | `0x4a1294` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(unique, 0x100026a2, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6473 | `0x4a1294` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(unique, 0x100026a3, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6474 | `0x4a1294` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(unique, 0x100026ab, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6475 | `0x4a1294` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(unique, 0x100026af, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6476 | `0x4a1294` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(unique, 0x100026b0, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6477 | `0x4a1294` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(unique, 0x100026b8, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6478 | `0x4a1294` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(unique, 0x100026bc, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6479 | `0x4a1294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100026c1, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6480 | `0x4a1294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100026c5, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6481 | `0x4a1294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100026c9, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6482 | `0x4a1294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100026cd, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6483 | `0x4a1294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100026d1, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6484 | `0x4a1294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x100026d9, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6485 | `0x4a1294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100026e1, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6486 | `0x4a1294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100026e9, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6487 | `0x4a1294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100026ed, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6488 | `0x4a1294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100026f1, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6489 | `0x4a1294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(unique, 0x100026f5, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6490 | `0x4a1294` | **MULTIEQUAL** | `(unique, 0x1000091b, 4)` | `(unique, 0x100026fd, 4), (unique, 0x1000092b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6491 | `0x4a12a4` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| 6492 | `0x4a12a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008ff, 4)` | Signed integer less-than (<) |
| 6493 | `0x4a12a8` | **CBRANCH** | `` | `(ram, 0x4a13a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6494 | `0x4a12b4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6495 | `0x4a12b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6496 | `0x4a12b4` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(const, 0x0, 8), (const, 0xa74830, 8)` | Pointer subtraction or struct field offset access |
| 6497 | `0x4a12b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c0b, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6498 | `0x4a12b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6499 | `0x4a12b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6500 | `0x4a12c0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6501 | `0x4a12c8` | **PTRADD** | `(unique, 0x100020b3, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 6502 | `0x4a12cc` | **BRANCH** | `` | `(ram, 0x4a12dc, 1)` | Unconditional jump to target address |
| 6503 | `0x4a12cc` | **COPY** | `(unique, 0x10003cc9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 6504 | `0x4a12d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6505 | `0x4a12d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100045b0, 4)` | Zero-extend integer to a larger bit-width |
| 6506 | `0x4a12d8` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(const, 0x0, 8), (const, 0xa74830, 8)` | Pointer subtraction or struct field offset access |
| 6507 | `0x4a12d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c13, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6508 | `0x4a12d8` | **CAST** | `(unique, 0x100045b0, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 6509 | `0x4a12dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6510 | `0x4a12dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10003cc9, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6511 | `0x4a12dc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6512 | `0x4a12dc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6513 | `0x4a12dc` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6514 | `0x4a12dc` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6515 | `0x4a12dc` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6516 | `0x4a12dc` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6517 | `0x4a12dc` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6518 | `0x4a12dc` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6519 | `0x4a12dc` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6520 | `0x4a12dc` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6521 | `0x4a12dc` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6522 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6523 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6524 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6525 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6526 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6527 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6528 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6529 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6530 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6531 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6532 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6533 | `0x4a12dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6534 | `0x4a12dc` | **MULTIEQUAL** | `(unique, 0x1000091f, 4)` | `(unique, 0x1000091b, 4), (unique, 0x10000923, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6535 | `0x4a12dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6536 | `0x4a12e0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6537 | `0x4a12e0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6538 | `0x4a12e0` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(const, 0x0, 8), (const, 0xa74a30, 8)` | Pointer subtraction or struct field offset access |
| 6539 | `0x4a12e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c23, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6540 | `0x4a12f0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 6541 | `0x4a12f0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6542 | `0x4a12f0` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(const, 0x0, 8), (const, 0xa73a20, 8)` | Pointer subtraction or struct field offset access |
| 6543 | `0x4a12f0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000a73, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 6544 | `0x4a12f4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 6545 | `0x4a12f8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 6546 | `0x4a12f8` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6547 | `0x4a12f8` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4020, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6548 | `0x4a12fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 6549 | `0x4a1304` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49c960, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 6550 | `0x4a1304` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6551 | `0x4a1304` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6552 | `0x4a1304` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6553 | `0x4a1304` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6554 | `0x4a1304` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6555 | `0x4a1304` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6556 | `0x4a1304` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6557 | `0x4a1304` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6558 | `0x4a1304` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6559 | `0x4a1304` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6560 | `0x4a1304` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6561 | `0x4a1304` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6562 | `0x4a1304` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6563 | `0x4a1304` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6564 | `0x4a1304` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6565 | `0x4a1304` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6566 | `0x4a1304` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6567 | `0x4a1304` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6568 | `0x4a1304` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6569 | `0x4a1304` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6570 | `0x4a1304` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x1055, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6571 | `0x4a1304` | **CAST** | `(unique, 0x100045a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6572 | `0x4a1308` | **CBRANCH** | `` | `(ram, 0x4a138c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6573 | `0x4a130c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6574 | `0x4a130c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6575 | `0x4a1310` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6576 | `0x4a1310` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(const, 0x0, 8), (const, 0xa74a30, 8)` | Pointer subtraction or struct field offset access |
| 6577 | `0x4a1310` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c2b, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6578 | `0x4a1310` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6579 | `0x4a1310` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6580 | `0x4a1320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6581 | `0x4a1320` | **PTRADD** | `(unique, 0x1000212b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 6582 | `0x4a1320` | **PTRSUB** | `(unique, 0x10002133, 8)` | `(unique, 0x1000212b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6583 | `0x4a1320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002133, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6584 | `0x4a1324` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 6585 | `0x4a132c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f2d, 8)` | Load value from memory address |
| 6586 | `0x4a132c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6587 | `0x4a132c` | **PTRADD** | `(unique, 0x100021e3, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6588 | `0x4a132c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100021e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6589 | `0x4a132c` | **PTRSUB** | `(unique, 0x100021f3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6590 | `0x4a132c` | **PTRADD** | `(unique, 0x100021fb, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6591 | `0x4a132c` | **PTRSUB** | `(unique, 0x10002203, 8)` | `(unique, 0x100021fb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6592 | `0x4a132c` | **PTRSUB** | `(unique, 0x10002f2d, 8)` | `(unique, 0x100021f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6593 | `0x4a132c` | **PTRSUB** | `(unique, 0x10002f35, 8)` | `(unique, 0x10002203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6594 | `0x4a132c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002f35, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6595 | `0x4a1330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 6596 | `0x4a1330` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6597 | `0x4a1330` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6598 | `0x4a1330` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6599 | `0x4a1330` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6600 | `0x4a1330` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6601 | `0x4a1330` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6602 | `0x4a1330` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6603 | `0x4a1330` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6604 | `0x4a1330` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6605 | `0x4a1330` | **PTRADD** | `(unique, 0x10002213, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6606 | `0x4a1330` | **PTRSUB** | `(unique, 0x1000221b, 8)` | `(unique, 0x10002213, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6607 | `0x4a1330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000221b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6608 | `0x4a1334` | **PTRADD** | `(unique, 0x1000222b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 6609 | `0x4a1334` | **PTRSUB** | `(unique, 0x10003be9, 8)` | `(unique, 0x1000222b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6610 | `0x4a1334` | **PTRSUB** | `(unique, 0x10003bf1, 8)` | `(unique, 0x10003be9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6611 | `0x4a1334` | **PTRSUB** | `(unique, 0x10003bf9, 8)` | `(unique, 0x1000222b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6612 | `0x4a1334` | **PTRSUB** | `(unique, 0x10003c01, 8)` | `(unique, 0x10003bf9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6613 | `0x4a1334` | **LOAD** | `(unique, 0x10003c09, 1)` | `(const, 0x1b1, 4), (unique, 0x10003bf1, 8)` | Load value from memory address |
| 6614 | `0x4a1334` | **LOAD** | `(unique, 0x10003c0a, 1)` | `(const, 0x1b1, 4), (unique, 0x10003c01, 8)` | Load value from memory address |
| 6615 | `0x4a1338` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6616 | `0x4a1338` | **PTRADD** | `(unique, 0x1000223b, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6617 | `0x4a1338` | **PTRSUB** | `(unique, 0x10002243, 8)` | `(unique, 0x1000223b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6618 | `0x4a1338` | **PTRSUB** | `(unique, 0x10002f4d, 8)` | `(unique, 0x10002243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6619 | `0x4a1338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6620 | `0x4a133c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 6621 | `0x4a1340` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 6622 | `0x4a1344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c13, 8), (unique, 0x10003c09, 1)` | Store value to memory address |
| 6623 | `0x4a1344` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x109c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6624 | `0x4a1344` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x109c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6625 | `0x4a1344` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x109c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6626 | `0x4a1344` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x109c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6627 | `0x4a1344` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6628 | `0x4a1344` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x109c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6629 | `0x4a1344` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x109c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6630 | `0x4a1344` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6631 | `0x4a1344` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x109c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6632 | `0x4a1344` | **PTRADD** | `(unique, 0x10002253, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6633 | `0x4a1344` | **PTRSUB** | `(unique, 0x10003c0b, 8)` | `(unique, 0x10002253, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6634 | `0x4a1344` | **PTRSUB** | `(unique, 0x10003c13, 8)` | `(unique, 0x10003c0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6635 | `0x4a1344` | **PTRSUB** | `(unique, 0x10003c1b, 8)` | `(unique, 0x10002253, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6636 | `0x4a1344` | **PTRSUB** | `(unique, 0x10003c23, 8)` | `(unique, 0x10003c1b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6637 | `0x4a1344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c23, 8), (unique, 0x10003c0a, 1)` | Store value to memory address |
| 6638 | `0x4a1348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6639 | `0x4a1348` | **PTRADD** | `(unique, 0x10002263, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 6640 | `0x4a1348` | **PTRSUB** | `(unique, 0x1000226b, 8)` | `(unique, 0x10002263, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6641 | `0x4a1348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000226b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6642 | `0x4a134c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 6643 | `0x4a1350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 6644 | `0x4a1350` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6645 | `0x4a1350` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6646 | `0x4a1350` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6647 | `0x4a1350` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6648 | `0x4a1350` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6649 | `0x4a1350` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6650 | `0x4a1350` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6651 | `0x4a1350` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6652 | `0x4a1350` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x10a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6653 | `0x4a1350` | **PTRADD** | `(unique, 0x1000227b, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6654 | `0x4a1350` | **PTRSUB** | `(unique, 0x10002283, 8)` | `(unique, 0x1000227b, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 6655 | `0x4a1350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002283, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6656 | `0x4a1354` | **PTRSUB** | `(unique, 0x10003c2b, 8)` | `(unique, 0x100020b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6657 | `0x4a1354` | **PTRSUB** | `(unique, 0x10003c33, 8)` | `(unique, 0x10003c2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6658 | `0x4a1354` | **PTRSUB** | `(unique, 0x10003c3b, 8)` | `(unique, 0x100020b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6659 | `0x4a1354` | **PTRSUB** | `(unique, 0x10003c43, 8)` | `(unique, 0x10003c3b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6660 | `0x4a1354` | **LOAD** | `(unique, 0x10003c4b, 1)` | `(const, 0x1b1, 4), (unique, 0x10003c33, 8)` | Load value from memory address |
| 6661 | `0x4a1354` | **LOAD** | `(unique, 0x10003c4c, 1)` | `(const, 0x1b1, 4), (unique, 0x10003c43, 8)` | Load value from memory address |
| 6662 | `0x4a1358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002f6d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6663 | `0x4a1358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 6664 | `0x4a1358` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6665 | `0x4a1358` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6666 | `0x4a1358` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6667 | `0x4a1358` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6668 | `0x4a1358` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6669 | `0x4a1358` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6670 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6671 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6672 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6673 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6674 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6675 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6676 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6677 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6678 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6679 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6680 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6681 | `0x4a1358` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6682 | `0x4a1358` | **PTRADD** | `(unique, 0x10002293, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6683 | `0x4a1358` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002293, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6684 | `0x4a1358` | **PTRSUB** | `(unique, 0x100022a3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6685 | `0x4a1358` | **PTRADD** | `(unique, 0x100022ab, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6686 | `0x4a1358` | **PTRSUB** | `(unique, 0x100022b3, 8)` | `(unique, 0x100022ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6687 | `0x4a1358` | **PTRSUB** | `(unique, 0x10002f6d, 8)` | `(unique, 0x100022a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6688 | `0x4a1358` | **PTRSUB** | `(unique, 0x10002f75, 8)` | `(unique, 0x100022b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6689 | `0x4a1358` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002f75, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6690 | `0x4a135c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 6691 | `0x4a135c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6692 | `0x4a135c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6693 | `0x4a135c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6694 | `0x4a135c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6695 | `0x4a135c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6696 | `0x4a135c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6697 | `0x4a135c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6698 | `0x4a135c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6699 | `0x4a135c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x10b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6700 | `0x4a135c` | **PTRADD** | `(unique, 0x100022c3, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6701 | `0x4a135c` | **PTRSUB** | `(unique, 0x100022cb, 8)` | `(unique, 0x100022c3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6702 | `0x4a135c` | **PTRSUB** | `(unique, 0x10002f85, 8)` | `(unique, 0x100022cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6703 | `0x4a135c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6704 | `0x4a1360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c55, 8), (unique, 0x10003c4b, 1)` | Store value to memory address |
| 6705 | `0x4a1360` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x10b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6706 | `0x4a1360` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x10b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6707 | `0x4a1360` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x10b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6708 | `0x4a1360` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x10b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6709 | `0x4a1360` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x10b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6710 | `0x4a1360` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x10b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6711 | `0x4a1360` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x10b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6712 | `0x4a1360` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x10b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6713 | `0x4a1360` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x10b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6714 | `0x4a1360` | **PTRADD** | `(unique, 0x100022db, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6715 | `0x4a1360` | **PTRSUB** | `(unique, 0x10003c4d, 8)` | `(unique, 0x100022db, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 6716 | `0x4a1360` | **PTRSUB** | `(unique, 0x10003c55, 8)` | `(unique, 0x10003c4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6717 | `0x4a1360` | **PTRSUB** | `(unique, 0x10003c5d, 8)` | `(unique, 0x100022db, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 6718 | `0x4a1360` | **PTRSUB** | `(unique, 0x10003c65, 8)` | `(unique, 0x10003c5d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6719 | `0x4a1360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c65, 8), (unique, 0x10003c4c, 1)` | Store value to memory address |
| 6720 | `0x4a1364` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1e, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 6721 | `0x4a1364` | **CBRANCH** | `` | `(ram, 0x4a13a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6722 | `0x4a1368` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 6723 | `0x4a1374` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000091f, 4), (const, 0x1, 4)` | Integer addition |
| 6724 | `0x4a1384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 6725 | `0x4a1384` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6726 | `0x4a1384` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6727 | `0x4a1384` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6728 | `0x4a1384` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6729 | `0x4a1384` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6730 | `0x4a1384` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6731 | `0x4a1384` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6732 | `0x4a1384` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6733 | `0x4a1384` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6734 | `0x4a1384` | **PTRADD** | `(unique, 0x100022f3, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6735 | `0x4a1384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100022f3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6736 | `0x4a1388` | **BRANCH** | `` | `(ram, 0x4a1390, 1)` | Unconditional jump to target address |
| 6737 | `0x4a1390` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6738 | `0x4a1390` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6739 | `0x4a1390` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6740 | `0x4a1390` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6741 | `0x4a1390` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6742 | `0x4a1390` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6743 | `0x4a1390` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6744 | `0x4a1390` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6745 | `0x4a1390` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6746 | `0x4a1390` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6747 | `0x4a1390` | **MULTIEQUAL** | `(unique, 0x10000923, 4)` | `(unique, 0x22f00, 4), (unique, 0x1000091f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6748 | `0x4a1394` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 6749 | `0x4a139c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 6750 | `0x4a139c` | **CBRANCH** | `` | `(ram, 0x4a12d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6751 | `0x4a13a0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6752 | `0x4a13a0` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6753 | `0x4a13a0` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6754 | `0x4a13a0` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6755 | `0x4a13a0` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6756 | `0x4a13a0` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6757 | `0x4a13a0` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6758 | `0x4a13a0` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6759 | `0x4a13a0` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6760 | `0x4a13a0` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6761 | `0x4a13a0` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6762 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6763 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6764 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6765 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6766 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6767 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6768 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6769 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6770 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6771 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6772 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6773 | `0x4a13a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6774 | `0x4a13a0` | **MULTIEQUAL** | `(unique, 0x1000092b, 4)` | `(unique, 0x1000091b, 4), (unique, 0x1000091f, 4), (unique, 0x10000923...` | SSA phi-node: merge values from multiple control-flow paths |
| 6775 | `0x4a13a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 6776 | `0x4a13a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 6777 | `0x4a13ac` | **CBRANCH** | `` | `(ram, 0x4a1294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6778 | `0x4a13b0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x1000269c, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6779 | `0x4a13b0` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(unique, 0x100026a0, 1), (unique, 0x100026a0, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6780 | `0x4a13b0` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(unique, 0x100026a1, 1), (unique, 0x100026a1, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6781 | `0x4a13b0` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(unique, 0x100026a2, 1), (unique, 0x100026a2, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6782 | `0x4a13b0` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(unique, 0x100026a3, 8), (unique, 0x100026a3, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6783 | `0x4a13b0` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(unique, 0x100026ab, 4), (unique, 0x100026ab, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6784 | `0x4a13b0` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(unique, 0x100026af, 1), (unique, 0x100026af, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6785 | `0x4a13b0` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(unique, 0x100026b0, 8), (unique, 0x100026b0, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6786 | `0x4a13b0` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(unique, 0x100026b8, 4), (unique, 0x100026b8, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6787 | `0x4a13b0` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(unique, 0x100026bc, 1), (unique, 0x100026bc, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6788 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100026bd, 4), (unique, 0x100026bd, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6789 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100026c1, 4), (unique, 0x100026c1, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6790 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100026c5, 4), (unique, 0x100026c5, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6791 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100026c9, 4), (unique, 0x100026c9, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6792 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100026cd, 4), (unique, 0x100026cd, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6793 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100026d1, 8), (unique, 0x100026d1, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6794 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x100026d9, 8), (unique, 0x100026d9, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6795 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100026e1, 8), (unique, 0x100026e1, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6796 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100026e9, 4), (unique, 0x100026e9, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6797 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100026ed, 4), (unique, 0x100026ed, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6798 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100026f1, 4), (unique, 0x100026f1, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6799 | `0x4a13b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(unique, 0x100026f5, 8), (unique, 0x100026f5, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 6800 | `0x4a13b0` | **MULTIEQUAL** | `(unique, 0x10000913, 4)` | `(unique, 0x100026fd, 4), (unique, 0x100026fd, 4), (unique, 0x1000092b...` | SSA phi-node: merge values from multiple control-flow paths |
| 6801 | `0x4a13b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000913, 4)` | Signed integer less-than (<) |
| 6802 | `0x4a13b8` | **CBRANCH** | `` | `(ram, 0x4a0488, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6803 | `0x4a13c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40d8, 4), (unique, 0x10000913, 4)` | Integer subtraction |
| 6804 | `0x4a13cc` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 6805 | `0x4a13d0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 6806 | `0x4a13d4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 6807 | `0x4a13d4` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4020, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 6808 | `0x4a13d4` | **COPY** | `(unique, 0x10003cf1, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 6809 | `0x4a13d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10003cf1, 8), (unique, 0x10003cf9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6810 | `0x4a13d8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6811 | `0x4a13d8` | **MULTIEQUAL** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (ram, 0xa73a18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6812 | `0x4a13d8` | **MULTIEQUAL** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (ram, 0xa74420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6813 | `0x4a13d8` | **MULTIEQUAL** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (ram, 0xa74628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6814 | `0x4a13d8` | **MULTIEQUAL** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (ram, 0xa75f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6815 | `0x4a13d8` | **MULTIEQUAL** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (ram, 0xa75f88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6816 | `0x4a13d8` | **MULTIEQUAL** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (ram, 0xa75f90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6817 | `0x4a13d8` | **MULTIEQUAL** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6818 | `0x4a13d8` | **MULTIEQUAL** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6819 | `0x4a13d8` | **MULTIEQUAL** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6820 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6821 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6822 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6823 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6824 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6825 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6826 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6827 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6828 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6829 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6830 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6831 | `0x4a13d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6832 | `0x4a13e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100045b4, 8)` | Direct function call |
| 6833 | `0x4a13e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6834 | `0x4a13e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6835 | `0x4a13e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6836 | `0x4a13e0` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6837 | `0x4a13e0` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6838 | `0x4a13e0` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6839 | `0x4a13e0` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6840 | `0x4a13e0` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6841 | `0x4a13e0` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6842 | `0x4a13e0` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6843 | `0x4a13e0` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6844 | `0x4a13e0` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6845 | `0x4a13e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6846 | `0x4a13e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6847 | `0x4a13e0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6848 | `0x4a13e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6849 | `0x4a13e0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6850 | `0x4a13e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6851 | `0x4a13e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6852 | `0x4a13e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6853 | `0x4a13e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6854 | `0x4a13e0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6855 | `0x4a13e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6856 | `0x4a13e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6857 | `0x4a13e0` | **PTRSUB** | `(unique, 0x100045b4, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6858 | `0x4a13e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6859 | `0x4a13ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003587, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6860 | `0x4a13ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 6861 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6862 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6863 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6864 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6865 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6866 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6867 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6868 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6869 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6870 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6871 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6872 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6873 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6874 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6875 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6876 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6877 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6878 | `0x4a13ec` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6879 | `0x4a13ec` | **PTRSUB** | `(unique, 0x10002313, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6880 | `0x4a13ec` | **PTRSUB** | `(unique, 0x1000231b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6881 | `0x4a13ec` | **PTRSUB** | `(unique, 0x10002f95, 8)` | `(unique, 0x10002313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6882 | `0x4a13ec` | **PTRSUB** | `(unique, 0x10002f9d, 8)` | `(unique, 0x1000231b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6883 | `0x4a13ec` | **PTRSUB** | `(unique, 0x10003587, 8)` | `(unique, 0x10002f95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6884 | `0x4a13ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002f9d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6885 | `0x4a13f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 6886 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6887 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6888 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6889 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6890 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6891 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6892 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6893 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6894 | `0x4a13f0` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6895 | `0x4a13f0` | **PTRSUB** | `(unique, 0x1000232b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6896 | `0x4a13f0` | **PTRSUB** | `(unique, 0x10002fad, 8)` | `(unique, 0x1000232b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6897 | `0x4a13f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002fad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6898 | `0x4a13f4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 6899 | `0x4a13f4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6900 | `0x4a13f4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6901 | `0x4a13f4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6902 | `0x4a13f4` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6903 | `0x4a13f4` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6904 | `0x4a13f4` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6905 | `0x4a13f4` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6906 | `0x4a13f4` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6907 | `0x4a13f4` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6908 | `0x4a13f4` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6909 | `0x4a13f4` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6910 | `0x4a13f4` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6911 | `0x4a13f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6912 | `0x4a13f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6913 | `0x4a13f4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6914 | `0x4a13f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6915 | `0x4a13f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6916 | `0x4a13f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6917 | `0x4a13f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6918 | `0x4a13f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6919 | `0x4a13f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6920 | `0x4a13f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6921 | `0x4a13f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6922 | `0x4a13f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 8)` | `(stack, 0xffffffffffffff34, 8), (const, 0x1128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6923 | `0x4a13f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fbd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6924 | `0x4a13f8` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6925 | `0x4a13f8` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6926 | `0x4a13f8` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6927 | `0x4a13f8` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6928 | `0x4a13f8` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6929 | `0x4a13f8` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6930 | `0x4a13f8` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6931 | `0x4a13f8` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6932 | `0x4a13f8` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x112a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6933 | `0x4a13f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6934 | `0x4a13f8` | **PTRSUB** | `(unique, 0x10002343, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6935 | `0x4a13f8` | **PTRSUB** | `(unique, 0x10002fbd, 8)` | `(unique, 0x10002343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6936 | `0x4a13fc` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6937 | `0x4a13fc` | **PTRSUB** | `(unique, 0x10003c8f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6938 | `0x4a13fc` | **PTRSUB** | `(unique, 0x10003c97, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6939 | `0x4a13fc` | **LOAD** | `(unique, 0x10003c9f, 1)` | `(const, 0x1b1, 4), (unique, 0x10003c8f, 8)` | Load value from memory address |
| 6940 | `0x4a13fc` | **LOAD** | `(unique, 0x10003ca0, 1)` | `(const, 0x1b1, 4), (unique, 0x10003c97, 8)` | Load value from memory address |
| 6941 | `0x4a1400` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 6942 | `0x4a1408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 6943 | `0x4a1408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 6944 | `0x4a1408` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x113f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6945 | `0x4a1408` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6946 | `0x4a1408` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x113f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6947 | `0x4a1408` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6948 | `0x4a1408` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x113f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6949 | `0x4a1408` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6950 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x113f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6951 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6952 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x113f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6953 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6954 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x113f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6955 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6956 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x113f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6957 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6958 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x113f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6959 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6960 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x113f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6961 | `0x4a1408` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6962 | `0x4a1408` | **PTRSUB** | `(unique, 0x10002353, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6963 | `0x4a1408` | **PTRSUB** | `(unique, 0x10002363, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6964 | `0x4a1408` | **PTRSUB** | `(unique, 0x10002fc5, 8)` | `(unique, 0x10002353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6965 | `0x4a1408` | **PTRSUB** | `(unique, 0x10002fd5, 8)` | `(unique, 0x10002363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6966 | `0x4a1408` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002fc5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6967 | `0x4a1408` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002fd5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6968 | `0x4a1410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6969 | `0x4a1410` | **PTRSUB** | `(unique, 0x10002373, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6970 | `0x4a1410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002373, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6971 | `0x4a1414` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4098, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 6972 | `0x4a1414` | **PTRSUB** | `(unique, 0x10003c6d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6973 | `0x4a1414` | **PTRSUB** | `(unique, 0x10003c75, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6974 | `0x4a1414` | **LOAD** | `(unique, 0x10003c7d, 1)` | `(const, 0x1b1, 4), (unique, 0x10003c6d, 8)` | Load value from memory address |
| 6975 | `0x4a1414` | **LOAD** | `(unique, 0x10003c7e, 1)` | `(const, 0x1b1, 4), (unique, 0x10003c75, 8)` | Load value from memory address |
| 6976 | `0x4a1418` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6977 | `0x4a1418` | **PTRSUB** | `(unique, 0x1000238b, 8)` | `(register, 0x4098, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 6978 | `0x4a1418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000238b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6979 | `0x4a141c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c7f, 8), (unique, 0x10003c7d, 1)` | Store value to memory address |
| 6980 | `0x4a141c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x114e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6981 | `0x4a141c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x114e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6982 | `0x4a141c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x114e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6983 | `0x4a141c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x114e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6984 | `0x4a141c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x114e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6985 | `0x4a141c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x114e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6986 | `0x4a141c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x114e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6987 | `0x4a141c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x114e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6988 | `0x4a141c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x114e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6989 | `0x4a141c` | **PTRSUB** | `(unique, 0x10003c7f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6990 | `0x4a141c` | **PTRSUB** | `(unique, 0x10003c87, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6991 | `0x4a141c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003c87, 8), (unique, 0x10003c7e, 1)` | Store value to memory address |
| 6992 | `0x4a1420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 6993 | `0x4a1420` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6994 | `0x4a1420` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6995 | `0x4a1420` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6996 | `0x4a1420` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6997 | `0x4a1420` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6998 | `0x4a1420` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6999 | `0x4a1420` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7000 | `0x4a1420` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7001 | `0x4a1420` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7002 | `0x4a1420` | **PTRSUB** | `(unique, 0x1000239b, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7003 | `0x4a1420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000239b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 7004 | `0x4a1424` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 7005 | `0x4a1428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003ca1, 8), (unique, 0x10003c9f, 1)` | Store value to memory address |
| 7006 | `0x4a1428` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x115b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7007 | `0x4a1428` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x115b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7008 | `0x4a1428` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x115b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7009 | `0x4a1428` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x115b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7010 | `0x4a1428` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x115b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7011 | `0x4a1428` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x115b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7012 | `0x4a1428` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x115b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7013 | `0x4a1428` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x115b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7014 | `0x4a1428` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x115b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7015 | `0x4a1428` | **PTRSUB** | `(unique, 0x10003ca1, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7016 | `0x4a1428` | **PTRSUB** | `(unique, 0x10003ca9, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7017 | `0x4a1428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003ca9, 8), (unique, 0x10003ca0, 1)` | Store value to memory address |
| 7018 | `0x4a142c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 7019 | `0x4a142c` | **INDIRECT** | `(ram, 0xa73a18, 1)` | `(ram, 0xa73a18, 1), (const, 0x115e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7020 | `0x4a142c` | **INDIRECT** | `(ram, 0xa74420, 1)` | `(ram, 0xa74420, 1), (const, 0x115e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7021 | `0x4a142c` | **INDIRECT** | `(ram, 0xa74628, 1)` | `(ram, 0xa74628, 1), (const, 0x115e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7022 | `0x4a142c` | **INDIRECT** | `(ram, 0xa75f80, 8)` | `(ram, 0xa75f80, 8), (const, 0x115e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7023 | `0x4a142c` | **INDIRECT** | `(ram, 0xa75f88, 4)` | `(ram, 0xa75f88, 4), (const, 0x115e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7024 | `0x4a142c` | **INDIRECT** | `(ram, 0xa75f90, 1)` | `(ram, 0xa75f90, 1), (const, 0x115e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7025 | `0x4a142c` | **INDIRECT** | `(ram, 0xa75fd8, 8)` | `(ram, 0xa75fd8, 8), (const, 0x115e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7026 | `0x4a142c` | **INDIRECT** | `(ram, 0xa75fe0, 4)` | `(ram, 0xa75fe0, 4), (const, 0x115e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7027 | `0x4a142c` | **INDIRECT** | `(ram, 0xa75fe8, 1)` | `(ram, 0xa75fe8, 1), (const, 0x115e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7028 | `0x4a142c` | **PTRSUB** | `(unique, 0x100023b3, 8)` | `(register, 0x4098, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 7029 | `0x4a142c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100023b3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 7030 | `0x4a1430` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 7031 | `0x4a1430` | **CBRANCH** | `` | `(ram, 0x4a13d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7032 | `0x4a1430` | **COPY** | `(unique, 0x10003cf9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| BOOL_AND | Boolean AND |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar62 | (VARIABLE, 0x0, 12) | ? | — | 5643 | 6972 | 1329 |
| fStack_cc | (unique, 0x10002625, 8) | ? | — | 33543 | 37495 | 3952 |
| fStack_cc | (unique, 0x100026f5, 8) | ? | — | 33517 | 37542 | 4025 |
| fStack_cc | (unique, 0x10003615, 8) | ? | — | 33526 | 38070 | 4544 |
| fStack_cc | (register, 0x5008, 8) | ? | — | 7007 | 33489 | 26482 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33425 | 33556 | 131 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33425 | 33556 | 131 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33426 | 33556 | 130 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33427 | 33556 | 129 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33427 | 33555 | 128 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33428 | 33555 | 127 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33429 | 33555 | 126 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33429 | 33554 | 125 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33430 | 33554 | 124 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33431 | 33554 | 123 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33431 | 33553 | 122 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33432 | 33433 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33433 | 33553 | 120 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33434 | 33553 | 119 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33434 | 33552 | 118 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33435 | 33436 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33436 | 33552 | 116 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33437 | 33552 | 115 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33437 | 33438 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33438 | 33439 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33439 | 33440 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33440 | 33441 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33441 | 33442 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33442 | 33443 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33443 | 33444 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33444 | 33445 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33445 | 33446 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33446 | 33447 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33447 | 33550 | 103 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33448 | 33549 | 101 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33448 | 33551 | 103 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33550 | 33551 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33546 | 37495 | 3949 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33449 | 33546 | 97 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33449 | 37495 | 4046 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33450 | 33543 | 93 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33450 | 33545 | 95 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33544 | 33545 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33451 | 33545 | 94 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33451 | 33541 | 90 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33453 | 33541 | 88 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33453 | 33541 | 88 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33498 | 33540 | 42 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33452 | 33499 | 47 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33452 | 33499 | 47 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33531 | 33540 | 9 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33532 | 33537 | 5 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33454 | 33537 | 83 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33454 | 33535 | 81 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33535 | 33537 | 2 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33533 | 33536 | 3 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33455 | 33534 | 79 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33455 | 33534 | 79 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33529 | 33533 | 4 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33456 | 33530 | 74 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33456 | 33530 | 74 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33529 | 33532 | 3 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33505 | 38070 | 4565 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33470 | 33538 | 68 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33470 | 33471 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33471 | 38070 | 4599 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33457 | 33524 | 67 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33457 | 33524 | 67 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33501 | 33515 | 14 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33472 | 33515 | 43 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33472 | 33515 | 43 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33507 | 33514 | 7 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33473 | 33508 | 35 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33473 | 33508 | 35 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33503 | 33507 | 4 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33474 | 33504 | 30 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33474 | 33504 | 30 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33475 | 33503 | 28 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33475 | 33476 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33476 | 33500 | 24 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33500 | 38070 | 4570 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33458 | 33497 | 39 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33458 | 33491 | 33 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33459 | 33460 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33460 | 33490 | 30 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33461 | 33490 | 29 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33490 | 33491 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33491 | 33497 | 6 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33492 | 33496 | 4 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33465 | 33486 | 21 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33462 | 33492 | 30 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33462 | 33486 | 24 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33463 | 33464 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33464 | 33486 | 22 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33486 | 33492 | 6 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33424 | 33466 | 42 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33423 | 33488 | 65 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33466 | 33487 | 21 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33467 | 33487 | 20 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33487 | 33489 | 2 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33468 | 33495 | 27 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33468 | 33469 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33469 | 33495 | 26 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33495 | 33506 | 11 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33495 | 33506 | 11 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33505 | 38070 | 4565 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33477 | 33539 | 62 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33477 | 33478 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33478 | 33539 | 61 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33479 | 33526 | 47 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33479 | 33528 | 49 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33480 | 33527 | 47 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33523 | 33528 | 5 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33481 | 33523 | 42 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33481 | 33523 | 42 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33522 | 33528 | 6 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33513 | 37542 | 4029 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33511 | 33516 | 5 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33482 | 33511 | 29 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33482 | 33513 | 31 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33512 | 33516 | 4 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33513 | 37542 | 4029 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33509 | 33518 | 9 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33483 | 33510 | 27 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33483 | 33510 | 27 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33509 | 33518 | 9 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33517 | 33519 | 2 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33484 | 33519 | 35 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33484 | 33485 | 1 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | ? | — | 33485 | 33519 | 34 |
| fVar60 | (unique, 0x48f00, 4) | ? | — | 350 | 38760 | 38410 |
| fVar60 | (unique, 0x48f00, 4) | ? | — | 3396 | 38771 | 35375 |
| fVar60 | (unique, 0x10003d99, 4) | ? | — | 25367 | 38737 | 13370 |
| fVar60 | (unique, 0x10003d9d, 4) | ? | — | 25368 | 38738 | 13370 |
| fVar60 | (unique, 0x10003da1, 4) | ? | — | 25368 | 38739 | 13371 |
| fVar60 | (unique, 0x10003da5, 4) | ? | — | 25370 | 38740 | 13370 |
| fVar60 | (unique, 0x10003da9, 4) | ? | — | 25370 | 38741 | 13371 |
| fVar60 | (unique, 0x10003dad, 4) | ? | — | 25370 | 38742 | 13372 |
| fVar60 | (register, 0x5000, 4) | ? | — | 4990 | 5146 | 156 |
| fVar60 | (register, 0x5000, 4) | ? | — | 5374 | 5379 | 5 |
| fVar60 | (register, 0x5000, 4) | ? | — | 5409 | 25437 | 20028 |
| fVar60 | (register, 0x5000, 4) | ? | — | 5901 | 38763 | 32862 |
| fVar60 | (register, 0x5000, 4) | ? | — | 4217 | 4240 | 23 |
| fVar60 | (register, 0x5020, 4) | ? | — | 3959 | 3975 | 16 |
| fVar60 | (register, 0x5160, 4) | ? | — | 25368 | 38740 | 13372 |
| fVar60 | (register, 0x5160, 4) | ? | — | 25367 | 38741 | 13374 |
| fVar60 | (register, 0x5160, 4) | ? | — | 25367 | 25370 | 3 |
| fVar60 | (register, 0x51a0, 4) | ? | — | 510 | 6562 | 6052 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 363 | 6927 | 6564 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 632 | 6931 | 6299 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 1006 | 6935 | 5929 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 1405 | 6939 | 5534 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 4823 | 6951 | 2128 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 5332 | 6963 | 1631 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 5629 | 6971 | 1342 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 6084 | 6979 | 895 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 6100 | 6983 | 883 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 2784 | 6943 | 4159 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 2816 | 6947 | 4131 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 3285 | 6955 | 3670 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 3312 | 6959 | 3647 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 4584 | 6987 | 2403 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 4594 | 6991 | 2397 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 3409 | 32618 | 29209 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 4376 | 6999 | 2623 |
| CVar61 | (VARIABLE, 0x0, 12) | ? | — | 4392 | 7003 | 2611 |
| fVar58 | (register, 0x5160, 4) | ? | — | 458 | 6513 | 6055 |
| fVar59 | (register, 0x5180, 4) | ? | — | 485 | 25241 | 24756 |
| fVar56 | (register, 0x5020, 4) | ? | — | 5702 | 6149 | 447 |
| fVar56 | (register, 0x5040, 4) | ? | — | 4235 | 4256 | 21 |
| fVar56 | (register, 0x5120, 4) | ? | — | 406 | 6463 | 6057 |
| fVar57 | (register, 0x5060, 4) | ? | — | 5720 | 5738 | 18 |
| fVar57 | (register, 0x5140, 4) | ? | — | 433 | 25222 | 24789 |
| fVar54 | (register, 0x50c0, 4) | ? | — | 765 | 881 | 116 |
| fVar54 | (register, 0x50c0, 4) | ? | — | 1140 | 1256 | 116 |
| fVar54 | (register, 0x50c0, 4) | ? | — | 1568 | 1684 | 116 |
| fVar55 | (register, 0x5000, 4) | ? | — | 5710 | 5715 | 5 |
| fVar55 | (register, 0x5000, 4) | ? | — | 5745 | 25526 | 19781 |
| fVar55 | (register, 0x5020, 4) | ? | — | 4984 | 5026 | 42 |
| fVar55 | (register, 0x5020, 4) | ? | — | 5050 | 5086 | 36 |
| fVar55 | (register, 0x5020, 4) | ? | — | 5110 | 5146 | 36 |
| fVar55 | (register, 0x5020, 4) | ? | — | 5384 | 5402 | 18 |
| fVar55 | (register, 0x5020, 4) | ? | — | 4223 | 4245 | 22 |
| fVar55 | (register, 0x5040, 4) | ? | — | 3591 | 38669 | 35078 |
| fVar55 | (register, 0x5040, 4) | ? | — | 3965 | 3980 | 15 |
| fVar55 | (register, 0x5100, 4) | ? | — | 381 | 25203 | 24822 |
| local_16c | (unique, 0x10003dbd, 4) | ? | — | 30409 | 38746 | 8337 |
| local_16c | (unique, 0x10003dc1, 4) | ? | — | 30410 | 38747 | 8337 |
| local_16c | (unique, 0x10003dc5, 4) | ? | — | 30410 | 38748 | 8338 |
| local_16c | (unique, 0x10003dc9, 4) | ? | — | 30410 | 38749 | 8339 |
| local_16c | (unique, 0x10003dcd, 4) | ? | — | 30410 | 38750 | 8340 |
| local_16c | (unique, 0x10003dd1, 4) | ? | — | 30410 | 38751 | 8341 |
| local_16c | (unique, 0x10003dd5, 4) | ? | — | 30410 | 38752 | 8342 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1782 | 30437 | 28655 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 1943 | 38835 | 36892 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 30409 | 30437 | 28 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 6743 | 30409 | 23666 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 2174 | 39002 | 36828 |
| fVar52 | (register, 0x5080, 4) | ? | — | 731 | 854 | 123 |
| fVar52 | (register, 0x5080, 4) | ? | — | 1107 | 1229 | 122 |
| fVar52 | (register, 0x5080, 4) | ? | — | 1528 | 1657 | 129 |
| fVar53 | (register, 0x50a0, 4) | ? | — | 737 | 900 | 163 |
| fVar53 | (register, 0x50a0, 4) | ? | — | 1113 | 1275 | 162 |
| fVar53 | (register, 0x50a0, 4) | ? | — | 1534 | 1703 | 169 |
| local_15c | (unique, 0x10003ddd, 4) | ? | — | 30658 | 38754 | 8096 |
| local_15c | (unique, 0x10003de1, 4) | ? | — | 30658 | 38755 | 8097 |
| local_15c | (unique, 0x10003de9, 4) | ? | — | 30702 | 38757 | 8055 |
| local_15c | (unique, 0x10003ded, 4) | ? | — | 30703 | 38758 | 8055 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 2033 | 30704 | 28671 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 2077 | 38870 | 36793 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 30702 | 30704 | 2 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6363 | 30702 | 24339 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6367 | 30660 | 24293 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 30659 | 30660 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 30660 | 30702 | 42 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 6648 | 38861 | 32213 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 30658 | 30661 | 3 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 2180 | 39005 | 36825 |
| local_144 | (unique, 0x22f00, 4) | ? | — | 1289 | 31072 | 29783 |
| local_144 | (unique, 0x100025cc, 4) | ? | — | 2166 | 39018 | 36852 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1078 | 31104 | 30026 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1289 | 38813 | 37524 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 31072 | 37474 | 6402 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 6778 | 37474 | 30696 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 6775 | 37474 | 30699 |
| local_10c | (unique, 0x100025ed, 4) | ? | — | 32067 | 37484 | 5417 |
| local_10c | (unique, 0x100026bd, 4) | ? | — | 32041 | 37531 | 5490 |
| local_10c | (unique, 0x100035dd, 4) | ? | — | 32050 | 38059 | 6009 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31949 | 32080 | 131 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31949 | 32080 | 131 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31950 | 32080 | 130 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31951 | 32080 | 129 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31951 | 32079 | 128 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31952 | 32079 | 127 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31953 | 32079 | 126 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31953 | 32078 | 125 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31954 | 32078 | 124 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31955 | 32078 | 123 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31955 | 32077 | 122 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31956 | 31957 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31957 | 32077 | 120 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31958 | 32077 | 119 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31958 | 32076 | 118 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31959 | 31960 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31960 | 32076 | 116 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31961 | 32076 | 115 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31961 | 31962 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31962 | 31963 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31963 | 31964 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31964 | 31965 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31965 | 31966 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31966 | 31967 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31967 | 31968 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31968 | 31969 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31969 | 31970 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31970 | 31971 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31971 | 32074 | 103 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31972 | 32073 | 101 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31972 | 32075 | 103 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32074 | 32075 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32070 | 37484 | 5414 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31973 | 32070 | 97 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31973 | 37484 | 5511 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31974 | 32067 | 93 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31974 | 32069 | 95 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32068 | 32069 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31975 | 32069 | 94 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31975 | 32065 | 90 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31977 | 32065 | 88 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31977 | 32065 | 88 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32022 | 32064 | 42 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31976 | 32023 | 47 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31976 | 32023 | 47 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32055 | 32064 | 9 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32056 | 32061 | 5 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31978 | 32061 | 83 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31978 | 32059 | 81 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32059 | 32061 | 2 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32057 | 32060 | 3 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31979 | 32058 | 79 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31979 | 32058 | 79 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32053 | 32057 | 4 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31980 | 32054 | 74 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31980 | 32054 | 74 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32053 | 32056 | 3 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32029 | 38059 | 6030 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31994 | 32062 | 68 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31994 | 31995 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31995 | 38059 | 6064 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31981 | 32048 | 67 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31981 | 32048 | 67 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32025 | 32039 | 14 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31996 | 32039 | 43 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31996 | 32039 | 43 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32031 | 32038 | 7 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31997 | 32032 | 35 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31997 | 32032 | 35 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32027 | 32031 | 4 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31998 | 32028 | 30 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31998 | 32028 | 30 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31999 | 32027 | 28 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31999 | 32000 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32000 | 32024 | 24 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32024 | 38059 | 6035 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 5232 | 32021 | 26789 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31982 | 32021 | 39 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31982 | 32015 | 33 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31983 | 31984 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31984 | 31985 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31985 | 31985 | 0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 5478 | 32015 | 26537 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32015 | 32021 | 6 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32018 | 32020 | 2 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31989 | 31989 | 0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31986 | 32018 | 32 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31986 | 31987 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31987 | 31988 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31988 | 38950 | 6962 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 5780 | 32019 | 26239 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32012 | 32019 | 7 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31990 | 32012 | 22 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31990 | 32011 | 21 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31991 | 32011 | 20 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32011 | 32013 | 2 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31992 | 32017 | 25 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31992 | 31993 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 31993 | 32017 | 24 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32017 | 32030 | 13 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32017 | 32030 | 13 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32029 | 38059 | 6030 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32001 | 32063 | 62 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32001 | 32002 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32002 | 32063 | 61 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32003 | 32050 | 47 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32003 | 32052 | 49 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32004 | 32051 | 47 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32047 | 32052 | 5 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32005 | 32047 | 42 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32005 | 32047 | 42 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32046 | 32052 | 6 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32037 | 37531 | 5494 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 3860 | 32036 | 28176 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32006 | 32035 | 29 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32006 | 32037 | 31 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32036 | 32037 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32037 | 37531 | 5494 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 4112 | 32034 | 27922 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32007 | 32034 | 27 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32007 | 32034 | 27 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32033 | 32041 | 8 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32041 | 32043 | 2 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32008 | 32043 | 35 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32008 | 32009 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 32009 | 32043 | 34 |
| local_fc | (unique, 0x100025fd, 4) | ? | — | 32595 | 37488 | 4893 |
| local_fc | (unique, 0x100026cd, 4) | ? | — | 32569 | 37535 | 4966 |
| local_fc | (unique, 0x100035ed, 4) | ? | — | 32578 | 38063 | 5485 |
| local_fc | (unique, 0x10003df5, 4) | ? | — | 32494 | 38760 | 6266 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32494 | 32495 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32495 | 32496 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32496 | 32497 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32497 | 32498 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32498 | 32499 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32499 | 32602 | 103 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32500 | 32601 | 101 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32500 | 32603 | 103 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32602 | 32603 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32598 | 37488 | 4890 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32501 | 32598 | 97 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32501 | 37488 | 4987 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32502 | 32595 | 93 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32502 | 32597 | 95 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32596 | 32597 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32503 | 32597 | 94 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32503 | 32593 | 90 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32505 | 32593 | 88 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32505 | 32593 | 88 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32550 | 32592 | 42 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32504 | 32551 | 47 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32504 | 32551 | 47 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32583 | 32592 | 9 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32584 | 32589 | 5 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32506 | 32589 | 83 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32506 | 32587 | 81 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32587 | 32589 | 2 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32585 | 32588 | 3 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32507 | 32586 | 79 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32507 | 32586 | 79 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32581 | 32585 | 4 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32508 | 32582 | 74 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32508 | 32582 | 74 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32581 | 32584 | 3 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32557 | 38063 | 5506 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32522 | 32590 | 68 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32522 | 32523 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32523 | 38063 | 5540 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32509 | 32576 | 67 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32509 | 32576 | 67 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32553 | 32567 | 14 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32524 | 32567 | 43 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32524 | 32567 | 43 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32559 | 32566 | 7 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32525 | 32560 | 35 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32525 | 32560 | 35 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32555 | 32559 | 4 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32526 | 32556 | 30 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32526 | 32556 | 30 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32527 | 32555 | 28 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32527 | 32528 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32528 | 32552 | 24 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32552 | 38063 | 5511 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32510 | 32549 | 39 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32510 | 32543 | 33 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32511 | 32512 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32512 | 32542 | 30 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32513 | 32542 | 29 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32542 | 32543 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32543 | 32549 | 6 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32544 | 32548 | 4 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32517 | 32538 | 21 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32514 | 32544 | 30 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32514 | 32538 | 24 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32515 | 32516 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32516 | 32538 | 22 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32538 | 32545 | 7 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32540 | 32545 | 5 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32518 | 32540 | 22 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32518 | 32539 | 21 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32519 | 32539 | 20 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32539 | 32541 | 2 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32520 | 32547 | 27 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32520 | 32521 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32521 | 32547 | 26 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32547 | 32558 | 11 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32547 | 32558 | 11 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32557 | 38063 | 5506 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32529 | 32591 | 62 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32529 | 32530 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32530 | 32591 | 61 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32531 | 32578 | 47 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32531 | 32580 | 49 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32532 | 32579 | 47 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32575 | 32580 | 5 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32533 | 32575 | 42 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32533 | 32575 | 42 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32574 | 32580 | 6 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32565 | 37535 | 4970 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32563 | 32568 | 5 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32534 | 32563 | 29 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32534 | 32565 | 31 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32564 | 32568 | 4 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32565 | 37535 | 4970 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32561 | 32570 | 9 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32535 | 32562 | 27 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32535 | 32562 | 27 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32561 | 32570 | 9 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32569 | 32571 | 2 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32536 | 32571 | 35 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32536 | 32537 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 32537 | 32571 | 34 |
| local_f0 | (unique, 0x10002601, 8) | ? | — | 32739 | 37489 | 4750 |
| local_f0 | (unique, 0x100026d1, 8) | ? | — | 32711 | 37536 | 4825 |
| local_f0 | (unique, 0x100035f1, 8) | ? | — | 32726 | 38064 | 5338 |
| local_f0 | (register, 0x5000, 8) | ? | — | 32682 | 38654 | 5972 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32619 | 32752 | 133 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32619 | 32752 | 133 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32620 | 32752 | 132 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32621 | 32752 | 131 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32621 | 32751 | 130 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32622 | 32751 | 129 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32623 | 32751 | 128 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32623 | 32750 | 127 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32624 | 32750 | 126 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32625 | 32750 | 125 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32625 | 32749 | 124 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32626 | 32627 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32627 | 32749 | 122 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32628 | 32749 | 121 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32628 | 32748 | 120 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32629 | 32630 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32630 | 32748 | 118 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32631 | 32748 | 117 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32631 | 32632 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32632 | 32633 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32633 | 32634 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32634 | 32635 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32635 | 32636 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32636 | 32637 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32637 | 32638 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32638 | 32639 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32639 | 32640 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32640 | 32641 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32641 | 32746 | 105 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32642 | 32745 | 103 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32642 | 32747 | 105 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32746 | 32747 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32742 | 37489 | 4747 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32643 | 32742 | 99 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32643 | 37489 | 4846 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 32644 | 32739 | 95 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matA | CMatrix * | 1 |
| matB | CMatrix * | 1 |
| colModelA | CColModel * | 1 |
| aColPoints | CColPoint * | 1 |
| colModelB | CColModel * | 1 |
| aLineRatios | float * | 1 |
| aLineColPoints | CColPoint * | 1 |
| bReturnAllCollisions | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar13 | int | (register, 0x4000, 4) |
| iVar13 | int | (register, 0x4000, 4) |
| iVar13 | int | (register, 0x4000, 4) |
| iVar13 | int | (register, 0x4000, 4) |
| iVar13 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_cc | (unique, 0x10002625, 8) | 0x49fd44 | MULTIEQUAL@0x49fd94, MULTIEQUAL@0x49fecc, MULTIEQUAL@0x49fecc |
| fStack_cc | (unique, 0x100026f5, 8) | 0x4a1240 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0, MULTIEQUAL@0x4a13b0 |
| fStack_cc | (unique, 0x10003615, 8) | 0x4a0f38 | MULTIEQUAL@0x4a0f44, MULTIEQUAL@0x4a0f78 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49f8d0 | INDIRECT@0x49f8e8, MULTIEQUAL@0x49f8fc |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49f8fc | INDIRECT@0x49f914, MULTIEQUAL@0x49f928 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49f928 | INDIRECT@0x49f940, MULTIEQUAL@0x49f978 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49f978 | INDIRECT@0x49f990, MULTIEQUAL@0x49f9c8 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49f9c8 | INDIRECT@0x49f9f0 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49fb14 | INDIRECT@0x49fb34 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49fc14 | MULTIEQUAL@0x49fc18 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49fc18 | MULTIEQUAL@0x49fc3c, MULTIEQUAL@0x49fd44 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49fc3c | INDIRECT@0x49fc5c |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49fd94 | INDIRECT@0x49fdb8 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49fecc | MULTIEQUAL@0x49fed0 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49fed0 | INDIRECT@0x49ff84 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x49ffc4 | INDIRECT@0x49ffd0 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0040 | MULTIEQUAL@0x4a0040, MULTIEQUAL@0x4a0108, MULTIEQUAL@0x4a0158, MULTIEQUAL@0x4a0158 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0108 | INDIRECT@0x4a0114 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0158 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a01c8 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0210 | INDIRECT@0x4a0280, MULTIEQUAL@0x4a0288, MULTIEQUAL@0x4a0288 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0288 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0294 | MULTIEQUAL@0x4a02c0, MULTIEQUAL@0x4a0374 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a02c0 | INDIRECT@0x4a02f4 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0374 | MULTIEQUAL@0x4a039c, MULTIEQUAL@0x4a0434 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a039c | INDIRECT@0x4a03d8 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0434 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4, MULTIEQUAL@0x4a04c4 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a04c4 | MULTIEQUAL@0x4a05bc, MULTIEQUAL@0x4a0f34, MULTIEQUAL@0x4a04f4, MULTIEQUAL@0x4a0f38, MUL... |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a04f4 | INDIRECT@0x4a0500 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a05bc | INDIRECT@0x4a05d8 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0754 | MULTIEQUAL@0x4a0770, MULTIEQUAL@0x4a07b4 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0770 | INDIRECT@0x4a0798 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a07b4 | MULTIEQUAL@0x4a07cc, MULTIEQUAL@0x4a0814 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a07cc | INDIRECT@0x4a07f8 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0814 | MULTIEQUAL@0x4a082c, MULTIEQUAL@0x4a0878 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a082c | INDIRECT@0x4a085c |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0878 | INDIRECT@0x4a08a0, MULTIEQUAL@0x4a08d0 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a08d0 | MULTIEQUAL@0x4a0754, MULTIEQUAL@0x4a0f38 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0990 | INDIRECT@0x4a09a8 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0a64 | MULTIEQUAL@0x4a0a70 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0a70 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0a84 | MULTIEQUAL@0x4a0bc4 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0bc4 | INDIRECT@0x4a0be4 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0c90 | MULTIEQUAL@0x4a0bc4 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0d14 | SUBPIECE@0x4a0d14 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0dac | MULTIEQUAL@0x4a0d14, MULTIEQUAL@0x4a0dcc |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0dcc | INDIRECT@0x4a0e50, MULTIEQUAL@0x4a0f24 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0e88 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84, MULTIEQUAL@0x4a0f24, MULTIEQUAL@0x4a0f24, MUL... |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0f24 | MULTIEQUAL@0x4a0e88, MULTIEQUAL@0x4a0f34 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0f34 | MULTIEQUAL@0x4a0f38 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0f44 | INDIRECT@0x4a0f4c |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0f78 | INDIRECT@0x4a0fac |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0fdc | MULTIEQUAL@0x4a0ffc, MULTIEQUAL@0x4a103c |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a0ffc | INDIRECT@0x4a1008 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a103c | MULTIEQUAL@0x4a1040 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a1040 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c, MULTIEQUAL@0x4a1240 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a114c | MULTIEQUAL@0x4a1180, MULTIEQUAL@0x4a1224 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a1180 | INDIRECT@0x4a11a8 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a1224 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a124c | MULTIEQUAL@0x4a1240 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a1294 | MULTIEQUAL@0x4a12dc, MULTIEQUAL@0x4a13a0 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a12dc | INDIRECT@0x4a1304 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a13a0 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a13b0 | MULTIEQUAL@0x4a13d8 |
| fStack_cc | (stack, 0xffffffffffffff34, 8) | 0x4a13d8 | INDIRECT@0x4a13e0 |
| fVar60 | (register, 0x5160, 4) | 0x4a0b74 | COPY@0x4a0bc0 |
| fVar60 | (register, 0x5160, 4) | 0x4a0bc4 | FLOAT_LESS@0x4a0b08, COPY@0x4a0b0c, COPY@0x4a0b4c, MULTIEQUAL@0x4a0c90, MULTIEQUAL@0x4a... |
| fVar60 | (register, 0x5160, 4) | 0x4a0c90 | MULTIEQUAL@0x4a0bc4 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x49fef4 | COPY@0x49fefc, COPY@0x49ff08, COPY@0x49ff14, COPY@0x49ff20, COPY@0x49ff2c, COPY@0x49ff3... |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x49ff54 | MULTIEQUAL@0x49fef4, MULTIEQUAL@0x49ff80 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x49ff80 | INT_EQUAL@0x4a016c, INT_ZEXT@0x4a01b4, CAST@0x4a029c, INT_ZEXT@0x4a0644, CAST@0x4a0a8c,... |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x49ffc4 | COPY@0x49ffd4, INT_ADD@0x49ffe0, CAST@0x49ffe4, CAST@0x49ffec |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x49fff0 | MULTIEQUAL@0x49ffc4, MULTIEQUAL@0x4a0158 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x4a002c | MULTIEQUAL@0x4a0040 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x4a0040 | MULTIEQUAL@0x4a0040, MULTIEQUAL@0x4a0108, MULTIEQUAL@0x4a0158, MULTIEQUAL@0x4a0158 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x4a0108 | COPY@0x4a0118, INT_ADD@0x4a012c, CAST@0x4a0130, CAST@0x4a0138 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x4a013c | MULTIEQUAL@0x4a0108, MULTIEQUAL@0x4a002c |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x4a0158 | INT_EQUAL@0x4a016c, INT_ZEXT@0x4a01c0, CAST@0x4a0380, INT_ZEXT@0x4a065c, CAST@0x4a0cdc,... |
| local_144 | (unique, 0x100025cc, 4) | 0x49fd44 | INT_EQUAL@0x49ff6c, INT_EQUAL@0x4a016c, INT_ZEXT@0x4a01a0, CAST@0x4a01f8, INT_ZEXT@0x4a... |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x49fcc4 | CAST@0x49fd20, INT_ADD@0x49fd24, MULTIEQUAL@0x49fd2c, MULTIEQUAL@0x49fd2c, MULTIEQUAL@0... |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x49fd2c | MULTIEQUAL@0x49fcc4, MULTIEQUAL@0x49fd44 |
| local_10c | (unique, 0x100025ed, 4) | 0x49fd44 | MULTIEQUAL@0x49fd94, MULTIEQUAL@0x49fecc, MULTIEQUAL@0x49fecc |
| local_10c | (unique, 0x100026bd, 4) | 0x4a1240 | MULTIEQUAL@0x4a13b0, MULTIEQUAL@0x4a13b0 |
| local_10c | (unique, 0x100035dd, 4) | 0x4a0f38 | MULTIEQUAL@0x4a0f44, MULTIEQUAL@0x4a0f78 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49f8d0 | INDIRECT@0x49f8e8, MULTIEQUAL@0x49f8fc |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49f8fc | INDIRECT@0x49f914, MULTIEQUAL@0x49f928 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49f928 | INDIRECT@0x49f940, MULTIEQUAL@0x49f978 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49f978 | INDIRECT@0x49f990, MULTIEQUAL@0x49f9c8 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49f9c8 | INDIRECT@0x49f9f0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49fb14 | INDIRECT@0x49fb34 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49fc14 | MULTIEQUAL@0x49fc18 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49fc18 | MULTIEQUAL@0x49fc3c, MULTIEQUAL@0x49fd44 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49fc3c | INDIRECT@0x49fc5c |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49fd94 | INDIRECT@0x49fdb8 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49fecc | MULTIEQUAL@0x49fed0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49fed0 | INDIRECT@0x49ff84 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x49ffc4 | INDIRECT@0x49ffd0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0040 | MULTIEQUAL@0x4a0040, MULTIEQUAL@0x4a0108, MULTIEQUAL@0x4a0158, MULTIEQUAL@0x4a0158 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0108 | INDIRECT@0x4a0114 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0158 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a01c8 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0210 | INDIRECT@0x4a0280, MULTIEQUAL@0x4a0288, MULTIEQUAL@0x4a0288 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0288 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0294 | MULTIEQUAL@0x4a02c0, MULTIEQUAL@0x4a0374 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a02c0 | INDIRECT@0x4a02f4 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0374 | MULTIEQUAL@0x4a039c, MULTIEQUAL@0x4a0434 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a039c | INDIRECT@0x4a03d8 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0434 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4, MULTIEQUAL@0x4a04c4 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a04c4 | MULTIEQUAL@0x4a05bc, MULTIEQUAL@0x4a0f34, MULTIEQUAL@0x4a04f4, MULTIEQUAL@0x4a0f38, MUL... |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a04f4 | INDIRECT@0x4a0500 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a05bc | INDIRECT@0x4a05d8 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0754 | MULTIEQUAL@0x4a0770, MULTIEQUAL@0x4a07b4 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0770 | INDIRECT@0x4a0798 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a07b4 | MULTIEQUAL@0x4a07cc, MULTIEQUAL@0x4a0814 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a07cc | INDIRECT@0x4a07f8 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0814 | MULTIEQUAL@0x4a082c, MULTIEQUAL@0x4a0878 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a082c | INDIRECT@0x4a085c |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0878 | INDIRECT@0x4a08a0, MULTIEQUAL@0x4a08d0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a08d0 | MULTIEQUAL@0x4a0754, MULTIEQUAL@0x4a0f38 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0990 | INDIRECT@0x4a09a8 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0a70 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0a84 | MULTIEQUAL@0x4a0bc4, MULTIEQUAL@0x4a0cb8 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0bc4 | INDIRECT@0x4a0be4 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0cb8 | MULTIEQUAL@0x4a0d14, MULTIEQUAL@0x4a0dcc |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0d14 | INDIRECT@0x4a0d3c |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0dac | MULTIEQUAL@0x4a0d14, MULTIEQUAL@0x4a0dcc |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0dcc | INDIRECT@0x4a0e50, MULTIEQUAL@0x4a0f24 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0e88 | MULTIEQUAL@0x4a0f24, MULTIEQUAL@0x4a0f24, MULTIEQUAL@0x4a0f24, MULTIEQUAL@0x4a0f24, MUL... |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0f24 | MULTIEQUAL@0x4a0e88, MULTIEQUAL@0x4a0f34 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0f34 | MULTIEQUAL@0x4a0f38 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0f44 | INDIRECT@0x4a0f4c |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0f78 | INDIRECT@0x4a0fac |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0fdc | MULTIEQUAL@0x4a0ffc, MULTIEQUAL@0x4a103c |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a0ffc | INDIRECT@0x4a1008 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a103c | MULTIEQUAL@0x4a1040 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a1040 | MULTIEQUAL@0x4a124c, MULTIEQUAL@0x4a1240 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a1180 | INDIRECT@0x4a11a8 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a1224 | MULTIEQUAL@0x4a124c |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a124c | MULTIEQUAL@0x4a1240 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a12dc | INDIRECT@0x4a1304 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a13a0 | MULTIEQUAL@0x4a13b0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a13b0 | MULTIEQUAL@0x4a13d8 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x4a13d8 | INDIRECT@0x4a13e0 |
| local_fc | (unique, 0x100025fd, 4) | 0x49fd44 | MULTIEQUAL@0x49fd94, MULTIEQUAL@0x49fecc, MULTIEQUAL@0x49fecc |
| local_fc | (unique, 0x100026cd, 4) | 0x4a1240 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0, MULTIEQUAL@0x4a13b0 |
| local_fc | (unique, 0x100035ed, 4) | 0x4a0f38 | MULTIEQUAL@0x4a0f44, MULTIEQUAL@0x4a0f78 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x49fb14 | INDIRECT@0x49fb34 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x49fc14 | MULTIEQUAL@0x49fc18 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x49fc18 | MULTIEQUAL@0x49fc3c, MULTIEQUAL@0x49fd44 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x49fc3c | INDIRECT@0x49fc5c |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x49fd94 | INDIRECT@0x49fdb8 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x49fecc | MULTIEQUAL@0x49fed0 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x49fed0 | INDIRECT@0x49ff84 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x49ffc4 | INDIRECT@0x49ffd0 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0040 | MULTIEQUAL@0x4a0040, MULTIEQUAL@0x4a0108, MULTIEQUAL@0x4a0158, MULTIEQUAL@0x4a0158 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0108 | INDIRECT@0x4a0114 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0158 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a01c8 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0210 | INDIRECT@0x4a0280, MULTIEQUAL@0x4a0288, MULTIEQUAL@0x4a0288 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0288 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0294 | MULTIEQUAL@0x4a02c0, MULTIEQUAL@0x4a0374 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a02c0 | INDIRECT@0x4a02f4 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0374 | MULTIEQUAL@0x4a039c, MULTIEQUAL@0x4a0434 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a039c | INDIRECT@0x4a03d8 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0434 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4, MULTIEQUAL@0x4a04c4 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a04c4 | MULTIEQUAL@0x4a05bc, MULTIEQUAL@0x4a0f34, MULTIEQUAL@0x4a04f4, MULTIEQUAL@0x4a0f38, MUL... |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a04f4 | INDIRECT@0x4a0500 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a05bc | INDIRECT@0x4a05d8 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0754 | MULTIEQUAL@0x4a0770, MULTIEQUAL@0x4a07b4 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0770 | INDIRECT@0x4a0798 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a07b4 | MULTIEQUAL@0x4a07cc, MULTIEQUAL@0x4a0814 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a07cc | INDIRECT@0x4a07f8 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0814 | MULTIEQUAL@0x4a082c, MULTIEQUAL@0x4a0878 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a082c | INDIRECT@0x4a085c |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0878 | INDIRECT@0x4a08a0, MULTIEQUAL@0x4a08d0 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a08d0 | MULTIEQUAL@0x4a0754, MULTIEQUAL@0x4a0f38 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0990 | INDIRECT@0x4a09a8 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0a64 | MULTIEQUAL@0x4a0a70 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0a70 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0a84 | MULTIEQUAL@0x4a0bc4, MULTIEQUAL@0x4a0cb8 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0bc4 | INDIRECT@0x4a0be4 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0c90 | MULTIEQUAL@0x4a0bc4, MULTIEQUAL@0x4a0cb8 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0cb8 | MULTIEQUAL@0x4a0d14, MULTIEQUAL@0x4a0dcc |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0d14 | INDIRECT@0x4a0d3c |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0dac | MULTIEQUAL@0x4a0d14, MULTIEQUAL@0x4a0dcc |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0dcc | INDIRECT@0x4a0e50, MULTIEQUAL@0x4a0f24 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0e88 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84, MULTIEQUAL@0x4a0f24, MULTIEQUAL@0x4a0f24, MUL... |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0f24 | MULTIEQUAL@0x4a0e88, MULTIEQUAL@0x4a0f34 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0f34 | MULTIEQUAL@0x4a0f38 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0f44 | INDIRECT@0x4a0f4c |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0f78 | INDIRECT@0x4a0fac |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0fdc | MULTIEQUAL@0x4a0ffc, MULTIEQUAL@0x4a103c |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a0ffc | INDIRECT@0x4a1008 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a103c | MULTIEQUAL@0x4a1040 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a1040 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c, MULTIEQUAL@0x4a1240 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a114c | MULTIEQUAL@0x4a1180, MULTIEQUAL@0x4a1224 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a1180 | INDIRECT@0x4a11a8 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a1224 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a124c | MULTIEQUAL@0x4a1240 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a1294 | MULTIEQUAL@0x4a12dc, MULTIEQUAL@0x4a13a0 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a12dc | INDIRECT@0x4a1304 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a13a0 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a13b0 | MULTIEQUAL@0x4a13d8 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x4a13d8 | INDIRECT@0x4a13e0 |
| local_f0 | (unique, 0x10002601, 8) | 0x49fd44 | MULTIEQUAL@0x49fd94, MULTIEQUAL@0x49fecc, MULTIEQUAL@0x49fecc |
| local_f0 | (unique, 0x100026d1, 8) | 0x4a1240 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0, MULTIEQUAL@0x4a13b0 |
| local_f0 | (unique, 0x100035f1, 8) | 0x4a0f38 | MULTIEQUAL@0x4a0f44, MULTIEQUAL@0x4a0f78 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49f8d0 | INDIRECT@0x49f8e8, MULTIEQUAL@0x49f8fc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49f8fc | INDIRECT@0x49f914, MULTIEQUAL@0x49f928 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49f928 | INDIRECT@0x49f940, MULTIEQUAL@0x49f978 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49f978 | INDIRECT@0x49f990, MULTIEQUAL@0x49f9c8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49f9c8 | INDIRECT@0x49f9f0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49fb14 | INDIRECT@0x49fb34 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49fc14 | MULTIEQUAL@0x49fc18 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49fc18 | MULTIEQUAL@0x49fc3c, MULTIEQUAL@0x49fd44 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49fc3c | INDIRECT@0x49fc5c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49fd94 | INDIRECT@0x49fdb8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49fecc | MULTIEQUAL@0x49fed0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49fed0 | INDIRECT@0x49ff84 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x49ffc4 | INDIRECT@0x49ffd0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0040 | MULTIEQUAL@0x4a0040, MULTIEQUAL@0x4a0108, MULTIEQUAL@0x4a0158, MULTIEQUAL@0x4a0158 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0108 | INDIRECT@0x4a0114 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0158 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a01c8 | SUBPIECE@0x4a01f4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0210 | INDIRECT@0x4a0280, MULTIEQUAL@0x4a0288, MULTIEQUAL@0x4a0288 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0288 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0294 | MULTIEQUAL@0x4a02c0, MULTIEQUAL@0x4a0374 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a02c0 | INDIRECT@0x4a02f4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0368 | MULTIEQUAL@0x4a02c0, MULTIEQUAL@0x4a0374 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0374 | MULTIEQUAL@0x4a039c, MULTIEQUAL@0x4a0434 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a039c | INDIRECT@0x4a03d8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0428 | MULTIEQUAL@0x4a039c, MULTIEQUAL@0x4a0434 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0434 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4, MULTIEQUAL@0x4a04c4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a04c4 | MULTIEQUAL@0x4a05bc, MULTIEQUAL@0x4a0f34, MULTIEQUAL@0x4a04f4, MULTIEQUAL@0x4a0f38, MUL... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a04f4 | INDIRECT@0x4a0500 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a05bc | INDIRECT@0x4a05d8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0754 | MULTIEQUAL@0x4a0770, MULTIEQUAL@0x4a07b4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0770 | INDIRECT@0x4a0798 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a07b4 | MULTIEQUAL@0x4a07cc, MULTIEQUAL@0x4a0814 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a07cc | INDIRECT@0x4a07f8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0814 | MULTIEQUAL@0x4a082c, MULTIEQUAL@0x4a0878 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a082c | INDIRECT@0x4a085c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0878 | INDIRECT@0x4a08a0, MULTIEQUAL@0x4a08d0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a08d0 | MULTIEQUAL@0x4a0754, MULTIEQUAL@0x4a0f38 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0990 | INDIRECT@0x4a09a8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0a64 | MULTIEQUAL@0x4a0a70 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0a70 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0a84 | MULTIEQUAL@0x4a0bc4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0bc4 | INDIRECT@0x4a0be4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0c90 | MULTIEQUAL@0x4a0bc4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0d14 | INDIRECT@0x4a0d3c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0dac | MULTIEQUAL@0x4a0d14, MULTIEQUAL@0x4a0dcc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0dcc | INDIRECT@0x4a0e50, MULTIEQUAL@0x4a0f24 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0e88 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84, MULTIEQUAL@0x4a0f24, MULTIEQUAL@0x4a0f24, MUL... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0f24 | MULTIEQUAL@0x4a0e88, MULTIEQUAL@0x4a0f34 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0f34 | MULTIEQUAL@0x4a0f38 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0f44 | INDIRECT@0x4a0f4c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0f78 | INDIRECT@0x4a0fac |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0fdc | MULTIEQUAL@0x4a0ffc, MULTIEQUAL@0x4a103c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a0ffc | INDIRECT@0x4a1008 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a103c | MULTIEQUAL@0x4a1040 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a1040 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c, MULTIEQUAL@0x4a1240 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a114c | MULTIEQUAL@0x4a1180, MULTIEQUAL@0x4a1224 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a1180 | INDIRECT@0x4a11a8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a1224 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a124c | MULTIEQUAL@0x4a1240 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a1294 | MULTIEQUAL@0x4a12dc, MULTIEQUAL@0x4a13a0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a12dc | INDIRECT@0x4a1304 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a13a0 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a13b0 | MULTIEQUAL@0x4a13d8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x4a13d8 | INDIRECT@0x4a13e0 |
| local_100 | (unique, 0x100025f9, 4) | 0x49fd44 | MULTIEQUAL@0x49fd94, MULTIEQUAL@0x49fecc, MULTIEQUAL@0x49fecc |
| local_100 | (unique, 0x100026c9, 4) | 0x4a1240 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0, MULTIEQUAL@0x4a13b0 |
| local_100 | (unique, 0x100035e9, 4) | 0x4a0f38 | MULTIEQUAL@0x4a0f44, MULTIEQUAL@0x4a0f78 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x49fb14 | INDIRECT@0x49fb34 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x49fc14 | MULTIEQUAL@0x49fc18 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x49fc18 | MULTIEQUAL@0x49fc3c, MULTIEQUAL@0x49fd44 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x49fc3c | INDIRECT@0x49fc5c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x49fd94 | INDIRECT@0x49fdb8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x49fecc | MULTIEQUAL@0x49fed0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x49fed0 | INDIRECT@0x49ff84 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x49ffc4 | INDIRECT@0x49ffd0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0040 | MULTIEQUAL@0x4a0040, MULTIEQUAL@0x4a0108, MULTIEQUAL@0x4a0158, MULTIEQUAL@0x4a0158 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0108 | INDIRECT@0x4a0114 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0158 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a01c8 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0210 | INDIRECT@0x4a0280, MULTIEQUAL@0x4a0288, MULTIEQUAL@0x4a0288 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0288 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0294 | MULTIEQUAL@0x4a02c0, MULTIEQUAL@0x4a0374 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a02c0 | INDIRECT@0x4a02f4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0374 | MULTIEQUAL@0x4a039c, MULTIEQUAL@0x4a0434 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a039c | INDIRECT@0x4a03d8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0434 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4, MULTIEQUAL@0x4a04c4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a04c4 | MULTIEQUAL@0x4a05bc, MULTIEQUAL@0x4a0f34, MULTIEQUAL@0x4a04f4, MULTIEQUAL@0x4a0f38, MUL... |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a04f4 | INDIRECT@0x4a0500 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a05bc | INDIRECT@0x4a05d8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0754 | MULTIEQUAL@0x4a0770, MULTIEQUAL@0x4a07b4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0770 | INDIRECT@0x4a0798 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a07b4 | MULTIEQUAL@0x4a07cc, MULTIEQUAL@0x4a0814 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a07cc | INDIRECT@0x4a07f8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0814 | MULTIEQUAL@0x4a082c, MULTIEQUAL@0x4a0878 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a082c | INDIRECT@0x4a085c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0878 | INDIRECT@0x4a08a0, MULTIEQUAL@0x4a08d0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a08d0 | MULTIEQUAL@0x4a0754, MULTIEQUAL@0x4a0f38 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0990 | INDIRECT@0x4a09a8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0a64 | MULTIEQUAL@0x4a0a70 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0a70 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0a84 | MULTIEQUAL@0x4a0bc4, MULTIEQUAL@0x4a0cb8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0bc4 | INDIRECT@0x4a0be4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0c90 | MULTIEQUAL@0x4a0bc4, MULTIEQUAL@0x4a0cb8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0cb8 | MULTIEQUAL@0x4a0d14, MULTIEQUAL@0x4a0dcc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0d14 | INDIRECT@0x4a0d3c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0dac | MULTIEQUAL@0x4a0d14, MULTIEQUAL@0x4a0dcc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0dcc | INDIRECT@0x4a0e50, MULTIEQUAL@0x4a0f24 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0e88 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84, MULTIEQUAL@0x4a0f24, MULTIEQUAL@0x4a0f24, MUL... |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0f24 | MULTIEQUAL@0x4a0e88, MULTIEQUAL@0x4a0f34 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0f34 | MULTIEQUAL@0x4a0f38 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0f44 | INDIRECT@0x4a0f4c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0f78 | INDIRECT@0x4a0fac |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0fdc | MULTIEQUAL@0x4a0ffc, MULTIEQUAL@0x4a103c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a0ffc | INDIRECT@0x4a1008 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a103c | MULTIEQUAL@0x4a1040 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a1040 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c, MULTIEQUAL@0x4a1240 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a114c | MULTIEQUAL@0x4a1180, MULTIEQUAL@0x4a1224 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a1180 | INDIRECT@0x4a11a8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a1224 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a124c | MULTIEQUAL@0x4a1240 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a1294 | MULTIEQUAL@0x4a12dc, MULTIEQUAL@0x4a13a0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a12dc | INDIRECT@0x4a1304 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a13a0 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a13b0 | MULTIEQUAL@0x4a13d8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4a13d8 | INDIRECT@0x4a13e0 |
| cVar6 | (unique, 0x4a100, 1) | 0x4a0e38 | INT_EQUAL@0x4a0e38 |
| fStack_d4 | (unique, 0x1000261d, 4) | 0x49fd44 | MULTIEQUAL@0x49fd94, MULTIEQUAL@0x49fecc, MULTIEQUAL@0x49fecc |
| fStack_d4 | (unique, 0x100026ed, 4) | 0x4a1240 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0, MULTIEQUAL@0x4a13b0 |
| fStack_d4 | (unique, 0x1000360d, 4) | 0x4a0f38 | MULTIEQUAL@0x4a0f44, MULTIEQUAL@0x4a0f78 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49f8d0 | INDIRECT@0x49f8e8, MULTIEQUAL@0x49f8fc |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49f8fc | INDIRECT@0x49f914, MULTIEQUAL@0x49f928 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49f928 | INDIRECT@0x49f940, MULTIEQUAL@0x49f978 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49f978 | INDIRECT@0x49f990, MULTIEQUAL@0x49f9c8 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49f9c8 | INDIRECT@0x49f9f0 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49fb14 | INDIRECT@0x49fb34 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49fc14 | MULTIEQUAL@0x49fc18 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49fc18 | MULTIEQUAL@0x49fc3c, MULTIEQUAL@0x49fd44 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49fc3c | INDIRECT@0x49fc5c |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49fd94 | INDIRECT@0x49fdb8 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49fecc | MULTIEQUAL@0x49fed0 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49fed0 | INDIRECT@0x49ff84 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x49ffc4 | INDIRECT@0x49ffd0 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0040 | MULTIEQUAL@0x4a0040, MULTIEQUAL@0x4a0108, MULTIEQUAL@0x4a0158, MULTIEQUAL@0x4a0158 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0108 | INDIRECT@0x4a0114 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0158 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a01c8 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0210 | INDIRECT@0x4a0280, MULTIEQUAL@0x4a0288, MULTIEQUAL@0x4a0288 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0288 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0294 | MULTIEQUAL@0x4a02c0, MULTIEQUAL@0x4a0374 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a02c0 | INDIRECT@0x4a02f4 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0374 | MULTIEQUAL@0x4a039c, MULTIEQUAL@0x4a0434 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a039c | INDIRECT@0x4a03d8 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0434 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4, MULTIEQUAL@0x4a04c4 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a04c4 | MULTIEQUAL@0x4a05bc, MULTIEQUAL@0x4a0f34, MULTIEQUAL@0x4a04f4, MULTIEQUAL@0x4a0f38, MUL... |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a04f4 | INDIRECT@0x4a0500 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a05bc | INDIRECT@0x4a05d8 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0754 | MULTIEQUAL@0x4a0770, MULTIEQUAL@0x4a07b4 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0770 | INDIRECT@0x4a0798 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a07b4 | MULTIEQUAL@0x4a07cc, MULTIEQUAL@0x4a0814 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a07cc | INDIRECT@0x4a07f8 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0814 | MULTIEQUAL@0x4a082c, MULTIEQUAL@0x4a0878 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a082c | INDIRECT@0x4a085c |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0878 | INDIRECT@0x4a08a0, MULTIEQUAL@0x4a08d0 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a08d0 | MULTIEQUAL@0x4a0754, MULTIEQUAL@0x4a0f38 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0990 | INDIRECT@0x4a09a8 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0a64 | MULTIEQUAL@0x4a0a70 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0a70 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0a84 | MULTIEQUAL@0x4a0bc4 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0bc4 | INDIRECT@0x4a0be4 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0c90 | MULTIEQUAL@0x4a0bc4 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0d14 | INDIRECT@0x4a0d3c |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0dac | MULTIEQUAL@0x4a0d14, MULTIEQUAL@0x4a0dcc |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0dcc | INDIRECT@0x4a0e50, MULTIEQUAL@0x4a0f24 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0e88 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84, MULTIEQUAL@0x4a0f24, MULTIEQUAL@0x4a0f24, MUL... |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0f24 | MULTIEQUAL@0x4a0e88, MULTIEQUAL@0x4a0f34 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0f34 | MULTIEQUAL@0x4a0f38 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0f44 | INDIRECT@0x4a0f4c |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0f78 | INDIRECT@0x4a0fac |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0fdc | MULTIEQUAL@0x4a0ffc, MULTIEQUAL@0x4a103c |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a0ffc | INDIRECT@0x4a1008 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a103c | MULTIEQUAL@0x4a1040 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a1040 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c, MULTIEQUAL@0x4a1240 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a114c | MULTIEQUAL@0x4a1180, MULTIEQUAL@0x4a1224 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a1180 | INDIRECT@0x4a11a8 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a1224 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a124c | MULTIEQUAL@0x4a1240 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a1294 | MULTIEQUAL@0x4a12dc, MULTIEQUAL@0x4a13a0 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a12dc | INDIRECT@0x4a1304 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a13a0 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a13b0 | MULTIEQUAL@0x4a13d8 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4a13d8 | INDIRECT@0x4a13e0 |
| fStack_d0 | (unique, 0x10002621, 4) | 0x49fd44 | MULTIEQUAL@0x49fd94, MULTIEQUAL@0x49fecc, MULTIEQUAL@0x49fecc |
| fStack_d0 | (unique, 0x100026f1, 4) | 0x4a1240 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0, MULTIEQUAL@0x4a13b0 |
| fStack_d0 | (unique, 0x10003611, 4) | 0x4a0f38 | MULTIEQUAL@0x4a0f44, MULTIEQUAL@0x4a0f78 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49f8d0 | INDIRECT@0x49f8e8, MULTIEQUAL@0x49f8fc |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49f8fc | INDIRECT@0x49f914, MULTIEQUAL@0x49f928 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49f928 | INDIRECT@0x49f940, MULTIEQUAL@0x49f978 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49f978 | INDIRECT@0x49f990, MULTIEQUAL@0x49f9c8 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49f9c8 | INDIRECT@0x49f9f0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49fb14 | INDIRECT@0x49fb34 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49fc14 | MULTIEQUAL@0x49fc18 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49fc18 | MULTIEQUAL@0x49fc3c, MULTIEQUAL@0x49fd44 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49fc3c | INDIRECT@0x49fc5c |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49fd94 | INDIRECT@0x49fdb8 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49fecc | MULTIEQUAL@0x49fed0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49fed0 | INDIRECT@0x49ff84 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x49ffc4 | INDIRECT@0x49ffd0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0040 | MULTIEQUAL@0x4a0040, MULTIEQUAL@0x4a0108, MULTIEQUAL@0x4a0158, MULTIEQUAL@0x4a0158 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0108 | INDIRECT@0x4a0114 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0158 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a01c8 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0210 | INDIRECT@0x4a0280, MULTIEQUAL@0x4a0288, MULTIEQUAL@0x4a0288 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0288 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0294 | MULTIEQUAL@0x4a02c0, MULTIEQUAL@0x4a0374 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a02c0 | INDIRECT@0x4a02f4 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0374 | MULTIEQUAL@0x4a039c, MULTIEQUAL@0x4a0434 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a039c | INDIRECT@0x4a03d8 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0434 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4, MULTIEQUAL@0x4a04c4 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a04c4 | MULTIEQUAL@0x4a05bc, MULTIEQUAL@0x4a0f34, MULTIEQUAL@0x4a04f4, MULTIEQUAL@0x4a0f38, MUL... |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a04f4 | INDIRECT@0x4a0500 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a05bc | INDIRECT@0x4a05d8 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0754 | MULTIEQUAL@0x4a0770, MULTIEQUAL@0x4a07b4 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0770 | INDIRECT@0x4a0798 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a07b4 | MULTIEQUAL@0x4a07cc, MULTIEQUAL@0x4a0814 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a07cc | INDIRECT@0x4a07f8 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0814 | MULTIEQUAL@0x4a082c, MULTIEQUAL@0x4a0878 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a082c | INDIRECT@0x4a085c |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0878 | INDIRECT@0x4a08a0, MULTIEQUAL@0x4a08d0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a08d0 | MULTIEQUAL@0x4a0754, MULTIEQUAL@0x4a0f38 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0990 | INDIRECT@0x4a09a8 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0a64 | MULTIEQUAL@0x4a0a70 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0a70 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0a84 | MULTIEQUAL@0x4a0bc4 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0bc4 | INDIRECT@0x4a0be4 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0c90 | MULTIEQUAL@0x4a0bc4 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0d14 | INDIRECT@0x4a0d3c |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0dac | MULTIEQUAL@0x4a0d14, MULTIEQUAL@0x4a0dcc |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0dcc | INDIRECT@0x4a0e50, MULTIEQUAL@0x4a0f24 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0e88 | MULTIEQUAL@0x4a0990, MULTIEQUAL@0x4a0a84, MULTIEQUAL@0x4a0f24, MULTIEQUAL@0x4a0f24, MUL... |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0f24 | MULTIEQUAL@0x4a0e88, MULTIEQUAL@0x4a0f34 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0f34 | MULTIEQUAL@0x4a0f38 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0f44 | INDIRECT@0x4a0f4c |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0f78 | INDIRECT@0x4a0fac |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0fdc | MULTIEQUAL@0x4a0ffc, MULTIEQUAL@0x4a103c |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a0ffc | INDIRECT@0x4a1008 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a103c | MULTIEQUAL@0x4a1040 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a1040 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c, MULTIEQUAL@0x4a1240 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a114c | MULTIEQUAL@0x4a1180, MULTIEQUAL@0x4a1224 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a1180 | INDIRECT@0x4a11a8 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a1224 | MULTIEQUAL@0x4a114c, MULTIEQUAL@0x4a124c |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a124c | MULTIEQUAL@0x4a1240 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a1294 | MULTIEQUAL@0x4a12dc, MULTIEQUAL@0x4a13a0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a12dc | INDIRECT@0x4a1304 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a13a0 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a13b0 | MULTIEQUAL@0x4a13d8 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | 0x4a13d8 | INDIRECT@0x4a13e0 |
| fStack_d8 | (unique, 0x10002619, 4) | 0x49fd44 | MULTIEQUAL@0x49fd94, MULTIEQUAL@0x49fecc, MULTIEQUAL@0x49fecc |
| fStack_d8 | (unique, 0x100026e9, 4) | 0x4a1240 | MULTIEQUAL@0x4a1294, MULTIEQUAL@0x4a13b0, MULTIEQUAL@0x4a13b0 |
| fStack_d8 | (unique, 0x10003609, 4) | 0x4a0f38 | MULTIEQUAL@0x4a0f44, MULTIEQUAL@0x4a0f78 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49f8d0 | INDIRECT@0x49f8e8, MULTIEQUAL@0x49f8fc |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49f8fc | INDIRECT@0x49f914, MULTIEQUAL@0x49f928 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49f928 | INDIRECT@0x49f940, MULTIEQUAL@0x49f978 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49f978 | INDIRECT@0x49f990, MULTIEQUAL@0x49f9c8 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49f9c8 | INDIRECT@0x49f9f0 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49fb14 | INDIRECT@0x49fb34 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49fc14 | MULTIEQUAL@0x49fc18 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49fc18 | MULTIEQUAL@0x49fc3c, MULTIEQUAL@0x49fd44 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49fc3c | INDIRECT@0x49fc5c |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49fd94 | INDIRECT@0x49fdb8 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49fecc | MULTIEQUAL@0x49fed0 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49fed0 | INDIRECT@0x49ff84 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x49ffc4 | INDIRECT@0x49ffd0 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0040 | MULTIEQUAL@0x4a0040, MULTIEQUAL@0x4a0108, MULTIEQUAL@0x4a0158, MULTIEQUAL@0x4a0158 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0108 | INDIRECT@0x4a0114 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0158 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a01c8 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0210 | INDIRECT@0x4a0280, MULTIEQUAL@0x4a0288, MULTIEQUAL@0x4a0288 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0288 | MULTIEQUAL@0x4a0210, MULTIEQUAL@0x4a0294 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0294 | MULTIEQUAL@0x4a02c0, MULTIEQUAL@0x4a0374 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a02c0 | INDIRECT@0x4a02f4 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0374 | MULTIEQUAL@0x4a039c, MULTIEQUAL@0x4a0434 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a039c | INDIRECT@0x4a03d8 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0434 | MULTIEQUAL@0x4a01c8, MULTIEQUAL@0x4a04c4, MULTIEQUAL@0x4a04c4 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a04c4 | MULTIEQUAL@0x4a05bc, MULTIEQUAL@0x4a0f34, MULTIEQUAL@0x4a04f4, MULTIEQUAL@0x4a0f38, MUL... |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a04f4 | INDIRECT@0x4a0500 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a05bc | INDIRECT@0x4a05d8 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0754 | MULTIEQUAL@0x4a0770, MULTIEQUAL@0x4a07b4 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0770 | INDIRECT@0x4a0798 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a07b4 | MULTIEQUAL@0x4a07cc, MULTIEQUAL@0x4a0814 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a07cc | INDIRECT@0x4a07f8 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0814 | MULTIEQUAL@0x4a082c, MULTIEQUAL@0x4a0878 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a082c | INDIRECT@0x4a085c |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x4a0878 | INDIRECT@0x4a08a0, MULTIEQUAL@0x4a08d0 |

### SSA Def-Use Graph

Nodes: 1795 | Edges: 5371

## Decompiler AST

Nodes: 14360 | Edges: 14359

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49f854 | — |
| block_1 | BlockNode | B1 | 0x49f8b4 | — |
| block_2 | BlockNode | B2 | 0x49f8c4 | — |
| block_3 | BlockNode | B3 | 0x49f8d0 | — |
| block_4 | BlockNode | B4 | 0x49f8e0 | — |
| block_5 | BlockNode | B5 | 0x49f8f0 | — |
| block_6 | BlockNode | B6 | 0x49f8fc | — |
| block_7 | BlockNode | B7 | 0x49f90c | — |
| block_8 | BlockNode | B8 | 0x49f91c | — |
| block_9 | BlockNode | B9 | 0x49f928 | — |
| block_10 | BlockNode | B10 | 0x49f938 | — |
| block_11 | BlockNode | B11 | 0x49f948 | — |
| block_12 | BlockNode | B12 | 0x49f978 | — |
| block_13 | BlockNode | B13 | 0x49f988 | — |
| block_14 | BlockNode | B14 | 0x49f998 | — |
| block_15 | BlockNode | B15 | 0x49f9c8 | — |
| block_16 | BlockNode | B16 | 0x4a0488 | — |
| block_17 | BlockNode | B17 | 0x49f9d4 | — |
| block_18 | BlockNode | B18 | 0x4a0488 | — |
| block_19 | BlockNode | B19 | 0x49f9dc | — |
| block_20 | BlockNode | B20 | 0x4a0484 | — |
| block_21 | BlockNode | B21 | 0x49fa54 | — |
| block_22 | BlockNode | B22 | 0x4a0484 | — |
| block_23 | BlockNode | B23 | 0x49fa64 | — |
| block_24 | BlockNode | B24 | 0x4a0484 | — |
| block_25 | BlockNode | B25 | 0x49fa74 | — |
| block_26 | BlockNode | B26 | 0x4a0484 | — |
| block_27 | BlockNode | B27 | 0x49fa84 | — |
| block_28 | BlockNode | B28 | 0x4a0484 | — |
| block_29 | BlockNode | B29 | 0x49fa94 | — |
| block_30 | BlockNode | B30 | 0x4a0484 | — |
| block_31 | BlockNode | B31 | 0x49faa4 | — |
| block_32 | BlockNode | B32 | 0x49fafc | — |
| block_33 | BlockNode | B33 | 0x49fb14 | — |
| block_34 | BlockNode | B34 | 0x49fb6c | — |
| block_35 | BlockNode | B35 | 0x49fc14 | — |
| block_36 | BlockNode | B36 | 0x49fb74 | — |
| block_37 | BlockNode | B37 | 0x49fb9c | — |
| block_38 | BlockNode | B38 | 0x49fbb0 | — |
| block_39 | BlockNode | B39 | 0x49fbbc | — |
| block_40 | BlockNode | B40 | 0x49fbcc | — |
| block_41 | BlockNode | B41 | 0x49fbd8 | — |
| block_42 | BlockNode | B42 | 0x49fbe8 | — |
| block_43 | BlockNode | B43 | 0x49fbf4 | — |
| block_44 | BlockNode | B44 | 0x49fbfc | — |
| block_45 | BlockNode | B45 | 0x49fc18 | — |
| block_46 | BlockNode | B46 | 0x49fd40 | — |
| block_47 | BlockNode | B47 | 0x49fc24 | — |
| block_48 | BlockNode | B48 | 0x49fc3c | — |
| block_49 | BlockNode | B49 | 0x49fc94 | — |
| block_50 | BlockNode | B50 | 0x49fd4c | — |
| block_51 | BlockNode | B51 | 0x49fc9c | — |
| block_52 | BlockNode | B52 | 0x49fcc4 | — |
| block_53 | BlockNode | B53 | 0x49fcd8 | — |
| block_54 | BlockNode | B54 | 0x49fce4 | — |
| block_55 | BlockNode | B55 | 0x49fcf4 | — |
| block_56 | BlockNode | B56 | 0x49fd00 | — |
| block_57 | BlockNode | B57 | 0x49fd10 | — |
| block_58 | BlockNode | B58 | 0x49fd1c | — |
| block_59 | BlockNode | B59 | 0x49fd2c | — |
| block_60 | BlockNode | B60 | 0x49fd44 | — |
| block_61 | BlockNode | B61 | 0x49ff68 | — |
| block_62 | BlockNode | B62 | 0x49ff70 | — |
| block_63 | BlockNode | B63 | 0x4a0484 | — |
| block_64 | BlockNode | B64 | 0x49fd58 | — |
| block_65 | BlockNode | B65 | 0x49fd60 | — |
| block_66 | BlockNode | B66 | 0x49fd6c | — |
| block_67 | BlockNode | B67 | 0x49fd94 | — |
| block_68 | BlockNode | B68 | 0x49fe04 | — |
| block_69 | BlockNode | B69 | 0x49fecc | — |
| block_70 | BlockNode | B70 | 0x49fe10 | — |
| block_71 | BlockNode | B71 | 0x49fe48 | — |
| block_72 | BlockNode | B72 | 0x49fe5c | — |
| block_73 | BlockNode | B73 | 0x49fe68 | — |
| block_74 | BlockNode | B74 | 0x49fe78 | — |
| block_75 | BlockNode | B75 | 0x49fe84 | — |
| block_76 | BlockNode | B76 | 0x49fe94 | — |
| block_77 | BlockNode | B77 | 0x49fea0 | — |
| block_78 | BlockNode | B78 | 0x49feb0 | — |
| block_79 | BlockNode | B79 | 0x49feb4 | — |
| block_80 | BlockNode | B80 | 0x49fed0 | — |
| block_81 | BlockNode | B81 | 0x49ff7c | — |
| block_82 | BlockNode | B82 | 0x49fedc | — |
| block_83 | BlockNode | B83 | 0x49fef4 | — |
| block_84 | BlockNode | B84 | 0x49ff00 | — |
| block_85 | BlockNode | B85 | 0x49ff0c | — |
| block_86 | BlockNode | B86 | 0x49ff18 | — |
| block_87 | BlockNode | B87 | 0x49ff24 | — |
| block_88 | BlockNode | B88 | 0x49ff30 | — |
| block_89 | BlockNode | B89 | 0x49ff3c | — |
| block_90 | BlockNode | B90 | 0x49ff54 | — |
| block_91 | BlockNode | B91 | 0x49ff80 | — |
| block_92 | BlockNode | B92 | 0x49ffa0 | — |
| block_93 | BlockNode | B93 | 0x4a0010 | — |
| block_94 | BlockNode | B94 | 0x4a0040 | — |
| block_95 | BlockNode | B95 | 0x4a0058 | — |
| block_96 | BlockNode | B96 | 0x4a0088 | — |
| block_97 | BlockNode | B97 | 0x4a009c | — |
| block_98 | BlockNode | B98 | 0x4a00a8 | — |
| block_99 | BlockNode | B99 | 0x4a00b8 | — |
| block_100 | BlockNode | B100 | 0x4a00c4 | — |
| block_101 | BlockNode | B101 | 0x4a00d4 | — |
| block_102 | BlockNode | B102 | 0x4a00e0 | — |
| block_103 | BlockNode | B103 | 0x4a00f4 | — |
| block_104 | BlockNode | B104 | 0x4a0108 | — |
| block_105 | BlockNode | B105 | 0x4a011c | — |
| block_106 | BlockNode | B106 | 0x4a013c | — |
| block_107 | BlockNode | B107 | 0x4a002c | — |
| block_108 | BlockNode | B108 | 0x4a006c | — |
| block_109 | BlockNode | B109 | 0x4a007c | — |
| block_110 | BlockNode | B110 | 0x49ffa8 | — |
| block_111 | BlockNode | B111 | 0x4a0008 | — |
| block_112 | BlockNode | B112 | 0x49ffb0 | — |
| block_113 | BlockNode | B113 | 0x49ffc4 | — |
| block_114 | BlockNode | B114 | 0x49ffd8 | — |
| block_115 | BlockNode | B115 | 0x49fff0 | — |
| block_116 | BlockNode | B116 | 0x4a0158 | — |
| block_117 | BlockNode | B117 | 0x4a0484 | — |
| block_118 | BlockNode | B118 | 0x4a0170 | — |
| block_119 | BlockNode | B119 | 0x4a04bc | — |
| block_120 | BlockNode | B120 | 0x4a0188 | — |
| block_121 | BlockNode | B121 | 0x4a01c8 | — |
| block_122 | BlockNode | B122 | 0x4a01fc | — |
| block_123 | BlockNode | B123 | 0x4a0210 | — |
| block_124 | BlockNode | B124 | 0x4a0244 | — |
| block_125 | BlockNode | B125 | 0x4a024c | — |
| block_126 | BlockNode | B126 | 0x4a0254 | — |
| block_127 | BlockNode | B127 | 0x4a0220 | — |
| block_128 | BlockNode | B128 | 0x4a0278 | — |
| block_129 | BlockNode | B129 | 0x4a0288 | — |
| block_130 | BlockNode | B130 | 0x4a0294 | — |
| block_131 | BlockNode | B131 | 0x4a02a0 | — |
| block_132 | BlockNode | B132 | 0x4a02c0 | — |
| block_133 | BlockNode | B133 | 0x4a02fc | — |
| block_134 | BlockNode | B134 | 0x4a0364 | — |
| block_135 | BlockNode | B135 | 0x4a031c | — |
| block_136 | BlockNode | B136 | 0x4a0328 | — |
| block_137 | BlockNode | B137 | 0x4a0338 | — |
| block_138 | BlockNode | B138 | 0x4a0368 | — |
| block_139 | BlockNode | B139 | 0x4a0374 | — |
| block_140 | BlockNode | B140 | 0x4a0384 | — |
| block_141 | BlockNode | B141 | 0x4a039c | — |
| block_142 | BlockNode | B142 | 0x4a03e4 | — |
| block_143 | BlockNode | B143 | 0x4a03ec | — |
| block_144 | BlockNode | B144 | 0x4a03f8 | — |
| block_145 | BlockNode | B145 | 0x4a0404 | — |
| block_146 | BlockNode | B146 | 0x4a0428 | — |
| block_147 | BlockNode | B147 | 0x4a0434 | — |
| block_148 | BlockNode | B148 | 0x4a0438 | — |
| block_149 | BlockNode | B149 | 0x4a0448 | — |
| block_150 | BlockNode | B150 | 0x4a046c | — |
| block_151 | BlockNode | B151 | 0x4a04c4 | — |
| block_152 | BlockNode | B152 | 0x4a0564 | — |
| block_153 | BlockNode | B153 | 0x4a0570 | — |
| block_154 | BlockNode | B154 | 0x4a0578 | — |
| block_155 | BlockNode | B155 | 0x4a0598 | — |
| block_156 | BlockNode | B156 | 0x4a05a0 | — |
| block_157 | BlockNode | B157 | 0x4a05bc | — |
| block_158 | BlockNode | B158 | 0x4a0610 | — |
| block_159 | BlockNode | B159 | 0x4a061c | — |
| block_160 | BlockNode | B160 | 0x4a0e88 | — |
| block_161 | BlockNode | B161 | 0x4a0ec0 | — |
| block_162 | BlockNode | B162 | 0x4a0ed0 | — |
| block_163 | BlockNode | B163 | 0x4a0ee8 | — |
| block_164 | BlockNode | B164 | 0x4a0ef8 | — |
| block_165 | BlockNode | B165 | 0x4a0f10 | — |
| block_166 | BlockNode | B166 | 0x4a0910 | — |
| block_167 | BlockNode | B167 | 0x4a0944 | — |
| block_168 | BlockNode | B168 | 0x4a0990 | — |
| block_169 | BlockNode | B169 | 0x4a09b0 | — |
| block_170 | BlockNode | B170 | 0x4a0a24 | — |
| block_171 | BlockNode | B171 | 0x4a0a64 | — |
| block_172 | BlockNode | B172 | 0x4a0a70 | — |
| block_173 | BlockNode | B173 | 0x4a0a84 | — |
| block_174 | BlockNode | B174 | 0x4a0cac | — |
| block_175 | BlockNode | B175 | 0x4a0a90 | — |
| block_176 | BlockNode | B176 | 0x4a0bc4 | — |
| block_177 | BlockNode | B177 | 0x4a0bec | — |
| block_178 | BlockNode | B178 | 0x4a0c38 | — |
| block_179 | BlockNode | B179 | 0x4a0afc | — |
| block_180 | BlockNode | B180 | 0x4a0b10 | — |
| block_181 | BlockNode | B181 | 0x4a0c40 | — |
| block_182 | BlockNode | B182 | 0x4a0b38 | — |
| block_183 | BlockNode | B183 | 0x4a0b50 | — |
| block_184 | BlockNode | B184 | 0x4a0b74 | — |
| block_185 | BlockNode | B185 | 0x4a0c90 | — |
| block_186 | BlockNode | B186 | 0x4a0cb8 | — |
| block_187 | BlockNode | B187 | 0x4a0ce0 | — |
| block_188 | BlockNode | B188 | 0x4a0d14 | — |
| block_189 | BlockNode | B189 | 0x4a0d44 | — |
| block_190 | BlockNode | B190 | 0x4a0d5c | — |
| block_191 | BlockNode | B191 | 0x4a0d68 | — |
| block_192 | BlockNode | B192 | 0x4a0d74 | — |
| block_193 | BlockNode | B193 | 0x4a0dac | — |
| block_194 | BlockNode | B194 | 0x4a0dcc | — |
| block_195 | BlockNode | B195 | 0x4a0dd8 | — |
| block_196 | BlockNode | B196 | 0x4a0e34 | — |
| block_197 | BlockNode | B197 | 0x4a0dec | — |
| block_198 | BlockNode | B198 | 0x4a0e38 | — |
| block_199 | BlockNode | B199 | 0x4a0e3c | — |
| block_200 | BlockNode | B200 | 0x4a0e08 | — |
| block_201 | BlockNode | B201 | 0x4a0f24 | — |
| block_202 | BlockNode | B202 | 0x4a0f34 | — |
| block_203 | BlockNode | B203 | 0x4a04d4 | — |
| block_204 | BlockNode | B204 | 0x4a04dc | — |
| block_205 | BlockNode | B205 | 0x4a04f4 | — |
| block_206 | BlockNode | B206 | 0x4a0540 | — |
| block_207 | BlockNode | B207 | 0x4a054c | — |
| block_208 | BlockNode | B208 | 0x4a0694 | — |
| block_209 | BlockNode | B209 | 0x4a06a0 | — |
| block_210 | BlockNode | B210 | 0x4a06c4 | — |
| block_211 | BlockNode | B211 | 0x4a06dc | — |
| block_212 | BlockNode | B212 | 0x4a055c | — |
| block_213 | BlockNode | B213 | 0x4a06e4 | — |
| block_214 | BlockNode | B214 | 0x4a06f0 | — |
| block_215 | BlockNode | B215 | 0x4a0704 | — |
| block_216 | BlockNode | B216 | 0x4a070c | — |
| block_217 | BlockNode | B217 | 0x4a0754 | — |
| block_218 | BlockNode | B218 | 0x4a0764 | — |
| block_219 | BlockNode | B219 | 0x4a0770 | — |
| block_220 | BlockNode | B220 | 0x4a07a0 | — |
| block_221 | BlockNode | B221 | 0x4a07a8 | — |
| block_222 | BlockNode | B222 | 0x4a07b4 | — |
| block_223 | BlockNode | B223 | 0x4a07c0 | — |
| block_224 | BlockNode | B224 | 0x4a07cc | — |
| block_225 | BlockNode | B225 | 0x4a0800 | — |
| block_226 | BlockNode | B226 | 0x4a0808 | — |
| block_227 | BlockNode | B227 | 0x4a0814 | — |
| block_228 | BlockNode | B228 | 0x4a0820 | — |
| block_229 | BlockNode | B229 | 0x4a082c | — |
| block_230 | BlockNode | B230 | 0x4a0864 | — |
| block_231 | BlockNode | B231 | 0x4a086c | — |
| block_232 | BlockNode | B232 | 0x4a0878 | — |
| block_233 | BlockNode | B233 | 0x4a0880 | — |
| block_234 | BlockNode | B234 | 0x4a08d0 | — |
| block_235 | BlockNode | B235 | 0x4a0f38 | — |
| block_236 | BlockNode | B236 | 0x4a0f3c | — |
| block_237 | BlockNode | B237 | 0x4a0f44 | — |
| block_238 | BlockNode | B238 | 0x4a0f78 | — |
| block_239 | BlockNode | B239 | 0x4a0488 | — |
| block_240 | BlockNode | B240 | 0x4a0f84 | — |
| block_241 | BlockNode | B241 | 0x4a0f8c | — |
| block_242 | BlockNode | B242 | 0x4a0488 | — |
| block_243 | BlockNode | B243 | 0x4a0f94 | — |
| block_244 | BlockNode | B244 | 0x4a0fcc | — |
| block_245 | BlockNode | B245 | 0x4a0fd4 | — |
| block_246 | BlockNode | B246 | 0x4a0fdc | — |
| block_247 | BlockNode | B247 | 0x4a0fe8 | — |
| block_248 | BlockNode | B248 | 0x4a0ffc | — |
| block_249 | BlockNode | B249 | 0x4a1010 | — |
| block_250 | BlockNode | B250 | 0x4a1024 | — |
| block_251 | BlockNode | B251 | 0x4a103c | — |
| block_252 | BlockNode | B252 | 0x4a1040 | — |
| block_253 | BlockNode | B253 | 0x4a10ec | — |
| block_254 | BlockNode | B254 | 0x4a104c | — |
| block_255 | BlockNode | B255 | 0x4a1080 | — |
| block_256 | BlockNode | B256 | 0x4a108c | — |
| block_257 | BlockNode | B257 | 0x4a1098 | — |
| block_258 | BlockNode | B258 | 0x4a10a4 | — |
| block_259 | BlockNode | B259 | 0x4a10b0 | — |
| block_260 | BlockNode | B260 | 0x4a10bc | — |
| block_261 | BlockNode | B261 | 0x4a10c8 | — |
| block_262 | BlockNode | B262 | 0x4a10d8 | — |
| block_263 | BlockNode | B263 | 0x4a10f0 | — |
| block_264 | BlockNode | B264 | 0x4a1238 | — |
| block_265 | BlockNode | B265 | 0x4a10f4 | — |
| block_266 | BlockNode | B266 | 0x4a1248 | — |
| block_267 | BlockNode | B267 | 0x4a1118 | — |
| block_268 | BlockNode | B268 | 0x4a114c | — |
| block_269 | BlockNode | B269 | 0x4a1160 | — |
| block_270 | BlockNode | B270 | 0x4a1180 | — |
| block_271 | BlockNode | B271 | 0x4a11bc | — |
| block_272 | BlockNode | B272 | 0x4a11c0 | — |
| block_273 | BlockNode | B273 | 0x4a11f4 | — |
| block_274 | BlockNode | B274 | 0x4a1224 | — |
| block_275 | BlockNode | B275 | 0x4a124c | — |
| block_276 | BlockNode | B276 | 0x4a1240 | — |
| block_277 | BlockNode | B277 | 0x4a1254 | — |
| block_278 | BlockNode | B278 | 0x4a1268 | — |
| block_279 | BlockNode | B279 | 0x4a1294 | — |
| block_280 | BlockNode | B280 | 0x4a12ac | — |
| block_281 | BlockNode | B281 | 0x4a12dc | — |
| block_282 | BlockNode | B282 | 0x4a130c | — |
| block_283 | BlockNode | B283 | 0x4a1368 | — |
| block_284 | BlockNode | B284 | 0x4a1390 | — |
| block_285 | BlockNode | B285 | 0x4a12d0 | — |
| block_286 | BlockNode | B286 | 0x4a13a0 | — |
| block_287 | BlockNode | B287 | 0x4a13b0 | — |
| block_288 | BlockNode | B288 | 0x4a0488 | — |
| block_289 | BlockNode | B289 | 0x4a13bc | — |
| block_290 | BlockNode | B290 | 0x4a13d8 | — |
| block_291 | BlockNode | B291 | 0x4a0488 | — |
| block_292 | BlockNode | B292 | 0x49fd8c | — |
| stmt_0 | StmtNode | assignment | 0x49f8b0 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000073d, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x49f8b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x49f8d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x49f8b0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000073d, 1) (ram, 0xa73a18, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x49f8b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10003cc1, 8) (register, 0x4018, 8) | — | — |
| stmt_8 | StmtNode | call | 0x49f8bc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000a4b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49f8bc | 5 |
| expr_11 | ExprNode | (register, 0x4018, 8) (unique, 0x10003cc1, 8), (const, 0x5e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x49f8bc | 6 |
| expr_13 | ExprNode | (ram, 0xa73a18, 1) (ram, 0xa73a18, 1), (const, 0x5e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x49f8bc | 7 |
| expr_15 | ExprNode | (ram, 0xa74420, 1) (ram, 0xa74420, 1), (const, 0x5e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49f8bc | 8 |
| expr_17 | ExprNode | (ram, 0xa74628, 1) (ram, 0xa74628, 1), (const, 0x5e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49f8bc | 9 |
| expr_19 | ExprNode | (ram, 0xa75f80, 8) (ram, 0xa75f80, 8), (const, 0x5e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49f8bc | 10 |
| expr_21 | ExprNode | (ram, 0xa75f88, 4) (ram, 0xa75f88, 4), (const, 0x5e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49f8bc | 11 |
| expr_23 | ExprNode | (ram, 0xa75f90, 1) (ram, 0xa75f90, 1), (const, 0x5e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49f8bc | 12 |
| expr_25 | ExprNode | (ram, 0xa75fd8, 8) (ram, 0xa75fd8, 8), (const, 0x5e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x49f8bc | 13 |
| expr_27 | ExprNode | (ram, 0xa75fe0, 4) (ram, 0xa75fe0, 4), (const, 0x5e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49f8bc | 14 |
| expr_29 | ExprNode | (ram, 0xa75fe8, 1) (ram, 0xa75fe8, 1), (const, 0x5e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49f8bc | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x5e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49f8bc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x5e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x49f8bc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x5e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x49f8bc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x5e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49f8bc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x5e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49f8bc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x5e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49f8bc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x5e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49f8bc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff34, 8) (stack, 0xffffffffffffff34, 8), (const, 0x5e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49f8bc | 23 |
| expr_47 | ExprNode | (unique, 0x10000a4b, 8) (const, 0x0, 8), (const, 0xa73a18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49f8c0 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x49f8c0 | 25 |
| expr_51 | ExprNode | None (ram, 0x49f8d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | call | 0x49f8cc | 26 |
| expr_53 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000a53, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49f8cc | 27 |
| expr_55 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x6a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49f8cc | 28 |
| expr_57 | ExprNode | (ram, 0xa73a18, 1) (ram, 0xa73a18, 1), (const, 0x6a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49f8cc | 29 |
| expr_59 | ExprNode | (ram, 0xa74420, 1) (ram, 0xa74420, 1), (const, 0x6a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49f8cc | 30 |
| expr_61 | ExprNode | (ram, 0xa74628, 1) (ram, 0xa74628, 1), (const, 0x6a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49f8cc | 31 |
| expr_63 | ExprNode | (ram, 0xa75f80, 8) (ram, 0xa75f80, 8), (const, 0x6a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49f8cc | 32 |
| expr_65 | ExprNode | (ram, 0xa75f88, 4) (ram, 0xa75f88, 4), (const, 0x6a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49f8cc | 33 |
| expr_67 | ExprNode | (ram, 0xa75f90, 1) (ram, 0xa75f90, 1), (const, 0x6a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49f8cc | 34 |
| expr_69 | ExprNode | (ram, 0xa75fd8, 8) (ram, 0xa75fd8, 8), (const, 0x6a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49f8cc | 35 |
| expr_71 | ExprNode | (ram, 0xa75fe0, 4) (ram, 0xa75fe0, 4), (const, 0x6a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49f8cc | 36 |
| expr_73 | ExprNode | (ram, 0xa75fe8, 1) (ram, 0xa75fe8, 1), (const, 0x6a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49f8cc | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x6a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49f8cc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x6a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49f8cc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x6a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49f8cc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49f8cc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49f8cc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49f8cc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49f8cc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff34, 8) (stack, 0xffffffffffffff34, 8), (const, 0x6a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49f8cc | 45 |
| expr_91 | ExprNode | (unique, 0x10000a53, 8) (const, 0x0, 8), (const, 0xa73a18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49f8d0 | 46 |
| expr_93 | ExprNode | (register, 0x4018, 8) (unique, 0x10003cc1, 8), (register, 0x4018, 8), (regist... | — | — |
| stmt_94 | StmtNode | assignment | 0x49f8d0 | 47 |
| expr_95 | ExprNode | (ram, 0xa73a18, 1) (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x49f8d0 | 48 |
| expr_97 | ExprNode | (ram, 0xa74420, 1) (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x49f8d0 | 49 |
| expr_99 | ExprNode | (ram, 0xa74628, 1) (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x49f8d0 | 50 |
| expr_101 | ExprNode | (ram, 0xa75f80, 8) (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49f8d0 | 51 |
| expr_103 | ExprNode | (ram, 0xa75f88, 4) (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49f8d0 | 52 |
| expr_105 | ExprNode | (ram, 0xa75f90, 1) (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x49f8d0 | 53 |
| expr_107 | ExprNode | (ram, 0xa75fd8, 8) (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49f8d0 | 54 |
| expr_109 | ExprNode | (ram, 0xa75fe0, 4) (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49f8d0 | 55 |
| expr_111 | ExprNode | (ram, 0xa75fe8, 1) (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x49f8d0 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x49f8d0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x49f8d0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x49f8d0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x49f8d0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x49f8d0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x49f8d0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x49f8d0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff34, 8) (stack, 0xffffffffffffff34, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x49f8dc | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000073e, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x49f8dc | 65 |
| expr_131 | ExprNode | None (ram, 0x49f8fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x49f8dc | 66 |
| expr_133 | ExprNode | (unique, 0x1000073e, 1) (ram, 0xa74420, 1), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | call | 0x49f8e8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000b33, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x49f8e8 | 68 |
| expr_137 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x83, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49f8e8 | 69 |
| expr_139 | ExprNode | (ram, 0xa73a18, 1) (ram, 0xa73a18, 1), (const, 0x83, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49f8e8 | 70 |
| expr_141 | ExprNode | (ram, 0xa74420, 1) (ram, 0xa74420, 1), (const, 0x83, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49f8e8 | 71 |
| expr_143 | ExprNode | (ram, 0xa74628, 1) (ram, 0xa74628, 1), (const, 0x83, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49f8e8 | 72 |
| expr_145 | ExprNode | (ram, 0xa75f80, 8) (ram, 0xa75f80, 8), (const, 0x83, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49f8e8 | 73 |
| expr_147 | ExprNode | (ram, 0xa75f88, 4) (ram, 0xa75f88, 4), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49f8e8 | 74 |
| expr_149 | ExprNode | (ram, 0xa75f90, 1) (ram, 0xa75f90, 1), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49f8e8 | 75 |
| expr_151 | ExprNode | (ram, 0xa75fd8, 8) (ram, 0xa75fd8, 8), (const, 0x83, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49f8e8 | 76 |
| expr_153 | ExprNode | (ram, 0xa75fe0, 4) (ram, 0xa75fe0, 4), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49f8e8 | 77 |
| expr_155 | ExprNode | (ram, 0xa75fe8, 1) (ram, 0xa75fe8, 1), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49f8e8 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49f8e8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49f8e8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49f8e8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x83, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49f8e8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x83, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49f8e8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x83, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49f8e8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x83, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49f8e8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff34, 8) (stack, 0xffffffffffffff34, 8), (const, 0x83, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49f8e8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000b33, 8) (const, 0x0, 8), (const, 0xa74420, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x49f8ec | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x49f8ec | 88 |
| expr_177 | ExprNode | None (ram, 0x49f8fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | call | 0x49f8f8 | 89 |
| expr_179 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000b3b, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49f8f8 | 90 |
| expr_181 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x8f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49f8f8 | 91 |
| expr_183 | ExprNode | (ram, 0xa73a18, 1) (ram, 0xa73a18, 1), (const, 0x8f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49f8f8 | 92 |
| expr_185 | ExprNode | (ram, 0xa74420, 1) (ram, 0xa74420, 1), (const, 0x8f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49f8f8 | 93 |
| expr_187 | ExprNode | (ram, 0xa74628, 1) (ram, 0xa74628, 1), (const, 0x8f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49f8f8 | 94 |
| expr_189 | ExprNode | (ram, 0xa75f80, 8) (ram, 0xa75f80, 8), (const, 0x8f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49f8f8 | 95 |
| expr_191 | ExprNode | (ram, 0xa75f88, 4) (ram, 0xa75f88, 4), (const, 0x8f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49f8f8 | 96 |
| expr_193 | ExprNode | (ram, 0xa75f90, 1) (ram, 0xa75f90, 1), (const, 0x8f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49f8f8 | 97 |
| expr_195 | ExprNode | (ram, 0xa75fd8, 8) (ram, 0xa75fd8, 8), (const, 0x8f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49f8f8 | 98 |
| expr_197 | ExprNode | (ram, 0xa75fe0, 4) (ram, 0xa75fe0, 4), (const, 0x8f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49f8f8 | 99 |
| expr_199 | ExprNode | (ram, 0xa75fe8, 1) (ram, 0xa75fe8, 1), (const, 0x8f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49f8f8 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x8f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49f8f8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x8f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49f8f8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x8f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49f8b0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000073d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000073d, 1), (const, 0x0, 1) | inferred |
| 1 | 0x49f8b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x49f8d0, 1) |  | (ram, 0x49f8d0, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x49f8b0 | (unique, 0x1000073d, 1) = int_and((ram, 0xa73a18, 1), (const, 0x1, 1)) | (unique, 0x1000073d, 1) | (ram, 0xa73a18, 1), (const, 0x1, 1) | inferred |
| 3 | 0x49f8b0 | (unique, 0x10003cc1, 8) = copy((register, 0x4018, 8)) | (unique, 0x10003cc1, 8) | (register, 0x4018, 8) | inferred |
| 4 | 0x49f8bc | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000a4b, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000a4b, 8) | inferred |
| 5 | 0x49f8bc | (register, 0x4018, 8) = indirect((unique, 0x10003cc1, 8), (const, 0x5e, 4)) | (register, 0x4018, 8) | (unique, 0x10003cc1, 8), (const, 0x5e, 4) | inferred |
| 6 | 0x49f8bc | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x5e, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x5e, 4) | inferred |
| 7 | 0x49f8bc | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x5e, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x5e, 4) | inferred |
| 8 | 0x49f8bc | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x5e, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x5e, 4) | inferred |
| 9 | 0x49f8bc | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x5e, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x5e, 4) | inferred |
| 10 | 0x49f8bc | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x5e, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x5e, 4) | inferred |
| 11 | 0x49f8bc | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x5e, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x5e, 4) | inferred |
| 12 | 0x49f8bc | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x5e, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x5e, 4) | inferred |
| 13 | 0x49f8bc | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x5e, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x5e, 4) | inferred |
| 14 | 0x49f8bc | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x5e, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x5e, 4) | inferred |
| 15 | 0x49f8bc | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x5e, 4) | inferred |
| 16 | 0x49f8bc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x5e, 4) | inferred |
| 17 | 0x49f8bc | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x5e, 4) | inferred |
| 18 | 0x49f8bc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x5e, 4) | inferred |
| 19 | 0x49f8bc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5e, 4) | inferred |
| 20 | 0x49f8bc | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x5e, 4) | inferred |
| 21 | 0x49f8bc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x5e, 4) | inferred |
| 22 | 0x49f8bc | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x5e, 4) | inferred |
| 23 | 0x49f8bc | (unique, 0x10000a4b, 8) = ptrsub((const, 0x0, 8), (const, 0xa73a18, 8)) | (unique, 0x10000a4b, 8) | (const, 0x0, 8), (const, 0xa73a18, 8) | inferred |
| 24 | 0x49f8c0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x49f8c0 | if ((unique, 0x31500, 1)) goto (ram, 0x49f8d0, 1) |  | (ram, 0x49f8d0, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x49f8cc | (ram, 0x32b5b0, 8)((unique, 0x10000a53, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000a53, 8) | inferred |
| 27 | 0x49f8cc | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x6a, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x6a, 4) | inferred |
| 28 | 0x49f8cc | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x6a, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x6a, 4) | inferred |
| 29 | 0x49f8cc | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x6a, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x6a, 4) | inferred |
| 30 | 0x49f8cc | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x6a, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x6a, 4) | inferred |
| 31 | 0x49f8cc | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x6a, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x6a, 4) | inferred |
| 32 | 0x49f8cc | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x6a, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x6a, 4) | inferred |
| 33 | 0x49f8cc | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x6a, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x6a, 4) | inferred |
| 34 | 0x49f8cc | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x6a, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x6a, 4) | inferred |
| 35 | 0x49f8cc | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x6a, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x6a, 4) | inferred |
| 36 | 0x49f8cc | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x6a, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x6a, 4) | inferred |
| 37 | 0x49f8cc | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x6a, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x6a, 4) | inferred |
| 38 | 0x49f8cc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x6a, 4) | inferred |
| 39 | 0x49f8cc | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x6a, 4) | inferred |
| 40 | 0x49f8cc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x6a, 4) | inferred |
| 41 | 0x49f8cc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6a, 4) | inferred |
| 42 | 0x49f8cc | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x49f8cc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x6a, 4) | inferred |
| 44 | 0x49f8cc | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x6a, 4) | inferred |
| 45 | 0x49f8cc | (unique, 0x10000a53, 8) = ptrsub((const, 0x0, 8), (const, 0xa73a18, 8)) | (unique, 0x10000a53, 8) | (const, 0x0, 8), (const, 0xa73a18, 8) | inferred |
| 46 | 0x49f8d0 | (register, 0x4018, 8) = phi((unique, 0x10003cc1, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x10003cc1, 8), (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 47 | 0x49f8d0 | (ram, 0xa73a18, 1) = phi((ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1) | inferred |
| 48 | 0x49f8d0 | (ram, 0xa74420, 1) = phi((ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1) | inferred |
| 49 | 0x49f8d0 | (ram, 0xa74628, 1) = phi((ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1) | inferred |
| 50 | 0x49f8d0 | (ram, 0xa75f80, 8) = phi((ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8) | inferred |
| 51 | 0x49f8d0 | (ram, 0xa75f88, 4) = phi((ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4) | inferred |
| 52 | 0x49f8d0 | (ram, 0xa75f90, 1) = phi((ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1) | inferred |
| 53 | 0x49f8d0 | (ram, 0xa75fd8, 8) = phi((ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8) | inferred |
| 54 | 0x49f8d0 | (ram, 0xa75fe0, 4) = phi((ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4) | inferred |
| 55 | 0x49f8d0 | (ram, 0xa75fe8, 1) = phi((ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1) | inferred |
| 56 | 0x49f8d0 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 57 | 0x49f8d0 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 58 | 0x49f8d0 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 59 | 0x49f8d0 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 60 | 0x49f8d0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 61 | 0x49f8d0 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 62 | 0x49f8d0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 63 | 0x49f8d0 | (stack, 0xffffffffffffff34, 8) = phi((stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (st... | inferred |
| 64 | 0x49f8dc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000073e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000073e, 1), (const, 0x0, 1) | inferred |
| 65 | 0x49f8dc | if ((unique, 0x30c00, 1)) goto (ram, 0x49f8fc, 1) |  | (ram, 0x49f8fc, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x49f8dc | (unique, 0x1000073e, 1) = int_and((ram, 0xa74420, 1), (const, 0x1, 1)) | (unique, 0x1000073e, 1) | (ram, 0xa74420, 1), (const, 0x1, 1) | inferred |
| 67 | 0x49f8e8 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000b33, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000b33, 8) | inferred |
| 68 | 0x49f8e8 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x83, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x83, 4) | inferred |
| 69 | 0x49f8e8 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x83, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x83, 4) | inferred |
| 70 | 0x49f8e8 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x83, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x83, 4) | inferred |
| 71 | 0x49f8e8 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x83, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x83, 4) | inferred |
| 72 | 0x49f8e8 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x83, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x83, 4) | inferred |
| 73 | 0x49f8e8 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x83, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x83, 4) | inferred |
| 74 | 0x49f8e8 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x83, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x83, 4) | inferred |
| 75 | 0x49f8e8 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x83, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x83, 4) | inferred |
| 76 | 0x49f8e8 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x83, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x83, 4) | inferred |
| 77 | 0x49f8e8 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x83, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x83, 4) | inferred |
| 78 | 0x49f8e8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x83, 4) | inferred |
| 79 | 0x49f8e8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x83, 4) | inferred |
| 80 | 0x49f8e8 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x83, 4) | inferred |
| 81 | 0x49f8e8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x83, 4) | inferred |
| 82 | 0x49f8e8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x83, 4) | inferred |
| 83 | 0x49f8e8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x83, 4) | inferred |
| 84 | 0x49f8e8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x83, 4) | inferred |
| 85 | 0x49f8e8 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x83, 4) | inferred |
| 86 | 0x49f8e8 | (unique, 0x10000b33, 8) = ptrsub((const, 0x0, 8), (const, 0xa74420, 8)) | (unique, 0x10000b33, 8) | (const, 0x0, 8), (const, 0xa74420, 8) | inferred |
| 87 | 0x49f8ec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 88 | 0x49f8ec | if ((unique, 0x31500, 1)) goto (ram, 0x49f8fc, 1) |  | (ram, 0x49f8fc, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x49f8f8 | (ram, 0x32b5b0, 8)((unique, 0x10000b3b, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000b3b, 8) | inferred |
| 90 | 0x49f8f8 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x8f, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x8f, 4) | inferred |
| 91 | 0x49f8f8 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x8f, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x8f, 4) | inferred |
| 92 | 0x49f8f8 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x8f, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x8f, 4) | inferred |
| 93 | 0x49f8f8 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x8f, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x8f, 4) | inferred |
| 94 | 0x49f8f8 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x8f, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x8f, 4) | inferred |
| 95 | 0x49f8f8 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x8f, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x8f, 4) | inferred |
| 96 | 0x49f8f8 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x8f, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x8f, 4) | inferred |
| 97 | 0x49f8f8 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x8f, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x8f, 4) | inferred |
| 98 | 0x49f8f8 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x8f, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x8f, 4) | inferred |
| 99 | 0x49f8f8 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x8f, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x8f, 4) | inferred |
| 100 | 0x49f8f8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x8f, 4) | inferred |
| 101 | 0x49f8f8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x8f, 4) | inferred |
| 102 | 0x49f8f8 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x8f, 4) | inferred |
| 103 | 0x49f8f8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x8f, 4) | inferred |
| 104 | 0x49f8f8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8f, 4) | inferred |
| 105 | 0x49f8f8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x8f, 4) | inferred |
| 106 | 0x49f8f8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x8f, 4) | inferred |
| 107 | 0x49f8f8 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x8f, 4) | inferred |
| 108 | 0x49f8f8 | (unique, 0x10000b3b, 8) = ptrsub((const, 0x0, 8), (const, 0xa74420, 8)) | (unique, 0x10000b3b, 8) | (const, 0x0, 8), (const, 0xa74420, 8) | inferred |
| 109 | 0x49f8fc | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 110 | 0x49f8fc | (ram, 0xa73a18, 1) = phi((ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1) | inferred |
| 111 | 0x49f8fc | (ram, 0xa74420, 1) = phi((ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1) | inferred |
| 112 | 0x49f8fc | (ram, 0xa74628, 1) = phi((ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1) | inferred |
| 113 | 0x49f8fc | (ram, 0xa75f80, 8) = phi((ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8) | inferred |
| 114 | 0x49f8fc | (ram, 0xa75f88, 4) = phi((ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4) | inferred |
| 115 | 0x49f8fc | (ram, 0xa75f90, 1) = phi((ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1) | inferred |
| 116 | 0x49f8fc | (ram, 0xa75fd8, 8) = phi((ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8) | inferred |
| 117 | 0x49f8fc | (ram, 0xa75fe0, 4) = phi((ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4) | inferred |
| 118 | 0x49f8fc | (ram, 0xa75fe8, 1) = phi((ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1) | inferred |
| 119 | 0x49f8fc | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 120 | 0x49f8fc | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 121 | 0x49f8fc | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 122 | 0x49f8fc | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 123 | 0x49f8fc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 124 | 0x49f8fc | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 125 | 0x49f8fc | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 126 | 0x49f8fc | (stack, 0xffffffffffffff34, 8) = phi((stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (st... | inferred |
| 127 | 0x49f908 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000073f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000073f, 1), (const, 0x0, 1) | inferred |
| 128 | 0x49f908 | if ((unique, 0x30c00, 1)) goto (ram, 0x49f928, 1) |  | (ram, 0x49f928, 1), (unique, 0x30c00, 1) | inferred |
| 129 | 0x49f908 | (unique, 0x1000073f, 1) = int_and((ram, 0xa74628, 1), (const, 0x1, 1)) | (unique, 0x1000073f, 1) | (ram, 0xa74628, 1), (const, 0x1, 1) | inferred |
| 130 | 0x49f914 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000bb3, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000bb3, 8) | inferred |
| 131 | 0x49f914 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xa8, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xa8, 4) | inferred |
| 132 | 0x49f914 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0xa8, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0xa8, 4) | inferred |
| 133 | 0x49f914 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0xa8, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0xa8, 4) | inferred |
| 134 | 0x49f914 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0xa8, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0xa8, 4) | inferred |
| 135 | 0x49f914 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0xa8, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0xa8, 4) | inferred |
| 136 | 0x49f914 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0xa8, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0xa8, 4) | inferred |
| 137 | 0x49f914 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0xa8, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0xa8, 4) | inferred |
| 138 | 0x49f914 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0xa8, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0xa8, 4) | inferred |
| 139 | 0x49f914 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0xa8, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0xa8, 4) | inferred |
| 140 | 0x49f914 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0xa8, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0xa8, 4) | inferred |
| 141 | 0x49f914 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xa8, 4) | inferred |
| 142 | 0x49f914 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xa8, 4) | inferred |
| 143 | 0x49f914 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xa8, 4) | inferred |
| 144 | 0x49f914 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xa8, 4) | inferred |
| 145 | 0x49f914 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xa8, 4) | inferred |
| 146 | 0x49f914 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xa8, 4) | inferred |
| 147 | 0x49f914 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xa8, 4) | inferred |
| 148 | 0x49f914 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0xa8, 4) | inferred |
| 149 | 0x49f914 | (unique, 0x10000bb3, 8) = ptrsub((const, 0x0, 8), (const, 0xa74628, 8)) | (unique, 0x10000bb3, 8) | (const, 0x0, 8), (const, 0xa74628, 8) | inferred |
| 150 | 0x49f918 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 151 | 0x49f918 | if ((unique, 0x31500, 1)) goto (ram, 0x49f928, 1) |  | (ram, 0x49f928, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x49f924 | (ram, 0x32b5b0, 8)((unique, 0x10000bbb, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000bbb, 8) | inferred |
| 153 | 0x49f924 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xb4, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xb4, 4) | inferred |
| 154 | 0x49f924 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0xb4, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0xb4, 4) | inferred |
| 155 | 0x49f924 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0xb4, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0xb4, 4) | inferred |
| 156 | 0x49f924 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0xb4, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0xb4, 4) | inferred |
| 157 | 0x49f924 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0xb4, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0xb4, 4) | inferred |
| 158 | 0x49f924 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0xb4, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0xb4, 4) | inferred |
| 159 | 0x49f924 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0xb4, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0xb4, 4) | inferred |
| 160 | 0x49f924 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0xb4, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0xb4, 4) | inferred |
| 161 | 0x49f924 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0xb4, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0xb4, 4) | inferred |
| 162 | 0x49f924 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0xb4, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0xb4, 4) | inferred |
| 163 | 0x49f924 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xb4, 4) | inferred |
| 164 | 0x49f924 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xb4, 4) | inferred |
| 165 | 0x49f924 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xb4, 4) | inferred |
| 166 | 0x49f924 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xb4, 4) | inferred |
| 167 | 0x49f924 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xb4, 4) | inferred |
| 168 | 0x49f924 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xb4, 4) | inferred |
| 169 | 0x49f924 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xb4, 4) | inferred |
| 170 | 0x49f924 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0xb4, 4) | inferred |
| 171 | 0x49f924 | (unique, 0x10000bbb, 8) = ptrsub((const, 0x0, 8), (const, 0xa74628, 8)) | (unique, 0x10000bbb, 8) | (const, 0x0, 8), (const, 0xa74628, 8) | inferred |
| 172 | 0x49f928 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 173 | 0x49f928 | (ram, 0xa73a18, 1) = phi((ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1) | inferred |
| 174 | 0x49f928 | (ram, 0xa74420, 1) = phi((ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1) | inferred |
| 175 | 0x49f928 | (ram, 0xa74628, 1) = phi((ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1) | inferred |
| 176 | 0x49f928 | (ram, 0xa75f80, 8) = phi((ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8) | inferred |
| 177 | 0x49f928 | (ram, 0xa75f88, 4) = phi((ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4) | inferred |
| 178 | 0x49f928 | (ram, 0xa75f90, 1) = phi((ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1) | inferred |
| 179 | 0x49f928 | (ram, 0xa75fd8, 8) = phi((ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8) | inferred |
| 180 | 0x49f928 | (ram, 0xa75fe0, 4) = phi((ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4) | inferred |
| 181 | 0x49f928 | (ram, 0xa75fe8, 1) = phi((ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1) | inferred |
| 182 | 0x49f928 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 183 | 0x49f928 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 184 | 0x49f928 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 185 | 0x49f928 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 186 | 0x49f928 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 187 | 0x49f928 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 188 | 0x49f928 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 189 | 0x49f928 | (stack, 0xffffffffffffff34, 8) = phi((stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (st... | inferred |
| 190 | 0x49f934 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000740, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000740, 1), (const, 0x0, 1) | inferred |
| 191 | 0x49f934 | if ((unique, 0x30c00, 1)) goto (ram, 0x49f978, 1) |  | (ram, 0x49f978, 1), (unique, 0x30c00, 1) | inferred |
| 192 | 0x49f934 | (unique, 0x10000740, 1) = int_and((ram, 0xa75f90, 1), (const, 0x1, 1)) | (unique, 0x10000740, 1) | (ram, 0xa75f90, 1), (const, 0x1, 1) | inferred |
| 193 | 0x49f940 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000d1b, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000d1b, 8) | inferred |
| 194 | 0x49f940 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xcd, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xcd, 4) | inferred |
| 195 | 0x49f940 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0xcd, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0xcd, 4) | inferred |
| 196 | 0x49f940 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0xcd, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0xcd, 4) | inferred |
| 197 | 0x49f940 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0xcd, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0xcd, 4) | inferred |
| 198 | 0x49f940 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0xcd, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0xcd, 4) | inferred |
| 199 | 0x49f940 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0xcd, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0xcd, 4) | inferred |
| 200 | 0x49f940 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0xcd, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0xcd, 4) | inferred |
| 201 | 0x49f940 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0xcd, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0xcd, 4) | inferred |
| 202 | 0x49f940 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0xcd, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0xcd, 4) | inferred |
| 203 | 0x49f940 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0xcd, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0xcd, 4) | inferred |
| 204 | 0x49f940 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xcd, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xcd, 4) | inferred |
| 205 | 0x49f940 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xcd, 4) | inferred |
| 206 | 0x49f940 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xcd, 4) | inferred |
| 207 | 0x49f940 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xcd, 4) | inferred |
| 208 | 0x49f940 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xcd, 4) | inferred |
| 209 | 0x49f940 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xcd, 4) | inferred |
| 210 | 0x49f940 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xcd, 4) | inferred |
| 211 | 0x49f940 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0xcd, 4) | inferred |
| 212 | 0x49f940 | (unique, 0x10000d1b, 8) = ptrsub((const, 0x0, 8), (const, 0xa75f90, 8)) | (unique, 0x10000d1b, 8) | (const, 0x0, 8), (const, 0xa75f90, 8) | inferred |
| 213 | 0x49f944 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 214 | 0x49f944 | if ((unique, 0x31500, 1)) goto (ram, 0x49f978, 1) |  | (ram, 0x49f978, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x49f950 | (ram, 0xa75f80, 8) = copy((const, 0x0, 8)) | (ram, 0xa75f80, 8) | (const, 0x0, 8) | inferred |
| 216 | 0x49f954 | (ram, 0xa75f88, 4) = copy((const, 0x0, 4)) | (ram, 0xa75f88, 4) | (const, 0x0, 4) | inferred |
| 217 | 0x49f968 | (ram, 0x326810, 8)((unique, 0x10000973, 8), (unique, 0x10000ccb, 8), (unique, 0x10000983, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000973, 8), (unique, 0x10000ccb, 8... | inferred |
| 218 | 0x49f968 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xea, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xea, 4) | inferred |
| 219 | 0x49f968 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0xea, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0xea, 4) | inferred |
| 220 | 0x49f968 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0xea, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0xea, 4) | inferred |
| 221 | 0x49f968 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0xea, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0xea, 4) | inferred |
| 222 | 0x49f968 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0xea, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0xea, 4) | inferred |
| 223 | 0x49f968 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0xea, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0xea, 4) | inferred |
| 224 | 0x49f968 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0xea, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0xea, 4) | inferred |
| 225 | 0x49f968 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0xea, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0xea, 4) | inferred |
| 226 | 0x49f968 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0xea, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0xea, 4) | inferred |
| 227 | 0x49f968 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0xea, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0xea, 4) | inferred |
| 228 | 0x49f968 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xea, 4) | inferred |
| 229 | 0x49f968 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xea, 4) | inferred |
| 230 | 0x49f968 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xea, 4) | inferred |
| 231 | 0x49f968 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xea, 4) | inferred |
| 232 | 0x49f968 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xea, 4) | inferred |
| 233 | 0x49f968 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xea, 4) | inferred |
| 234 | 0x49f968 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xea, 4) | inferred |
| 235 | 0x49f968 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0xea, 4) | inferred |
| 236 | 0x49f968 | (unique, 0x10000973, 8) = ptrsub((const, 0x0, 8), (const, 0x637438, 8)) | (unique, 0x10000973, 8) | (const, 0x0, 8), (const, 0x637438, 8) | inferred |
| 237 | 0x49f968 | (unique, 0x10000983, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000983, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 238 | 0x49f968 | (unique, 0x10000ccb, 8) = ptrsub((const, 0x0, 8), (const, 0xa75f40, 8)) | (unique, 0x10000ccb, 8) | (const, 0x0, 8), (const, 0xa75f40, 8) | inferred |
| 239 | 0x49f974 | (ram, 0x32b5b0, 8)((unique, 0x10000d23, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000d23, 8) | inferred |
| 240 | 0x49f974 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xf4, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xf4, 4) | inferred |
| 241 | 0x49f974 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0xf4, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0xf4, 4) | inferred |
| 242 | 0x49f974 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0xf4, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0xf4, 4) | inferred |
| 243 | 0x49f974 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0xf4, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0xf4, 4) | inferred |
| 244 | 0x49f974 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0xf4, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0xf4, 4) | inferred |
| 245 | 0x49f974 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0xf4, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0xf4, 4) | inferred |
| 246 | 0x49f974 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0xf4, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0xf4, 4) | inferred |
| 247 | 0x49f974 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0xf4, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0xf4, 4) | inferred |
| 248 | 0x49f974 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0xf4, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0xf4, 4) | inferred |
| 249 | 0x49f974 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0xf4, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0xf4, 4) | inferred |
| 250 | 0x49f974 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xf4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xf4, 4) | inferred |
| 251 | 0x49f974 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xf4, 4) | inferred |
| 252 | 0x49f974 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xf4, 4) | inferred |
| 253 | 0x49f974 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xf4, 4) | inferred |
| 254 | 0x49f974 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xf4, 4) | inferred |
| 255 | 0x49f974 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xf4, 4) | inferred |
| 256 | 0x49f974 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xf4, 4) | inferred |
| 257 | 0x49f974 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0xf4, 4) | inferred |
| 258 | 0x49f974 | (unique, 0x10000d23, 8) = ptrsub((const, 0x0, 8), (const, 0xa75f90, 8)) | (unique, 0x10000d23, 8) | (const, 0x0, 8), (const, 0xa75f90, 8) | inferred |
| 259 | 0x49f978 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 260 | 0x49f978 | (ram, 0xa73a18, 1) = phi((ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1) | inferred |
| 261 | 0x49f978 | (ram, 0xa74420, 1) = phi((ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1) | inferred |
| 262 | 0x49f978 | (ram, 0xa74628, 1) = phi((ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1) | inferred |
| 263 | 0x49f978 | (ram, 0xa75f80, 8) = phi((ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8) | inferred |
| 264 | 0x49f978 | (ram, 0xa75f88, 4) = phi((ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4) | inferred |
| 265 | 0x49f978 | (ram, 0xa75f90, 1) = phi((ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1) | inferred |
| 266 | 0x49f978 | (ram, 0xa75fd8, 8) = phi((ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8) | inferred |
| 267 | 0x49f978 | (ram, 0xa75fe0, 4) = phi((ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4) | inferred |
| 268 | 0x49f978 | (ram, 0xa75fe8, 1) = phi((ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1) | inferred |
| 269 | 0x49f978 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 270 | 0x49f978 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 271 | 0x49f978 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 272 | 0x49f978 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 273 | 0x49f978 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 274 | 0x49f978 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 275 | 0x49f978 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 276 | 0x49f978 | (stack, 0xffffffffffffff34, 8) = phi((stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (st... | inferred |
| 277 | 0x49f984 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000741, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000741, 1), (const, 0x0, 1) | inferred |
| 278 | 0x49f984 | if ((unique, 0x30c00, 1)) goto (ram, 0x49f9c8, 1) |  | (ram, 0x49f9c8, 1), (unique, 0x30c00, 1) | inferred |
| 279 | 0x49f984 | (unique, 0x10000741, 1) = int_and((ram, 0xa75fe8, 1), (const, 0x1, 1)) | (unique, 0x10000741, 1) | (ram, 0xa75fe8, 1), (const, 0x1, 1) | inferred |
| 280 | 0x49f990 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000d93, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000d93, 8) | inferred |
| 281 | 0x49f990 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x10d, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x10d, 4) | inferred |
| 282 | 0x49f990 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x10d, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x10d, 4) | inferred |
| 283 | 0x49f990 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x10d, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x10d, 4) | inferred |
| 284 | 0x49f990 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x10d, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x10d, 4) | inferred |
| 285 | 0x49f990 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x10d, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x10d, 4) | inferred |
| 286 | 0x49f990 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x10d, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x10d, 4) | inferred |
| 287 | 0x49f990 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x10d, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x10d, 4) | inferred |
| 288 | 0x49f990 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x10d, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x10d, 4) | inferred |
| 289 | 0x49f990 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x10d, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x10d, 4) | inferred |
| 290 | 0x49f990 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x10d, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x10d, 4) | inferred |
| 291 | 0x49f990 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x10d, 4) | inferred |
| 292 | 0x49f990 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x10d, 4) | inferred |
| 293 | 0x49f990 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x10d, 4) | inferred |
| 294 | 0x49f990 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x10d, 4) | inferred |
| 295 | 0x49f990 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x10d, 4) | inferred |
| 296 | 0x49f990 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x10d, 4) | inferred |
| 297 | 0x49f990 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x10d, 4) | inferred |
| 298 | 0x49f990 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x10d, 4) | inferred |
| 299 | 0x49f990 | (unique, 0x10000d93, 8) = ptrsub((const, 0x0, 8), (const, 0xa75fe8, 8)) | (unique, 0x10000d93, 8) | (const, 0x0, 8), (const, 0xa75fe8, 8) | inferred |
| 300 | 0x49f994 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 301 | 0x49f994 | if ((unique, 0x31500, 1)) goto (ram, 0x49f9c8, 1) |  | (ram, 0x49f9c8, 1), (unique, 0x31500, 1) | inferred |
| 302 | 0x49f9a0 | (ram, 0xa75fd8, 8) = copy((const, 0x0, 8)) | (ram, 0xa75fd8, 8) | (const, 0x0, 8) | inferred |
| 303 | 0x49f9a4 | (ram, 0xa75fe0, 4) = copy((const, 0x0, 4)) | (ram, 0xa75fe0, 4) | (const, 0x0, 4) | inferred |
| 304 | 0x49f9b8 | (ram, 0x326810, 8)((unique, 0x1000097b, 8), (unique, 0x10000d2b, 8), (unique, 0x1000098b, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000097b, 8), (unique, 0x10000d2b, 8... | inferred |
| 305 | 0x49f9b8 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x12a, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x12a, 4) | inferred |
| 306 | 0x49f9b8 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x12a, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x12a, 4) | inferred |
| 307 | 0x49f9b8 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x12a, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x12a, 4) | inferred |
| 308 | 0x49f9b8 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x12a, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x12a, 4) | inferred |
| 309 | 0x49f9b8 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x12a, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x12a, 4) | inferred |
| 310 | 0x49f9b8 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x12a, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x12a, 4) | inferred |
| 311 | 0x49f9b8 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x12a, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x12a, 4) | inferred |
| 312 | 0x49f9b8 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x12a, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x12a, 4) | inferred |
| 313 | 0x49f9b8 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x12a, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x12a, 4) | inferred |
| 314 | 0x49f9b8 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x12a, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x12a, 4) | inferred |
| 315 | 0x49f9b8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x12a, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x12a, 4) | inferred |
| 316 | 0x49f9b8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x12a, 4) | inferred |
| 317 | 0x49f9b8 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x12a, 4) | inferred |
| 318 | 0x49f9b8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x12a, 4) | inferred |
| 319 | 0x49f9b8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x12a, 4) | inferred |
| 320 | 0x49f9b8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x12a, 4) | inferred |
| 321 | 0x49f9b8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x12a, 4) | inferred |
| 322 | 0x49f9b8 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x12a, 4) | inferred |
| 323 | 0x49f9b8 | (unique, 0x1000097b, 8) = ptrsub((const, 0x0, 8), (const, 0x637438, 8)) | (unique, 0x1000097b, 8) | (const, 0x0, 8), (const, 0x637438, 8) | inferred |
| 324 | 0x49f9b8 | (unique, 0x1000098b, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000098b, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 325 | 0x49f9b8 | (unique, 0x10000d2b, 8) = ptrsub((const, 0x0, 8), (const, 0xa75f98, 8)) | (unique, 0x10000d2b, 8) | (const, 0x0, 8), (const, 0xa75f98, 8) | inferred |
| 326 | 0x49f9c4 | (ram, 0x32b5b0, 8)((unique, 0x10000d9b, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000d9b, 8) | inferred |
| 327 | 0x49f9c4 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x134, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x134, 4) | inferred |
| 328 | 0x49f9c4 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x134, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x134, 4) | inferred |
| 329 | 0x49f9c4 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x134, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x134, 4) | inferred |
| 330 | 0x49f9c4 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x134, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x134, 4) | inferred |
| 331 | 0x49f9c4 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x134, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x134, 4) | inferred |
| 332 | 0x49f9c4 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x134, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x134, 4) | inferred |
| 333 | 0x49f9c4 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x134, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x134, 4) | inferred |
| 334 | 0x49f9c4 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x134, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x134, 4) | inferred |
| 335 | 0x49f9c4 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x134, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x134, 4) | inferred |
| 336 | 0x49f9c4 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x134, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x134, 4) | inferred |
| 337 | 0x49f9c4 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x134, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x134, 4) | inferred |
| 338 | 0x49f9c4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x134, 4) | inferred |
| 339 | 0x49f9c4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x134, 4) | inferred |
| 340 | 0x49f9c4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x134, 4) | inferred |
| 341 | 0x49f9c4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x134, 4) | inferred |
| 342 | 0x49f9c4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x134, 4) | inferred |
| 343 | 0x49f9c4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x134, 4) | inferred |
| 344 | 0x49f9c4 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x134, 4) | inferred |
| 345 | 0x49f9c4 | (unique, 0x10000d9b, 8) = ptrsub((const, 0x0, 8), (const, 0xa75fe8, 8)) | (unique, 0x10000d9b, 8) | (const, 0x0, 8), (const, 0xa75fe8, 8) | inferred |
| 346 | 0x49f9c8 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x49f9c8 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 348 | 0x49f9c8 | (ram, 0xa73a18, 1) = phi((ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (ram, 0xa73a18, 1), (ram, 0xa73a18, 1) | inferred |
| 349 | 0x49f9c8 | (ram, 0xa74420, 1) = phi((ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (ram, 0xa74420, 1), (ram, 0xa74420, 1) | inferred |
| 350 | 0x49f9c8 | (ram, 0xa74628, 1) = phi((ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (ram, 0xa74628, 1), (ram, 0xa74628, 1) | inferred |
| 351 | 0x49f9c8 | (ram, 0xa75f80, 8) = phi((ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (ram, 0xa75f80, 8), (ram, 0xa75f80, 8) | inferred |
| 352 | 0x49f9c8 | (ram, 0xa75f88, 4) = phi((ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (ram, 0xa75f88, 4), (ram, 0xa75f88, 4) | inferred |
| 353 | 0x49f9c8 | (ram, 0xa75f90, 1) = phi((ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (ram, 0xa75f90, 1), (ram, 0xa75f90, 1) | inferred |
| 354 | 0x49f9c8 | (ram, 0xa75fd8, 8) = phi((ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8), (ram, 0xa75fd8, 8) | inferred |
| 355 | 0x49f9c8 | (ram, 0xa75fe0, 4) = phi((ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4), (ram, 0xa75fe0, 4) | inferred |
| 356 | 0x49f9c8 | (ram, 0xa75fe8, 1) = phi((ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1), (ram, 0xa75fe8, 1) | inferred |
| 357 | 0x49f9c8 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 358 | 0x49f9c8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 359 | 0x49f9c8 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 360 | 0x49f9c8 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 361 | 0x49f9c8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 362 | 0x49f9c8 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 363 | 0x49f9c8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 364 | 0x49f9c8 | (stack, 0xffffffffffffff34, 8) = phi((stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (stack, 0xffffffffffffff34, 8), (st... | inferred |
| 365 | 0x49f9c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 366 | 0x49f9d0 | (unique, 0x31600, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 367 | 0x49f9d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4a0488, 1) |  | (ram, 0x4a0488, 1), (unique, 0x31600, 1) | inferred |
| 368 | 0x49f9d4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x49f9d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 370 | 0x49f9d8 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 371 | 0x49f9d8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a0488, 1) |  | (ram, 0x4a0488, 1), (unique, 0x31600, 1) | inferred |
| 372 | 0x49f9f0 | (register, 0x4000, 8) = (ram, 0x328dc0, 8)((register, 0x4010, 8), (unique, 0x10000cd3, 8)) | (register, 0x4000, 8) | (ram, 0x328dc0, 8), (register, 0x4010, 8), (unique, 0x10000cd3, 8) | inferred |
| 373 | 0x49f9f0 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x14c, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x14c, 4) | inferred |
| 374 | 0x49f9f0 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x14c, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x14c, 4) | inferred |
| 375 | 0x49f9f0 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x14c, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x14c, 4) | inferred |
| 376 | 0x49f9f0 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x14c, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x14c, 4) | inferred |
| 377 | 0x49f9f0 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x14c, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x14c, 4) | inferred |
| 378 | 0x49f9f0 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x14c, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x14c, 4) | inferred |
| 379 | 0x49f9f0 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x14c, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x14c, 4) | inferred |
| 380 | 0x49f9f0 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x14c, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x14c, 4) | inferred |
| 381 | 0x49f9f0 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x14c, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x14c, 4) | inferred |
| 382 | 0x49f9f0 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x14c, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x14c, 4) | inferred |
| 383 | 0x49f9f0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x14c, 4) | inferred |
| 384 | 0x49f9f0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x14c, 4) | inferred |
| 385 | 0x49f9f0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x14c, 4) | inferred |
| 386 | 0x49f9f0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x14c, 4) | inferred |
| 387 | 0x49f9f0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x14c, 4) | inferred |
| 388 | 0x49f9f0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x14c, 4) | inferred |
| 389 | 0x49f9f0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x14c, 4) | inferred |
| 390 | 0x49f9f0 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x14c, 4) | inferred |
| 391 | 0x49f9f0 | (unique, 0x10000cd3, 8) = ptrsub((const, 0x0, 8), (const, 0xa75f40, 8)) | (unique, 0x10000cd3, 8) | (const, 0x0, 8), (const, 0xa75f40, 8) | inferred |
| 392 | 0x49f9fc | (ram, 0x323730, 8)((unique, 0x10000cdb, 8), (register, 0x4000, 8)) |  | (ram, 0x323730, 8), (unique, 0x10000cdb, 8), (register, 0x4000, 8) | inferred |
| 393 | 0x49f9fc | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x150, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x150, 4) | inferred |
| 394 | 0x49f9fc | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x150, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x150, 4) | inferred |
| 395 | 0x49f9fc | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x150, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x150, 4) | inferred |
| 396 | 0x49f9fc | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x150, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x150, 4) | inferred |
| 397 | 0x49f9fc | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x150, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x150, 4) | inferred |
| 398 | 0x49f9fc | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x150, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x150, 4) | inferred |
| 399 | 0x49f9fc | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x150, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x150, 4) | inferred |
| 400 | 0x49f9fc | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x150, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x150, 4) | inferred |
| 401 | 0x49f9fc | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x150, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x150, 4) | inferred |
| 402 | 0x49f9fc | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x150, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x150, 4) | inferred |
| 403 | 0x49f9fc | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x150, 4) | inferred |
| 404 | 0x49f9fc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x150, 4) | inferred |
| 405 | 0x49f9fc | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x150, 4) | inferred |
| 406 | 0x49f9fc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x150, 4) | inferred |
| 407 | 0x49f9fc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x150, 4) | inferred |
| 408 | 0x49f9fc | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x150, 4) | inferred |
| 409 | 0x49f9fc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x150, 4) | inferred |
| 410 | 0x49f9fc | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x150, 4) | inferred |
| 411 | 0x49f9fc | (unique, 0x10000cdb, 8) = ptrsub((const, 0x0, 8), (const, 0xa75f40, 8)) | (unique, 0x10000cdb, 8) | (const, 0x0, 8), (const, 0xa75f40, 8) | inferred |
| 412 | 0x49fa00 | (unique, 0x10003e29, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10003e29, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 413 | 0x49fa00 | (register, 0x4040, 8) = cast((unique, 0x10003e29, 8)) | (register, 0x4040, 8) | (unique, 0x10003e29, 8) | inferred |
| 414 | 0x49fa0c | (ram, 0x325af0, 8)((register, 0x4040, 8), (unique, 0x10000ce3, 8), (register, 0x4000, 8)) |  | (ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x10000ce3, 8),... | inferred |
| 415 | 0x49fa0c | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x155, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x155, 4) | inferred |
| 416 | 0x49fa0c | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x155, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x155, 4) | inferred |
| 417 | 0x49fa0c | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x155, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x155, 4) | inferred |
| 418 | 0x49fa0c | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x155, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x155, 4) | inferred |
| 419 | 0x49fa0c | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x155, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x155, 4) | inferred |
| 420 | 0x49fa0c | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x155, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x155, 4) | inferred |
| 421 | 0x49fa0c | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x155, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x155, 4) | inferred |
| 422 | 0x49fa0c | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x155, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x155, 4) | inferred |
| 423 | 0x49fa0c | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x155, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x155, 4) | inferred |
| 424 | 0x49fa0c | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x155, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x155, 4) | inferred |
| 425 | 0x49fa0c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x155, 4) | inferred |
| 426 | 0x49fa0c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x155, 4) | inferred |
| 427 | 0x49fa0c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x155, 4) | inferred |
| 428 | 0x49fa0c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x155, 4) | inferred |
| 429 | 0x49fa0c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x155, 4) | inferred |
| 430 | 0x49fa0c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x155, 4) | inferred |
| 431 | 0x49fa0c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x155, 4) | inferred |
| 432 | 0x49fa0c | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x155, 4) | inferred |
| 433 | 0x49fa0c | (unique, 0x10000ce3, 8) = ptrsub((const, 0x0, 8), (const, 0xa75f40, 8)) | (unique, 0x10000ce3, 8) | (const, 0x0, 8), (const, 0xa75f40, 8) | inferred |
| 434 | 0x49fa10 | (unique, 0x10003e31, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10003e31, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 435 | 0x49fa10 | (register, 0x4008, 8) = cast((unique, 0x10003e31, 8)) | (register, 0x4008, 8) | (unique, 0x10003e31, 8) | inferred |
| 436 | 0x49fa18 | (ram, 0x323730, 8)((unique, 0x10000ceb, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x10000ceb, 8), (register, 0x4008, 8) | inferred |
| 437 | 0x49fa18 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x159, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x159, 4) | inferred |
| 438 | 0x49fa18 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x159, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x159, 4) | inferred |
| 439 | 0x49fa18 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x159, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x159, 4) | inferred |
| 440 | 0x49fa18 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x159, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x159, 4) | inferred |
| 441 | 0x49fa18 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x159, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x159, 4) | inferred |
| 442 | 0x49fa18 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x159, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x159, 4) | inferred |
| 443 | 0x49fa18 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x159, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x159, 4) | inferred |
| 444 | 0x49fa18 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x159, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x159, 4) | inferred |
| 445 | 0x49fa18 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x159, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x159, 4) | inferred |
| 446 | 0x49fa18 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x159, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x159, 4) | inferred |
| 447 | 0x49fa18 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x159, 4) | inferred |
| 448 | 0x49fa18 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x159, 4) | inferred |
| 449 | 0x49fa18 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x159, 4) | inferred |
| 450 | 0x49fa18 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x159, 4) | inferred |
| 451 | 0x49fa18 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x159, 4) | inferred |
| 452 | 0x49fa18 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x159, 4) | inferred |
| 453 | 0x49fa18 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x159, 4) | inferred |
| 454 | 0x49fa18 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x159, 4) | inferred |
| 455 | 0x49fa18 | (unique, 0x10000ceb, 8) = ptrsub((const, 0x0, 8), (const, 0xa75f40, 8)) | (unique, 0x10000ceb, 8) | (const, 0x0, 8), (const, 0xa75f40, 8) | inferred |
| 456 | 0x49fa1c | (unique, 0x10003e39, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10003e39, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 457 | 0x49fa1c | (register, 0x4000, 8) = cast((unique, 0x10003e39, 8)) | (register, 0x4000, 8) | (unique, 0x10003e39, 8) | inferred |
| 458 | 0x49fa20 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 459 | 0x49fa20 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x15c, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x15c, 4) | inferred |
| 460 | 0x49fa20 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x15c, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x15c, 4) | inferred |
| 461 | 0x49fa20 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x15c, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x15c, 4) | inferred |
| 462 | 0x49fa20 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x15c, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x15c, 4) | inferred |
| 463 | 0x49fa20 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x15c, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x15c, 4) | inferred |
| 464 | 0x49fa20 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x15c, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x15c, 4) | inferred |
| 465 | 0x49fa20 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x15c, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x15c, 4) | inferred |
| 466 | 0x49fa20 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x15c, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x15c, 4) | inferred |
| 467 | 0x49fa20 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x15c, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x15c, 4) | inferred |
| 468 | 0x49fa20 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x15c, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x15c, 4) | inferred |
| 469 | 0x49fa20 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x15c, 4) | inferred |
| 470 | 0x49fa20 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x15c, 4) | inferred |
| 471 | 0x49fa20 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x15c, 4) | inferred |
| 472 | 0x49fa20 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x15c, 4) | inferred |
| 473 | 0x49fa20 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x15c, 4) | inferred |
| 474 | 0x49fa20 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x15c, 4) | inferred |
| 475 | 0x49fa20 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x15c, 4) | inferred |
| 476 | 0x49fa20 | (stack, 0xffffffffffffff34, 8) = indirect((stack, 0xffffffffffffff34, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff34, 8) | (stack, 0xffffffffffffff34, 8), (const, 0x15c, 4) | inferred |
| 477 | 0x49fa24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 478 | 0x49fa24 | (unique, 0x10000dcb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000dcb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 479 | 0x49fa24 | (unique, 0x1000270d, 8) = ptrsub((unique, 0x10000dcb, 8), (const, 0x18, 8)) | (unique, 0x1000270d, 8) | (unique, 0x10000dcb, 8), (const, 0x18, 8) | inferred |
| 480 | 0x49fa24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000270d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000270d, 8), (const, 0xc, 8) | inferred |
| 481 | 0x49fa28 | (unique, 0x10000ddb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000ddb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 482 | 0x49fa28 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ddb, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ddb, 8), (const, 0x18, 8) | inferred |
| 483 | 0x49fa34 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000cf3, 8), (unique, 0x10003e41, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000cf3, 8), (unique, 0x10003e41, 8) | inferred |
| 484 | 0x49fa34 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 485 | 0x49fa34 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 486 | 0x49fa34 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 487 | 0x49fa34 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x16b, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x16b, 4) | inferred |
| 488 | 0x49fa34 | (ram, 0xa73a18, 1) = indirect((ram, 0xa73a18, 1), (const, 0x16b, 4)) | (ram, 0xa73a18, 1) | (ram, 0xa73a18, 1), (const, 0x16b, 4) | inferred |
| 489 | 0x49fa34 | (ram, 0xa74420, 1) = indirect((ram, 0xa74420, 1), (const, 0x16b, 4)) | (ram, 0xa74420, 1) | (ram, 0xa74420, 1), (const, 0x16b, 4) | inferred |
| 490 | 0x49fa34 | (ram, 0xa74628, 1) = indirect((ram, 0xa74628, 1), (const, 0x16b, 4)) | (ram, 0xa74628, 1) | (ram, 0xa74628, 1), (const, 0x16b, 4) | inferred |
| 491 | 0x49fa34 | (ram, 0xa75f80, 8) = indirect((ram, 0xa75f80, 8), (const, 0x16b, 4)) | (ram, 0xa75f80, 8) | (ram, 0xa75f80, 8), (const, 0x16b, 4) | inferred |
| 492 | 0x49fa34 | (ram, 0xa75f88, 4) = indirect((ram, 0xa75f88, 4), (const, 0x16b, 4)) | (ram, 0xa75f88, 4) | (ram, 0xa75f88, 4), (const, 0x16b, 4) | inferred |
| 493 | 0x49fa34 | (ram, 0xa75f90, 1) = indirect((ram, 0xa75f90, 1), (const, 0x16b, 4)) | (ram, 0xa75f90, 1) | (ram, 0xa75f90, 1), (const, 0x16b, 4) | inferred |
| 494 | 0x49fa34 | (ram, 0xa75fd8, 8) = indirect((ram, 0xa75fd8, 8), (const, 0x16b, 4)) | (ram, 0xa75fd8, 8) | (ram, 0xa75fd8, 8), (const, 0x16b, 4) | inferred |
| 495 | 0x49fa34 | (ram, 0xa75fe0, 4) = indirect((ram, 0xa75fe0, 4), (const, 0x16b, 4)) | (ram, 0xa75fe0, 4) | (ram, 0xa75fe0, 4), (const, 0x16b, 4) | inferred |
| 496 | 0x49fa34 | (ram, 0xa75fe8, 1) = indirect((ram, 0xa75fe8, 1), (const, 0x16b, 4)) | (ram, 0xa75fe8, 1) | (ram, 0xa75fe8, 1), (const, 0x16b, 4) | inferred |
| 497 | 0x49fa34 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x16b, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x16b, 4) | inferred |
| 498 | 0x49fa34 | (stack, 0xffffffffffffff04, 4) = indirect((unique, 0x10003df5, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff04, 4) | (unique, 0x10003df5, 4), (const, 0x16b, 4) | inferred |
| 499 | 0x49fa34 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x16b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -488 | local_1e8 | undefined8 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined8 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined8 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -420 | local_1a4 | undefined4 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[28] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 293 | **Edges:** 471

```mermaid
flowchart TD
    BB0["Block 0\n0x49f854\n0x49f8b0"]
    BB1["Block 1\n0x49f8b4\n0x49f8c0"]
    BB2["Block 2\n0x49f8c4\n0x49f8cc"]
    BB3["Block 3\n0x49f8d0\n0x49f8dc"]
    BB4["Block 4\n0x49f8e0\n0x49f8ec"]
    BB5["Block 5\n0x49f8f0\n0x49f8f8"]
    BB6["Block 6\n0x49f8fc\n0x49f908"]
    BB7["Block 7\n0x49f90c\n0x49f918"]
    BB8["Block 8\n0x49f91c\n0x49f924"]
    BB9["Block 9\n0x49f928\n0x49f934"]
    BB10["Block 10\n0x49f938\n0x49f944"]
    BB11["Block 11\n0x49f948\n0x49f974"]
    BB12["Block 12\n0x49f978\n0x49f984"]
    BB13["Block 13\n0x49f988\n0x49f994"]
    BB14["Block 14\n0x49f998\n0x49f9c4"]
    BB15["Block 15\n0x49f9c8\n0x49f9d0"]
    BB16["Block 16\n0x4a0488\n0x4a04b8"]
    BB17["Block 17\n0x49f9d4\n0x49f9d8"]
    BB18["Block 18\n0x4a0488\n0x4a04b8"]
    BB19["Block 19\n0x49f9dc\n0x49fa50"]
    BB20["Block 20\n0x4a0484\n0x4a04b8"]
    BB21["Block 21\n0x49fa54\n0x49fa60"]
    BB22["Block 22\n0x4a0484\n0x4a04b8"]
    BB23["Block 23\n0x49fa64\n0x49fa70"]
    BB24["Block 24\n0x4a0484\n0x4a04b8"]
    BB25["Block 25\n0x49fa74\n0x49fa80"]
    BB26["Block 26\n0x4a0484\n0x4a04b8"]
    BB27["Block 27\n0x49fa84\n0x49fa90"]
    BB28["Block 28\n0x4a0484\n0x4a04b8"]
    BB29["Block 29\n0x49fa94\n0x49faa0"]
    BB30["Block 30\n0x4a0484\n0x4a04b8"]
    BB31["Block 31\n0x49faa4\n0x49faf8"]
    BB32["Block 32\n0x49fafc\n0x49fb10"]
    BB33["Block 33\n0x49fb14\n0x49fb68"]
    BB34["Block 34\n0x49fb6c\n0x49fb70"]
    BB35["Block 35\n0x49fc14\n0x49fc14"]
    BB36["Block 36\n0x49fb74\n0x49fb98"]
    BB37["Block 37\n0x49fb9c\n0x49fbac"]
    BB38["Block 38\n0x49fbb0\n0x49fbb8"]
    BB39["Block 39\n0x49fbbc\n0x49fbc8"]
    BB40["Block 40\n0x49fbcc\n0x49fbd4"]
    BB41["Block 41\n0x49fbd8\n0x49fbe4"]
    BB42["Block 42\n0x49fbe8\n0x49fbf0"]
    BB43["Block 43\n0x49fbf4\n0x49fbf8"]
    BB44["Block 44\n0x49fbfc\n0x49fc08"]
    BB45["Block 45\n0x49fc18\n0x49fc20"]
    BB46["Block 46\n0x49fd40\n0x49fd44"]
    BB47["Block 47\n0x49fc24\n0x49fc38"]
    BB48["Block 48\n0x49fc3c\n0x49fc90"]
    BB49["Block 49\n0x49fc94\n0x49fc98"]
    BB50["Block 50\n0x49fd4c\n0x49fd50"]
    BB51["Block 51\n0x49fc9c\n0x49fcc0"]
    BB52["Block 52\n0x49fcc4\n0x49fcd4"]
    BB53["Block 53\n0x49fcd8\n0x49fce0"]
    BB54["Block 54\n0x49fce4\n0x49fcf0"]
    BB55["Block 55\n0x49fcf4\n0x49fcfc"]
    BB56["Block 56\n0x49fd00\n0x49fd0c"]
    BB57["Block 57\n0x49fd10\n0x49fd18"]
    BB58["Block 58\n0x49fd1c\n0x49fd28"]
    BB59["Block 59\n0x49fd2c\n0x49fd38"]
    BB60["Block 60\n0x49fd44\n0x49fd44"]
    BB61["Block 61\n0x49ff68\n0x49ff6c"]
    BB62["Block 62\n0x49ff70\n0x49ff74"]
    BB63["Block 63\n0x4a0484\n0x4a04b8"]
    BB64["Block 64\n0x49fd58\n0x49fd5c"]
    BB65["Block 65\n0x49fd60\n0x49fd68"]
    BB66["Block 66\n0x49fd6c\n0x49fd88"]
    BB67["Block 67\n0x49fd94\n0x49fe00"]
    BB68["Block 68\n0x49fe04\n0x49fe0c"]
    BB69["Block 69\n0x49fecc\n0x49fecc"]
    BB70["Block 70\n0x49fe10\n0x49fe44"]
    BB71["Block 71\n0x49fe48\n0x49fe58"]
    BB72["Block 72\n0x49fe5c\n0x49fe64"]
    BB73["Block 73\n0x49fe68\n0x49fe74"]
    BB74["Block 74\n0x49fe78\n0x49fe80"]
    BB75["Block 75\n0x49fe84\n0x49fe90"]
    BB76["Block 76\n0x49fe94\n0x49fe9c"]
    BB77["Block 77\n0x49fea0\n0x49feac"]
    BB78["Block 78\n0x49feb0\n0x49feb0"]
    BB79["Block 79\n0x49feb4\n0x49fec0"]
    BB80["Block 80\n0x49fed0\n0x49fed8"]
    BB81["Block 81\n0x49ff7c\n0x49ff7c"]
    BB82["Block 82\n0x49fedc\n0x49fef0"]
    BB83["Block 83\n0x49fef4\n0x49fefc"]
    BB84["Block 84\n0x49ff00\n0x49ff08"]
    BB85["Block 85\n0x49ff0c\n0x49ff14"]
    BB86["Block 86\n0x49ff18\n0x49ff20"]
    BB87["Block 87\n0x49ff24\n0x49ff2c"]
    BB88["Block 88\n0x49ff30\n0x49ff38"]
    BB89["Block 89\n0x49ff3c\n0x49ff50"]
    BB90["Block 90\n0x49ff54\n0x49ff60"]
    BB91["Block 91\n0x49ff80\n0x49ff9c"]
    BB92["Block 92\n0x49ffa0\n0x49ffa4"]
    BB93["Block 93\n0x4a0010\n0x4a0020"]
    BB94["Block 94\n0x4a0040\n0x4a0054"]
    BB95["Block 95\n0x4a0058\n0x4a0064"]
    BB96["Block 96\n0x4a0088\n0x4a0098"]
    BB97["Block 97\n0x4a009c\n0x4a00a4"]
    BB98["Block 98\n0x4a00a8\n0x4a00b4"]
    BB99["Block 99\n0x4a00b8\n0x4a00c0"]
    BB100["Block 100\n0x4a00c4\n0x4a00d0"]
    BB101["Block 101\n0x4a00d4\n0x4a00dc"]
    BB102["Block 102\n0x4a00e0\n0x4a00f0"]
    BB103["Block 103\n0x4a00f4\n0x4a0104"]
    BB104["Block 104\n0x4a0108\n0x4a0118"]
    BB105["Block 105\n0x4a011c\n0x4a0138"]
    BB106["Block 106\n0x4a013c\n0x4a0150"]
    BB107["Block 107\n0x4a002c\n0x4a003c"]
    BB108["Block 108\n0x4a006c\n0x4a0078"]
    BB109["Block 109\n0x4a007c\n0x4a0084"]
    BB110["Block 110\n0x49ffa8\n0x49ffac"]
    BB111["Block 111\n0x4a0008\n0x4a000c"]
    BB112["Block 112\n0x49ffb0\n0x49ffc0"]
    BB113["Block 113\n0x49ffc4\n0x49ffd4"]
    BB114["Block 114\n0x49ffd8\n0x49ffec"]
    BB115["Block 115\n0x49fff0\n0x4a0000"]
    BB116["Block 116\n0x4a0158\n0x4a016c"]
    BB117["Block 117\n0x4a0484\n0x4a04b8"]
    BB118["Block 118\n0x4a0170\n0x4a0184"]
    BB119["Block 119\n0x4a04bc\n0x4a04c0"]
    BB120["Block 120\n0x4a0188\n0x4a01c4"]
    BB121["Block 121\n0x4a01c8\n0x4a01f8"]
    BB122["Block 122\n0x4a01fc\n0x4a020c"]
    BB123["Block 123\n0x4a0210\n0x4a021c"]
    BB124["Block 124\n0x4a0244\n0x4a0248"]
    BB125["Block 125\n0x4a024c\n0x4a0250"]
    BB126["Block 126\n0x4a0254\n0x4a0274"]
    BB127["Block 127\n0x4a0220\n0x4a0240"]
    BB128["Block 128\n0x4a0278\n0x4a0284"]
    BB129["Block 129\n0x4a0288\n0x4a0290"]
    BB130["Block 130\n0x4a0294\n0x4a029c"]
    BB131["Block 131\n0x4a02a0\n0x4a02bc"]
    BB132["Block 132\n0x4a02c0\n0x4a02f8"]
    BB133["Block 133\n0x4a02fc\n0x4a0318"]
    BB134["Block 134\n0x4a0364\n0x4a0364"]
    BB135["Block 135\n0x4a031c\n0x4a0324"]
    BB136["Block 136\n0x4a0328\n0x4a0334"]
    BB137["Block 137\n0x4a0338\n0x4a0360"]
    BB138["Block 138\n0x4a0368\n0x4a0370"]
    BB139["Block 139\n0x4a0374\n0x4a0380"]
    BB140["Block 140\n0x4a0384\n0x4a0398"]
    BB141["Block 141\n0x4a039c\n0x4a03e0"]
    BB142["Block 142\n0x4a03e4\n0x4a03e8"]
    BB143["Block 143\n0x4a03ec\n0x4a03f4"]
    BB144["Block 144\n0x4a03f8\n0x4a0400"]
    BB145["Block 145\n0x4a0404\n0x4a0424"]
    BB146["Block 146\n0x4a0428\n0x4a0430"]
    BB147["Block 147\n0x4a0434\n0x4a0434"]
    BB148["Block 148\n0x4a0438\n0x4a0444"]
    BB149["Block 149\n0x4a0448\n0x4a0460"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB117
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB117
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB117
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB117
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB117
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB117
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB45
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB37
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB60
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB60
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB59
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB59
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB52
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB117
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB69
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB69
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB80
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB79
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB79
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB79
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB79
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB79
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB79
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB80
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB71
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB91
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB90
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB90
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB90
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB90
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB83
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB111
    BB92 -->|"branch false"| BB110
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB109
    BB95 -->|"branch false"| BB116
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB108
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB108
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB108
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB108
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB108
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB108
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB94
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB107
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB104
    BB107 -->|"fallthrough"| BB94
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB95
    BB109 -->|"branch false"| BB96
    BB109 -->|"branch true"| BB116
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB116
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB116
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB113
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB130
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB127
    BB124 -->|"branch false"| BB129
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB129
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB123
    BB130 -->|"branch false"| BB139
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB138
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB135
    BB134 -->|"fallthrough"| BB138
    BB135 -->|"branch false"| BB138
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB139
    BB138 -->|"branch true"| BB132
    BB139 -->|"branch false"| BB147
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB146
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB146
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB146
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"branch false"| BB147
    BB146 -->|"branch true"| BB141
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch false"| BB149
    MORE["... 143 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49f854 | 0x49f8b0 | 0 | 2 |
| 1 | 0x49f8b4 | 0x49f8c0 | 1 | 2 |
| 2 | 0x49f8c4 | 0x49f8cc | 1 | 1 |
| 3 | 0x49f8d0 | 0x49f8dc | 3 | 2 |
| 4 | 0x49f8e0 | 0x49f8ec | 1 | 2 |
| 5 | 0x49f8f0 | 0x49f8f8 | 1 | 1 |
| 6 | 0x49f8fc | 0x49f908 | 3 | 2 |
| 7 | 0x49f90c | 0x49f918 | 1 | 2 |
| 8 | 0x49f91c | 0x49f924 | 1 | 1 |
| 9 | 0x49f928 | 0x49f934 | 3 | 2 |
| 10 | 0x49f938 | 0x49f944 | 1 | 2 |
| 11 | 0x49f948 | 0x49f974 | 1 | 1 |
| 12 | 0x49f978 | 0x49f984 | 3 | 2 |
| 13 | 0x49f988 | 0x49f994 | 1 | 2 |
| 14 | 0x49f998 | 0x49f9c4 | 1 | 1 |
| 15 | 0x49f9c8 | 0x49f9d0 | 3 | 2 |
| 16 | 0x4a0488 | 0x4a04b8 | 1 | 0 |
| 17 | 0x49f9d4 | 0x49f9d8 | 1 | 2 |
| 18 | 0x4a0488 | 0x4a04b8 | 1 | 0 |
| 19 | 0x49f9dc | 0x49fa50 | 1 | 2 |
| 20 | 0x4a0484 | 0x4a04b8 | 1 | 0 |
| 21 | 0x49fa54 | 0x49fa60 | 1 | 2 |
| 22 | 0x4a0484 | 0x4a04b8 | 1 | 0 |
| 23 | 0x49fa64 | 0x49fa70 | 1 | 2 |
| 24 | 0x4a0484 | 0x4a04b8 | 1 | 0 |
| 25 | 0x49fa74 | 0x49fa80 | 1 | 2 |
| 26 | 0x4a0484 | 0x4a04b8 | 1 | 0 |
| 27 | 0x49fa84 | 0x49fa90 | 1 | 2 |
| 28 | 0x4a0484 | 0x4a04b8 | 1 | 0 |
| 29 | 0x49fa94 | 0x49faa0 | 1 | 2 |
| 30 | 0x4a0484 | 0x4a04b8 | 1 | 0 |
| 31 | 0x49faa4 | 0x49faf8 | 1 | 2 |
| 32 | 0x49fafc | 0x49fb10 | 1 | 1 |
| 33 | 0x49fb14 | 0x49fb68 | 2 | 2 |
| 34 | 0x49fb6c | 0x49fb70 | 1 | 2 |
| 35 | 0x49fc14 | 0x49fc14 | 2 | 1 |
| 36 | 0x49fb74 | 0x49fb98 | 1 | 1 |
| 37 | 0x49fb9c | 0x49fbac | 2 | 2 |
| 38 | 0x49fbb0 | 0x49fbb8 | 1 | 2 |
| 39 | 0x49fbbc | 0x49fbc8 | 1 | 2 |
| 40 | 0x49fbcc | 0x49fbd4 | 1 | 2 |
| 41 | 0x49fbd8 | 0x49fbe4 | 1 | 2 |
| 42 | 0x49fbe8 | 0x49fbf0 | 1 | 2 |
| 43 | 0x49fbf4 | 0x49fbf8 | 1 | 1 |
| 44 | 0x49fbfc | 0x49fc08 | 7 | 2 |
| 45 | 0x49fc18 | 0x49fc20 | 2 | 2 |
| 46 | 0x49fd40 | 0x49fd44 | 1 | 1 |
| 47 | 0x49fc24 | 0x49fc38 | 1 | 1 |
| 48 | 0x49fc3c | 0x49fc90 | 2 | 2 |
| 49 | 0x49fc94 | 0x49fc98 | 1 | 2 |
| 50 | 0x49fd4c | 0x49fd50 | 1 | 1 |
| 51 | 0x49fc9c | 0x49fcc0 | 1 | 1 |
| 52 | 0x49fcc4 | 0x49fcd4 | 2 | 2 |
| 53 | 0x49fcd8 | 0x49fce0 | 1 | 2 |
| 54 | 0x49fce4 | 0x49fcf0 | 1 | 2 |
| 55 | 0x49fcf4 | 0x49fcfc | 1 | 2 |
| 56 | 0x49fd00 | 0x49fd0c | 1 | 2 |
| 57 | 0x49fd10 | 0x49fd18 | 1 | 2 |
| 58 | 0x49fd1c | 0x49fd28 | 1 | 1 |
| 59 | 0x49fd2c | 0x49fd38 | 7 | 2 |
| 60 | 0x49fd44 | 0x49fd44 | 3 | 2 |
| 61 | 0x49ff68 | 0x49ff6c | 1 | 2 |
| 62 | 0x49ff70 | 0x49ff74 | 1 | 2 |
| 63 | 0x4a0484 | 0x4a04b8 | 1 | 0 |
| 64 | 0x49fd58 | 0x49fd5c | 3 | 2 |
| 65 | 0x49fd60 | 0x49fd68 | 1 | 2 |
| 66 | 0x49fd6c | 0x49fd88 | 1 | 1 |
| 67 | 0x49fd94 | 0x49fe00 | 2 | 2 |
| 68 | 0x49fe04 | 0x49fe0c | 1 | 2 |
| 69 | 0x49fecc | 0x49fecc | 3 | 1 |
| 70 | 0x49fe10 | 0x49fe44 | 1 | 1 |
| 71 | 0x49fe48 | 0x49fe58 | 2 | 2 |
| 72 | 0x49fe5c | 0x49fe64 | 1 | 2 |
| 73 | 0x49fe68 | 0x49fe74 | 1 | 2 |
| 74 | 0x49fe78 | 0x49fe80 | 1 | 2 |
| 75 | 0x49fe84 | 0x49fe90 | 1 | 2 |
| 76 | 0x49fe94 | 0x49fe9c | 1 | 2 |
| 77 | 0x49fea0 | 0x49feac | 1 | 2 |
| 78 | 0x49feb0 | 0x49feb0 | 1 | 1 |
| 79 | 0x49feb4 | 0x49fec0 | 7 | 2 |
| 80 | 0x49fed0 | 0x49fed8 | 3 | 2 |
| 81 | 0x49ff7c | 0x49ff7c | 1 | 1 |
| 82 | 0x49fedc | 0x49fef0 | 1 | 1 |
| 83 | 0x49fef4 | 0x49fefc | 2 | 2 |
| 84 | 0x49ff00 | 0x49ff08 | 1 | 2 |
| 85 | 0x49ff0c | 0x49ff14 | 1 | 2 |
| 86 | 0x49ff18 | 0x49ff20 | 1 | 2 |
| 87 | 0x49ff24 | 0x49ff2c | 1 | 2 |
| 88 | 0x49ff30 | 0x49ff38 | 1 | 2 |
| 89 | 0x49ff3c | 0x49ff50 | 1 | 2 |
| 90 | 0x49ff54 | 0x49ff60 | 7 | 2 |
| 91 | 0x49ff80 | 0x49ff9c | 3 | 2 |
| 92 | 0x49ffa0 | 0x49ffa4 | 1 | 2 |
| 93 | 0x4a0010 | 0x4a0020 | 1 | 1 |
| 94 | 0x4a0040 | 0x4a0054 | 3 | 2 |
| 95 | 0x4a0058 | 0x4a0064 | 2 | 2 |
| 96 | 0x4a0088 | 0x4a0098 | 2 | 2 |
| 97 | 0x4a009c | 0x4a00a4 | 1 | 2 |
| 98 | 0x4a00a8 | 0x4a00b4 | 1 | 2 |
| 99 | 0x4a00b8 | 0x4a00c0 | 1 | 2 |
| 100 | 0x4a00c4 | 0x4a00d0 | 1 | 2 |
| 101 | 0x4a00d4 | 0x4a00dc | 1 | 2 |
| 102 | 0x4a00e0 | 0x4a00f0 | 1 | 2 |
| 103 | 0x4a00f4 | 0x4a0104 | 1 | 1 |
| 104 | 0x4a0108 | 0x4a0118 | 2 | 2 |
| 105 | 0x4a011c | 0x4a0138 | 1 | 2 |
| 106 | 0x4a013c | 0x4a0150 | 2 | 2 |
| 107 | 0x4a002c | 0x4a003c | 2 | 1 |
| 108 | 0x4a006c | 0x4a0078 | 6 | 2 |
| 109 | 0x4a007c | 0x4a0084 | 2 | 2 |
| 110 | 0x49ffa8 | 0x49ffac | 1 | 2 |
| 111 | 0x4a0008 | 0x4a000c | 2 | 1 |
| 112 | 0x49ffb0 | 0x49ffc0 | 1 | 1 |
| 113 | 0x49ffc4 | 0x49ffd4 | 2 | 2 |
| 114 | 0x49ffd8 | 0x49ffec | 1 | 2 |
| 115 | 0x49fff0 | 0x4a0000 | 2 | 2 |
| 116 | 0x4a0158 | 0x4a016c | 5 | 2 |
| 117 | 0x4a0484 | 0x4a04b8 | 1 | 0 |
| 118 | 0x4a0170 | 0x4a0184 | 1 | 2 |
| 119 | 0x4a04bc | 0x4a04c0 | 1 | 1 |
| 120 | 0x4a0188 | 0x4a01c4 | 1 | 1 |
| 121 | 0x4a01c8 | 0x4a01f8 | 2 | 2 |
| 122 | 0x4a01fc | 0x4a020c | 1 | 1 |
| 123 | 0x4a0210 | 0x4a021c | 2 | 2 |
| 124 | 0x4a0244 | 0x4a0248 | 1 | 2 |
| 125 | 0x4a024c | 0x4a0250 | 1 | 2 |
| 126 | 0x4a0254 | 0x4a0274 | 1 | 1 |
| 127 | 0x4a0220 | 0x4a0240 | 1 | 1 |
| 128 | 0x4a0278 | 0x4a0284 | 2 | 1 |
| 129 | 0x4a0288 | 0x4a0290 | 3 | 2 |
| 130 | 0x4a0294 | 0x4a029c | 2 | 2 |
| 131 | 0x4a02a0 | 0x4a02bc | 1 | 1 |
| 132 | 0x4a02c0 | 0x4a02f8 | 2 | 2 |
| 133 | 0x4a02fc | 0x4a0318 | 1 | 2 |
| 134 | 0x4a0364 | 0x4a0364 | 1 | 1 |
| 135 | 0x4a031c | 0x4a0324 | 1 | 2 |
| 136 | 0x4a0328 | 0x4a0334 | 1 | 2 |
| 137 | 0x4a0338 | 0x4a0360 | 1 | 1 |
| 138 | 0x4a0368 | 0x4a0370 | 5 | 2 |
| 139 | 0x4a0374 | 0x4a0380 | 2 | 2 |
| 140 | 0x4a0384 | 0x4a0398 | 1 | 1 |
| 141 | 0x4a039c | 0x4a03e0 | 2 | 2 |
| 142 | 0x4a03e4 | 0x4a03e8 | 1 | 2 |
| 143 | 0x4a03ec | 0x4a03f4 | 1 | 2 |
| 144 | 0x4a03f8 | 0x4a0400 | 1 | 2 |
| 145 | 0x4a0404 | 0x4a0424 | 1 | 1 |
| 146 | 0x4a0428 | 0x4a0430 | 5 | 2 |
| 147 | 0x4a0434 | 0x4a0434 | 2 | 2 |
| 148 | 0x4a0438 | 0x4a0444 | 1 | 2 |
| 149 | 0x4a0448 | 0x4a0460 | 1 | 1 |
| 150 | 0x4a046c | 0x4a047c | 2 | 2 |
| 151 | 0x4a04c4 | 0x4a04d0 | 3 | 2 |
| 152 | 0x4a0564 | 0x4a056c | 1 | 2 |
| 153 | 0x4a0570 | 0x4a0574 | 1 | 1 |
| 154 | 0x4a0578 | 0x4a0594 | 2 | 2 |
| 155 | 0x4a0598 | 0x4a059c | 1 | 2 |
| 156 | 0x4a05a0 | 0x4a05b8 | 1 | 1 |
| 157 | 0x4a05bc | 0x4a060c | 2 | 2 |
| 158 | 0x4a0610 | 0x4a0618 | 1 | 2 |
| 159 | 0x4a061c | 0x4a0680 | 1 | 1 |
| 160 | 0x4a0e88 | 0x4a0ebc | 2 | 2 |
| 161 | 0x4a0ec0 | 0x4a0ecc | 1 | 2 |
| 162 | 0x4a0ed0 | 0x4a0ee4 | 1 | 2 |
| 163 | 0x4a0ee8 | 0x4a0ef4 | 1 | 2 |
| 164 | 0x4a0ef8 | 0x4a0f0c | 1 | 2 |
| 165 | 0x4a0f10 | 0x4a0f1c | 1 | 2 |
| 166 | 0x4a0910 | 0x4a0940 | 1 | 2 |
| 167 | 0x4a0944 | 0x4a098c | 1 | 1 |
| 168 | 0x4a0990 | 0x4a09ac | 2 | 2 |
| 169 | 0x4a09b0 | 0x4a0a20 | 1 | 2 |
| 170 | 0x4a0a24 | 0x4a0a60 | 1 | 1 |
| 171 | 0x4a0a64 | 0x4a0a6c | 2 | 1 |
| 172 | 0x4a0a70 | 0x4a0a80 | 2 | 2 |
| 173 | 0x4a0a84 | 0x4a0a8c | 2 | 2 |
| 174 | 0x4a0cac | 0x4a0cb4 | 1 | 1 |
| 175 | 0x4a0a90 | 0x4a0af8 | 1 | 1 |
| 176 | 0x4a0bc4 | 0x4a0be8 | 2 | 2 |
| 177 | 0x4a0bec | 0x4a0c34 | 1 | 2 |
| 178 | 0x4a0c38 | 0x4a0c3c | 1 | 2 |
| 179 | 0x4a0afc | 0x4a0b0c | 2 | 2 |
| 180 | 0x4a0b10 | 0x4a0b34 | 1 | 1 |
| 181 | 0x4a0c40 | 0x4a0c7c | 1 | 2 |
| 182 | 0x4a0b38 | 0x4a0b4c | 1 | 2 |
| 183 | 0x4a0b50 | 0x4a0b70 | 1 | 1 |
| 184 | 0x4a0b74 | 0x4a0bc0 | 2 | 1 |
| 185 | 0x4a0c90 | 0x4a0ca4 | 5 | 2 |
| 186 | 0x4a0cb8 | 0x4a0cdc | 2 | 2 |
| 187 | 0x4a0ce0 | 0x4a0d10 | 1 | 1 |
| 188 | 0x4a0d14 | 0x4a0d40 | 2 | 2 |
| 189 | 0x4a0d44 | 0x4a0d58 | 1 | 2 |
| 190 | 0x4a0d5c | 0x4a0d64 | 1 | 2 |
| 191 | 0x4a0d68 | 0x4a0d70 | 1 | 1 |
| 192 | 0x4a0d74 | 0x4a0da8 | 3 | 1 |
| 193 | 0x4a0dac | 0x4a0dbc | 2 | 2 |
| 194 | 0x4a0dcc | 0x4a0dd4 | 2 | 2 |
| 195 | 0x4a0dd8 | 0x4a0de8 | 1 | 2 |
| 196 | 0x4a0e34 | 0x4a0e38 | 2 | 1 |
| 197 | 0x4a0dec | 0x4a0e04 | 1 | 1 |
| 198 | 0x4a0e38 | 0x4a0e38 | 2 | 2 |
| 199 | 0x4a0e3c | 0x4a0e78 | 1 | 1 |
| 200 | 0x4a0e08 | 0x4a0e24 | 1 | 1 |
| 201 | 0x4a0f24 | 0x4a0f30 | 8 | 2 |
| 202 | 0x4a0f34 | 0x4a0f38 | 3 | 1 |
| 203 | 0x4a04d4 | 0x4a04d8 | 1 | 2 |
| 204 | 0x4a04dc | 0x4a04f0 | 1 | 1 |
| 205 | 0x4a04f4 | 0x4a053c | 2 | 2 |
| 206 | 0x4a0540 | 0x4a0548 | 1 | 2 |
| 207 | 0x4a054c | 0x4a0558 | 1 | 2 |
| 208 | 0x4a0694 | 0x4a069c | 1 | 2 |
| 209 | 0x4a06a0 | 0x4a06c0 | 1 | 1 |
| 210 | 0x4a06c4 | 0x4a06d8 | 2 | 2 |
| 211 | 0x4a06dc | 0x4a06dc | 1 | 2 |
| 212 | 0x4a055c | 0x4a0560 | 1 | 1 |
| 213 | 0x4a06e4 | 0x4a06e4 | 2 | 1 |
| 214 | 0x4a06f0 | 0x4a0700 | 3 | 2 |
| 215 | 0x4a0704 | 0x4a0708 | 2 | 2 |
| 216 | 0x4a070c | 0x4a0750 | 1 | 1 |
| 217 | 0x4a0754 | 0x4a0760 | 2 | 2 |
| 218 | 0x4a0764 | 0x4a076c | 1 | 1 |
| 219 | 0x4a0770 | 0x4a079c | 2 | 2 |
| 220 | 0x4a07a0 | 0x4a07a4 | 1 | 1 |
| 221 | 0x4a07a8 | 0x4a07b0 | 2 | 2 |
| 222 | 0x4a07b4 | 0x4a07bc | 2 | 2 |
| 223 | 0x4a07c0 | 0x4a07c8 | 1 | 1 |
| 224 | 0x4a07cc | 0x4a07fc | 2 | 2 |
| 225 | 0x4a0800 | 0x4a0804 | 1 | 1 |
| 226 | 0x4a0808 | 0x4a0810 | 2 | 2 |
| 227 | 0x4a0814 | 0x4a081c | 2 | 2 |
| 228 | 0x4a0820 | 0x4a0828 | 1 | 1 |
| 229 | 0x4a082c | 0x4a0860 | 2 | 2 |
| 230 | 0x4a0864 | 0x4a0868 | 1 | 1 |
| 231 | 0x4a086c | 0x4a0874 | 2 | 2 |
| 232 | 0x4a0878 | 0x4a087c | 2 | 2 |
| 233 | 0x4a0880 | 0x4a08cc | 1 | 1 |
| 234 | 0x4a08d0 | 0x4a08dc | 2 | 2 |
| 235 | 0x4a0f38 | 0x4a0f38 | 6 | 2 |
| 236 | 0x4a0f3c | 0x4a0f40 | 1 | 1 |
| 237 | 0x4a0f44 | 0x4a0f74 | 2 | 2 |
| 238 | 0x4a0f78 | 0x4a0f80 | 2 | 2 |
| 239 | 0x4a0488 | 0x4a04b8 | 1 | 0 |
| 240 | 0x4a0f84 | 0x4a0f88 | 1 | 2 |
| 241 | 0x4a0f8c | 0x4a0f90 | 1 | 2 |
| 242 | 0x4a0488 | 0x4a04b8 | 1 | 0 |
| 243 | 0x4a0f94 | 0x4a0fc8 | 2 | 2 |
| 244 | 0x4a0fcc | 0x4a0fd0 | 1 | 2 |
| 245 | 0x4a0fd4 | 0x4a0fd8 | 1 | 1 |
| 246 | 0x4a0fdc | 0x4a0fe4 | 2 | 2 |
| 247 | 0x4a0fe8 | 0x4a0ff8 | 1 | 1 |
| 248 | 0x4a0ffc | 0x4a100c | 2 | 2 |
| 249 | 0x4a1010 | 0x4a1020 | 1 | 2 |
| 250 | 0x4a1024 | 0x4a1034 | 2 | 2 |
| 251 | 0x4a103c | 0x4a103c | 2 | 1 |
| 252 | 0x4a1040 | 0x4a1048 | 3 | 2 |
| 253 | 0x4a10ec | 0x4a10ec | 1 | 1 |
| 254 | 0x4a104c | 0x4a107c | 1 | 1 |
| 255 | 0x4a1080 | 0x4a1088 | 2 | 2 |
| 256 | 0x4a108c | 0x4a1094 | 1 | 2 |
| 257 | 0x4a1098 | 0x4a10a0 | 1 | 2 |
| 258 | 0x4a10a4 | 0x4a10ac | 1 | 2 |
| 259 | 0x4a10b0 | 0x4a10b8 | 1 | 2 |
| 260 | 0x4a10bc | 0x4a10c4 | 1 | 2 |
| 261 | 0x4a10c8 | 0x4a10d4 | 1 | 1 |
| 262 | 0x4a10d8 | 0x4a10e4 | 7 | 2 |
| 263 | 0x4a10f0 | 0x4a10f0 | 2 | 2 |
| 264 | 0x4a1238 | 0x4a1240 | 1 | 1 |
| 265 | 0x4a10f4 | 0x4a1114 | 1 | 2 |
| 266 | 0x4a1248 | 0x4a1248 | 1 | 1 |
| 267 | 0x4a1118 | 0x4a1148 | 1 | 1 |
| 268 | 0x4a114c | 0x4a115c | 2 | 2 |
| 269 | 0x4a1160 | 0x4a117c | 1 | 1 |
| 270 | 0x4a1180 | 0x4a11b8 | 2 | 2 |
| 271 | 0x4a11bc | 0x4a11bc | 1 | 2 |
| 272 | 0x4a11c0 | 0x4a11f0 | 1 | 2 |
| 273 | 0x4a11f4 | 0x4a1218 | 1 | 1 |
| 274 | 0x4a1224 | 0x4a1230 | 3 | 2 |
| 275 | 0x4a124c | 0x4a1250 | 3 | 1 |
| 276 | 0x4a1240 | 0x4a1240 | 2 | 2 |
| 277 | 0x4a1254 | 0x4a1264 | 1 | 2 |
| 278 | 0x4a1268 | 0x4a1290 | 1 | 1 |
| 279 | 0x4a1294 | 0x4a12a8 | 2 | 2 |
| 280 | 0x4a12ac | 0x4a12cc | 1 | 1 |
| 281 | 0x4a12dc | 0x4a1308 | 2 | 2 |
| 282 | 0x4a130c | 0x4a1364 | 1 | 2 |
| 283 | 0x4a1368 | 0x4a1388 | 1 | 1 |
| 284 | 0x4a1390 | 0x4a139c | 2 | 2 |
| 285 | 0x4a12d0 | 0x4a12d8 | 1 | 1 |
| 286 | 0x4a13a0 | 0x4a13ac | 3 | 2 |
| 287 | 0x4a13b0 | 0x4a13b8 | 3 | 2 |
| 288 | 0x4a0488 | 0x4a04b8 | 1 | 0 |
| 289 | 0x4a13bc | 0x4a13d4 | 1 | 1 |
| 290 | 0x4a13d8 | 0x4a1430 | 2 | 2 |
| 291 | 0x4a0488 | 0x4a04b8 | 1 | 0 |
| 292 | 0x49fd8c | 0x49fd90 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 316 | **Edges:** 513

```mermaid
flowchart TD
    BB0["Block 0\n0x49f854\n0x49f8b3"]
    BB1["Block 1\n0x49f8b4\n0x49f8c3"]
    BB2["Block 2\n0x49f8c4\n0x49f8cf"]
    BB3["Block 3\n0x49f8d0\n0x49f8df"]
    BB4["Block 4\n0x49f8e0\n0x49f8ef"]
    BB5["Block 5\n0x49f8f0\n0x49f8fb"]
    BB6["Block 6\n0x49f8fc\n0x49f90b"]
    BB7["Block 7\n0x49f90c\n0x49f91b"]
    BB8["Block 8\n0x49f91c\n0x49f927"]
    BB9["Block 9\n0x49f928\n0x49f937"]
    BB10["Block 10\n0x49f938\n0x49f947"]
    BB11["Block 11\n0x49f948\n0x49f977"]
    BB12["Block 12\n0x49f978\n0x49f987"]
    BB13["Block 13\n0x49f988\n0x49f997"]
    BB14["Block 14\n0x49f998\n0x49f9c7"]
    BB15["Block 15\n0x49f9c8\n0x49f9d3"]
    BB16["Block 16\n0x49f9d4\n0x49f9db"]
    BB17["Block 17\n0x49f9dc\n0x49fa53"]
    BB18["Block 18\n0x49fa54\n0x49fa63"]
    BB19["Block 19\n0x49fa64\n0x49fa73"]
    BB20["Block 20\n0x49fa74\n0x49fa83"]
    BB21["Block 21\n0x49fa84\n0x49fa93"]
    BB22["Block 22\n0x49fa94\n0x49faa3"]
    BB23["Block 23\n0x49faa4\n0x49fafb"]
    BB24["Block 24\n0x49fafc\n0x49fb13"]
    BB25["Block 25\n0x49fb14\n0x49fb6b"]
    BB26["Block 26\n0x49fb6c\n0x49fb73"]
    BB27["Block 27\n0x49fb74\n0x49fb9b"]
    BB28["Block 28\n0x49fb9c\n0x49fbaf"]
    BB29["Block 29\n0x49fbb0\n0x49fbbb"]
    BB30["Block 30\n0x49fbbc\n0x49fbcb"]
    BB31["Block 31\n0x49fbcc\n0x49fbd7"]
    BB32["Block 32\n0x49fbd8\n0x49fbe7"]
    BB33["Block 33\n0x49fbe8\n0x49fbf3"]
    BB34["Block 34\n0x49fbf4\n0x49fbfb"]
    BB35["Block 35\n0x49fbfc\n0x49fc0b"]
    BB36["Block 36\n0x49fc0c\n0x49fc0f"]
    BB37["Block 37\n0x49fc10\n0x49fc13"]
    BB38["Block 38\n0x49fc14\n0x49fc17"]
    BB39["Block 39\n0x49fc18\n0x49fc23"]
    BB40["Block 40\n0x49fc24\n0x49fc3b"]
    BB41["Block 41\n0x49fc3c\n0x49fc93"]
    BB42["Block 42\n0x49fc94\n0x49fc9b"]
    BB43["Block 43\n0x49fc9c\n0x49fcc3"]
    BB44["Block 44\n0x49fcc4\n0x49fcd7"]
    BB45["Block 45\n0x49fcd8\n0x49fce3"]
    BB46["Block 46\n0x49fce4\n0x49fcf3"]
    BB47["Block 47\n0x49fcf4\n0x49fcff"]
    BB48["Block 48\n0x49fd00\n0x49fd0f"]
    BB49["Block 49\n0x49fd10\n0x49fd1b"]
    BB50["Block 50\n0x49fd1c\n0x49fd2b"]
    BB51["Block 51\n0x49fd2c\n0x49fd3b"]
    BB52["Block 52\n0x49fd3c\n0x49fd3f"]
    BB53["Block 53\n0x49fd40\n0x49fd47"]
    BB54["Block 54\n0x49fd48\n0x49fd4b"]
    BB55["Block 55\n0x49fd4c\n0x49fd53"]
    BB56["Block 56\n0x49fd54\n0x49fd57"]
    BB57["Block 57\n0x49fd58\n0x49fd5f"]
    BB58["Block 58\n0x49fd60\n0x49fd6b"]
    BB59["Block 59\n0x49fd6c\n0x49fd8b"]
    BB60["Block 60\n0x49fd8c\n0x49fd93"]
    BB61["Block 61\n0x49fd94\n0x49fe03"]
    BB62["Block 62\n0x49fe04\n0x49fe0f"]
    BB63["Block 63\n0x49fe10\n0x49fe47"]
    BB64["Block 64\n0x49fe48\n0x49fe5b"]
    BB65["Block 65\n0x49fe5c\n0x49fe67"]
    BB66["Block 66\n0x49fe68\n0x49fe77"]
    BB67["Block 67\n0x49fe78\n0x49fe83"]
    BB68["Block 68\n0x49fe84\n0x49fe93"]
    BB69["Block 69\n0x49fe94\n0x49fe9f"]
    BB70["Block 70\n0x49fea0\n0x49feaf"]
    BB71["Block 71\n0x49feb0\n0x49feb3"]
    BB72["Block 72\n0x49feb4\n0x49fec3"]
    BB73["Block 73\n0x49fec4\n0x49fec7"]
    BB74["Block 74\n0x49fec8\n0x49fecb"]
    BB75["Block 75\n0x49fecc\n0x49fecf"]
    BB76["Block 76\n0x49fed0\n0x49fedb"]
    BB77["Block 77\n0x49fedc\n0x49fef3"]
    BB78["Block 78\n0x49fef4\n0x49feff"]
    BB79["Block 79\n0x49ff00\n0x49ff0b"]
    BB80["Block 80\n0x49ff0c\n0x49ff17"]
    BB81["Block 81\n0x49ff18\n0x49ff23"]
    BB82["Block 82\n0x49ff24\n0x49ff2f"]
    BB83["Block 83\n0x49ff30\n0x49ff3b"]
    BB84["Block 84\n0x49ff3c\n0x49ff53"]
    BB85["Block 85\n0x49ff54\n0x49ff63"]
    BB86["Block 86\n0x49ff64\n0x49ff67"]
    BB87["Block 87\n0x49ff68\n0x49ff6f"]
    BB88["Block 88\n0x49ff70\n0x49ff77"]
    BB89["Block 89\n0x49ff78\n0x49ff7b"]
    BB90["Block 90\n0x49ff7c\n0x49ff7f"]
    BB91["Block 91\n0x49ff80\n0x49ff9f"]
    BB92["Block 92\n0x49ffa0\n0x49ffa7"]
    BB93["Block 93\n0x49ffa8\n0x49ffaf"]
    BB94["Block 94\n0x49ffb0\n0x49ffc3"]
    BB95["Block 95\n0x49ffc4\n0x49ffd7"]
    BB96["Block 96\n0x49ffd8\n0x49ffef"]
    BB97["Block 97\n0x49fff0\n0x4a0003"]
    BB98["Block 98\n0x4a0004\n0x4a0007"]
    BB99["Block 99\n0x4a0008\n0x4a000f"]
    BB100["Block 100\n0x4a0010\n0x4a0023"]
    BB101["Block 101\n0x4a0024\n0x4a002b"]
    BB102["Block 102\n0x4a002c\n0x4a003f"]
    BB103["Block 103\n0x4a0040\n0x4a0057"]
    BB104["Block 104\n0x4a0058\n0x4a0067"]
    BB105["Block 105\n0x4a0068\n0x4a006b"]
    BB106["Block 106\n0x4a006c\n0x4a007b"]
    BB107["Block 107\n0x4a007c\n0x4a0087"]
    BB108["Block 108\n0x4a0088\n0x4a009b"]
    BB109["Block 109\n0x4a009c\n0x4a00a7"]
    BB110["Block 110\n0x4a00a8\n0x4a00b7"]
    BB111["Block 111\n0x4a00b8\n0x4a00c3"]
    BB112["Block 112\n0x4a00c4\n0x4a00d3"]
    BB113["Block 113\n0x4a00d4\n0x4a00df"]
    BB114["Block 114\n0x4a00e0\n0x4a00f3"]
    BB115["Block 115\n0x4a00f4\n0x4a0107"]
    BB116["Block 116\n0x4a0108\n0x4a011b"]
    BB117["Block 117\n0x4a011c\n0x4a013b"]
    BB118["Block 118\n0x4a013c\n0x4a0153"]
    BB119["Block 119\n0x4a0154\n0x4a0157"]
    BB120["Block 120\n0x4a0158\n0x4a016f"]
    BB121["Block 121\n0x4a0170\n0x4a0187"]
    BB122["Block 122\n0x4a0188\n0x4a01c7"]
    BB123["Block 123\n0x4a01c8\n0x4a01fb"]
    BB124["Block 124\n0x4a01fc\n0x4a020f"]
    BB125["Block 125\n0x4a0210\n0x4a021f"]
    BB126["Block 126\n0x4a0220\n0x4a0243"]
    BB127["Block 127\n0x4a0244\n0x4a024b"]
    BB128["Block 128\n0x4a024c\n0x4a0253"]
    BB129["Block 129\n0x4a0254\n0x4a0277"]
    BB130["Block 130\n0x4a0278\n0x4a0287"]
    BB131["Block 131\n0x4a0288\n0x4a0293"]
    BB132["Block 132\n0x4a0294\n0x4a029f"]
    BB133["Block 133\n0x4a02a0\n0x4a02bf"]
    BB134["Block 134\n0x4a02c0\n0x4a02fb"]
    BB135["Block 135\n0x4a02fc\n0x4a031b"]
    BB136["Block 136\n0x4a031c\n0x4a0327"]
    BB137["Block 137\n0x4a0328\n0x4a0337"]
    BB138["Block 138\n0x4a0338\n0x4a0363"]
    BB139["Block 139\n0x4a0364\n0x4a0367"]
    BB140["Block 140\n0x4a0368\n0x4a0373"]
    BB141["Block 141\n0x4a0374\n0x4a0383"]
    BB142["Block 142\n0x4a0384\n0x4a039b"]
    BB143["Block 143\n0x4a039c\n0x4a03e3"]
    BB144["Block 144\n0x4a03e4\n0x4a03eb"]
    BB145["Block 145\n0x4a03ec\n0x4a03f7"]
    BB146["Block 146\n0x4a03f8\n0x4a0403"]
    BB147["Block 147\n0x4a0404\n0x4a0427"]
    BB148["Block 148\n0x4a0428\n0x4a0433"]
    BB149["Block 149\n0x4a0434\n0x4a0437"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB38
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB37
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB28
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB53
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB55
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB51
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB44
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB56
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB87
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB87
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB74
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB74
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB60
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB101
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB72
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB72
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB72
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB72
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB72
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB76
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB64
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB90
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB85
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB85
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB85
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB85
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB85
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB91
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB78
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB91
    BB87 -->|"CONDITIONAL JUMP"| BB57
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB57
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB99
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB100
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB99
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB120
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB95
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB120
    BB99 -->|"UNCONDITIONAL JUMP"| BB120
    BB100 -->|"UNCONDITIONAL JUMP"| BB103
    BB101 -->|"UNCONDITIONAL JUMP"| BB75
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB107
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB108
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB120
    BB106 -->|"CONDITIONAL JUMP"| BB104
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB120
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB106
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB106
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB106
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB106
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB106
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB106
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB103
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB102
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB116
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB102
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB132
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB130
    BB127 -->|"CONDITIONAL JUMP"| BB131
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB131
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB125
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB141
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB140
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB139
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB140
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB140
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"UNCONDITIONAL JUMP"| BB140
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB134
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB149
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB148
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB148
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB148
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"CONDITIONAL JUMP"| BB148
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"CONDITIONAL JUMP"| BB143
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 166 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49f854 | 0x49f8b3 | 24 |
| 1 | 0x49f8b4 | 0x49f8c3 | 4 |
| 2 | 0x49f8c4 | 0x49f8cf | 3 |
| 3 | 0x49f8d0 | 0x49f8df | 4 |
| 4 | 0x49f8e0 | 0x49f8ef | 4 |
| 5 | 0x49f8f0 | 0x49f8fb | 3 |
| 6 | 0x49f8fc | 0x49f90b | 4 |
| 7 | 0x49f90c | 0x49f91b | 4 |
| 8 | 0x49f91c | 0x49f927 | 3 |
| 9 | 0x49f928 | 0x49f937 | 4 |
| 10 | 0x49f938 | 0x49f947 | 4 |
| 11 | 0x49f948 | 0x49f977 | 12 |
| 12 | 0x49f978 | 0x49f987 | 4 |
| 13 | 0x49f988 | 0x49f997 | 4 |
| 14 | 0x49f998 | 0x49f9c7 | 12 |
| 15 | 0x49f9c8 | 0x49f9d3 | 3 |
| 16 | 0x49f9d4 | 0x49f9db | 2 |
| 17 | 0x49f9dc | 0x49fa53 | 30 |
| 18 | 0x49fa54 | 0x49fa63 | 4 |
| 19 | 0x49fa64 | 0x49fa73 | 4 |
| 20 | 0x49fa74 | 0x49fa83 | 4 |
| 21 | 0x49fa84 | 0x49fa93 | 4 |
| 22 | 0x49fa94 | 0x49faa3 | 4 |
| 23 | 0x49faa4 | 0x49fafb | 22 |
| 24 | 0x49fafc | 0x49fb13 | 6 |
| 25 | 0x49fb14 | 0x49fb6b | 22 |
| 26 | 0x49fb6c | 0x49fb73 | 2 |
| 27 | 0x49fb74 | 0x49fb9b | 10 |
| 28 | 0x49fb9c | 0x49fbaf | 5 |
| 29 | 0x49fbb0 | 0x49fbbb | 3 |
| 30 | 0x49fbbc | 0x49fbcb | 4 |
| 31 | 0x49fbcc | 0x49fbd7 | 3 |
| 32 | 0x49fbd8 | 0x49fbe7 | 4 |
| 33 | 0x49fbe8 | 0x49fbf3 | 3 |
| 34 | 0x49fbf4 | 0x49fbfb | 2 |
| 35 | 0x49fbfc | 0x49fc0b | 4 |
| 36 | 0x49fc0c | 0x49fc0f | 1 |
| 37 | 0x49fc10 | 0x49fc13 | 1 |
| 38 | 0x49fc14 | 0x49fc17 | 1 |
| 39 | 0x49fc18 | 0x49fc23 | 3 |
| 40 | 0x49fc24 | 0x49fc3b | 6 |
| 41 | 0x49fc3c | 0x49fc93 | 22 |
| 42 | 0x49fc94 | 0x49fc9b | 2 |
| 43 | 0x49fc9c | 0x49fcc3 | 10 |
| 44 | 0x49fcc4 | 0x49fcd7 | 5 |
| 45 | 0x49fcd8 | 0x49fce3 | 3 |
| 46 | 0x49fce4 | 0x49fcf3 | 4 |
| 47 | 0x49fcf4 | 0x49fcff | 3 |
| 48 | 0x49fd00 | 0x49fd0f | 4 |
| 49 | 0x49fd10 | 0x49fd1b | 3 |
| 50 | 0x49fd1c | 0x49fd2b | 4 |
| 51 | 0x49fd2c | 0x49fd3b | 4 |
| 52 | 0x49fd3c | 0x49fd3f | 1 |
| 53 | 0x49fd40 | 0x49fd47 | 2 |
| 54 | 0x49fd48 | 0x49fd4b | 1 |
| 55 | 0x49fd4c | 0x49fd53 | 2 |
| 56 | 0x49fd54 | 0x49fd57 | 1 |
| 57 | 0x49fd58 | 0x49fd5f | 2 |
| 58 | 0x49fd60 | 0x49fd6b | 3 |
| 59 | 0x49fd6c | 0x49fd8b | 8 |
| 60 | 0x49fd8c | 0x49fd93 | 2 |
| 61 | 0x49fd94 | 0x49fe03 | 28 |
| 62 | 0x49fe04 | 0x49fe0f | 3 |
| 63 | 0x49fe10 | 0x49fe47 | 14 |
| 64 | 0x49fe48 | 0x49fe5b | 5 |
| 65 | 0x49fe5c | 0x49fe67 | 3 |
| 66 | 0x49fe68 | 0x49fe77 | 4 |
| 67 | 0x49fe78 | 0x49fe83 | 3 |
| 68 | 0x49fe84 | 0x49fe93 | 4 |
| 69 | 0x49fe94 | 0x49fe9f | 3 |
| 70 | 0x49fea0 | 0x49feaf | 4 |
| 71 | 0x49feb0 | 0x49feb3 | 1 |
| 72 | 0x49feb4 | 0x49fec3 | 4 |
| 73 | 0x49fec4 | 0x49fec7 | 1 |
| 74 | 0x49fec8 | 0x49fecb | 1 |
| 75 | 0x49fecc | 0x49fecf | 1 |
| 76 | 0x49fed0 | 0x49fedb | 3 |
| 77 | 0x49fedc | 0x49fef3 | 6 |
| 78 | 0x49fef4 | 0x49feff | 3 |
| 79 | 0x49ff00 | 0x49ff0b | 3 |
| 80 | 0x49ff0c | 0x49ff17 | 3 |
| 81 | 0x49ff18 | 0x49ff23 | 3 |
| 82 | 0x49ff24 | 0x49ff2f | 3 |
| 83 | 0x49ff30 | 0x49ff3b | 3 |
| 84 | 0x49ff3c | 0x49ff53 | 6 |
| 85 | 0x49ff54 | 0x49ff63 | 4 |
| 86 | 0x49ff64 | 0x49ff67 | 1 |
| 87 | 0x49ff68 | 0x49ff6f | 2 |
| 88 | 0x49ff70 | 0x49ff77 | 2 |
| 89 | 0x49ff78 | 0x49ff7b | 1 |
| 90 | 0x49ff7c | 0x49ff7f | 1 |
| 91 | 0x49ff80 | 0x49ff9f | 8 |
| 92 | 0x49ffa0 | 0x49ffa7 | 2 |
| 93 | 0x49ffa8 | 0x49ffaf | 2 |
| 94 | 0x49ffb0 | 0x49ffc3 | 5 |
| 95 | 0x49ffc4 | 0x49ffd7 | 5 |
| 96 | 0x49ffd8 | 0x49ffef | 6 |
| 97 | 0x49fff0 | 0x4a0003 | 5 |
| 98 | 0x4a0004 | 0x4a0007 | 1 |
| 99 | 0x4a0008 | 0x4a000f | 2 |
| 100 | 0x4a0010 | 0x4a0023 | 5 |
| 101 | 0x4a0024 | 0x4a002b | 2 |
| 102 | 0x4a002c | 0x4a003f | 5 |
| 103 | 0x4a0040 | 0x4a0057 | 6 |
| 104 | 0x4a0058 | 0x4a0067 | 4 |
| 105 | 0x4a0068 | 0x4a006b | 1 |
| 106 | 0x4a006c | 0x4a007b | 4 |
| 107 | 0x4a007c | 0x4a0087 | 3 |
| 108 | 0x4a0088 | 0x4a009b | 5 |
| 109 | 0x4a009c | 0x4a00a7 | 3 |
| 110 | 0x4a00a8 | 0x4a00b7 | 4 |
| 111 | 0x4a00b8 | 0x4a00c3 | 3 |
| 112 | 0x4a00c4 | 0x4a00d3 | 4 |
| 113 | 0x4a00d4 | 0x4a00df | 3 |
| 114 | 0x4a00e0 | 0x4a00f3 | 5 |
| 115 | 0x4a00f4 | 0x4a0107 | 5 |
| 116 | 0x4a0108 | 0x4a011b | 5 |
| 117 | 0x4a011c | 0x4a013b | 8 |
| 118 | 0x4a013c | 0x4a0153 | 6 |
| 119 | 0x4a0154 | 0x4a0157 | 1 |
| 120 | 0x4a0158 | 0x4a016f | 6 |
| 121 | 0x4a0170 | 0x4a0187 | 6 |
| 122 | 0x4a0188 | 0x4a01c7 | 16 |
| 123 | 0x4a01c8 | 0x4a01fb | 13 |
| 124 | 0x4a01fc | 0x4a020f | 5 |
| 125 | 0x4a0210 | 0x4a021f | 4 |
| 126 | 0x4a0220 | 0x4a0243 | 9 |
| 127 | 0x4a0244 | 0x4a024b | 2 |
| 128 | 0x4a024c | 0x4a0253 | 2 |
| 129 | 0x4a0254 | 0x4a0277 | 9 |
| 130 | 0x4a0278 | 0x4a0287 | 4 |
| 131 | 0x4a0288 | 0x4a0293 | 3 |
| 132 | 0x4a0294 | 0x4a029f | 3 |
| 133 | 0x4a02a0 | 0x4a02bf | 8 |
| 134 | 0x4a02c0 | 0x4a02fb | 15 |
| 135 | 0x4a02fc | 0x4a031b | 8 |
| 136 | 0x4a031c | 0x4a0327 | 3 |
| 137 | 0x4a0328 | 0x4a0337 | 4 |
| 138 | 0x4a0338 | 0x4a0363 | 11 |
| 139 | 0x4a0364 | 0x4a0367 | 1 |
| 140 | 0x4a0368 | 0x4a0373 | 3 |
| 141 | 0x4a0374 | 0x4a0383 | 4 |
| 142 | 0x4a0384 | 0x4a039b | 6 |
| 143 | 0x4a039c | 0x4a03e3 | 18 |
| 144 | 0x4a03e4 | 0x4a03eb | 2 |
| 145 | 0x4a03ec | 0x4a03f7 | 3 |
| 146 | 0x4a03f8 | 0x4a0403 | 3 |
| 147 | 0x4a0404 | 0x4a0427 | 9 |
| 148 | 0x4a0428 | 0x4a0433 | 3 |
| 149 | 0x4a0434 | 0x4a0437 | 1 |
| 150 | 0x4a0438 | 0x4a0447 | 4 |
| 151 | 0x4a0448 | 0x4a0463 | 7 |
| 152 | 0x4a0464 | 0x4a046b | 2 |
| 153 | 0x4a046c | 0x4a047f | 5 |
| 154 | 0x4a0480 | 0x4a0483 | 1 |
| 155 | 0x4a0484 | 0x4a0487 | 1 |
| 156 | 0x4a0488 | 0x4a04bb | 13 |
| 157 | 0x4a04bc | 0x4a04c3 | 2 |
| 158 | 0x4a04c4 | 0x4a04d3 | 4 |
| 159 | 0x4a04d4 | 0x4a04db | 2 |
| 160 | 0x4a04dc | 0x4a04f3 | 6 |
| 161 | 0x4a04f4 | 0x4a053f | 19 |
| 162 | 0x4a0540 | 0x4a054b | 3 |
| 163 | 0x4a054c | 0x4a055b | 4 |
| 164 | 0x4a055c | 0x4a0563 | 2 |
| 165 | 0x4a0564 | 0x4a056f | 3 |
| 166 | 0x4a0570 | 0x4a0577 | 2 |
| 167 | 0x4a0578 | 0x4a0597 | 8 |
| 168 | 0x4a0598 | 0x4a059f | 2 |
| 169 | 0x4a05a0 | 0x4a05bb | 7 |
| 170 | 0x4a05bc | 0x4a060f | 21 |
| 171 | 0x4a0610 | 0x4a061b | 3 |
| 172 | 0x4a061c | 0x4a0683 | 26 |
| 173 | 0x4a0684 | 0x4a068f | 3 |
| 174 | 0x4a0690 | 0x4a0693 | 1 |
| 175 | 0x4a0694 | 0x4a069f | 3 |
| 176 | 0x4a06a0 | 0x4a06c3 | 9 |
| 177 | 0x4a06c4 | 0x4a06db | 6 |
| 178 | 0x4a06dc | 0x4a06df | 1 |
| 179 | 0x4a06e0 | 0x4a06e3 | 1 |
| 180 | 0x4a06e4 | 0x4a06e7 | 1 |
| 181 | 0x4a06e8 | 0x4a06ef | 2 |
| 182 | 0x4a06f0 | 0x4a0703 | 5 |
| 183 | 0x4a0704 | 0x4a070b | 2 |
| 184 | 0x4a070c | 0x4a0753 | 18 |
| 185 | 0x4a0754 | 0x4a0763 | 4 |
| 186 | 0x4a0764 | 0x4a076f | 3 |
| 187 | 0x4a0770 | 0x4a079f | 12 |
| 188 | 0x4a07a0 | 0x4a07a7 | 2 |
| 189 | 0x4a07a8 | 0x4a07b3 | 3 |
| 190 | 0x4a07b4 | 0x4a07bf | 3 |
| 191 | 0x4a07c0 | 0x4a07cb | 3 |
| 192 | 0x4a07cc | 0x4a07ff | 13 |
| 193 | 0x4a0800 | 0x4a0807 | 2 |
| 194 | 0x4a0808 | 0x4a0813 | 3 |
| 195 | 0x4a0814 | 0x4a081f | 3 |
| 196 | 0x4a0820 | 0x4a082b | 3 |
| 197 | 0x4a082c | 0x4a0863 | 14 |
| 198 | 0x4a0864 | 0x4a086b | 2 |
| 199 | 0x4a086c | 0x4a0877 | 3 |
| 200 | 0x4a0878 | 0x4a087f | 2 |
| 201 | 0x4a0880 | 0x4a08cf | 20 |
| 202 | 0x4a08d0 | 0x4a08df | 4 |
| 203 | 0x4a08e0 | 0x4a08eb | 3 |
| 204 | 0x4a08ec | 0x4a08f7 | 3 |
| 205 | 0x4a08f8 | 0x4a08fb | 1 |
| 206 | 0x4a08fc | 0x4a090b | 4 |
| 207 | 0x4a090c | 0x4a090f | 1 |
| 208 | 0x4a0910 | 0x4a0943 | 13 |
| 209 | 0x4a0944 | 0x4a098f | 19 |
| 210 | 0x4a0990 | 0x4a09af | 8 |
| 211 | 0x4a09b0 | 0x4a0a23 | 29 |
| 212 | 0x4a0a24 | 0x4a0a63 | 16 |
| 213 | 0x4a0a64 | 0x4a0a6f | 3 |
| 214 | 0x4a0a70 | 0x4a0a83 | 5 |
| 215 | 0x4a0a84 | 0x4a0a8f | 3 |
| 216 | 0x4a0a90 | 0x4a0afb | 27 |
| 217 | 0x4a0afc | 0x4a0b0f | 5 |
| 218 | 0x4a0b10 | 0x4a0b37 | 10 |
| 219 | 0x4a0b38 | 0x4a0b4f | 6 |
| 220 | 0x4a0b50 | 0x4a0b73 | 9 |
| 221 | 0x4a0b74 | 0x4a0bc3 | 20 |
| 222 | 0x4a0bc4 | 0x4a0beb | 10 |
| 223 | 0x4a0bec | 0x4a0c37 | 19 |
| 224 | 0x4a0c38 | 0x4a0c3f | 2 |
| 225 | 0x4a0c40 | 0x4a0c7f | 16 |
| 226 | 0x4a0c80 | 0x4a0c87 | 2 |
| 227 | 0x4a0c88 | 0x4a0c8f | 2 |
| 228 | 0x4a0c90 | 0x4a0ca7 | 6 |
| 229 | 0x4a0ca8 | 0x4a0cab | 1 |
| 230 | 0x4a0cac | 0x4a0cb7 | 3 |
| 231 | 0x4a0cb8 | 0x4a0cdf | 10 |
| 232 | 0x4a0ce0 | 0x4a0d13 | 13 |
| 233 | 0x4a0d14 | 0x4a0d43 | 12 |
| 234 | 0x4a0d44 | 0x4a0d5b | 6 |
| 235 | 0x4a0d5c | 0x4a0d67 | 3 |
| 236 | 0x4a0d68 | 0x4a0d73 | 3 |
| 237 | 0x4a0d74 | 0x4a0dab | 14 |
| 238 | 0x4a0dac | 0x4a0dbf | 5 |
| 239 | 0x4a0dc0 | 0x4a0dc3 | 1 |
| 240 | 0x4a0dc4 | 0x4a0dcb | 2 |
| 241 | 0x4a0dcc | 0x4a0dd7 | 3 |
| 242 | 0x4a0dd8 | 0x4a0deb | 5 |
| 243 | 0x4a0dec | 0x4a0e07 | 7 |
| 244 | 0x4a0e08 | 0x4a0e27 | 8 |
| 245 | 0x4a0e28 | 0x4a0e33 | 3 |
| 246 | 0x4a0e34 | 0x4a0e3b | 2 |
| 247 | 0x4a0e3c | 0x4a0e7b | 16 |
| 248 | 0x4a0e7c | 0x4a0e87 | 3 |
| 249 | 0x4a0e88 | 0x4a0ebf | 14 |
| 250 | 0x4a0ec0 | 0x4a0ecf | 4 |
| 251 | 0x4a0ed0 | 0x4a0ee7 | 6 |
| 252 | 0x4a0ee8 | 0x4a0ef7 | 4 |
| 253 | 0x4a0ef8 | 0x4a0f0f | 6 |
| 254 | 0x4a0f10 | 0x4a0f1f | 4 |
| 255 | 0x4a0f20 | 0x4a0f23 | 1 |
| 256 | 0x4a0f24 | 0x4a0f33 | 4 |
| 257 | 0x4a0f34 | 0x4a0f3b | 2 |
| 258 | 0x4a0f3c | 0x4a0f43 | 2 |
| 259 | 0x4a0f44 | 0x4a0f77 | 13 |
| 260 | 0x4a0f78 | 0x4a0f83 | 3 |
| 261 | 0x4a0f84 | 0x4a0f8b | 2 |
| 262 | 0x4a0f8c | 0x4a0f93 | 2 |
| 263 | 0x4a0f94 | 0x4a0fcb | 14 |
| 264 | 0x4a0fcc | 0x4a0fd3 | 2 |
| 265 | 0x4a0fd4 | 0x4a0fdb | 2 |
| 266 | 0x4a0fdc | 0x4a0fe7 | 3 |
| 267 | 0x4a0fe8 | 0x4a0ffb | 5 |
| 268 | 0x4a0ffc | 0x4a100f | 5 |
| 269 | 0x4a1010 | 0x4a1023 | 5 |
| 270 | 0x4a1024 | 0x4a1037 | 5 |
| 271 | 0x4a1038 | 0x4a103b | 1 |
| 272 | 0x4a103c | 0x4a103f | 1 |
| 273 | 0x4a1040 | 0x4a104b | 3 |
| 274 | 0x4a104c | 0x4a107f | 13 |
| 275 | 0x4a1080 | 0x4a108b | 3 |
| 276 | 0x4a108c | 0x4a1097 | 3 |
| 277 | 0x4a1098 | 0x4a10a3 | 3 |
| 278 | 0x4a10a4 | 0x4a10af | 3 |
| 279 | 0x4a10b0 | 0x4a10bb | 3 |
| 280 | 0x4a10bc | 0x4a10c7 | 3 |
| 281 | 0x4a10c8 | 0x4a10d7 | 4 |
| 282 | 0x4a10d8 | 0x4a10e7 | 4 |
| 283 | 0x4a10e8 | 0x4a10eb | 1 |
| 284 | 0x4a10ec | 0x4a10ef | 1 |
| 285 | 0x4a10f0 | 0x4a10f3 | 1 |
| 286 | 0x4a10f4 | 0x4a1117 | 9 |
| 287 | 0x4a1118 | 0x4a114b | 13 |
| 288 | 0x4a114c | 0x4a115f | 5 |
| 289 | 0x4a1160 | 0x4a117f | 8 |
| 290 | 0x4a1180 | 0x4a11bb | 15 |
| 291 | 0x4a11bc | 0x4a11bf | 1 |
| 292 | 0x4a11c0 | 0x4a11f3 | 13 |
| 293 | 0x4a11f4 | 0x4a121b | 10 |
| 294 | 0x4a121c | 0x4a1223 | 2 |
| 295 | 0x4a1224 | 0x4a1233 | 4 |
| 296 | 0x4a1234 | 0x4a1237 | 1 |
| 297 | 0x4a1238 | 0x4a1243 | 3 |
| 298 | 0x4a1244 | 0x4a1247 | 1 |
| 299 | 0x4a1248 | 0x4a124b | 1 |
| 300 | 0x4a124c | 0x4a1253 | 2 |
| 301 | 0x4a1254 | 0x4a1267 | 5 |
| 302 | 0x4a1268 | 0x4a1293 | 11 |
| 303 | 0x4a1294 | 0x4a12ab | 6 |
| 304 | 0x4a12ac | 0x4a12cf | 9 |
| 305 | 0x4a12d0 | 0x4a12db | 3 |
| 306 | 0x4a12dc | 0x4a130b | 12 |
| 307 | 0x4a130c | 0x4a1367 | 23 |
| 308 | 0x4a1368 | 0x4a138b | 9 |
| 309 | 0x4a138c | 0x4a138f | 1 |
| 310 | 0x4a1390 | 0x4a139f | 4 |
| 311 | 0x4a13a0 | 0x4a13af | 4 |
| 312 | 0x4a13b0 | 0x4a13bb | 3 |
| 313 | 0x4a13bc | 0x4a13d7 | 7 |
| 314 | 0x4a13d8 | 0x4a1433 | 23 |
| 315 | 0x4a1434 | 0x4a1437 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 17 |
| 17 | 19 |
| 19 | 21 |
| 21 | 23 |
| 23 | 25 |
| 25 | 27 |
| 27 | 29 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 37 | 44 |
| 31 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |

---

[Next part →](CCollision_ProcessColModels_0x49f854_3.md)