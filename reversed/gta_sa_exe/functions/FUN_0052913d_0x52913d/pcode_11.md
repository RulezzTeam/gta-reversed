_Part 11 of 15_ | [Previous part](pcode_10.md) | [Next part](pcode_12.md)

---

| 8654 | `0x52ab49` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 8655 | `0x52ab49` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100016cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8656 | `0x52ab50` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 8657 | `0x52ab50` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 8658 | `0x52ab5a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 8659 | `0x52ab5a` | **INT_ADD** | `(unique, 0x100016cf, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 8660 | `0x52ab5a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100016cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8661 | `0x52ab63` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 8662 | `0x52ab66` | **CBRANCH** | `` | `(ram, 0x52ab70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8663 | `0x52ab68` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 8664 | `0x52ab68` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 8665 | `0x52ab6e` | **BRANCH** | `` | `(ram, 0x52ab89, 1)` | Unconditional jump to target address |
| | | | | | |
| 8666 | `0x52ab70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8667 | `0x52ab70` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 8668 | `0x52ab72` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 8669 | `0x52ab72` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 8670 | `0x52ab7a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 8671 | `0x52ab81` | **CBRANCH** | `` | `(ram, 0x52ab89, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8672 | `0x52ab83` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 8673 | `0x52ab83` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 8674 | `0x52ab89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8675 | `0x52ab89` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 8676 | `0x52ab89` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 8677 | `0x52ab89` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8678 | `0x52ab8b` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 8679 | `0x52ab8d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc46c, 4)` | P-code operation |
| | | | | | |
| 8680 | `0x52ab93` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 8681 | `0x52ab93` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 8682 | `0x52ab99` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 8683 | `0x52aba0` | **CBRANCH** | `` | `(ram, 0x52abab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8684 | `0x52aba2` | **INT_ADD** | `(unique, 0x100016d3, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 8685 | `0x52aba2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8686 | `0x52aba2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 8687 | `0x52aba2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8688 | `0x52aba2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8689 | `0x52aba9` | **CBRANCH** | `` | `(ram, 0x52abad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8690 | `0x52aba9` | **COPY** | `(unique, 0x100010de, 1)` | `(unique, 0x10000de9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8691 | `0x52abab` | **COPY** | `(unique, 0x10000de8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8692 | `0x52abad` | **MULTIEQUAL** | `(unique, 0x10000de7, 1)` | `(unique, 0x100010de, 1), (unique, 0x10000de8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8693 | `0x52abb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8694 | `0x52abbb` | **CBRANCH** | `` | `(ram, 0x52abcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8695 | `0x52abbb` | **COPY** | `(unique, 0x1000111b, 2)` | `(unique, 0x1000100e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8696 | `0x52abbd` | **COPY** | `(unique, 0x10000de6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8697 | `0x52abbf` | **INT_ADD** | `(unique, 0x100016d7, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 8698 | `0x52abbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 8699 | `0x52abbf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8700 | `0x52abbf` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8701 | `0x52abbf` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8702 | `0x52abbf` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8703 | `0x52abbf` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8704 | `0x52abbf` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8705 | `0x52abbf` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8706 | `0x52abbf` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8707 | `0x52abbf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8708 | `0x52abbf` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8709 | `0x52abbf` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8710 | `0x52abbf` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8711 | `0x52abbf` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8712 | `0x52abbf` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8713 | `0x52abbf` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8714 | `0x52abbf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8715 | `0x52abbf` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 8716 | `0x52abbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8717 | `0x52abc3` | **BRANCH** | `` | `(ram, 0x52abcc, 1)` | Unconditional jump to target address |
| 8718 | `0x52abc3` | **COPY** | `(unique, 0x1000111d, 2)` | `(unique, 0x1000100e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8719 | `0x52abcc` | **INT_ADD** | `(unique, 0x100016db, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 8720 | `0x52abcc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8721 | `0x52abcc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8722 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 8723 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8724 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 8725 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 8726 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8727 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4...` | SSA phi-node: merge values from multiple contro... |
| 8728 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 8729 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 8730 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 8731 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 8732 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 8733 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 8734 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 8735 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1...` | SSA phi-node: merge values from multiple contro... |
| 8736 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 8737 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 8738 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 8739 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8740 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8741 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8742 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8743 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8744 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8745 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8746 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8747 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8748 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8749 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8750 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8751 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8752 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8753 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8754 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8755 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8756 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8757 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8758 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8759 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8760 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8761 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8762 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8763 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8764 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8765 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8766 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8767 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8768 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8769 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8770 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 8771 | `0x52abcc` | **MULTIEQUAL** | `(unique, 0x10000de5, 1)` | `(unique, 0x10000dea, 1), (unique, 0x10000de7, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8772 | `0x52abcc` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x10001119, 2), (unique, 0x1000111b, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8773 | `0x52abcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8774 | `0x52abd0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 8775 | `0x52abd6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 8776 | `0x52abd9` | **INT_ADD** | `(unique, 0x100016df, 4)` | `(unique, 0x6c00, 4), (const, 0x180, 4)` | Integer addition |
| 8777 | `0x52abd9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8778 | `0x52abd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8779 | `0x52abe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8780 | `0x52abe4` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8781 | `0x52abe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8782 | `0x52abea` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8783 | `0x52abec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8784 | `0x52abf0` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8785 | `0x52abf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8786 | `0x52abf6` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8787 | `0x52abf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8788 | `0x52abfc` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8789 | `0x52abfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8790 | `0x52ac02` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8791 | `0x52ac04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8792 | `0x52ac08` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8793 | `0x52ac0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8794 | `0x52ac0e` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8795 | `0x52ac10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8796 | `0x52ac14` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8797 | `0x52ac16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8798 | `0x52ac1a` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8799 | `0x52ac1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8800 | `0x52ac20` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8801 | `0x52ac22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8802 | `0x52ac26` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8803 | `0x52ac28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8804 | `0x52ac2c` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8805 | `0x52ac2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8806 | `0x52ac32` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8807 | `0x52ac34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x29, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8808 | `0x52ac38` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8809 | `0x52ac3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8810 | `0x52ac3e` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8811 | `0x52ac40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8812 | `0x52ac44` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8813 | `0x52ac46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8814 | `0x52ac4a` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8815 | `0x52ac4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8816 | `0x52ac50` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8817 | `0x52ac54` | **CBRANCH** | `` | `(ram, 0x52ac62, 1), (unique, 0x10000de5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8818 | `0x52ac5c` | **CBRANCH** | `` | `(ram, 0x52add6, 1), (unique, 0x10000e30, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8819 | `0x52ac62` | **INT_ADD** | `(unique, 0x100016e3, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 8820 | `0x52ac62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8821 | `0x52ac62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8822 | `0x52ac65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8823 | `0x52ac67` | **CBRANCH** | `` | `(ram, 0x52add6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8824 | `0x52ac6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8825 | `0x52ac71` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8826 | `0x52ac73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8827 | `0x52ac77` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8828 | `0x52ac79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8829 | `0x52ac7d` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8830 | `0x52ac7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8831 | `0x52ac83` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8832 | `0x52ac85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8833 | `0x52ac89` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8834 | `0x52ac8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8835 | `0x52ac8f` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8836 | `0x52ac91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8837 | `0x52ac95` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8838 | `0x52ac97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8839 | `0x52ac9b` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8840 | `0x52ac9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8841 | `0x52aca1` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8842 | `0x52aca3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8843 | `0x52aca7` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8844 | `0x52aca9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x29, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8845 | `0x52acad` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8846 | `0x52acaf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8847 | `0x52acb3` | **CBRANCH** | `` | `(ram, 0x52acbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8848 | `0x52acb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8849 | `0x52acb9` | **CBRANCH** | `` | `(ram, 0x52acef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8850 | `0x52acc9` | **CALL** | `(unique, 0x100016e7, 10)` | `(ram, 0x53cc70, 8)` | Direct function call |
| 8851 | `0x52acc9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8852 | `0x52acc9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8853 | `0x52acc9` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8854 | `0x52acc9` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8855 | `0x52acc9` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8856 | `0x52acc9` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8857 | `0x52acc9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8858 | `0x52acc9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8859 | `0x52acc9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8860 | `0x52acc9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8861 | `0x52acc9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8862 | `0x52acc9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8863 | `0x52acc9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8864 | `0x52acc9` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8865 | `0x52acc9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8866 | `0x52acc9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8867 | `0x52acc9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8868 | `0x52acc9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8869 | `0x52acc9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8870 | `0x52acc9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8871 | `0x52acc9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8872 | `0x52acc9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8873 | `0x52acc9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8874 | `0x52acc9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8875 | `0x52acc9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8876 | `0x52acc9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8877 | `0x52acc9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8878 | `0x52acc9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8879 | `0x52acc9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8880 | `0x52acc9` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8881 | `0x52acc9` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8882 | `0x52acc9` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8883 | `0x52acc9` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8884 | `0x52acc9` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8885 | `0x52acc9` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8886 | `0x52acc9` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8887 | `0x52acc9` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8888 | `0x52acc9` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8889 | `0x52acc9` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8890 | `0x52acc9` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8891 | `0x52acc9` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8892 | `0x52acc9` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8893 | `0x52acc9` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8894 | `0x52acc9` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8895 | `0x52acc9` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8896 | `0x52acc9` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8897 | `0x52acc9` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8898 | `0x52acc9` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8899 | `0x52acc9` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x15ab, 4)` | Indirect effect: value implicitly modified thro... |
| 8900 | `0x52acc9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100016e7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8901 | `0x52acce` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 8902 | `0x52acce` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 8903 | `0x52acd4` | **INT_ADD** | `(unique, 0x100016f1, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 8904 | `0x52acd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8905 | `0x52acd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8906 | `0x52acdd` | **INT_ADD** | `(unique, 0x100016f5, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 8907 | `0x52acdd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 8908 | `0x52acdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 8909 | `0x52acdd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8910 | `0x52acdd` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8911 | `0x52acdd` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8912 | `0x52acdd` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8913 | `0x52acdd` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8914 | `0x52acdd` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8915 | `0x52acdd` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8916 | `0x52acdd` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8917 | `0x52acdd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8918 | `0x52acdd` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8919 | `0x52acdd` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8920 | `0x52acdd` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8921 | `0x52acdd` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8922 | `0x52acdd` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8923 | `0x52acdd` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8924 | `0x52acdd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8925 | `0x52acdd` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 8926 | `0x52acdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8927 | `0x52ace3` | **INT_ADD** | `(unique, 0x100016f9, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 8928 | `0x52ace3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8929 | `0x52ace3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8930 | `0x52ace9` | **INT_ADD** | `(unique, 0x100016fd, 4)` | `(unique, 0x17200, 4), (const, 0x55c, 4)` | Integer addition |
| 8931 | `0x52ace9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 8932 | `0x52ace9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 8933 | `0x52ace9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8934 | `0x52ace9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8935 | `0x52ace9` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8936 | `0x52ace9` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8937 | `0x52ace9` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8938 | `0x52ace9` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8939 | `0x52ace9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8940 | `0x52ace9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8941 | `0x52ace9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8942 | `0x52ace9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8943 | `0x52ace9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8944 | `0x52ace9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8945 | `0x52ace9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8946 | `0x52ace9` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8947 | `0x52ace9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8948 | `0x52ace9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8949 | `0x52ace9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x15c5, 4)` | Indirect effect: value implicitly modified thro... |
| 8950 | `0x52ace9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8951 | `0x52acef` | **INT_ADD** | `(unique, 0x10001701, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 8952 | `0x52acef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8953 | `0x52acef` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8954 | `0x52acef` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8955 | `0x52acef` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8956 | `0x52acef` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 8957 | `0x52acef` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 8958 | `0x52acef` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8959 | `0x52acef` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 8960 | `0x52acef` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 8961 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 8962 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 8963 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8964 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 8965 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 8966 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 8967 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 8968 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 8969 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 8970 | `0x52acef` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 8971 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8972 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 8973 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 8974 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 8975 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8976 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 8977 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 8978 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 8979 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8980 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 8981 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 8982 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 8983 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8984 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 8985 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 8986 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 8987 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8988 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 8989 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 8990 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 8991 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8992 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 8993 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 8994 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 8995 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8996 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 8997 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8998 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 8999 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9000 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 9001 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 9002 | `0x52acef` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 9003 | `0x52acef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9004 | `0x52acf3` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9005 | `0x52acf9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 9006 | `0x52acfb` | **INT_ADD** | `(unique, 0x10001705, 4)` | `(register, 0x18, 4), (const, 0x37, 4)` | Integer addition |
| 9007 | `0x52acfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 9008 | `0x52acfb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9009 | `0x52acfb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9010 | `0x52acfb` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9011 | `0x52acfb` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9012 | `0x52acfb` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9013 | `0x52acfb` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9014 | `0x52acfb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9015 | `0x52acfb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9016 | `0x52acfb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9017 | `0x52acfb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9018 | `0x52acfb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9019 | `0x52acfb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9020 | `0x52acfb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9021 | `0x52acfb` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9022 | `0x52acfb` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9023 | `0x52acfb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9024 | `0x52acfb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x15e3, 4)` | Indirect effect: value implicitly modified thro... |
| 9025 | `0x52acfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9026 | `0x52acff` | **INT_ADD** | `(unique, 0x10001709, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 9027 | `0x52acff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9028 | `0x52acff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| 9029 | `0x52acff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9030 | `0x52ad07` | **COPY** | `(stack, 0x18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9031 | `0x52ad0c` | **CBRANCH** | `` | `(ram, 0x52ad98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9032 | `0x52ad14` | **CALL** | `` | `(ram, 0x56e210, 8)` | Direct function call |
| 9033 | `0x52ad14` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9034 | `0x52ad14` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9035 | `0x52ad14` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9036 | `0x52ad14` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9037 | `0x52ad14` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9038 | `0x52ad14` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9039 | `0x52ad14` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9040 | `0x52ad14` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9041 | `0x52ad14` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9042 | `0x52ad14` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9043 | `0x52ad14` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9044 | `0x52ad14` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9045 | `0x52ad14` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9046 | `0x52ad14` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9047 | `0x52ad14` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9048 | `0x52ad14` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9049 | `0x52ad14` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9050 | `0x52ad14` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9051 | `0x52ad14` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9052 | `0x52ad14` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9053 | `0x52ad14` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9054 | `0x52ad14` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9055 | `0x52ad14` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9056 | `0x52ad14` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9057 | `0x52ad14` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9058 | `0x52ad14` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9059 | `0x52ad14` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9060 | `0x52ad14` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9061 | `0x52ad14` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9062 | `0x52ad14` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9063 | `0x52ad14` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9064 | `0x52ad14` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9065 | `0x52ad14` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9066 | `0x52ad14` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9067 | `0x52ad14` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9068 | `0x52ad14` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9069 | `0x52ad14` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9070 | `0x52ad14` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9071 | `0x52ad14` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9072 | `0x52ad14` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9073 | `0x52ad14` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9074 | `0x52ad14` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9075 | `0x52ad14` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9076 | `0x52ad14` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9077 | `0x52ad14` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9078 | `0x52ad14` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9079 | `0x52ad14` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9080 | `0x52ad14` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| 9081 | `0x52ad14` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x15fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9082 | `0x52ad3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9083 | `0x52ad43` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4)` | Direct function call |
| 9084 | `0x52ad43` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9085 | `0x52ad43` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9086 | `0x52ad43` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9087 | `0x52ad43` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9088 | `0x52ad43` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9089 | `0x52ad43` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9090 | `0x52ad43` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9091 | `0x52ad43` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9092 | `0x52ad43` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9093 | `0x52ad43` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9094 | `0x52ad43` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9095 | `0x52ad43` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9096 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9097 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9098 | `0x52ad43` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9099 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9100 | `0x52ad43` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9101 | `0x52ad43` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9102 | `0x52ad43` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9103 | `0x52ad43` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9104 | `0x52ad43` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9105 | `0x52ad43` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9106 | `0x52ad43` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9107 | `0x52ad43` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9108 | `0x52ad43` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9109 | `0x52ad43` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9110 | `0x52ad43` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9111 | `0x52ad43` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9112 | `0x52ad43` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9113 | `0x52ad43` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9114 | `0x52ad43` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9115 | `0x52ad43` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9116 | `0x52ad43` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9117 | `0x52ad43` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9118 | `0x52ad43` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9119 | `0x52ad43` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9120 | `0x52ad43` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9121 | `0x52ad43` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9122 | `0x52ad43` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9123 | `0x52ad43` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9124 | `0x52ad43` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9125 | `0x52ad43` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9126 | `0x52ad43` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9127 | `0x52ad43` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9128 | `0x52ad43` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9129 | `0x52ad43` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9130 | `0x52ad43` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9131 | `0x52ad43` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| 9132 | `0x52ad43` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1630, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9133 | `0x52ad4f` | **COPY** | `(stack, 0x24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9134 | `0x52ad57` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 9135 | `0x52ad57` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9136 | `0x52ad57` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9137 | `0x52ad57` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9138 | `0x52ad57` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9139 | `0x52ad57` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9140 | `0x52ad57` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9141 | `0x52ad57` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9142 | `0x52ad57` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9143 | `0x52ad57` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9144 | `0x52ad57` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9145 | `0x52ad57` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9146 | `0x52ad57` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9147 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9148 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9149 | `0x52ad57` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9150 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9151 | `0x52ad57` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9152 | `0x52ad57` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9153 | `0x52ad57` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9154 | `0x52ad57` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9155 | `0x52ad57` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9156 | `0x52ad57` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9157 | `0x52ad57` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9158 | `0x52ad57` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9159 | `0x52ad57` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9160 | `0x52ad57` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9161 | `0x52ad57` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9162 | `0x52ad57` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9163 | `0x52ad57` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9164 | `0x52ad57` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9165 | `0x52ad57` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9166 | `0x52ad57` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9167 | `0x52ad57` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9168 | `0x52ad57` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9169 | `0x52ad57` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9170 | `0x52ad57` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9171 | `0x52ad57` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9172 | `0x52ad57` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9173 | `0x52ad57` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9174 | `0x52ad57` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9175 | `0x52ad57` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9176 | `0x52ad57` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9177 | `0x52ad57` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9178 | `0x52ad57` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9179 | `0x52ad57` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9180 | `0x52ad57` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9181 | `0x52ad57` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9182 | `0x52ad57` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| 9183 | `0x52ad57` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1641, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9184 | `0x52ad66` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9185 | `0x52ad6e` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9186 | `0x52ad76` | **CALL** | `(unique, 0x10001717, 10)` | `(ram, 0x53cc70, 8)` | Direct function call |
| 9187 | `0x52ad76` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9188 | `0x52ad76` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9189 | `0x52ad76` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9190 | `0x52ad76` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9191 | `0x52ad76` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9192 | `0x52ad76` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9193 | `0x52ad76` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9194 | `0x52ad76` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9195 | `0x52ad76` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9196 | `0x52ad76` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9197 | `0x52ad76` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9198 | `0x52ad76` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9199 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9200 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9201 | `0x52ad76` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9202 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9203 | `0x52ad76` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9204 | `0x52ad76` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9205 | `0x52ad76` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9206 | `0x52ad76` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9207 | `0x52ad76` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9208 | `0x52ad76` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9209 | `0x52ad76` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9210 | `0x52ad76` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9211 | `0x52ad76` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9212 | `0x52ad76` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9213 | `0x52ad76` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9214 | `0x52ad76` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9215 | `0x52ad76` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9216 | `0x52ad76` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9217 | `0x52ad76` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9218 | `0x52ad76` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9219 | `0x52ad76` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9220 | `0x52ad76` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9221 | `0x52ad76` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9222 | `0x52ad76` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9223 | `0x52ad76` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9224 | `0x52ad76` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9225 | `0x52ad76` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9226 | `0x52ad76` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9227 | `0x52ad76` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9228 | `0x52ad76` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9229 | `0x52ad76` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9230 | `0x52ad76` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9231 | `0x52ad76` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9232 | `0x52ad76` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9233 | `0x52ad76` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9234 | `0x52ad76` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9235 | `0x52ad76` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1650, 4)` | Indirect effect: value implicitly modified thro... |
| 9236 | `0x52ad76` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001717, 10)` | Type cast without changing bit representation |
| | | | | | |
| 9237 | `0x52ad7b` | **INT_ADD** | `(unique, 0x10001721, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 9238 | `0x52ad7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9239 | `0x52ad7b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9240 | `0x52ad7b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 9241 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9242 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9243 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 9244 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 9245 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9246 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 9247 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 9248 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 9249 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 9250 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9251 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 9252 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 9253 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9254 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 9255 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 9256 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 9257 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 9258 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9259 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 9260 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 9261 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 9262 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9263 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 9264 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 9265 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 9266 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9267 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 9268 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 9269 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 9270 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9271 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 9272 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 9273 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 9274 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9275 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 9276 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 9277 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 9278 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9279 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 9280 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 9281 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 9282 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9283 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 9284 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9285 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 9286 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9287 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 9288 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 9289 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 9290 | `0x52ad7b` | **COPY** | `(unique, 0x10001010, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| 9291 | `0x52ad7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9292 | `0x52ad89` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9293 | `0x52ad8f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x210, 4)` | Integer addition |
| 9294 | `0x52ad8f` | **INT_ADD** | `(unique, 0x10001725, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 9295 | `0x52ad8f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 9296 | `0x52ad8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 9297 | `0x52ad8f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9298 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9299 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9300 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9301 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9302 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9303 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9304 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9305 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9306 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9307 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9308 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9309 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9310 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9311 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9312 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9313 | `0x52ad8f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x166b, 4)` | Indirect effect: value implicitly modified thro... |
| 9314 | `0x52ad8f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9315 | `0x52ad96` | **BRANCH** | `` | `(ram, 0x52add6, 1)` | Unconditional jump to target address |
| | | | | | |
| 9316 | `0x52ada6` | **CALL** | `(unique, 0x1000170d, 10)` | `(ram, 0x53cc70, 8)` | Direct function call |
| 9317 | `0x52ada6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9318 | `0x52ada6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9319 | `0x52ada6` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9320 | `0x52ada6` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9321 | `0x52ada6` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9322 | `0x52ada6` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9323 | `0x52ada6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9324 | `0x52ada6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9325 | `0x52ada6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9326 | `0x52ada6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9327 | `0x52ada6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9328 | `0x52ada6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9329 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9330 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9331 | `0x52ada6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9332 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9333 | `0x52ada6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9334 | `0x52ada6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9335 | `0x52ada6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9336 | `0x52ada6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9337 | `0x52ada6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9338 | `0x52ada6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9339 | `0x52ada6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9340 | `0x52ada6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9341 | `0x52ada6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9342 | `0x52ada6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9343 | `0x52ada6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9344 | `0x52ada6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9345 | `0x52ada6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9346 | `0x52ada6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9347 | `0x52ada6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9348 | `0x52ada6` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9349 | `0x52ada6` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9350 | `0x52ada6` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9351 | `0x52ada6` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9352 | `0x52ada6` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9353 | `0x52ada6` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9354 | `0x52ada6` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9355 | `0x52ada6` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9356 | `0x52ada6` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9357 | `0x52ada6` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9358 | `0x52ada6` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9359 | `0x52ada6` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9360 | `0x52ada6` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9361 | `0x52ada6` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9362 | `0x52ada6` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9363 | `0x52ada6` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9364 | `0x52ada6` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9365 | `0x52ada6` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x168b, 4)` | Indirect effect: value implicitly modified thro... |
| 9366 | `0x52ada6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000170d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 9367 | `0x52adab` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 9368 | `0x52adab` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 9369 | `0x52adb1` | **BRANCH** | `` | `(ram, 0x52ad7b, 1)` | Unconditional jump to target address |
| | | | | | |
| 9370 | `0x52adb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x26, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9371 | `0x52adb7` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9372 | `0x52adb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x20, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9373 | `0x52adbd` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9374 | `0x52adbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x21, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9375 | `0x52adc3` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9376 | `0x52adc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9377 | `0x52adc9` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9378 | `0x52adcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1d, 2)` | Integer equality comparison (==) |
| 9379 | `0x52adcb` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9380 | `0x52adcf` | **CBRANCH** | `` | `(ram, 0x52add6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9381 | `0x52adcf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 9382 | `0x52adcf` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9383 | `0x52add1` | **COPY** | `(stack, 0x18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9384 | `0x52add6` | **INT_ADD** | `(unique, 0x10001729, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 9385 | `0x52add6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9386 | `0x52add6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9387 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 9388 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 9389 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 9390 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 9391 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 9392 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4...` | SSA phi-node: merge values from multiple contro... |
| 9393 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 9394 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 9395 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 9396 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 9397 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 9398 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 9399 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 9400 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1...` | SSA phi-node: merge values from multiple contro... |
| 9401 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 9402 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 9403 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 9404 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 9405 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9406 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9407 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9408 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9409 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9410 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9411 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9412 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9413 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9414 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9415 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9416 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9417 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9418 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9419 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9420 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9421 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9422 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9423 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9424 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9425 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9426 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9427 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9428 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9429 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9430 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9431 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9432 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9433 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9434 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9435 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9436 | `0x52add6` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 9437 | `0x52add6` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2), (register, 0x8, 2...` | SSA phi-node: merge values from multiple contro... |
| 9438 | `0x52add6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9439 | `0x52adda` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9440 | `0x52ade0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 9441 | `0x52ade0` | **INT_ADD** | `(unique, 0x1000172d, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 9442 | `0x52ade0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 9443 | `0x52ade0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000172d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9444 | `0x52ade8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9445 | `0x52adeb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 9446 | `0x52adee` | **CBRANCH** | `` | `(ram, 0x52adff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9447 | `0x52adf0` | **INT_ADD** | `(unique, 0x10001731, 4)` | `(unique, 0x6c00, 4), (const, 0x390, 4)` | Integer addition |
| 9448 | `0x52adf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9449 | `0x52adf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9450 | `0x52adf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9451 | `0x52adf8` | **CBRANCH** | `` | `(ram, 0x52adff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9452 | `0x52adfa` | **COPY** | `(stack, 0x18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9453 | `0x52adff` | **INT_ADD** | `(unique, 0x10001735, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 9454 | `0x52adff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9455 | `0x52adff` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 9456 | `0x52adff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9457 | `0x52ae02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9458 | `0x52ae04` | **CBRANCH** | `` | `(ram, 0x52aec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9459 | `0x52ae0a` | **INT_ADD** | `(unique, 0x10001739, 4)` | `(register, 0x18, 4), (const, 0x81c, 4)` | Integer addition |
| 9460 | `0x52ae0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9461 | `0x52ae0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9462 | `0x52ae10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9463 | `0x52ae12` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9464 | `0x52ae14` | **INT_ADD** | `(unique, 0x1000173d, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 9465 | `0x52ae14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9466 | `0x52ae14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000173d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9467 | `0x52ae17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9468 | `0x52ae19` | **CBRANCH** | `` | `(ram, 0x52ae23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9469 | `0x52ae1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9470 | `0x52ae1d` | **CBRANCH** | `` | `(ram, 0x52ae23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9471 | `0x52ae1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9472 | `0x52ae21` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9473 | `0x52ae23` | **INT_ADD** | `(unique, 0x10001741, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 9474 | `0x52ae23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9475 | `0x52ae23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9476 | `0x52ae29` | **INT_ADD** | `(unique, 0x10001745, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 9477 | `0x52ae29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9478 | `0x52ae29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9479 | `0x52ae2c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 9480 | `0x52ae2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9481 | `0x52ae32` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9482 | `0x52ae34` | **INT_ADD** | `(unique, 0x10001749, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 9483 | `0x52ae34` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9484 | `0x52ae34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a7, 2)` | Integer equality comparison (==) |
| 9485 | `0x52ae34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001749, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_12.md)