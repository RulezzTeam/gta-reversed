_Part 4 of 5_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2656 | `0x510132` | **CBRANCH** | `` | `(ram, 0x510378, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2657 | `0x51013e` | **FLOAT_DIV** | `(unique, 0x10000438, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 2658 | `0x510146` | **BRANCH** | `` | `(ram, 0x510150, 1)` | Unconditional jump to target address |
| | | | | | |
| 2659 | `0x510150` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2660 | `0x510150` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2661 | `0x510150` | **MULTIEQUAL** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (ram, 0x8cc7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2662 | `0x510150` | **MULTIEQUAL** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (ram, 0x8cc7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2663 | `0x510150` | **MULTIEQUAL** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (ram, 0x8cc7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2664 | `0x510150` | **MULTIEQUAL** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (ram, 0x8cc7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2665 | `0x510150` | **MULTIEQUAL** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (ram, 0x8cc7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2666 | `0x510150` | **MULTIEQUAL** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (ram, 0x8cc7d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2667 | `0x510150` | **MULTIEQUAL** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (ram, 0x8cc7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2668 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2669 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2670 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 2671 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 2672 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 2673 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 2674 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (ram, 0xb6f148, 4)` | SSA phi-node: merge values from multiple contro... |
| 2675 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 2676 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (ram, 0xb6fc58, 2)` | SSA phi-node: merge values from multiple contro... |
| 2677 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 2678 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 2679 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2680 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2681 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 2682 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 2683 | `0x510150` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 2684 | `0x510150` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2685 | `0x510150` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2686 | `0x510150` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 2687 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 2688 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2689 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2690 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2691 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2692 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2693 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2694 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2695 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2697 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2698 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2699 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2700 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2701 | `0x510150` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x510150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2703 | `0x510156` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2704 | `0x510156` | **FLOAT_SUB** | `(unique, 0x1000095b, 4)` | `(ram, 0xb9b250, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2705 | `0x51015e` | **INT_ADD** | `(unique, 0x10000b9a, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 2706 | `0x51015e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2707 | `0x51015e` | **FLOAT_SUB** | `(unique, 0x100009a3, 4)` | `(ram, 0xb9b254, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2708 | `0x51015e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2709 | `0x510167` | **INT_ADD** | `(unique, 0x10000b9e, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 2710 | `0x510167` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2711 | `0x510167` | **FLOAT_SUB** | `(unique, 0x1000098f, 4)` | `(ram, 0xb9b258, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2712 | `0x510167` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2713 | `0x510171` | **INT_ADD** | `(unique, 0x10000ba2, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 2714 | `0x510171` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2715 | `0x510171` | **FLOAT_MULT** | `(unique, 0x10000987, 4)` | `(unique, 0x1000098f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2716 | `0x510171` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2717 | `0x510176` | **INT_ADD** | `(unique, 0x10000ba6, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 2718 | `0x510176` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2719 | `0x510176` | **FLOAT_MULT** | `(unique, 0x1000099b, 4)` | `(unique, 0x100009a3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2720 | `0x510176` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2721 | `0x510179` | **FLOAT_ADD** | `(unique, 0x10000983, 4)` | `(unique, 0x1000099b, 4), (unique, 0x10000987, 4)` | Floating-point addition |
| | | | | | |
| 2722 | `0x51017d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2723 | `0x51017d` | **FLOAT_MULT** | `(unique, 0x1000095f, 4)` | `(unique, 0x1000095b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2724 | `0x510180` | **FLOAT_ADD** | `(unique, 0x1000096f, 4)` | `(unique, 0x1000095f, 4), (unique, 0x10000983, 4)` | Floating-point addition |
| | | | | | |
| 2725 | `0x510184` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2726 | `0x510184` | **FLOAT_MULT** | `(unique, 0x10000967, 4)` | `(unique, 0x1000096f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2727 | `0x510189` | **INT_ADD** | `(unique, 0x10000baa, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 2728 | `0x510189` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2729 | `0x510189` | **FLOAT_MULT** | `(unique, 0x10000973, 4)` | `(unique, 0x1000096f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2730 | `0x510189` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000baa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2731 | `0x510192` | **INT_ADD** | `(unique, 0x10000bae, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 2732 | `0x510192` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2733 | `0x510192` | **FLOAT_MULT** | `(unique, 0x10000977, 4)` | `(unique, 0x1000096f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2734 | `0x510192` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2735 | `0x51019b` | **FLOAT_SUB** | `(unique, 0x10000963, 4)` | `(unique, 0x1000095b, 4), (unique, 0x10000967, 4)` | Floating-point subtraction |
| | | | | | |
| 2736 | `0x5101a3` | **FLOAT_SUB** | `(unique, 0x100009a7, 4)` | `(unique, 0x100009a3, 4), (unique, 0x10000973, 4)` | Floating-point subtraction |
| | | | | | |
| 2737 | `0x5101ae` | **FLOAT_SUB** | `(unique, 0x100009d3, 4)` | `(unique, 0x1000098f, 4), (unique, 0x10000977, 4)` | Floating-point subtraction |
| | | | | | |
| 2738 | `0x5101b4` | **FLOAT_MULT** | `(unique, 0x100009cf, 4)` | `(unique, 0x100009d3, 4), (unique, 0x100009d3, 4)` | Floating-point multiplication |
| | | | | | |
| 2739 | `0x5101b8` | **FLOAT_MULT** | `(unique, 0x100009ab, 4)` | `(unique, 0x100009a7, 4), (unique, 0x100009a7, 4)` | Floating-point multiplication |
| | | | | | |
| 2740 | `0x5101ba` | **FLOAT_ADD** | `(unique, 0x100009af, 4)` | `(unique, 0x100009ab, 4), (unique, 0x100009cf, 4)` | Floating-point addition |
| | | | | | |
| 2741 | `0x5101c0` | **FLOAT_MULT** | `(unique, 0x100009c3, 4)` | `(unique, 0x10000963, 4), (unique, 0x10000963, 4)` | Floating-point multiplication |
| | | | | | |
| 2742 | `0x5101c4` | **FLOAT_ADD** | `(unique, 0x100009b3, 4)` | `(unique, 0x100009c3, 4), (unique, 0x100009af, 4)` | Floating-point addition |
| | | | | | |
| 2743 | `0x5101c6` | **FLOAT_SQRT** | `(unique, 0x100009b7, 4)` | `(unique, 0x100009b3, 4)` | Floating-point square root |
| | | | | | |
| 2744 | `0x5101cc` | **FLOAT_MULT** | `(unique, 0x100009bb, 4)` | `(unique, 0x100009b7, 4), (unique, 0x10000438, 4)` | Floating-point multiplication |
| | | | | | |
| 2745 | `0x5101d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100009bb, 4)` | Floating-point less-than |
| | | | | | |
| 2746 | `0x5101e1` | **CBRANCH** | `` | `(ram, 0x5101e9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 2747 | `0x5101e1` | **COPY** | `(unique, 0x10000a34, 4)` | `(unique, 0x100009bb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2748 | `0x5101e7` | **BRANCH** | `` | `(ram, 0x5101ed, 1)` | Unconditional jump to target address |
| 2749 | `0x5101e7` | **COPY** | `(unique, 0x10000a30, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2750 | `0x5101ed` | **MULTIEQUAL** | `(unique, 0x1000044c, 4)` | `(unique, 0x10000a30, 4), (unique, 0x10000a34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2751 | `0x5101f9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x1000044c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2752 | `0x5101fc` | **CBRANCH** | `` | `(ram, 0x510208, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2753 | `0x5101fe` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2754 | `0x510206` | **BRANCH** | `` | `(ram, 0x51021f, 1)` | Unconditional jump to target address |
| | | | | | |
| 2755 | `0x51020c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100009bb, 4)` | Floating-point less-than |
| | | | | | |
| 2756 | `0x510215` | **CBRANCH** | `` | `(ram, 0x51021f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2757 | `0x51021b` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2758 | `0x51021f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x100009bb, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2759 | `0x510223` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff5...` | Floating-point less-than |
| | | | | | |
| 2760 | `0x51022c` | **CBRANCH** | `` | `(ram, 0x510242, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2761 | `0x51023a` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (stack, 0xfffffff...` | Direct function call |
| 2762 | `0x51023a` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x51023a` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x51023a` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x51023a` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x51023a` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x51023a` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x51023a` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x51023a` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x51023a` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x51023a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x51023a` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x51023a` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x51023a` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x51023a` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x51023a` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x51023a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x51023a` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x51023a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x51023a` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x51023a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x51023a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x51023a` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x51023a` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x51023a` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x51023a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x51023a` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x51023a` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000973, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000977, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000963, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x51023a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x51023a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000098f, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x51023a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2808 | `0x510242` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2809 | `0x510242` | **MULTIEQUAL** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (ram, 0x8cc7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2810 | `0x510242` | **MULTIEQUAL** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (ram, 0x8cc7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2811 | `0x510242` | **MULTIEQUAL** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (ram, 0x8cc7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2812 | `0x510242` | **MULTIEQUAL** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (ram, 0x8cc7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2813 | `0x510242` | **MULTIEQUAL** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (ram, 0x8cc7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2814 | `0x510242` | **MULTIEQUAL** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (ram, 0x8cc7d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2815 | `0x510242` | **MULTIEQUAL** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (ram, 0x8cc7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2816 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2817 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2818 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 2819 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 2820 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 2821 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 2822 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (ram, 0xb6f148, 4)` | SSA phi-node: merge values from multiple contro... |
| 2823 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 2824 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (ram, 0xb6fc58, 2)` | SSA phi-node: merge values from multiple contro... |
| 2825 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 2826 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 2827 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2828 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2829 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 2830 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 2831 | `0x510242` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 2832 | `0x510242` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2833 | `0x510242` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2834 | `0x510242` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 2835 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2836 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2837 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2838 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2839 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2840 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000973, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2841 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000977, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple contro... |
| 2842 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000963, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2843 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2844 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2845 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2846 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2847 | `0x510242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2848 | `0x510242` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000098f, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2849 | `0x510242` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2850 | `0x510246` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3dcccccd, 4)` | Floating-point equality comparison |
| | | | | | |
| 2851 | `0x510251` | **CBRANCH** | `` | `(ram, 0x5102c3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2852 | `0x510259` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2853 | `0x510259` | **FLOAT_SUB** | `(unique, 0x10000488, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2854 | `0x51025f` | **INT_ADD** | `(unique, 0x10000bb2, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 2855 | `0x51025f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2856 | `0x51025f` | **FLOAT_SUB** | `(unique, 0x100004ac, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2857 | `0x51025f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2858 | `0x510266` | **INT_ADD** | `(unique, 0x10000bb6, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 2859 | `0x510266` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2860 | `0x510266` | **FLOAT_SUB** | `(unique, 0x100004ec, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2861 | `0x510266` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2862 | `0x510272` | **FLOAT_MULT** | `(unique, 0x1000049c, 4)` | `(unique, 0x10000488, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2863 | `0x51027f` | **FLOAT_MULT** | `(unique, 0x100004c4, 4)` | `(unique, 0x100004ac, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2864 | `0x51028c` | **FLOAT_MULT** | `(unique, 0x100004f8, 4)` | `(unique, 0x100004ec, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2865 | `0x510299` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2866 | `0x510299` | **FLOAT_ADD** | `(unique, 0x10000520, 4)` | `(unique, 0x1000049c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 2867 | `0x5102a5` | **INT_ADD** | `(unique, 0x10000bba, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 2868 | `0x5102a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2869 | `0x5102a5` | **FLOAT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x100004c4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2870 | `0x5102a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2871 | `0x5102b0` | **INT_ADD** | `(unique, 0x10000bbe, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 2872 | `0x5102b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2873 | `0x5102b0` | **FLOAT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x100004f8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2874 | `0x5102b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2875 | `0x5102b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 2876 | `0x5102b3` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x5102b3` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x5102b3` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x5102b3` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x5102b3` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x5102b3` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x5102b3` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x5102b3` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x5102b3` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x5102b3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x5102b3` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x5102b3` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x5102b3` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x5102b3` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x5102b3` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x5102b3` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x5102b3` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x5102b3` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x5102b3` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x5102b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x5102b3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x5102b3` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x5102b3` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x5102b3` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x5102b3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x5102b3` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x5102b3` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2903 | `0x5102b5` | **INT_ADD** | `(unique, 0x10000bc2, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 2904 | `0x5102b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 2905 | `0x5102b5` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x5102b5` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x5102b5` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x5102b5` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x5102b5` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x5102b5` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x5102b5` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x5102b5` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x5102b5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x5102b5` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x5102b5` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x5102b5` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x5102b5` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x5102b5` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x5102b5` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x5102b5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x5102b5` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x5102b5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x5102b5` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x5102b5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x5102b5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x5102b5` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x5102b5` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x5102b5` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x5102b5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x5102b5` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x5102b5` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x5102b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2933 | `0x5102c0` | **INT_ADD** | `(unique, 0x10000bc6, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 2934 | `0x5102c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 2935 | `0x5102c0` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x5102c0` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x5102c0` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x5102c0` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x5102c0` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x5102c0` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x5102c0` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x5102c0` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x5102c0` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x5102c0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x5102c0` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x5102c0` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x5102c0` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x5102c0` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x5102c0` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x5102c0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x5102c0` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x5102c0` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x5102c0` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x5102c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x5102c0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x5102c0` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x5102c0` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x5102c0` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x5102c0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x5102c0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x5102c0` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xba1, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x5102c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2963 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2964 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (ram, 0x8cc7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2965 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (ram, 0x8cc7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2966 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (ram, 0x8cc7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2967 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (ram, 0x8cc7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2968 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (ram, 0x8cc7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2969 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (ram, 0x8cc7d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2970 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (ram, 0x8cc7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2971 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2972 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2973 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 2974 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 2975 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 2976 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 2977 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (ram, 0xb6f148, 4)` | SSA phi-node: merge values from multiple contro... |
| 2978 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 2979 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (ram, 0xb6fc58, 2)` | SSA phi-node: merge values from multiple contro... |
| 2980 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 2981 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 2982 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2983 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2984 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 2985 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 2986 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 2987 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2988 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2989 | `0x5102c3` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 2990 | `0x5102c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000520, 4)` | SSA phi-node: merge values from multiple contro... |
| 2991 | `0x5102c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x100004d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2992 | `0x5102c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x10000510, 4)` | SSA phi-node: merge values from multiple contro... |
| 2993 | `0x5102c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2994 | `0x5102c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100004ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2995 | `0x5102c9` | **INT_ADD** | `(unique, 0x10000bca, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 2996 | `0x5102c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2997 | `0x5102c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2998 | `0x5102d5` | **INT_ADD** | `(unique, 0x10000bce, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 2999 | `0x5102d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3000 | `0x5102d5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 3001 | `0x5102d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3002 | `0x5102dd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 3003 | `0x5102dd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3004 | `0x5102e9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 3005 | `0x5102e9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3006 | `0x5102f3` | **CALLOTHER** | `(unique, 0x10000bd2, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 3007 | `0x5102f3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000bd2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3008 | `0x5102f7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc3efa4, 4)` | P-code operation |
| 3009 | `0x5102f7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3010 | `0x5102fd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 3011 | `0x5102fd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3012 | `0x510301` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f8ccccd, 4)` | P-code operation |
| 3013 | `0x510301` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3014 | `0x510307` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3015 | `0x510313` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3016 | `0x510313` | **FLOAT_MULT** | `(unique, 0x1000054c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3017 | `0x51031e` | **INT_ADD** | `(unique, 0x10000bdc, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 3018 | `0x51031e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3019 | `0x51031e` | **FLOAT_MULT** | `(unique, 0x10000574, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3020 | `0x51031e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3021 | `0x510327` | **INT_ADD** | `(unique, 0x10000be0, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 3022 | `0x510327` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3023 | `0x510327` | **FLOAT_MULT** | `(unique, 0x100005a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3024 | `0x510327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3025 | `0x510333` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3026 | `0x510333` | **FLOAT_ADD** | `(unique, 0x10000560, 4)` | `(unique, 0x1000054c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 3027 | `0x51033f` | **INT_ADD** | `(unique, 0x10000be4, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 3028 | `0x51033f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3029 | `0x51033f` | **FLOAT_ADD** | `(unique, 0x1000058c, 4)` | `(unique, 0x10000574, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 3030 | `0x51033f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3031 | `0x510351` | **INT_ADD** | `(unique, 0x10000be8, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 3032 | `0x510351` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3033 | `0x510351` | **FLOAT_ADD** | `(unique, 0x100005ac, 4)` | `(unique, 0x100005a0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 3034 | `0x510351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3035 | `0x510362` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0x10000560, 4), (unique, 0x1...` | Direct function call |
| 3036 | `0x510362` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x510362` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x510362` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x510362` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x510362` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x510362` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x510362` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x510362` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x510362` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x510362` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x510362` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x510362` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x510362` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x510362` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x510362` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x510362` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x510362` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x510362` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x510362` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x510362` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x510362` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x510362` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x510362` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x510362` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x510362` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x510362` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x510362` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000560, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000058c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100005ac, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100005a0, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x510362` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x510362` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x510362` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3082 | `0x51036a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3083 | `0x51036e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 3084 | `0x51036e` | **CBRANCH** | `` | `(ram, 0x510378, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3085 | `0x510370` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3086 | `0x510372` | **CBRANCH** | `` | `(ram, 0x510150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3087 | `0x510378` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3088 | `0x510378` | **MULTIEQUAL** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (ram, 0x8cc7c0, 4), (ram, 0x8cc7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3089 | `0x510378` | **MULTIEQUAL** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (ram, 0x8cc7c4, 4), (ram, 0x8cc7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3090 | `0x510378` | **MULTIEQUAL** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (ram, 0x8cc7c8, 4), (ram, 0x8cc7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3091 | `0x510378` | **MULTIEQUAL** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (ram, 0x8cc7cc, 4), (ram, 0x8cc7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3092 | `0x510378` | **MULTIEQUAL** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (ram, 0x8cc7d0, 4), (ram, 0x8cc7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3093 | `0x510378` | **MULTIEQUAL** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (ram, 0x8cc7d4, 2), (ram, 0x8cc7d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3094 | `0x510378` | **MULTIEQUAL** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (ram, 0x8cc7d8, 4), (ram, 0x8cc7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3095 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3096 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3097 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 3098 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 3099 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 3100 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 3101 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (ram, 0xb6f148, 4), (ram, 0xb6f148, 4)` | SSA phi-node: merge values from multiple contro... |
| 3102 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3103 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (ram, 0xb6fc58, 2), (ram, 0xb6fc58, 2)` | SSA phi-node: merge values from multiple contro... |
| 3104 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 3105 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 3106 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3107 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 3108 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 3109 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 3110 | `0x510378` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 3111 | `0x510378` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3112 | `0x510378` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3113 | `0x510378` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 3114 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3115 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3116 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3117 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3118 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3119 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3120 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3121 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3122 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3123 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3124 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3125 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3126 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3127 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3128 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3129 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3130 | `0x510378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3131 | `0x510378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3132 | `0x510378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3133 | `0x51037c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3134 | `0x51037c` | **FLOAT_SUB** | `(unique, 0x100005c0, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3135 | `0x510382` | **INT_ADD** | `(unique, 0x10000bec, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 3136 | `0x510382` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3137 | `0x510382` | **FLOAT_SUB** | `(unique, 0x10000644, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3138 | `0x510382` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3139 | `0x510389` | **INT_ADD** | `(unique, 0x10000bf0, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 3140 | `0x510389` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3141 | `0x510389` | **FLOAT_SUB** | `(unique, 0x1000061c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3142 | `0x510389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3143 | `0x51038e` | **FLOAT_MULT** | `(unique, 0x10000614, 4)` | `(unique, 0x1000061c, 4), (unique, 0x1000061c, 4)` | Floating-point multiplication |
| | | | | | |
| 3144 | `0x510392` | **FLOAT_MULT** | `(unique, 0x10000630, 4)` | `(unique, 0x10000644, 4), (unique, 0x10000644, 4)` | Floating-point multiplication |
| | | | | | |
| 3145 | `0x510394` | **FLOAT_ADD** | `(unique, 0x1000060c, 4)` | `(unique, 0x10000630, 4), (unique, 0x10000614, 4)` | Floating-point addition |
| | | | | | |
| 3146 | `0x510398` | **FLOAT_MULT** | `(unique, 0x100005e0, 4)` | `(unique, 0x100005c0, 4), (unique, 0x100005c0, 4)` | Floating-point multiplication |
| | | | | | |
| 3147 | `0x51039a` | **FLOAT_ADD** | `(unique, 0x100005e4, 4)` | `(unique, 0x100005e0, 4), (unique, 0x1000060c, 4)` | Floating-point addition |
| | | | | | |
| 3148 | `0x51039c` | **FLOAT_SQRT** | `(unique, 0x100005ec, 4)` | `(unique, 0x100005e4, 4)` | Floating-point square root |
| | | | | | |
| 3149 | `0x5103a8` | **INT_ADD** | `(unique, 0x10000bf4, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 3150 | `0x5103a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3151 | `0x5103a8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100005ec, 4)` | Floating-point less-than-or-equal |
| 3152 | `0x5103a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bf4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3153 | `0x5103b3` | **CBRANCH** | `` | `(ram, 0x5103c4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3154 | `0x5103b9` | **INT_ADD** | `(unique, 0x10000c1e, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 3155 | `0x5103b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 3156 | `0x5103b9` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x5103b9` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x5103b9` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x5103b9` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x5103b9` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x5103b9` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3162 | `0x5103b9` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x5103b9` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x5103b9` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x5103b9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x5103b9` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x5103b9` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x5103b9` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x5103b9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x5103b9` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x5103b9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x5103b9` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x5103b9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x5103b9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x5103b9` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x5103b9` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x5103b9` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x5103b9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x5103b9` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x5103b9` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x5103b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3182 | `0x5103bf` | **BRANCH** | `` | `(ram, 0x5104f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 3183 | `0x5103d0` | **CALL** | `(unique, 0x10000bf8, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 3184 | `0x5103d0` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x5103d0` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x5103d0` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x5103d0` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x5103d0` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x5103d0` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x5103d0` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x5103d0` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x5103d0` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x5103d0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x5103d0` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x5103d0` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x5103d0` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x5103d0` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x5103d0` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x5103d0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x5103d0` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x5103d0` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x5103d0` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x5103d0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x5103d0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x5103d0` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x5103d0` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x5103d0` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x5103d0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x5103d0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x5103d0` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3212 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3213 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3214 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x5103d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x5103d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x5103d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x5103d0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000bf8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3231 | `0x5103d5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 3232 | `0x5103db` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 3233 | `0x5103dd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100005ec, 4)` | P-code operation |
| 3234 | `0x5103dd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3235 | `0x5103e3` | **INT_ADD** | `(unique, 0x10000c02, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 3236 | `0x5103e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3237 | `0x5103e3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 3238 | `0x5103e3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 3239 | `0x5103e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3240 | `0x5103e9` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 3241 | `0x5103eb` | **INT_ADD** | `(unique, 0x10000c06, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 3242 | `0x5103eb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 3243 | `0x5103eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 3244 | `0x5103eb` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x5103eb` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x5103eb` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x5103eb` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x5103eb` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x5103eb` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x5103eb` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x5103eb` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x5103eb` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x5103eb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x5103eb` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x5103eb` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x5103eb` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x5103eb` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x5103eb` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x5103eb` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x5103eb` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x5103eb` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x5103eb` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x5103eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x5103eb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x5103eb` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x5103eb` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x5103eb` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x5103eb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x5103eb` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x5103eb` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x5103eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3272 | `0x5103fd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x100005ec, 4)` | Floating-point less-than |
| | | | | | |
| 3273 | `0x510400` | **CBRANCH** | `` | `(ram, 0x51049c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3274 | `0x510406` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 3275 | `0x510408` | **FLOAT_SUB** | `(unique, 0x10000670, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point subtraction |
| | | | | | |
| 3276 | `0x51040c` | **INT_ADD** | `(unique, 0x10000c0a, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 3277 | `0x51040c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3278 | `0x51040c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3279 | `0x51040f` | **FLOAT_SUB** | `(unique, 0x1000069c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| | | | | | |
| 3280 | `0x510413` | **INT_ADD** | `(unique, 0x10000c0e, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 3281 | `0x510413` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3282 | `0x510413` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3283 | `0x510416` | **FLOAT_SUB** | `(unique, 0x10000750, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point subtraction |
| | | | | | |
| 3284 | `0x510423` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 3285 | `0x510429` | **FLOAT_MULT** | `(unique, 0x1000068c, 4)` | `(unique, 0x10000670, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3286 | `0x510434` | **FLOAT_MULT** | `(unique, 0x100006bc, 4)` | `(unique, 0x1000069c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3287 | `0x51043f` | **FLOAT_MULT** | `(unique, 0x10000718, 4)` | `(unique, 0x10000750, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3288 | `0x510449` | **FLOAT_DIV** | `(unique, 0x10000738, 4)` | `(const, 0x3f800000, 4), (unique, 0x100005ec, 4)` | Floating-point division |
| | | | | | |
| 3289 | `0x510454` | **FLOAT_MULT** | `(unique, 0x10000730, 4)` | `(unique, 0x1000068c, 4), (unique, 0x10000738, 4)` | Floating-point multiplication |
| | | | | | |
| 3290 | `0x51045c` | **FLOAT_MULT** | `(unique, 0x100006d4, 4)` | `(unique, 0x100006bc, 4), (unique, 0x10000738, 4)` | Floating-point multiplication |
| | | | | | |
| 3291 | `0x510462` | **FLOAT_MULT** | `(unique, 0x100006e0, 4)` | `(unique, 0x10000718, 4), (unique, 0x10000738, 4)` | Floating-point multiplication |
| | | | | | |
| 3292 | `0x51046c` | **FLOAT_ADD** | `(unique, 0x1000075c, 4)` | `(unique, 0x10000730, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| | | | | | |
| 3293 | `0x51047c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 3294 | `0x51047c` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x51047c` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x51047c` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x51047c` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x51047c` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x51047c` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x51047c` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x51047c` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x51047c` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x51047c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x51047c` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x51047c` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x51047c` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x51047c` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x51047c` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x51047c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x51047c` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x51047c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x51047c` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x51047c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x51047c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3315 | `0x51047c` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x51047c` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x51047c` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x51047c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x51047c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x51047c` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3321 | `0x51047e` | **FLOAT_ADD** | `(unique, 0x10000768, 4)` | `(unique, 0x100006d4, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| | | | | | |
| 3322 | `0x51048a` | **FLOAT_ADD** | `(unique, 0x10000700, 4)` | `(unique, 0x100006e0, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point addition |
| | | | | | |
| 3323 | `0x51048e` | **INT_ADD** | `(unique, 0x10000c12, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 3324 | `0x51048e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 3325 | `0x51048e` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x51048e` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x51048e` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x51048e` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x51048e` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x51048e` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x51048e` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x51048e` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x51048e` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x51048e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x51048e` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x51048e` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x51048e` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x51048e` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x51048e` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x51048e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x51048e` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x51048e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x51048e` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x51048e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x51048e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3346 | `0x51048e` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x51048e` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x51048e` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x51048e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x51048e` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x51048e` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x101c, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x51048e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3353 | `0x510499` | **INT_ADD** | `(unique, 0x10000c16, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 3354 | `0x510499` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 3355 | `0x510499` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x510499` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x510499` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x510499` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x510499` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x510499` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x510499` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3362 | `0x510499` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x510499` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3364 | `0x510499` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3365 | `0x510499` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3366 | `0x510499` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3367 | `0x510499` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3368 | `0x510499` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x510499` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3370 | `0x510499` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x510499` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3372 | `0x510499` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x510499` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x510499` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x510499` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x510499` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x510499` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3378 | `0x510499` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x510499` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x510499` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x510499` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x102d, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x510499` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3383 | `0x51049c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cc38c, 4)` | P-code operation |
| 3384 | `0x51049c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 3385 | `0x51049c` | **MULTIEQUAL** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (ram, 0x8cc38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3386 | `0x51049c` | **MULTIEQUAL** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (ram, 0x8cc7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3387 | `0x51049c` | **MULTIEQUAL** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (ram, 0x8cc7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3388 | `0x51049c` | **MULTIEQUAL** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (ram, 0x8cc7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3389 | `0x51049c` | **MULTIEQUAL** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (ram, 0x8cc7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3390 | `0x51049c` | **MULTIEQUAL** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (ram, 0x8cc7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3391 | `0x51049c` | **MULTIEQUAL** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (ram, 0x8cc7d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3392 | `0x51049c` | **MULTIEQUAL** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (ram, 0x8cc7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3393 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3394 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3395 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 3396 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 3397 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (ram, 0xb6f05f, 1)` | SSA phi-node: merge values from multiple contro... |
| 3398 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 3399 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (ram, 0xb6f148, 4)` | SSA phi-node: merge values from multiple contro... |
| 3400 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3401 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (ram, 0xb6fc58, 2)` | SSA phi-node: merge values from multiple contro... |
| 3402 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 3403 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 3404 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3405 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 3406 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (ram, 0xb9b250, 4)` | SSA phi-node: merge values from multiple contro... |
| 3407 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (ram, 0xb9b254, 4)` | SSA phi-node: merge values from multiple contro... |
| 3408 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (ram, 0xb9b258, 4)` | SSA phi-node: merge values from multiple contro... |
| 3409 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3410 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3411 | `0x51049c` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1)` | SSA phi-node: merge values from multiple contro... |
| 3412 | `0x51049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x1000075c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3413 | `0x51049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000768, 4)` | SSA phi-node: merge values from multiple contro... |
| 3414 | `0x51049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000700, 4)` | SSA phi-node: merge values from multiple contro... |
| 3415 | `0x51049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x10000730, 4)` | SSA phi-node: merge values from multiple contro... |
| 3416 | `0x51049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x100006d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3417 | `0x51049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000750, 4)` | SSA phi-node: merge values from multiple contro... |
| 3418 | `0x51049c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000068c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3419 | `0x5104a8` | **INT_ADD** | `(unique, 0x10000c1a, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 3420 | `0x5104a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3421 | `0x5104a8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 3422 | `0x5104a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3423 | `0x5104b0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 3424 | `0x5104b7` | **CBRANCH** | `` | `(ram, 0x5104f4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3425 | `0x5104b9` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| | | | | | |
| 3426 | `0x5104c1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 3427 | `0x5104c4` | **CBRANCH** | `` | `(ram, 0x5104da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3428 | `0x5104c6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3429 | `0x5104d0` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (unique, 0xa900, 4)` | Direct function call |
| 3430 | `0x5104d0` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3431 | `0x5104d0` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3432 | `0x5104d0` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x5104d0` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x5104d0` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3435 | `0x5104d0` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3436 | `0x5104d0` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3437 | `0x5104d0` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3438 | `0x5104d0` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x5104d0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x5104d0` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x5104d0` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x5104d0` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x5104d0` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x5104d0` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x5104d0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x5104d0` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x5104d0` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x5104d0` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x5104d0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x5104d0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x5104d0` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x5104d0` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x5104d0` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x5104d0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x5104d0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x5104d0` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x5104d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x5104d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x5104d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3476 | `0x5104d8` | **BRANCH** | `` | `(ram, 0x5104f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 3477 | `0x5104ea` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (const, 0x3dccccc...` | Direct function call |
| 3478 | `0x5104ea` | **INDIRECT** | `(ram, 0x8cc38c, 4)` | `(ram, 0x8cc38c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x5104ea` | **INDIRECT** | `(ram, 0x8cc7c0, 4)` | `(ram, 0x8cc7c0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x5104ea` | **INDIRECT** | `(ram, 0x8cc7c4, 4)` | `(ram, 0x8cc7c4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x5104ea` | **INDIRECT** | `(ram, 0x8cc7c8, 4)` | `(ram, 0x8cc7c8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x5104ea` | **INDIRECT** | `(ram, 0x8cc7cc, 4)` | `(ram, 0x8cc7cc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x5104ea` | **INDIRECT** | `(ram, 0x8cc7d0, 4)` | `(ram, 0x8cc7d0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x5104ea` | **INDIRECT** | `(ram, 0x8cc7d4, 2)` | `(ram, 0x8cc7d4, 2), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x5104ea` | **INDIRECT** | `(ram, 0x8cc7d8, 4)` | `(ram, 0x8cc7d8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x5104ea` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x5104ea` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x5104ea` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x5104ea` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x5104ea` | **INDIRECT** | `(ram, 0xb6f05f, 1)` | `(ram, 0xb6f05f, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x5104ea` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x5104ea` | **INDIRECT** | `(ram, 0xb6f148, 4)` | `(ram, 0xb6f148, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x5104ea` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x5104ea` | **INDIRECT** | `(ram, 0xb6fc58, 2)` | `(ram, 0xb6fc58, 2), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x5104ea` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x5104ea` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x5104ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x5104ea` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x5104ea` | **INDIRECT** | `(ram, 0xb9b250, 4)` | `(ram, 0xb9b250, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x5104ea` | **INDIRECT** | `(ram, 0xb9b254, 4)` | `(ram, 0xb9b254, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x5104ea` | **INDIRECT** | `(ram, 0xb9b258, 4)` | `(ram, 0xb9b258, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x5104ea` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x5104ea` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x5104ea` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3511 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3512 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3513 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x5104ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x5104ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x5104ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3524 | `0x5104f2` | **BRANCH** | `` | `(ram, 0x5104f6, 1)` | Unconditional jump to target address |
| | | | | | |

---

[Next part →](pcode_5.md)