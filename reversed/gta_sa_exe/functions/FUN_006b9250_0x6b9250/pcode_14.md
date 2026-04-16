_Part 14 of 24_ | [Previous part](pcode_13.md) | [Next part](pcode_15.md)

---

| 11638 | `0x6baf70` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10003f7c, 4)` | Floating-point less-than |
| 11639 | `0x6baf70` | **CAST** | `(unique, 0x10003f7c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11640 | `0x6baf73` | **CBRANCH** | `` | `(ram, 0x6bb038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11641 | `0x6baf79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11642 | `0x6baf79` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11643 | `0x6baf87` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10003f80, 4)` | Floating-point less-than |
| 11644 | `0x6baf87` | **CAST** | `(unique, 0x10003f80, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11645 | `0x6baf8a` | **CBRANCH** | `` | `(ram, 0x6bb038, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11646 | `0x6baf90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10004040, 4)` | Load value from memory address |
| 11647 | `0x6baf90` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 11648 | `0x6baf90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11649 | `0x6baf90` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11650 | `0x6baf90` | **CAST** | `(unique, 0x10004040, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11651 | `0x6baf97` | **CBRANCH** | `` | `(ram, 0x6bafb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11652 | `0x6baf99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 11653 | `0x6baf99` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11654 | `0x6baf99` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11655 | `0x6baf99` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11656 | `0x6baf99` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11657 | `0x6baf99` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11658 | `0x6baf99` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11659 | `0x6baf99` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11660 | `0x6baf99` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11661 | `0x6baf99` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11662 | `0x6baf99` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11663 | `0x6baf99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11664 | `0x6baf99` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11665 | `0x6baf99` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11666 | `0x6baf99` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11667 | `0x6baf99` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11668 | `0x6baf99` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11669 | `0x6baf99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3598, 4)` | Indirect effect: value implicitly modified thro... |
| 11670 | `0x6baf99` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11671 | `0x6bafa3` | **BRANCH** | `` | `(ram, 0x6bb01b, 1)` | Unconditional jump to target address |
| | | | | | |
| 11672 | `0x6bafaa` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11673 | `0x6bafae` | **BRANCH** | `` | `(ram, 0x6badff, 1)` | Unconditional jump to target address |
| | | | | | |
| 11674 | `0x6bafba` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 11675 | `0x6bafc5` | **CBRANCH** | `` | `(ram, 0x6bb01b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11676 | `0x6bafd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11677 | `0x6bafd4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11678 | `0x6bafdc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 11679 | `0x6bafdf` | **CBRANCH** | `` | `(ram, 0x6baffc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11680 | `0x6bafe1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000404c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 11681 | `0x6bafe1` | **CAST** | `(unique, 0x1000404c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11682 | `0x6bafec` | **CBRANCH** | `` | `(ram, 0x6bb01b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11683 | `0x6bafee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11684 | `0x6bafee` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11685 | `0x6baff4` | **FLOAT_SUB** | `(unique, 0x100010c5, 4)` | `(unique, 0x10004050, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| 11686 | `0x6baff4` | **CAST** | `(unique, 0x10004050, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11687 | `0x6baffa` | **BRANCH** | `` | `(ram, 0x6bb015, 1)` | Unconditional jump to target address |
| | | | | | |
| 11688 | `0x6bb004` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbf800000, 4), (unique, 0x10004044, 4)` | Floating-point less-than |
| 11689 | `0x6bb004` | **CAST** | `(unique, 0x10004044, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11690 | `0x6bb007` | **CBRANCH** | `` | `(ram, 0x6bb01b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11691 | `0x6bb009` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11692 | `0x6bb009` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11693 | `0x6bb00f` | **FLOAT_ADD** | `(unique, 0x100010cd, 4)` | `(unique, 0x10004048, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 11694 | `0x6bb00f` | **CAST** | `(unique, 0x10004048, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11695 | `0x6bb015` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100040...` | Store value to memory address |
| 11696 | `0x6bb015` | **MULTIEQUAL** | `(unique, 0x100010c9, 4)` | `(unique, 0x100010c5, 4), (unique, 0x100010cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 11697 | `0x6bb015` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11698 | `0x6bb015` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11699 | `0x6bb015` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11700 | `0x6bb015` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11701 | `0x6bb015` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11702 | `0x6bb015` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11703 | `0x6bb015` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11704 | `0x6bb015` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11705 | `0x6bb015` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11706 | `0x6bb015` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11707 | `0x6bb015` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11708 | `0x6bb015` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11709 | `0x6bb015` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11710 | `0x6bb015` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11711 | `0x6bb015` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11712 | `0x6bb015` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11713 | `0x6bb015` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40df, 4)` | Indirect effect: value implicitly modified thro... |
| 11714 | `0x6bb015` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11715 | `0x6bb015` | **CAST** | `(unique, 0x10004054, 4)` | `(unique, 0x100010c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11716 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 11717 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4), (ram, 0x8d3238, 4...` | SSA phi-node: merge values from multiple contro... |
| 11718 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4), (ram, 0x8d323c, 4...` | SSA phi-node: merge values from multiple contro... |
| 11719 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4), (ram, 0x8d3240, 4...` | SSA phi-node: merge values from multiple contro... |
| 11720 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4), (ram, 0x8d3280, 4...` | SSA phi-node: merge values from multiple contro... |
| 11721 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4), (ram, 0x8d3284, 4...` | SSA phi-node: merge values from multiple contro... |
| 11722 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4), (ram, 0x8d3288, 4...` | SSA phi-node: merge values from multiple contro... |
| 11723 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 11724 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 11725 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 11726 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 11727 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 11728 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4...` | SSA phi-node: merge values from multiple contro... |
| 11729 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4), (ram, 0xc1c270, 4...` | SSA phi-node: merge values from multiple contro... |
| 11730 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4...` | SSA phi-node: merge values from multiple contro... |
| 11731 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4), (ram, 0xc1c818, 4...` | SSA phi-node: merge values from multiple contro... |
| 11732 | `0x6bb01b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11733 | `0x6bb021` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11734 | `0x6bb021` | **FLOAT_MULT** | `(unique, 0x10002436, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x10004058, 4)` | Floating-point multiplication |
| 11735 | `0x6bb021` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11736 | `0x6bb021` | **CAST** | `(unique, 0x10004058, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11737 | `0x6bb027` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11738 | `0x6bb027` | **FLOAT_ADD** | `(unique, 0x1000243a, 4)` | `(unique, 0x10002436, 4), (unique, 0x1000405c, 4)` | Floating-point addition |
| 11739 | `0x6bb027` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11740 | `0x6bb027` | **CAST** | `(unique, 0x1000405c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11741 | `0x6bb02d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100040...` | Store value to memory address |
| 11742 | `0x6bb02d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11743 | `0x6bb02d` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11744 | `0x6bb02d` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11745 | `0x6bb02d` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11746 | `0x6bb02d` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11747 | `0x6bb02d` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11748 | `0x6bb02d` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11749 | `0x6bb02d` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11750 | `0x6bb02d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11751 | `0x6bb02d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11752 | `0x6bb02d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11753 | `0x6bb02d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11754 | `0x6bb02d` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11755 | `0x6bb02d` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11756 | `0x6bb02d` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11757 | `0x6bb02d` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11758 | `0x6bb02d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35b2, 4)` | Indirect effect: value implicitly modified thro... |
| 11759 | `0x6bb02d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11760 | `0x6bb02d` | **CAST** | `(unique, 0x10004060, 4)` | `(unique, 0x1000243a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11761 | `0x6bb033` | **BRANCH** | `` | `(ram, 0x6bb4e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 11762 | `0x6bb040` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10003f84, 4)` | Direct copy/assignment of a value |
| 11763 | `0x6bb040` | **CAST** | `(unique, 0x10003f84, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11764 | `0x6bb044` | **LOAD** | `(unique, 0x10003f88, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11765 | `0x6bb044` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11766 | `0x6bb044` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10003f88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11767 | `0x6bb047` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11768 | `0x6bb04a` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10003f8c, 4)` | Direct copy/assignment of a value |
| 11769 | `0x6bb04a` | **CAST** | `(unique, 0x10003f8c, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11770 | `0x6bb04e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 11771 | `0x6bb054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11772 | `0x6bb054` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11773 | `0x6bb05f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11774 | `0x6bb05f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11775 | `0x6bb066` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 11776 | `0x6bb06c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11777 | `0x6bb06c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11778 | `0x6bb073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11779 | `0x6bb073` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11780 | `0x6bb078` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| 11781 | `0x6bb078` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 11782 | `0x6bb07e` | **INT_MULT** | `(unique, 0x10003008, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 11783 | `0x6bb07e` | **INT_ADD** | `(unique, 0x1000300c, 4)` | `(unique, 0x10003008, 4), (const, 0x19c, 4)` | Integer addition |
| 11784 | `0x6bb07e` | **PTRADD** | `(unique, 0x10003f90, 4)` | `(register, 0x4, 4), (unique, 0x1000300c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11785 | `0x6bb07e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10003f90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11786 | `0x6bb08c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11787 | `0x6bb08c` | **FLOAT_MULT** | `(unique, 0x100010e5, 4)` | `(unique, 0x17200, 4), (unique, 0x10003f94, 4)` | Floating-point multiplication |
| 11788 | `0x6bb08c` | **INT_MULT** | `(unique, 0x10003014, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 11789 | `0x6bb08c` | **INT_ADD** | `(unique, 0x10003018, 4)` | `(unique, 0x10003014, 4), (const, 0x19d, 4)` | Integer addition |
| 11790 | `0x6bb08c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (unique, 0x10003018, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11791 | `0x6bb08c` | **CAST** | `(unique, 0x10003f94, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11792 | `0x6bb093` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11793 | `0x6bb093` | **FLOAT_MULT** | `(unique, 0x10001199, 4)` | `(unique, 0x17200, 4), (unique, 0x10003f98, 4)` | Floating-point multiplication |
| 11794 | `0x6bb093` | **INT_MULT** | `(unique, 0x10003020, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 11795 | `0x6bb093` | **INT_ADD** | `(unique, 0x10003024, 4)` | `(unique, 0x10003020, 4), (const, 0x19e, 4)` | Integer addition |
| 11796 | `0x6bb093` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (unique, 0x10003024, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11797 | `0x6bb093` | **CAST** | `(unique, 0x10003f98, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11798 | `0x6bb096` | **FLOAT_ADD** | `(unique, 0x100010ed, 4)` | `(unique, 0x10001199, 4), (unique, 0x100010e5, 4)` | Floating-point addition |
| | | | | | |
| 11799 | `0x6bb09c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11800 | `0x6bb09c` | **FLOAT_MULT** | `(unique, 0x1000118d, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11801 | `0x6bb09e` | **FLOAT_ADD** | `(unique, 0x100010f9, 4)` | `(unique, 0x1000118d, 4), (unique, 0x100010ed, 4)` | Floating-point addition |
| | | | | | |
| 11802 | `0x6bb0a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11803 | `0x6bb0a2` | **FLOAT_MULT** | `(unique, 0x10001159, 4)` | `(unique, 0x100010f9, 4), (unique, 0x10003f9c, 4)` | Floating-point multiplication |
| 11804 | `0x6bb0a2` | **INT_MULT** | `(unique, 0x1000302c, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 11805 | `0x6bb0a2` | **INT_ADD** | `(unique, 0x10003030, 4)` | `(unique, 0x1000302c, 4), (const, 0x19e, 4)` | Integer addition |
| 11806 | `0x6bb0a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (unique, 0x10003030, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11807 | `0x6bb0a2` | **CAST** | `(unique, 0x10003f9c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11808 | `0x6bb0a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11809 | `0x6bb0a7` | **FLOAT_MULT** | `(unique, 0x1000112d, 4)` | `(unique, 0x100010f9, 4), (unique, 0x10003fa0, 4)` | Floating-point multiplication |
| 11810 | `0x6bb0a7` | **INT_MULT** | `(unique, 0x10003038, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 11811 | `0x6bb0a7` | **INT_ADD** | `(unique, 0x1000303c, 4)` | `(unique, 0x10003038, 4), (const, 0x19d, 4)` | Integer addition |
| 11812 | `0x6bb0a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (unique, 0x1000303c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11813 | `0x6bb0a7` | **CAST** | `(unique, 0x10003fa0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11814 | `0x6bb0ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11815 | `0x6bb0ac` | **FLOAT_MULT** | `(unique, 0x10001115, 4)` | `(unique, 0x100010f9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11816 | `0x6bb0b2` | **FLOAT_SUB** | `(unique, 0x1000111d, 4)` | `(unique, 0x17200, 4), (unique, 0x10001115, 4)` | Floating-point subtraction |
| | | | | | |
| 11817 | `0x6bb0be` | **FLOAT_SUB** | `(unique, 0x10001149, 4)` | `(unique, 0x17200, 4), (unique, 0x1000112d, 4)` | Floating-point subtraction |
| | | | | | |
| 11818 | `0x6bb0ca` | **FLOAT_SUB** | `(unique, 0x10001181, 4)` | `(unique, 0x17200, 4), (unique, 0x10001159, 4)` | Floating-point subtraction |
| | | | | | |
| 11819 | `0x6bb0d2` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 11820 | `0x6bb0d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11821 | `0x6bb0d2` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11822 | `0x6bb0d2` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11823 | `0x6bb0d2` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11824 | `0x6bb0d2` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11825 | `0x6bb0d2` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11826 | `0x6bb0d2` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11827 | `0x6bb0d2` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11828 | `0x6bb0d2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11829 | `0x6bb0d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11830 | `0x6bb0d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11831 | `0x6bb0d2` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11832 | `0x6bb0d2` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11833 | `0x6bb0d2` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11834 | `0x6bb0d2` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11835 | `0x6bb0d2` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11836 | `0x6bb0d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11837 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11838 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11839 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11840 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11841 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x17200, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11842 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x17200, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11843 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x17200, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11844 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11845 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11846 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x1000111d, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11847 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x10001149, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11848 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10001181, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11849 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11850 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11851 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11852 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11853 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11854 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11855 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11856 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11857 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11858 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11859 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11860 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11861 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11862 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11863 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11864 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11865 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11866 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11867 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11868 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11869 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11870 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11871 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11872 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11873 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11874 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11875 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11876 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11877 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11878 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11879 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11880 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11881 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11882 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11883 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11884 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11885 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11886 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11887 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11888 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11889 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11890 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11891 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11892 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11893 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11894 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| 11895 | `0x6bb0d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11896 | `0x6bb0d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11897 | `0x6bb0dd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11898 | `0x6bb0e5` | **CALL** | `(unique, 0x10003fa4, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 11899 | `0x6bb0e5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11900 | `0x6bb0e5` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11901 | `0x6bb0e5` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11902 | `0x6bb0e5` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11903 | `0x6bb0e5` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11904 | `0x6bb0e5` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11905 | `0x6bb0e5` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11906 | `0x6bb0e5` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11907 | `0x6bb0e5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11908 | `0x6bb0e5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11909 | `0x6bb0e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11910 | `0x6bb0e5` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11911 | `0x6bb0e5` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11912 | `0x6bb0e5` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11913 | `0x6bb0e5` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11914 | `0x6bb0e5` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11915 | `0x6bb0e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11916 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11917 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11918 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11919 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11920 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11921 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11922 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11923 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11924 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11925 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11926 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11927 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11928 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11929 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11930 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11931 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11932 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11933 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11934 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11935 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11936 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11937 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11938 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11939 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11940 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11941 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11942 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11943 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11944 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11945 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11946 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11947 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11948 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11949 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11950 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11951 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11952 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11953 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11954 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11955 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11956 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11957 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11958 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11959 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11960 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11961 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11962 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11963 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11964 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11965 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11966 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11967 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11968 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11969 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11970 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11971 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11972 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11973 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11974 | `0x6bb0e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4248, 4)` | Indirect effect: value implicitly modified thro... |
| 11975 | `0x6bb0e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10003fa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11976 | `0x6bb0ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 11977 | `0x6bb0f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11978 | `0x6bb0f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11979 | `0x6bb0f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11980 | `0x6bb0f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11981 | `0x6bb105` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 11982 | `0x6bb105` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11983 | `0x6bb105` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11984 | `0x6bb105` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11985 | `0x6bb105` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11986 | `0x6bb105` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11987 | `0x6bb105` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11988 | `0x6bb105` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11989 | `0x6bb105` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11990 | `0x6bb105` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11991 | `0x6bb105` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11992 | `0x6bb105` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11993 | `0x6bb105` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11994 | `0x6bb105` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11995 | `0x6bb105` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11996 | `0x6bb105` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11997 | `0x6bb105` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11998 | `0x6bb105` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 11999 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12000 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12001 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12002 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12003 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x17200, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12004 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x17200, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12005 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x17200, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12006 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12007 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12008 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12009 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12010 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12011 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12012 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12013 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12014 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12015 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12016 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12017 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12018 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12019 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12020 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12021 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12022 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12023 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12024 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12025 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12026 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12027 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12028 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12029 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12030 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12031 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12032 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12033 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12034 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12035 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12036 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12037 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12038 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12039 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12040 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12041 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12042 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12043 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12044 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12045 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12046 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12047 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12048 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12049 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12050 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12051 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12052 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12053 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12054 | `0x6bb105` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12055 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12056 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| 12057 | `0x6bb105` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12058 | `0x6bb10e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12059 | `0x6bb110` | **CBRANCH** | `` | `(ram, 0x6bb11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12060 | `0x6bb112` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12061 | `0x6bb11a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10003fa8, 4)` | Load value from memory address |
| 12062 | `0x6bb11a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 12063 | `0x6bb11a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12064 | `0x6bb11a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12065 | `0x6bb11a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12066 | `0x6bb11a` | **CAST** | `(unique, 0x10003fa8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12067 | `0x6bb121` | **CBRANCH** | `` | `(ram, 0x6bb13a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12068 | `0x6bb123` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x469c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12069 | `0x6bb12b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 12070 | `0x6bb12b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12071 | `0x6bb12b` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12072 | `0x6bb12b` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12073 | `0x6bb12b` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12074 | `0x6bb12b` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12075 | `0x6bb12b` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12076 | `0x6bb12b` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12077 | `0x6bb12b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12078 | `0x6bb12b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12079 | `0x6bb12b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12080 | `0x6bb12b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12081 | `0x6bb12b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12082 | `0x6bb12b` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12083 | `0x6bb12b` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12084 | `0x6bb12b` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12085 | `0x6bb12b` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12086 | `0x6bb12b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4289, 4)` | Indirect effect: value implicitly modified thro... |
| 12087 | `0x6bb12b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12088 | `0x6bb135` | **BRANCH** | `` | `(ram, 0x6bb2d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 12089 | `0x6bb13a` | **LOAD** | `(unique, 0x10003730, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12090 | `0x6bb13a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 12091 | `0x6bb13a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ea, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12092 | `0x6bb13a` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10003730, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12093 | `0x6bb142` | **CBRANCH** | `` | `(ram, 0x6bb1f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12094 | `0x6bb148` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12095 | `0x6bb148` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12096 | `0x6bb14e` | **LOAD** | `(unique, 0x10003fcc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12097 | `0x6bb14e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12098 | `0x6bb14e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10003fcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12099 | `0x6bb151` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12100 | `0x6bb151` | **FLOAT_MULT** | `(unique, 0x100011cf, 4)` | `(unique, 0x10003fd0, 4), (unique, 0x10003fd4, 4)` | Floating-point multiplication |
| 12101 | `0x6bb151` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12102 | `0x6bb151` | **CAST** | `(unique, 0x10003fd0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 12103 | `0x6bb151` | **CAST** | `(unique, 0x10003fd4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12104 | `0x6bb15f` | **FLOAT_MULT** | `(unique, 0x100011d3, 4)` | `(unique, 0x100011cf, 4), (const, 0xba378034, 4)` | Floating-point multiplication |
| | | | | | |
| 12105 | `0x6bb165` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12106 | `0x6bb170` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12107 | `0x6bb17d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12108 | `0x6bb17d` | **FLOAT_MULT** | `(unique, 0x10001207, 4)` | `(unique, 0x100011d3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 12109 | `0x6bb17d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12110 | `0x6bb186` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12111 | `0x6bb186` | **FLOAT_MULT** | `(unique, 0x100011fb, 4)` | `(unique, 0x100011d3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 12112 | `0x6bb186` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12113 | `0x6bb18d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 12114 | `0x6bb18d` | **FLOAT_MULT** | `(unique, 0x100011ef, 4)` | `(unique, 0x100011d3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 12115 | `0x6bb197` | **FLOAT_MULT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffec8, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 12116 | `0x6bb1a1` | **FLOAT_MULT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x1000278a, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 12117 | `0x6bb1ab` | **FLOAT_MULT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10002786, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 12118 | `0x6bb1f0` | **BRANCH** | `` | `(ram, 0x6bb2d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 12119 | `0x6bb1f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12120 | `0x6bb1f5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12121 | `0x6bb1fb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10003fac, 4)` | Floating-point less-than-or-equal |
| 12122 | `0x6bb1fb` | **CAST** | `(unique, 0x10003fac, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12123 | `0x6bb206` | **CBRANCH** | `` | `(ram, 0x6bb2d9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12124 | `0x6bb20c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12125 | `0x6bb20c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x127, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12126 | `0x6bb21a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10003fb0, 4), (const, 0x3f400000, 4)` | Floating-point less-than-or-equal |
| 12127 | `0x6bb21a` | **CAST** | `(unique, 0x10003fb0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12128 | `0x6bb21d` | **CBRANCH** | `` | `(ram, 0x6bb2d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12129 | `0x6bb227` | **LOAD** | `(unique, 0x10003fb4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12130 | `0x6bb227` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12131 | `0x6bb227` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10003fb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12132 | `0x6bb22a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12133 | `0x6bb22a` | **FLOAT_MULT** | `(unique, 0x10001237, 4)` | `(unique, 0x10003fb8, 4), (unique, 0x10003fbc, 4)` | Floating-point multiplication |
| 12134 | `0x6bb22a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12135 | `0x6bb22a` | **CAST** | `(unique, 0x10003fb8, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Type cast without changing bit representation |
| 12136 | `0x6bb22a` | **CAST** | `(unique, 0x10003fbc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12137 | `0x6bb245` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12138 | `0x6bb245` | **FLOAT_SUB** | `(unique, 0x1000124b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10003fc0, 4)` | Floating-point subtraction |
| 12139 | `0x6bb245` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12140 | `0x6bb245` | **CAST** | `(unique, 0x10003fc0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12141 | `0x6bb24b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12142 | `0x6bb24b` | **FLOAT_MULT** | `(unique, 0x1000124f, 4)` | `(unique, 0x1000124b, 4), (unique, 0x10003fc4, 4)` | Floating-point multiplication |
| 12143 | `0x6bb24b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12144 | `0x6bb24b` | **CAST** | `(unique, 0x10003fc4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12145 | `0x6bb251` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12146 | `0x6bb251` | **FLOAT_MULT** | `(unique, 0x10001253, 4)` | `(unique, 0x1000124f, 4), (unique, 0x10003fc8, 4)` | Floating-point multiplication |
| 12147 | `0x6bb251` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12148 | `0x6bb251` | **CAST** | `(unique, 0x10003fc8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12149 | `0x6bb257` | **FLOAT_MULT** | `(unique, 0x10001257, 4)` | `(unique, 0x10001253, 4), (const, 0xba378034, 4)` | Floating-point multiplication |
| | | | | | |
| 12150 | `0x6bb25f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12151 | `0x6bb25f` | **FLOAT_MULT** | `(unique, 0x1000128b, 4)` | `(unique, 0x10001257, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 12152 | `0x6bb25f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12153 | `0x6bb268` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12154 | `0x6bb268` | **FLOAT_MULT** | `(unique, 0x1000127f, 4)` | `(unique, 0x10001257, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 12155 | `0x6bb268` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12156 | `0x6bb26f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 12157 | `0x6bb26f` | **FLOAT_MULT** | `(unique, 0x10001273, 4)` | `(unique, 0x10001257, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 12158 | `0x6bb2d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10001207, 4), (unique, 0x1000128b, 4)` | SSA phi-node: merge values from multiple contro... |
| 12159 | `0x6bb2d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x10001237, 4)` | SSA phi-node: merge values from multiple contro... |
| 12160 | `0x6bb2d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12161 | `0x6bb2d2` | **MULTIEQUAL** | `(unique, 0x10002786, 4)` | `(unique, 0x100011ef, 4), (unique, 0x10001273, 4)` | SSA phi-node: merge values from multiple contro... |
| 12162 | `0x6bb2d2` | **MULTIEQUAL** | `(unique, 0x1000278a, 4)` | `(unique, 0x100011fb, 4), (unique, 0x1000127f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12163 | `0x6bb2d4` | **CALL** | `` | `(ram, 0x542a50, 8), (stack, 0xffffffffffffff70, 4), (stac...` | Direct function call |
| 12164 | `0x6bb2d4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12165 | `0x6bb2d4` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12166 | `0x6bb2d4` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12167 | `0x6bb2d4` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12168 | `0x6bb2d4` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12169 | `0x6bb2d4` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12170 | `0x6bb2d4` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12171 | `0x6bb2d4` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12172 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12173 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12174 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12175 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12176 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12177 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12178 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12179 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12180 | `0x6bb2d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12181 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12182 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12183 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12184 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12185 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12186 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12187 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12188 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12189 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12190 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12191 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12192 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12193 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12194 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12195 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12196 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12197 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12198 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12199 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12200 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12201 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12202 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12203 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12204 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12205 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12206 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12207 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12208 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12209 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12210 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12211 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12212 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12213 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12214 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12215 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12216 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12217 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12218 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12219 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12220 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12221 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12222 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12223 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12224 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12225 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12226 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12227 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12228 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12229 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12230 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12231 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12232 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12233 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12234 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12235 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| 12236 | `0x6bb2d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x462b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12237 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 12238 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4), (ram, 0x8d3238, 4...` | SSA phi-node: merge values from multiple contro... |
| 12239 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4), (ram, 0x8d323c, 4...` | SSA phi-node: merge values from multiple contro... |
| 12240 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4), (ram, 0x8d3240, 4...` | SSA phi-node: merge values from multiple contro... |
| 12241 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4), (ram, 0x8d3280, 4...` | SSA phi-node: merge values from multiple contro... |
| 12242 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4), (ram, 0x8d3284, 4...` | SSA phi-node: merge values from multiple contro... |
| 12243 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4), (ram, 0x8d3288, 4...` | SSA phi-node: merge values from multiple contro... |
| 12244 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 12245 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 12246 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 12247 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 12248 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 12249 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4...` | SSA phi-node: merge values from multiple contro... |
| 12250 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4), (ram, 0xc1c270, 4...` | SSA phi-node: merge values from multiple contro... |
| 12251 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4...` | SSA phi-node: merge values from multiple contro... |
| 12252 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4), (ram, 0xc1c818, 4...` | SSA phi-node: merge values from multiple contro... |
| 12253 | `0x6bb2d9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 12254 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12255 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12256 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12257 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 12258 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12259 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12260 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12261 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 12262 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12263 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12264 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12265 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 12266 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12267 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12268 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12269 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 12270 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12271 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12272 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12273 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 12274 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12275 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12276 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12277 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 12278 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12279 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12280 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12281 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 12282 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12283 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12284 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12285 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 12286 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12287 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12288 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12289 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 12290 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 12291 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12292 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12293 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12294 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 12295 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12296 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12297 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12298 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 12299 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12300 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12301 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12302 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 12303 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 12304 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 12305 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12306 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12307 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12308 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 12309 | `0x6bb2d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12310 | `0x6bb2e7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xc1c27c, 4)` | Floating-point less-than |
| | | | | | |
| 12311 | `0x6bb2ea` | **CBRANCH** | `` | `(ram, 0x6bb305, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12312 | `0x6bb2f8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10003fd8, 4)` | Floating-point less-than |
| 12313 | `0x6bb2f8` | **CAST** | `(unique, 0x10003fd8, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12314 | `0x6bb2fb` | **CBRANCH** | `` | `(ram, 0x6bb305, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12315 | `0x6bb2fd` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12316 | `0x6bb305` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12317 | `0x6bb30c` | **INT_MULT** | `(unique, 0x10003098, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 12318 | `0x6bb30c` | **INT_ADD** | `(unique, 0x1000309c, 4)` | `(unique, 0x10003098, 4), (const, 0x198, 4)` | Integer addition |
| 12319 | `0x6bb30c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (unique, 0x1000309c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12320 | `0x6bb318` | **COPY** | `(ram, 0xc1c27c, 4)` | `(stack, 0xfffffffffffffeec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12321 | `0x6bb31d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10003fdc, 4), (const, 0x3c, 1)` | Store value to memory address |
| 12322 | `0x6bb31d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12323 | `0x6bb31d` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12324 | `0x6bb31d` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12325 | `0x6bb31d` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12326 | `0x6bb31d` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12327 | `0x6bb31d` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12328 | `0x6bb31d` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12329 | `0x6bb31d` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12330 | `0x6bb31d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12331 | `0x6bb31d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12332 | `0x6bb31d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12333 | `0x6bb31d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12334 | `0x6bb31d` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12335 | `0x6bb31d` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12336 | `0x6bb31d` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12337 | `0x6bb31d` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12338 | `0x6bb31d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4302, 4)` | Indirect effect: value implicitly modified thro... |
| 12339 | `0x6bb31d` | **INT_MULT** | `(unique, 0x100030a4, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 12340 | `0x6bb31d` | **INT_ADD** | `(unique, 0x100030a8, 4)` | `(unique, 0x100030a4, 4), (const, 0x1a0, 4)` | Integer addition |
| 12341 | `0x6bb31d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (unique, 0x100030a8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12342 | `0x6bb31d` | **CAST** | `(unique, 0x10003fdc, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12343 | `0x6bb324` | **CALL** | `(unique, 0x10003fe0, 10)` | `(ram, 0x55eb50, 8), (unique, 0x6800, 4)` | Direct function call |
| 12344 | `0x6bb324` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12345 | `0x6bb324` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12346 | `0x6bb324` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12347 | `0x6bb324` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12348 | `0x6bb324` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12349 | `0x6bb324` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12350 | `0x6bb324` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12351 | `0x6bb324` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12352 | `0x6bb324` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12353 | `0x6bb324` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12354 | `0x6bb324` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12355 | `0x6bb324` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12356 | `0x6bb324` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12357 | `0x6bb324` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12358 | `0x6bb324` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12359 | `0x6bb324` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12360 | `0x6bb324` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12361 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12362 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12363 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12364 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12365 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12366 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12367 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12368 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12369 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12370 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12371 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12372 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12373 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12374 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12375 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12376 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12377 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12378 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12379 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12380 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12381 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12382 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12383 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12384 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12385 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12386 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12387 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12388 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12389 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12390 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12391 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12392 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12393 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12394 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12395 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12396 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12397 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12398 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12399 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12400 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12401 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12402 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12403 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12404 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12405 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12406 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12407 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12408 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12409 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12410 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12411 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12412 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12413 | `0x6bb324` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12414 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12415 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12416 | `0x6bb324` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4305, 4)` | Indirect effect: value implicitly modified thro... |
| 12417 | `0x6bb324` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10003fe0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 12418 | `0x6bb329` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffedc, 4)` | P-code operation |
| 12419 | `0x6bb329` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 12420 | `0x6bb32d` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12421 | `0x6bb338` | **FLOAT2FLOAT** | `(unique, 0x10003fea, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 12422 | `0x6bb338` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10003fea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12423 | `0x6bb33c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12424 | `0x6bb33c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12425 | `0x6bb34a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10003fee, 4)` | Floating-point less-than |
| 12426 | `0x6bb34a` | **CAST** | `(unique, 0x10003fee, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12427 | `0x6bb34d` | **CBRANCH** | `` | `(ram, 0x6bb37b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12428 | `0x6bb34f` | **INT_ADD** | `(unique, 0x10003ff6, 4)` | `(unique, 0x10003ff2, 4), (unique, 0x10002ff0, 4)` | Integer addition |
| 12429 | `0x6bb34f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12430 | `0x6bb34f` | **INT_ADD** | `(unique, 0x10002ff0, 4)` | `(register, 0x0, 4), (const, 0x683, 4)` | Integer addition |
| 12431 | `0x6bb34f` | **CAST** | `(unique, 0x10003ff2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 12432 | `0x6bb34f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10003ff6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12433 | `0x6bb35c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 12434 | `0x6bb35c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12435 | `0x6bb35c` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12436 | `0x6bb35c` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12437 | `0x6bb35c` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12438 | `0x6bb35c` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12439 | `0x6bb35c` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12440 | `0x6bb35c` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12441 | `0x6bb35c` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12442 | `0x6bb35c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12443 | `0x6bb35c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12444 | `0x6bb35c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12445 | `0x6bb35c` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12446 | `0x6bb35c` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12447 | `0x6bb35c` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12448 | `0x6bb35c` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12449 | `0x6bb35c` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12450 | `0x6bb35c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12451 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12452 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12453 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12454 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12455 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12456 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12457 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12458 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12459 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12460 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12461 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12462 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12463 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12464 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12465 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12466 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12467 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12468 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12469 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12470 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12471 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12472 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12473 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12474 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12475 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12476 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12477 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12478 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12479 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12480 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12481 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12482 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12483 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12484 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12485 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12486 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12487 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12488 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12489 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12490 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12491 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12492 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12493 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12494 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12495 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12496 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12497 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12498 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12499 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12500 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12501 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12502 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12503 | `0x6bb35c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12504 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12505 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| 12506 | `0x6bb35c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4357, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12507 | `0x6bb361` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12508 | `0x6bb362` | **CBRANCH** | `` | `(ram, 0x6bb36e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12509 | `0x6bb364` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12510 | `0x6bb365` | **CBRANCH** | `` | `(ram, 0x6bb52a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12511 | `0x6bb36b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |

---

[Next part →](pcode_15.md)