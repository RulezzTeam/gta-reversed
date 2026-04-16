_Part 7 of 12_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| 4665 | `0x41f165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4666 | `0x41f16e` | **INT_ADD** | `(unique, 0x10002827, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4667 | `0x41f16e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4668 | `0x41f173` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4669 | `0x41f176` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4670 | `0x41f176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4671 | `0x41f176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4672 | `0x41f176` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4673 | `0x41f176` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4674 | `0x41f180` | **CALL** | `(unique, 0x10002843, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 4675 | `0x41f180` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4676 | `0x41f180` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4677 | `0x41f180` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4678 | `0x41f180` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4679 | `0x41f180` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4680 | `0x41f180` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4681 | `0x41f180` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4682 | `0x41f180` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4683 | `0x41f180` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4684 | `0x41f180` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4685 | `0x41f180` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4686 | `0x41f180` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x179e, 4)` | Indirect effect: value implicitly modified thro... |
| 4687 | `0x41f180` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4688 | `0x41f187` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4689 | `0x41f191` | **CALL** | `(unique, 0x10002847, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 4690 | `0x41f191` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4691 | `0x41f191` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4692 | `0x41f191` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4693 | `0x41f191` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4694 | `0x41f191` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4695 | `0x41f191` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4696 | `0x41f191` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4697 | `0x41f191` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4698 | `0x41f191` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4699 | `0x41f191` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4700 | `0x41f191` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4701 | `0x41f191` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified thro... |
| 4702 | `0x41f191` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002847, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4703 | `0x41f196` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4704 | `0x41f1a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 4705 | `0x41f1a2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4706 | `0x41f1a2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4707 | `0x41f1a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4708 | `0x41f1a2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4709 | `0x41f1a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4710 | `0x41f1a2` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4711 | `0x41f1a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4712 | `0x41f1a2` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4713 | `0x41f1a2` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4714 | `0x41f1a2` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x41f1a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x41f1a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4717 | `0x41f1a7` | **INT_ADD** | `(unique, 0x1000284b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 4718 | `0x41f1a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4719 | `0x41f1a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000284b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4720 | `0x41f1aa` | **LOAD** | `(unique, 0x1000284f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4721 | `0x41f1aa` | **FLOAT_SUB** | `(unique, 0x100011ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4722 | `0x41f1aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4723 | `0x41f1aa` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000284f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4724 | `0x41f1ad` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4725 | `0x41f1bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 4726 | `0x41f1bb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x41f1bb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x41f1bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x41f1bb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x41f1bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x41f1bb` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x41f1bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x41f1bb` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x41f1bb` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x41f1bb` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x41f1bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x41f1bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4738 | `0x41f1c0` | **INT_ADD** | `(unique, 0x10002853, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 4739 | `0x41f1c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4740 | `0x41f1c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002853, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4741 | `0x41f1c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4742 | `0x41f1c7` | **FLOAT_SUB** | `(unique, 0x10001204, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4743 | `0x41f1c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4744 | `0x41f1d3` | **FLOAT_MULT** | `(unique, 0x10001208, 4)` | `(unique, 0x10001204, 4), (unique, 0x100011ec, 4)` | Floating-point multiplication |
| | | | | | |
| 4745 | `0x41f1d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4746 | `0x41f1d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd88, 4)` | Load value from memory address |
| 4747 | `0x41f1d9` | **FLOAT_SUB** | `(unique, 0x10001230, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4748 | `0x41f1db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4749 | `0x41f1de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 4750 | `0x41f1de` | **FLOAT_SUB** | `(unique, 0x1000123c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4751 | `0x41f1e0` | **FLOAT_MULT** | `(unique, 0x10001228, 4)` | `(unique, 0x1000123c, 4), (unique, 0x10001230, 4)` | Floating-point multiplication |
| | | | | | |
| 4752 | `0x41f1e2` | **FLOAT_ADD** | `(unique, 0x10001218, 4)` | `(unique, 0x10001228, 4), (unique, 0x10001208, 4)` | Floating-point addition |
| | | | | | |
| 4753 | `0x41f1e4` | **FLOAT_SQRT** | `(unique, 0x10001220, 4)` | `(unique, 0x10001218, 4)` | Floating-point square root |
| | | | | | |
| 4754 | `0x41f1ea` | **CALL** | `(unique, 0x10002857, 10)` | `(ram, 0x41bf70, 8), (stack, 0x4, 4)` | Direct function call |
| 4755 | `0x41f1ea` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4756 | `0x41f1ea` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4757 | `0x41f1ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4758 | `0x41f1ea` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4759 | `0x41f1ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4760 | `0x41f1ea` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4761 | `0x41f1ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x41f1ea` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x41f1ea` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x41f1ea` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4765 | `0x41f1ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4766 | `0x41f1ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1843, 4)` | Indirect effect: value implicitly modified thro... |
| 4767 | `0x41f1ea` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002857, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4768 | `0x41f1ef` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10001220, 4)` | P-code operation |
| 4769 | `0x41f1ef` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 4770 | `0x41f1fb` | **CBRANCH** | `` | `(ram, 0x41f249, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4771 | `0x41f201` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4772 | `0x41f20b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 4773 | `0x41f20b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 4774 | `0x41f20b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 4775 | `0x41f20b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 4776 | `0x41f20b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 4777 | `0x41f20b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 4778 | `0x41f20b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 4779 | `0x41f20b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x41f20b` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x41f20b` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 4782 | `0x41f20b` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 4783 | `0x41f20b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| 4784 | `0x41f20b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1886, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4785 | `0x41f215` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42f870, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 4786 | `0x41f215` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| 4787 | `0x41f215` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x41f215` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x41f215` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x41f215` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x41f215` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| 4792 | `0x41f215` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| 4793 | `0x41f215` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| 4794 | `0x41f215` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| 4795 | `0x41f215` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| 4796 | `0x41f215` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| 4797 | `0x41f215` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1898, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4798 | `0x41f21d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4799 | `0x41f21f` | **CBRANCH** | `` | `(ram, 0x41f4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4800 | `0x41f225` | **INT_ADD** | `(unique, 0x100028b3, 4)` | `(unique, 0x100028af, 4), (const, 0x42d, 4)` | Integer addition |
| 4801 | `0x41f225` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4802 | `0x41f225` | **CAST** | `(unique, 0x100028af, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4803 | `0x41f225` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100028b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4804 | `0x41f22b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 4805 | `0x41f22d` | **INT_ADD** | `(unique, 0x100028bb, 4)` | `(unique, 0x100028b7, 4), (const, 0x3ba, 4)` | Integer addition |
| 4806 | `0x41f22d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2b, 1)` | Store value to memory address |
| 4807 | `0x41f22d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x18bb, 4)` | Indirect effect: value implicitly modified thro... |
| 4808 | `0x41f22d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18bb, 4)` | Indirect effect: value implicitly modified thro... |
| 4809 | `0x41f22d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18bb, 4)` | Indirect effect: value implicitly modified thro... |
| 4810 | `0x41f22d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x18bb, 4)` | Indirect effect: value implicitly modified thro... |
| 4811 | `0x41f22d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18bb, 4)` | Indirect effect: value implicitly modified thro... |
| 4812 | `0x41f22d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x18bb, 4)` | Indirect effect: value implicitly modified thro... |
| 4813 | `0x41f22d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18bb, 4)` | Indirect effect: value implicitly modified thro... |
| 4814 | `0x41f22d` | **CAST** | `(unique, 0x100028b7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4815 | `0x41f22d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100028bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4816 | `0x41f234` | **INT_ADD** | `(unique, 0x100028c3, 4)` | `(unique, 0x100028bf, 4), (const, 0x42d, 4)` | Integer addition |
| 4817 | `0x41f234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 4818 | `0x41f234` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 4819 | `0x41f234` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 4820 | `0x41f234` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 4821 | `0x41f234` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 4822 | `0x41f234` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 4823 | `0x41f234` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 4824 | `0x41f234` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 4825 | `0x41f234` | **CAST** | `(unique, 0x100028bf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4826 | `0x41f234` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100028c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4827 | `0x41f23a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 4828 | `0x41f23a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x18c1, 4)` | Indirect effect: value implicitly modified thro... |
| 4829 | `0x41f23a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18c1, 4)` | Indirect effect: value implicitly modified thro... |
| 4830 | `0x41f23a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18c1, 4)` | Indirect effect: value implicitly modified thro... |
| 4831 | `0x41f23a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x18c1, 4)` | Indirect effect: value implicitly modified thro... |
| 4832 | `0x41f23a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18c1, 4)` | Indirect effect: value implicitly modified thro... |
| 4833 | `0x41f23a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x18c1, 4)` | Indirect effect: value implicitly modified thro... |
| 4834 | `0x41f23a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c1, 4)` | Indirect effect: value implicitly modified thro... |
| 4835 | `0x41f23a` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x145, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4836 | `0x41f244` | **BRANCH** | `` | `(ram, 0x41f4b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 4837 | `0x41f250` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4838 | `0x41f250` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 4839 | `0x41f250` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 4840 | `0x41f250` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 4841 | `0x41f250` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 4842 | `0x41f250` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 4843 | `0x41f250` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 4844 | `0x41f250` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 4845 | `0x41f250` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 4846 | `0x41f250` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 4847 | `0x41f250` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 4848 | `0x41f250` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 4849 | `0x41f250` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4850 | `0x41f258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4851 | `0x41f25a` | **CBRANCH** | `` | `(ram, 0x41f29b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4852 | `0x41f25e` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4853 | `0x41f25e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| 4854 | `0x41f25e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| 4855 | `0x41f25e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| 4856 | `0x41f25e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| 4857 | `0x41f25e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| 4858 | `0x41f25e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| 4859 | `0x41f25e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| 4860 | `0x41f25e` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| 4861 | `0x41f25e` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| 4862 | `0x41f25e` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| 4863 | `0x41f25e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| 4864 | `0x41f25e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1924, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4865 | `0x41f269` | **CALL** | `(unique, 0x10002861, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 4866 | `0x41f269` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4867 | `0x41f269` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4868 | `0x41f269` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4869 | `0x41f269` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4870 | `0x41f269` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4871 | `0x41f269` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4872 | `0x41f269` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4873 | `0x41f269` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4874 | `0x41f269` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4875 | `0x41f269` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4876 | `0x41f269` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4877 | `0x41f269` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1932, 4)` | Indirect effect: value implicitly modified thro... |
| 4878 | `0x41f269` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002861, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4879 | `0x41f26e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| 4880 | `0x41f26e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 4881 | `0x41f279` | **CBRANCH** | `` | `(ram, 0x41f29b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4882 | `0x41f28d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 4883 | `0x41f28d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| 4884 | `0x41f28d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| 4885 | `0x41f28d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| 4886 | `0x41f28d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| 4887 | `0x41f28d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| 4888 | `0x41f28d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| 4889 | `0x41f28d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| 4890 | `0x41f28d` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| 4891 | `0x41f28d` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| 4892 | `0x41f28d` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| 4893 | `0x41f28d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| 4894 | `0x41f28d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x196d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4895 | `0x41f292` | **LOAD** | `(unique, 0x1000253d, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4896 | `0x41f292` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x0, 2)` | Integer addition |
| 4897 | `0x41f292` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000286f, 4), (unique, 0xa2...` | Store value to memory address |
| 4898 | `0x41f292` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1975, 4)` | Indirect effect: value implicitly modified thro... |
| 4899 | `0x41f292` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1975, 4)` | Indirect effect: value implicitly modified thro... |
| 4900 | `0x41f292` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1975, 4)` | Indirect effect: value implicitly modified thro... |
| 4901 | `0x41f292` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1975, 4)` | Indirect effect: value implicitly modified thro... |
| 4902 | `0x41f292` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1975, 4)` | Indirect effect: value implicitly modified thro... |
| 4903 | `0x41f292` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1975, 4)` | Indirect effect: value implicitly modified thro... |
| 4904 | `0x41f292` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1975, 4)` | Indirect effect: value implicitly modified thro... |
| 4905 | `0x41f292` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x137, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4906 | `0x41f292` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x1000253d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4907 | `0x41f292` | **CAST** | `(unique, 0x1000286f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4908 | `0x41f299` | **BRANCH** | `` | `(ram, 0x41f2a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 4909 | `0x41f29b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000286b, 4), (const, 0x0, 2)` | Store value to memory address |
| 4910 | `0x41f29b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1bee, 4)` | Indirect effect: value implicitly modified thro... |
| 4911 | `0x41f29b` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 4912 | `0x41f29b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1bee, 4)` | Indirect effect: value implicitly modified thro... |
| 4913 | `0x41f29b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4914 | `0x41f29b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bee, 4)` | Indirect effect: value implicitly modified thro... |
| 4915 | `0x41f29b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4916 | `0x41f29b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1bee, 4)` | Indirect effect: value implicitly modified thro... |
| 4917 | `0x41f29b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4918 | `0x41f29b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bee, 4)` | Indirect effect: value implicitly modified thro... |
| 4919 | `0x41f29b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4920 | `0x41f29b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1bee, 4)` | Indirect effect: value implicitly modified thro... |
| 4921 | `0x41f29b` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4922 | `0x41f29b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bee, 4)` | Indirect effect: value implicitly modified thro... |
| 4923 | `0x41f29b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 4924 | `0x41f29b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4925 | `0x41f29b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4926 | `0x41f29b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4927 | `0x41f29b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4928 | `0x41f29b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4929 | `0x41f29b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x137, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4930 | `0x41f29b` | **CAST** | `(unique, 0x1000286b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4931 | `0x41f2a2` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 4932 | `0x41f2a2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4933 | `0x41f2a2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4934 | `0x41f2a2` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4935 | `0x41f2a2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4936 | `0x41f2a2` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4937 | `0x41f2a2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 4938 | `0x41f2a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4939 | `0x41f2a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4940 | `0x41f2a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 4941 | `0x41f2a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4942 | `0x41f2a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4943 | `0x41f2a7` | **INT_ADD** | `(unique, 0x10002877, 4)` | `(unique, 0x10002873, 4), (const, 0x22, 4)` | Integer addition |
| 4944 | `0x41f2a7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4945 | `0x41f2a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20b, 2)` | Integer equality comparison (==) |
| 4946 | `0x41f2a7` | **CAST** | `(unique, 0x10002873, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4947 | `0x41f2a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002877, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4948 | `0x41f2ab` | **COPY** | `(stack, 0xfffffffffffffd7c, 4)` | `(const, 0x451c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4949 | `0x41f2b3` | **CBRANCH** | `` | `(ram, 0x41f2bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4950 | `0x41f2b5` | **COPY** | `(stack, 0xfffffffffffffd7c, 4)` | `(const, 0x469c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4951 | `0x41f2bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4952 | `0x41f2bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4953 | `0x41f2bf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| 4954 | `0x41f2bf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| 4955 | `0x41f2bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| 4956 | `0x41f2bf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| 4957 | `0x41f2bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| 4958 | `0x41f2bf` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| 4959 | `0x41f2bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| 4960 | `0x41f2bf` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| 4961 | `0x41f2bf` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| 4962 | `0x41f2bf` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| 4963 | `0x41f2bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| 4964 | `0x41f2bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x199d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4965 | `0x41f2c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4966 | `0x41f2c9` | **CBRANCH** | `` | `(ram, 0x41f2fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4967 | `0x41f2cd` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4968 | `0x41f2cd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4969 | `0x41f2cd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4970 | `0x41f2cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4971 | `0x41f2cd` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4972 | `0x41f2cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4973 | `0x41f2cd` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4974 | `0x41f2cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4975 | `0x41f2cd` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4976 | `0x41f2cd` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4977 | `0x41f2cd` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4978 | `0x41f2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| 4979 | `0x41f2cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4980 | `0x41f2d7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1d90, 8)` | Direct function call |
| 4981 | `0x41f2d7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| 4982 | `0x41f2d7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| 4983 | `0x41f2d7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| 4984 | `0x41f2d7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| 4985 | `0x41f2d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| 4986 | `0x41f2d7` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| 4987 | `0x41f2d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| 4988 | `0x41f2d7` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| 4989 | `0x41f2d7` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| 4990 | `0x41f2d7` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| 4991 | `0x41f2d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| 4992 | `0x41f2d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4993 | `0x41f2dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4994 | `0x41f2de` | **CBRANCH** | `` | `(ram, 0x41f2fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4995 | `0x41f2e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000287b, 4)` | Load value from memory address |
| 4996 | `0x41f2e0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 4997 | `0x41f2e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x137, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4998 | `0x41f2e0` | **CAST** | `(unique, 0x1000287b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4999 | `0x41f2eb` | **INT2FLOAT** | `(unique, 0x100012ba, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 5000 | `0x41f2f5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000287f, 4), (unique, 0x100012ba, 4)` | Floating-point less-than |
| 5001 | `0x41f2f5` | **CAST** | `(unique, 0x1000287f, 4)` | `(stack, 0xfffffffffffffd7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5002 | `0x41f2f8` | **CBRANCH** | `` | `(ram, 0x41f34d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5003 | `0x41f2fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002883, 4)` | Load value from memory address |
| 5004 | `0x41f2fa` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 5005 | `0x41f2fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5006 | `0x41f2fa` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 5007 | `0x41f2fa` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5008 | `0x41f2fa` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5009 | `0x41f2fa` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 5010 | `0x41f2fa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5011 | `0x41f2fa` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5012 | `0x41f2fa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 5013 | `0x41f2fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5014 | `0x41f2fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5015 | `0x41f2fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5016 | `0x41f2fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5017 | `0x41f2fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5018 | `0x41f2fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5019 | `0x41f2fa` | **CAST** | `(unique, 0x10002883, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5020 | `0x41f301` | **CBRANCH** | `` | `(ram, 0x41f34d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5021 | `0x41f307` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10001220, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 5022 | `0x41f312` | **CBRANCH** | `` | `(ram, 0x41f34d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5023 | `0x41f315` | **CALL** | `` | `(ram, 0x41c760, 8), (stack, 0x4, 4)` | Direct function call |
| 5024 | `0x41f315` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 5025 | `0x41f315` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 5026 | `0x41f315` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 5027 | `0x41f315` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 5028 | `0x41f315` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 5029 | `0x41f315` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 5030 | `0x41f315` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 5031 | `0x41f315` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 5032 | `0x41f315` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 5033 | `0x41f315` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 5034 | `0x41f315` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| 5035 | `0x41f315` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5036 | `0x41f31b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10002887, 4), (const, 0x0, 1)` | Store value to memory address |
| 5037 | `0x41f31b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a5a, 4)` | Indirect effect: value implicitly modified thro... |
| 5038 | `0x41f31b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a5a, 4)` | Indirect effect: value implicitly modified thro... |
| 5039 | `0x41f31b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a5a, 4)` | Indirect effect: value implicitly modified thro... |
| 5040 | `0x41f31b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1a5a, 4)` | Indirect effect: value implicitly modified thro... |
| 5041 | `0x41f31b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a5a, 4)` | Indirect effect: value implicitly modified thro... |
| 5042 | `0x41f31b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1a5a, 4)` | Indirect effect: value implicitly modified thro... |
| 5043 | `0x41f31b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5a, 4)` | Indirect effect: value implicitly modified thro... |
| 5044 | `0x41f31b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5045 | `0x41f31b` | **CAST** | `(unique, 0x10002887, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5046 | `0x41f322` | **INT_ADD** | `(unique, 0x1000288f, 4)` | `(unique, 0x1000288b, 4), (const, 0x3ba, 4)` | Integer addition |
| 5047 | `0x41f322` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 5048 | `0x41f322` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5049 | `0x41f322` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5050 | `0x41f322` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5051 | `0x41f322` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1a5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5052 | `0x41f322` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5053 | `0x41f322` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1a5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5054 | `0x41f322` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5055 | `0x41f322` | **CAST** | `(unique, 0x1000288b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5056 | `0x41f322` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000288f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5057 | `0x41f329` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5058 | `0x41f329` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| 5059 | `0x41f329` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| 5060 | `0x41f329` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| 5061 | `0x41f329` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| 5062 | `0x41f329` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| 5063 | `0x41f329` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| 5064 | `0x41f329` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| 5065 | `0x41f329` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| 5066 | `0x41f329` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| 5067 | `0x41f329` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| 5068 | `0x41f329` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| 5069 | `0x41f329` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5070 | `0x41f333` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 5071 | `0x41f333` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5072 | `0x41f333` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5073 | `0x41f333` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5074 | `0x41f333` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5075 | `0x41f333` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5076 | `0x41f333` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5077 | `0x41f333` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5078 | `0x41f333` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5079 | `0x41f333` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5080 | `0x41f333` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5081 | `0x41f333` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5082 | `0x41f333` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5083 | `0x41f33b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 5084 | `0x41f33b` | **CBRANCH** | `` | `(ram, 0x41f4b7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5085 | `0x41f341` | **INT_ADD** | `(unique, 0x10002897, 4)` | `(unique, 0x10002893, 4), (const, 0x42d, 4)` | Integer addition |
| 5086 | `0x41f341` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5087 | `0x41f341` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 5088 | `0x41f341` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 5089 | `0x41f341` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a81, 4)` | Indirect effect: value implicitly modified thro... |
| 5090 | `0x41f341` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a81, 4)` | Indirect effect: value implicitly modified thro... |
| 5091 | `0x41f341` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a81, 4)` | Indirect effect: value implicitly modified thro... |
| 5092 | `0x41f341` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1a81, 4)` | Indirect effect: value implicitly modified thro... |
| 5093 | `0x41f341` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a81, 4)` | Indirect effect: value implicitly modified thro... |
| 5094 | `0x41f341` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1a81, 4)` | Indirect effect: value implicitly modified thro... |
| 5095 | `0x41f341` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a81, 4)` | Indirect effect: value implicitly modified thro... |
| 5096 | `0x41f341` | **CAST** | `(unique, 0x10002893, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5097 | `0x41f341` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002897, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5098 | `0x41f348` | **BRANCH** | `` | `(ram, 0x41f4b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 5099 | `0x41f34d` | **INT_ADD** | `(unique, 0x1000289f, 4)` | `(unique, 0x1000289b, 4), (const, 0x22, 4)` | Integer addition |
| 5100 | `0x41f34d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5101 | `0x41f34d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20b, 2)` | Integer equality comparison (==) |
| 5102 | `0x41f34d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 5103 | `0x41f34d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5104 | `0x41f34d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5105 | `0x41f34d` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 5106 | `0x41f34d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5107 | `0x41f34d` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5108 | `0x41f34d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 5109 | `0x41f34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5110 | `0x41f34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5111 | `0x41f34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5112 | `0x41f34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5113 | `0x41f34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5114 | `0x41f34d` | **CAST** | `(unique, 0x1000289b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5115 | `0x41f34d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000289f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5116 | `0x41f351` | **CBRANCH** | `` | `(ram, 0x41f4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5117 | `0x41f357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5118 | `0x41f357` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5119 | `0x41f35d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5120 | `0x41f35f` | **CBRANCH** | `` | `(ram, 0x41f4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5121 | `0x41f365` | **INT_ADD** | `(unique, 0x100028a3, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 5122 | `0x41f365` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5123 | `0x41f365` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100028a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5124 | `0x41f36b` | **INT_ADD** | `(unique, 0x100028a7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5125 | `0x41f36b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5126 | `0x41f36b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5127 | `0x41f36e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5128 | `0x41f370` | **CBRANCH** | `` | `(ram, 0x41f3a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5129 | `0x41f372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 5130 | `0x41f376` | **INT_ADD** | `(unique, 0x100028ab, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5131 | `0x41f376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5132 | `0x41f376` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 5133 | `0x41f376` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5134 | `0x41f376` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5135 | `0x41f376` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5136 | `0x41f376` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5137 | `0x41f376` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5138 | `0x41f376` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5139 | `0x41f376` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5140 | `0x41f376` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5141 | `0x41f376` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5142 | `0x41f376` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5143 | `0x41f376` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5144 | `0x41f376` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ac1, 4)` | Indirect effect: value implicitly modified thro... |
| 5145 | `0x41f376` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100028ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5146 | `0x41f379` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5147 | `0x41f37e` | **CBRANCH** | `` | `(ram, 0x41f3a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5148 | `0x41f387` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41bf10, 8), (const, 0x2bd, 4)` | Direct function call |
| 5149 | `0x41f387` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| 5150 | `0x41f387` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| 5151 | `0x41f387` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| 5152 | `0x41f387` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| 5153 | `0x41f387` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| 5154 | `0x41f387` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| 5155 | `0x41f387` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| 5156 | `0x41f387` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| 5157 | `0x41f387` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| 5158 | `0x41f387` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| 5159 | `0x41f387` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| 5160 | `0x41f387` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ad3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5161 | `0x41f38c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5162 | `0x41f38e` | **CBRANCH** | `` | `(ram, 0x41f4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5163 | `0x41f39b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41bf10, 8), (const, 0x3fe, 4)` | Direct function call |
| 5164 | `0x41f39b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| 5165 | `0x41f39b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| 5166 | `0x41f39b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| 5167 | `0x41f39b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| 5168 | `0x41f39b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| 5169 | `0x41f39b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| 5170 | `0x41f39b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| 5171 | `0x41f39b` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| 5172 | `0x41f39b` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| 5173 | `0x41f39b` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| 5174 | `0x41f39b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| 5175 | `0x41f39b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ae5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5176 | `0x41f3a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5177 | `0x41f3a2` | **CBRANCH** | `` | `(ram, 0x41f4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5178 | `0x41f3a8` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 5179 | `0x41f3a8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5180 | `0x41f3a8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5181 | `0x41f3a8` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 5182 | `0x41f3a8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5183 | `0x41f3a8` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5184 | `0x41f3a8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 5185 | `0x41f3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5186 | `0x41f3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5187 | `0x41f3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5188 | `0x41f3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5189 | `0x41f3a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5190 | `0x41f3aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 5191 | `0x41f3aa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5192 | `0x41f3aa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5193 | `0x41f3aa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5194 | `0x41f3aa` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5195 | `0x41f3aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5196 | `0x41f3aa` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5197 | `0x41f3aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5198 | `0x41f3aa` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5199 | `0x41f3aa` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5200 | `0x41f3aa` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5201 | `0x41f3aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5202 | `0x41f3aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1af6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5203 | `0x41f3b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5204 | `0x41f3b8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5205 | `0x41f3bf` | **CBRANCH** | `` | `(ram, 0x41f3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5206 | `0x41f3c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 5207 | `0x41f3c3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 5208 | `0x41f3c3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 5209 | `0x41f3c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 5210 | `0x41f3c3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 5211 | `0x41f3c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 5212 | `0x41f3c3` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 5213 | `0x41f3c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 5214 | `0x41f3c3` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 5215 | `0x41f3c3` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 5216 | `0x41f3c3` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 5217 | `0x41f3c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| 5218 | `0x41f3c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5219 | `0x41f3ca` | **BRANCH** | `` | `(ram, 0x41f3ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 5220 | `0x41f3cc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5221 | `0x41f3ce` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5222 | `0x41f3ce` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 5223 | `0x41f3ce` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5224 | `0x41f3ce` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5225 | `0x41f3ce` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 5226 | `0x41f3ce` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5227 | `0x41f3ce` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5228 | `0x41f3ce` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 5229 | `0x41f3ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5230 | `0x41f3ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5231 | `0x41f3ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5232 | `0x41f3ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5233 | `0x41f3d0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5234 | `0x41f3d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 5235 | `0x41f3d7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5236 | `0x41f3d7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5237 | `0x41f3d7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5238 | `0x41f3d7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5239 | `0x41f3d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5240 | `0x41f3d7` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5241 | `0x41f3d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5242 | `0x41f3d7` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5243 | `0x41f3d7` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5244 | `0x41f3d7` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5245 | `0x41f3d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5246 | `0x41f3d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5247 | `0x41f3e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5248 | `0x41f3e5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5249 | `0x41f3f0` | **CBRANCH** | `` | `(ram, 0x41f3fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5250 | `0x41f3f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6402f0, 8), (stack, 0x4, 4)` | Direct function call |
| 5251 | `0x41f3f5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| 5252 | `0x41f3f5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| 5253 | `0x41f3f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| 5254 | `0x41f3f5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| 5255 | `0x41f3f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| 5256 | `0x41f3f5` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| 5257 | `0x41f3f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| 5258 | `0x41f3f5` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| 5259 | `0x41f3f5` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| 5260 | `0x41f3f5` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| 5261 | `0x41f3f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| 5262 | `0x41f3f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5263 | `0x41f3fa` | **BRANCH** | `` | `(ram, 0x41f3fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 5264 | `0x41f3fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5265 | `0x41f3fe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5266 | `0x41f3fe` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 5267 | `0x41f3fe` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5268 | `0x41f3fe` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5269 | `0x41f3fe` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 5270 | `0x41f3fe` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5271 | `0x41f3fe` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5272 | `0x41f3fe` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 5273 | `0x41f3fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5274 | `0x41f3fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5275 | `0x41f3fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5276 | `0x41f3fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5277 | `0x41f401` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5278 | `0x41f408` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 5279 | `0x41f408` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| 5280 | `0x41f408` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| 5281 | `0x41f408` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| 5282 | `0x41f408` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| 5283 | `0x41f408` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| 5284 | `0x41f408` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| 5285 | `0x41f408` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| 5286 | `0x41f408` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| 5287 | `0x41f408` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| 5288 | `0x41f408` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| 5289 | `0x41f408` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| 5290 | `0x41f408` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5291 | `0x41f40f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x44, 4)` | Direct function call |
| 5292 | `0x41f40f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 5293 | `0x41f40f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 5294 | `0x41f40f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 5295 | `0x41f40f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 5296 | `0x41f40f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 5297 | `0x41f40f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 5298 | `0x41f40f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 5299 | `0x41f40f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 5300 | `0x41f40f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 5301 | `0x41f40f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 5302 | `0x41f40f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 5303 | `0x41f40f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5304 | `0x41f41d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5305 | `0x41f41f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5306 | `0x41f42a` | **CBRANCH** | `` | `(ram, 0x41f44c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5307 | `0x41f42c` | **COPY** | `(stack, 0xfffffffffffffd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5308 | `0x41f42e` | **COPY** | `(stack, 0xfffffffffffffd64, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5309 | `0x41f430` | **COPY** | `(stack, 0xfffffffffffffd60, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5310 | `0x41f432` | **COPY** | `(stack, 0xfffffffffffffd5c, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5311 | `0x41f437` | **COPY** | `(stack, 0xfffffffffffffd58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5312 | `0x41f43a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| 5313 | `0x41f43a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5314 | `0x41f43a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5315 | `0x41f43a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5316 | `0x41f43a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5317 | `0x41f43a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5318 | `0x41f43a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5319 | `0x41f43a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5320 | `0x41f43a` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5321 | `0x41f43a` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5322 | `0x41f43a` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5323 | `0x41f43a` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5324 | `0x41f43a` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5325 | `0x41f43a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5326 | `0x41f43a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5327 | `0x41f43a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5328 | `0x41f43a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| 5329 | `0x41f43a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5330 | `0x41f445` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6217d0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 5331 | `0x41f445` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| 5332 | `0x41f445` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| 5333 | `0x41f445` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| 5334 | `0x41f445` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| 5335 | `0x41f445` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| 5336 | `0x41f445` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| 5337 | `0x41f445` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| 5338 | `0x41f445` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| 5339 | `0x41f445` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| 5340 | `0x41f445` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| 5341 | `0x41f445` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| 5342 | `0x41f445` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5343 | `0x41f44a` | **BRANCH** | `` | `(ram, 0x41f44e, 1)` | Unconditional jump to target address |
| | | | | | |
| 5344 | `0x41f44c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5345 | `0x41f44e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5346 | `0x41f44e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 5347 | `0x41f44e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5348 | `0x41f44e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5349 | `0x41f44e` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 5350 | `0x41f44e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5351 | `0x41f44e` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5352 | `0x41f44e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 5353 | `0x41f44e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5354 | `0x41f44e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5355 | `0x41f44e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5356 | `0x41f44e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5357 | `0x41f451` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5358 | `0x41f458` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 5359 | `0x41f458` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| 5360 | `0x41f458` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| 5361 | `0x41f458` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| 5362 | `0x41f458` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| 5363 | `0x41f458` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| 5364 | `0x41f458` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| 5365 | `0x41f458` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| 5366 | `0x41f458` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| 5367 | `0x41f458` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| 5368 | `0x41f458` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| 5369 | `0x41f458` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| 5370 | `0x41f458` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5371 | `0x41f469` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x1c, 4),...` | Direct function call |
| 5372 | `0x41f469` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| 5373 | `0x41f469` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| 5374 | `0x41f469` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| 5375 | `0x41f469` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| 5376 | `0x41f469` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| 5377 | `0x41f469` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| 5378 | `0x41f469` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| 5379 | `0x41f469` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| 5380 | `0x41f469` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| 5381 | `0x41f469` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| 5382 | `0x41f469` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| 5383 | `0x41f469` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ba9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5384 | `0x41f47c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5385 | `0x41f487` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5386 | `0x41f492` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 5387 | `0x41f492` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| 5388 | `0x41f492` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| 5389 | `0x41f492` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| 5390 | `0x41f492` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| 5391 | `0x41f492` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| 5392 | `0x41f492` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| 5393 | `0x41f492` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| 5394 | `0x41f492` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| 5395 | `0x41f492` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| 5396 | `0x41f492` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| 5397 | `0x41f492` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| 5398 | `0x41f492` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5399 | `0x41f49f` | **CALL** | `` | `(ram, 0x5e6280, 8), (const, 0x16, 4)` | Direct function call |
| 5400 | `0x41f49f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| 5401 | `0x41f49f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| 5402 | `0x41f49f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| 5403 | `0x41f49f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| 5404 | `0x41f49f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| 5405 | `0x41f49f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| 5406 | `0x41f49f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| 5407 | `0x41f49f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| 5408 | `0x41f49f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| 5409 | `0x41f49f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| 5410 | `0x41f49f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| 5411 | `0x41f49f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5412 | `0x41f4ab` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5413 | `0x41f4b2` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 5414 | `0x41f4b2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| 5415 | `0x41f4b2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| 5416 | `0x41f4b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| 5417 | `0x41f4b2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| 5418 | `0x41f4b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| 5419 | `0x41f4b2` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| 5420 | `0x41f4b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| 5421 | `0x41f4b2` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| 5422 | `0x41f4b2` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| 5423 | `0x41f4b2` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| 5424 | `0x41f4b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| 5425 | `0x41f4b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5426 | `0x41f4b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100028c7, 4)` | Load value from memory address |
| 5427 | `0x41f4b7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 5428 | `0x41f4b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5429 | `0x41f4b7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 5430 | `0x41f4b7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5431 | `0x41f4b7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5432 | `0x41f4b7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 5433 | `0x41f4b7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5434 | `0x41f4b7` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 5435 | `0x41f4b7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 5436 | `0x41f4b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5437 | `0x41f4b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5438 | `0x41f4b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5439 | `0x41f4b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5440 | `0x41f4b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5441 | `0x41f4b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5442 | `0x41f4b7` | **CAST** | `(unique, 0x100028c7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5443 | `0x41f4be` | **CBRANCH** | `` | `(ram, 0x41f4c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5444 | `0x41f4c1` | **CALL** | `` | `(ram, 0x41d3d0, 8), (stack, 0x4, 4)` | Direct function call |
| 5445 | `0x41f4c1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 5446 | `0x41f4c1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 5447 | `0x41f4c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 5448 | `0x41f4c1` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 5449 | `0x41f4c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 5450 | `0x41f4c1` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 5451 | `0x41f4c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 5452 | `0x41f4c1` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 5453 | `0x41f4c1` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 5454 | `0x41f4c1` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 5455 | `0x41f4c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 5456 | `0x41f4c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5457 | `0x41f4c9` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 5458 | `0x41f4c9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5459 | `0x41f4c9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5460 | `0x41f4c9` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 5461 | `0x41f4c9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5462 | `0x41f4c9` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5463 | `0x41f4c9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 5464 | `0x41f4c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5465 | `0x41f4c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5466 | `0x41f4c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 5467 | `0x41f4c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5468 | `0x41f4c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5469 | `0x41f4ca` | **CALL** | `` | `(ram, 0x41bfa0, 8), (stack, 0x4, 4)` | Direct function call |
| 5470 | `0x41f4ca` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5471 | `0x41f4ca` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5472 | `0x41f4ca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5473 | `0x41f4ca` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5474 | `0x41f4ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5475 | `0x41f4ca` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5476 | `0x41f4ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5477 | `0x41f4ca` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5478 | `0x41f4ca` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5479 | `0x41f4ca` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5480 | `0x41f4ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5481 | `0x41f4ca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5482 | `0x41f4d2` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 5483 | `0x41f4d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5484 | `0x41f4d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5485 | `0x41f4dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5486 | `0x41f4df` | **CBRANCH** | `` | `(ram, 0x41fa8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5487 | `0x41f4e5` | **INT_ADD** | `(unique, 0x10002611, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5488 | `0x41f4e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5489 | `0x41f4e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5490 | `0x41f4e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5491 | `0x41f4ea` | **CBRANCH** | `` | `(ram, 0x41f4f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5492 | `0x41f4ec` | **INT_ADD** | `(unique, 0x10002619, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5493 | `0x41f4ec` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5494 | `0x41f4f3` | **BRANCH** | `` | `(ram, 0x41f4fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 5495 | `0x41f4f5` | **INT_ADD** | `(unique, 0x10002615, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 5496 | `0x41f4f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5497 | `0x41f4fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5498 | `0x41f4fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5499 | `0x41f4fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5500 | `0x41f4ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5501 | `0x41f501` | **CBRANCH** | `` | `(ram, 0x41f50c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5502 | `0x41f503` | **INT_ADD** | `(unique, 0x10002621, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5503 | `0x41f503` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5504 | `0x41f50a` | **BRANCH** | `` | `(ram, 0x41f513, 1)` | Unconditional jump to target address |
| | | | | | |
| 5505 | `0x41f50c` | **PTRADD** | `(unique, 0x1000261d, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_8.md)