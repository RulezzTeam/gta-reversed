_Part 4 of 11_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2651 | `0x557b87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2652 | `0x557b87` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2653 | `0x557b87` | **COPY** | `(unique, 0x1000151e, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2654 | `0x557b97` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 2655 | `0x557b9a` | **CBRANCH** | `` | `(ram, 0x557ba4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2656 | `0x557b9e` | **COPY** | `(unique, 0x10000592, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2657 | `0x557ba4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 2658 | `0x557ba4` | **MULTIEQUAL** | `(unique, 0x1000057a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000592, 4)` | SSA phi-node: merge values from multiple contro... |
| 2659 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x557ba4` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x557ba4` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x557ba4` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x557ba4` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x557ba4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x557ba4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x557ba4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x557ba4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x557ba4` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x557ba4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x557ba4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x557ba4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x557ba4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa58, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x557ba4` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2688 | `0x557bb0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f666666, 4), (unique, 0x1000057a, 4)` | Floating-point less-than |
| | | | | | |
| 2689 | `0x557bb7` | **CBRANCH** | `` | `(ram, 0x557bc1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2690 | `0x557bbb` | **COPY** | `(unique, 0x1000058a, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2691 | `0x557bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2692 | `0x557bc1` | **MULTIEQUAL** | `(unique, 0x10000586, 4)` | `(unique, 0x1000057a, 4), (unique, 0x1000058a, 4)` | SSA phi-node: merge values from multiple contro... |
| 2693 | `0x557bc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2694 | `0x557bc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 2695 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x557bc7` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x557bc7` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x557bc7` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x557bc7` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x557bc7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x557bc7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x557bc7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x557bc7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x557bc7` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x557bc7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x557bc7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x557bc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x557bc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x557bc7` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2724 | `0x557bcd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2725 | `0x557bcf` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2726 | `0x557bd9` | **CBRANCH** | `` | `(ram, 0x557c34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2727 | `0x557bdb` | **INT_ADD** | `(unique, 0x10001646, 4)` | `(unique, 0x10001642, 4), (const, 0x22, 4)` | Integer addition |
| 2728 | `0x557bdb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2729 | `0x557bdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1ac, 2)` | Integer equality comparison (==) |
| 2730 | `0x557bdb` | **CAST** | `(unique, 0x10001642, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2731 | `0x557bdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2732 | `0x557be1` | **INT_ADD** | `(unique, 0x1000164e, 4)` | `(unique, 0x1000164a, 4), (const, 0x8c, 4)` | Integer addition |
| 2733 | `0x557be1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2734 | `0x557be1` | **CAST** | `(unique, 0x1000164a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2735 | `0x557be1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000164e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2736 | `0x557be7` | **CBRANCH** | `` | `(ram, 0x557bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2737 | `0x557beb` | **COPY** | `(unique, 0x10001192, 4)` | `(const, 0x443b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2738 | `0x557bf1` | **MULTIEQUAL** | `(unique, 0x10001172, 4)` | `(unique, 0xa900, 4), (unique, 0x10001192, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2739 | `0x557bf7` | **FLOAT_MULT** | `(unique, 0x10001186, 4)` | `(ram, 0x8cd89c, 4), (const, 0x3a5a740e, 4)` | Floating-point multiplication |
| | | | | | |
| 2740 | `0x557bfd` | **FLOAT_MULT** | `(unique, 0x10001176, 4)` | `(unique, 0x10001186, 4), (unique, 0x10001172, 4)` | Floating-point multiplication |
| | | | | | |
| 2741 | `0x557bff` | **FLOAT_ADD** | `(unique, 0x1000117a, 4)` | `(unique, 0x10001176, 4), (ram, 0x8cd898, 4)` | Floating-point addition |
| | | | | | |
| 2742 | `0x557c0b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000117a, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2743 | `0x557c12` | **CBRANCH** | `` | `(ram, 0x557c27, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2744 | `0x557c16` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2745 | `0x557c1e` | **INT_ADD** | `(unique, 0x1000165e, 4)` | `(unique, 0x1000165a, 4), (const, 0xb8, 4)` | Integer addition |
| 2746 | `0x557c1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2747 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x557c1e` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x557c1e` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x557c1e` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x557c1e` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x557c1e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x557c1e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x557c1e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x557c1e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x557c1e` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x557c1e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x557c1e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x557c1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x557c1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x557c1e` | **CAST** | `(unique, 0x1000165a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2776 | `0x557c1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000165e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2777 | `0x557c25` | **BRANCH** | `` | `(ram, 0x557c4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 2778 | `0x557c2b` | **INT_ADD** | `(unique, 0x10001656, 4)` | `(unique, 0x10001652, 4), (const, 0xb8, 4)` | Integer addition |
| 2779 | `0x557c2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2780 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x557c2b` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x557c2b` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x557c2b` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x557c2b` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x557c2b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x557c2b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x557c2b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x557c2b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x557c2b` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x557c2b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x557c2b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x557c2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x557c2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1623, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x557c2b` | **CAST** | `(unique, 0x10001652, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2809 | `0x557c2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2810 | `0x557c32` | **BRANCH** | `` | `(ram, 0x557c4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 2811 | `0x557c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2812 | `0x557c34` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2813 | `0x557c3a` | **INT_ADD** | `(unique, 0x10001636, 4)` | `(unique, 0x10001632, 4), (const, 0x1c, 4)` | Integer addition |
| 2814 | `0x557c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2815 | `0x557c3a` | **CAST** | `(unique, 0x10001632, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2816 | `0x557c3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2817 | `0x557c43` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 2818 | `0x557c46` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(ram, 0x8cd898, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2819 | `0x557c4a` | **INT_ADD** | `(unique, 0x1000163e, 4)` | `(unique, 0x1000163a, 4), (const, 0x1c, 4)` | Integer addition |
| 2820 | `0x557c4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 2821 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x557c4a` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x557c4a` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x557c4a` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x557c4a` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x557c4a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x557c4a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x557c4a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x557c4a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x557c4a` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x557c4a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x557c4a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x557c4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x557c4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x163a, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x557c4a` | **CAST** | `(unique, 0x1000163a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2850 | `0x557c4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000163e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2851 | `0x557c4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2852 | `0x557c4d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 2853 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2854 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 2855 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2856 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2857 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2858 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 2859 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (ram, 0x8cd704, 2), (ram, 0x8cd704, 2)` | SSA phi-node: merge values from multiple contro... |
| 2860 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (ram, 0x8cd708, 2), (ram, 0x8cd708, 2)` | SSA phi-node: merge values from multiple contro... |
| 2861 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2862 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (ram, 0x8cd714, 2), (ram, 0x8cd714, 2)` | SSA phi-node: merge values from multiple contro... |
| 2863 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (ram, 0x8cd724, 2), (ram, 0x8cd724, 2)` | SSA phi-node: merge values from multiple contro... |
| 2864 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (ram, 0x8cd734, 2), (ram, 0x8cd734, 2)` | SSA phi-node: merge values from multiple contro... |
| 2865 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (ram, 0x8cd738, 2), (ram, 0x8cd738, 2)` | SSA phi-node: merge values from multiple contro... |
| 2866 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2867 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (ram, 0x8cd898, 4), (ram, 0x8cd898, 4)` | SSA phi-node: merge values from multiple contro... |
| 2868 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2869 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 2870 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 2871 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 2872 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2873 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2874 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2875 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2876 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 2877 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2878 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2879 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2880 | `0x557c4d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2881 | `0x557c4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0x1000117a, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2882 | `0x557c4f` | **CBRANCH** | `` | `(ram, 0x5581ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2883 | `0x557c4f` | **COPY** | `(unique, 0x1000156e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2884 | `0x557c55` | **INT_ADD** | `(unique, 0x10001666, 4)` | `(unique, 0x10001662, 4), (const, 0x14, 4)` | Integer addition |
| 2885 | `0x557c55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2886 | `0x557c55` | **CAST** | `(unique, 0x10001662, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2887 | `0x557c55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2888 | `0x557c58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2889 | `0x557c5a` | **CBRANCH** | `` | `(ram, 0x557c61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2890 | `0x557c5c` | **INT_ADD** | `(unique, 0x10001672, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2891 | `0x557c5c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2892 | `0x557c5f` | **BRANCH** | `` | `(ram, 0x557c64, 1)` | Unconditional jump to target address |
| | | | | | |
| 2893 | `0x557c61` | **INT_ADD** | `(unique, 0x1000166e, 4)` | `(unique, 0x1000166a, 4), (const, 0x4, 4)` | Integer addition |
| 2894 | `0x557c61` | **CAST** | `(unique, 0x1000166a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2895 | `0x557c61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000166e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2896 | `0x557c64` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2897 | `0x557c68` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2898 | `0x557c6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2899 | `0x557c7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2900 | `0x557c7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2901 | `0x557c7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2902 | `0x557c7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2903 | `0x557c89` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5561b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2904 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x557c89` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x557c89` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x557c89` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x557c89` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x557c89` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x557c89` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x557c89` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x557c89` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x557c89` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x557c89` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x557c89` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x557c89` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x557c89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000156e, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x557c89` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x557c89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2989 | `0x557c8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2990 | `0x557c90` | **CBRANCH** | `` | `(ram, 0x558121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2991 | `0x557c96` | **INT_ADD** | `(unique, 0x1000167a, 4)` | `(unique, 0x10001676, 4), (const, 0x14, 4)` | Integer addition |
| 2992 | `0x557c96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2993 | `0x557c96` | **CAST** | `(unique, 0x10001676, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2994 | `0x557c96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000167a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2995 | `0x557c99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2996 | `0x557c9b` | **CBRANCH** | `` | `(ram, 0x557cba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2997 | `0x557ca1` | **INT_ADD** | `(unique, 0x10001696, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2998 | `0x557ca1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2999 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x557ca1` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x557ca1` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x557ca1` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x557ca1` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x557ca1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x557ca1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x557ca1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x557ca1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x557ca1` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x557ca1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x557ca1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x557ca1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x557ca1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x557ca1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001696, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3028 | `0x557ca4` | **INT_ADD** | `(unique, 0x1000169e, 4)` | `(unique, 0x1000169a, 4), (const, 0x14, 4)` | Integer addition |
| 3029 | `0x557ca4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3030 | `0x557ca4` | **CAST** | `(unique, 0x1000169a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3031 | `0x557ca4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000169e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3032 | `0x557cab` | **INT_ADD** | `(unique, 0x100016a2, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 3033 | `0x557cab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3034 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x557cab` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x557cab` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x557cab` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x557cab` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x557cab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x557cab` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x557cab` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x557cab` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x557cab` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x557cab` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x557cab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x557cab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x557cab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x557cab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3063 | `0x557cae` | **INT_ADD** | `(unique, 0x100016aa, 4)` | `(unique, 0x100016a6, 4), (const, 0x14, 4)` | Integer addition |
| 3064 | `0x557cae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3065 | `0x557cae` | **CAST** | `(unique, 0x100016a6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3066 | `0x557cae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3067 | `0x557cb5` | **INT_ADD** | `(unique, 0x100016ae, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 3068 | `0x557cb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3069 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x557cb5` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x557cb5` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x557cb5` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x557cb5` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x557cb5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x557cb5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x557cb5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x557cb5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x557cb5` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x557cb5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x557cb5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x557cb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x557cb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x557cb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3098 | `0x557cb8` | **BRANCH** | `` | `(ram, 0x557ccf, 1)` | Unconditional jump to target address |
| | | | | | |
| 3099 | `0x557cc6` | **INT_ADD** | `(unique, 0x10001682, 4)` | `(unique, 0x1000167e, 4), (const, 0x4, 4)` | Integer addition |
| 3100 | `0x557cc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3101 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x557cc6` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x557cc6` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x557cc6` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x557cc6` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x557cc6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x557cc6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x557cc6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x557cc6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x557cc6` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x557cc6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x557cc6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x557cc6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x557cc6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x557cc6` | **CAST** | `(unique, 0x1000167e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3130 | `0x557cc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001682, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3131 | `0x557cc9` | **INT_ADD** | `(unique, 0x1000168a, 4)` | `(unique, 0x10001686, 4), (const, 0x8, 4)` | Integer addition |
| 3132 | `0x557cc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3133 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x557cc9` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x557cc9` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x557cc9` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x557cc9` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x557cc9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x557cc9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x557cc9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x557cc9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x557cc9` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x557cc9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x557cc9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x557cc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x557cc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1610, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x557cc9` | **CAST** | `(unique, 0x10001686, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3162 | `0x557cc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000168a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3163 | `0x557ccc` | **INT_ADD** | `(unique, 0x10001692, 4)` | `(unique, 0x1000168e, 4), (const, 0xc, 4)` | Integer addition |
| 3164 | `0x557ccc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3165 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x557ccc` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x557ccc` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x557ccc` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x557ccc` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x557ccc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x557ccc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x557ccc` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x557ccc` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x557ccc` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x557ccc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x557ccc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x557ccc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x557ccc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1613, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x557ccc` | **CAST** | `(unique, 0x1000168e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3194 | `0x557ccc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001692, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3195 | `0x557ccf` | **INT_ADD** | `(unique, 0x100016b6, 4)` | `(unique, 0x100016b2, 4), (const, 0x44, 4)` | Integer addition |
| 3196 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3197 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 3198 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 3199 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3200 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3201 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 3202 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (ram, 0x8cd704, 2)` | SSA phi-node: merge values from multiple contro... |
| 3203 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (ram, 0x8cd708, 2)` | SSA phi-node: merge values from multiple contro... |
| 3204 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3205 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (ram, 0x8cd714, 2)` | SSA phi-node: merge values from multiple contro... |
| 3206 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (ram, 0x8cd724, 2)` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (ram, 0x8cd734, 2)` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (ram, 0x8cd738, 2)` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (ram, 0x8cd898, 4)` | SSA phi-node: merge values from multiple contro... |
| 3211 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3212 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 3213 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 3214 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 3215 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3216 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 3217 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 3218 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3219 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 3220 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3221 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3222 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3223 | `0x557ccf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3224 | `0x557ccf` | **CAST** | `(unique, 0x100016b2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3225 | `0x557ccf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3226 | `0x557cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3227 | `0x557cd6` | **INT_ADD** | `(unique, 0x100016be, 4)` | `(unique, 0x100016ba, 4), (const, 0x48, 4)` | Integer addition |
| 3228 | `0x557cd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3229 | `0x557cd6` | **CAST** | `(unique, 0x100016ba, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3230 | `0x557cd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3231 | `0x557cd9` | **INT_ADD** | `(unique, 0x100016c6, 4)` | `(unique, 0x100016c2, 4), (const, 0x4c, 4)` | Integer addition |
| 3232 | `0x557cd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3233 | `0x557cd9` | **CAST** | `(unique, 0x100016c2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3234 | `0x557cd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3235 | `0x557ce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3236 | `0x557ce0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000151e, 4), (const, 0xc4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3237 | `0x557cea` | **INT_ADD** | `(unique, 0x100016ce, 4)` | `(unique, 0x100016ca, 4), (const, 0x14, 4)` | Integer addition |
| 3238 | `0x557cea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3239 | `0x557cea` | **CAST** | `(unique, 0x100016ca, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 3240 | `0x557cea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3241 | `0x557ced` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3242 | `0x557cf3` | **CBRANCH** | `` | `(ram, 0x557cfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3243 | `0x557cf5` | **INT_ADD** | `(unique, 0x100016da, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3244 | `0x557cf5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100016da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3245 | `0x557cf8` | **BRANCH** | `` | `(ram, 0x557cfd, 1)` | Unconditional jump to target address |
| | | | | | |
| 3246 | `0x557cfa` | **INT_ADD** | `(unique, 0x100016d6, 4)` | `(unique, 0x100016d2, 4), (const, 0x4, 4)` | Integer addition |
| 3247 | `0x557cfa` | **CAST** | `(unique, 0x100016d2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 3248 | `0x557cfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3249 | `0x557cfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3250 | `0x557cfd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3251 | `0x557cfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000151e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3252 | `0x557d03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3253 | `0x557d03` | **FLOAT_SUB** | `(unique, 0x100005b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3254 | `0x557d03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3255 | `0x557d08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3256 | `0x557d08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000151e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3257 | `0x557d0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3258 | `0x557d0b` | **FLOAT_SUB** | `(unique, 0x100005d4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3259 | `0x557d0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3260 | `0x557d0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000151e, 4)` | Load value from memory address |
| | | | | | |
| 3261 | `0x557d10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3262 | `0x557d10` | **FLOAT_SUB** | `(unique, 0x100005e8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3263 | `0x557d32` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3264 | `0x557d37` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 3265 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x557d37` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x557d37` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x557d37` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x557d37` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x557d37` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x557d37` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x557d37` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x557d37` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x557d37` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x557d37` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x557d37` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x557d37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x557d37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x100005e8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x100005d4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100005b4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x17200, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x17200, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x17200, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3315 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x557d37` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3346 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x557d37` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3349 | `0x557d3c` | **INT_ADD** | `(unique, 0x100016e2, 4)` | `(unique, 0x100016de, 4), (const, 0x325, 4)` | Integer addition |
| 3350 | `0x557d3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3351 | `0x557d3c` | **CAST** | `(unique, 0x100016de, 4)` | `(unique, 0x1000151e, 4)` | Type cast without changing bit representation |
| 3352 | `0x557d3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100016e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3353 | `0x557d42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3354 | `0x557d44` | **CBRANCH** | `` | `(ram, 0x557d52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3355 | `0x557d46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3356 | `0x557d48` | **CBRANCH** | `` | `(ram, 0x557d52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3357 | `0x557d4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3358 | `0x557d4c` | **CBRANCH** | `` | `(ram, 0x557d52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3359 | `0x557d4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3360 | `0x557d50` | **CBRANCH** | `` | `(ram, 0x557d82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3361 | `0x557d52` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3362 | `0x557d5e` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3363 | `0x557d6a` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3364 | `0x557d76` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3365 | `0x557d7a` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3366 | `0x557d7e` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3367 | `0x557d82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3368 | `0x557d82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3369 | `0x557d82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3370 | `0x557d82` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3371 | `0x557d82` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3372 | `0x557d82` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3373 | `0x557d86` | **INT_ADD** | `(unique, 0x100016ea, 4)` | `(unique, 0x100016e6, 4), (const, 0x14, 4)` | Integer addition |
| 3374 | `0x557d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3375 | `0x557d86` | **CAST** | `(unique, 0x100016e6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3376 | `0x557d86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3377 | `0x557d89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3378 | `0x557d8b` | **FLOAT_SUB** | `(unique, 0x10000600, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xffffffffffffff0...` | Floating-point subtraction |
| | | | | | |
| 3379 | `0x557d97` | **FLOAT_SUB** | `(unique, 0x1000060c, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xffffffffffffff0...` | Floating-point subtraction |
| | | | | | |
| 3380 | `0x557da3` | **FLOAT_SUB** | `(unique, 0x10000618, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xffffffffffffff1...` | Floating-point subtraction |
| | | | | | |
| 3381 | `0x557dab` | **CBRANCH** | `` | `(ram, 0x557db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3382 | `0x557dad` | **INT_ADD** | `(unique, 0x100016f6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3383 | `0x557dad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100016f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3384 | `0x557db0` | **BRANCH** | `` | `(ram, 0x557db5, 1)` | Unconditional jump to target address |
| | | | | | |
| 3385 | `0x557db2` | **INT_ADD** | `(unique, 0x100016f2, 4)` | `(unique, 0x100016ee, 4), (const, 0x4, 4)` | Integer addition |
| 3386 | `0x557db2` | **CAST** | `(unique, 0x100016ee, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3387 | `0x557db2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3388 | `0x557db5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3389 | `0x557db5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3390 | `0x557db5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3391 | `0x557dbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3392 | `0x557dbc` | **FLOAT_SUB** | `(unique, 0x10000624, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3393 | `0x557dbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000151e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3394 | `0x557dbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3395 | `0x557dbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3396 | `0x557dc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3397 | `0x557dc2` | **FLOAT_SUB** | `(unique, 0x10000640, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3398 | `0x557dc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000151e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3399 | `0x557dc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3400 | `0x557dc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000151e, 4)` | Load value from memory address |
| 3401 | `0x557dc7` | **FLOAT_SUB** | `(unique, 0x10000654, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3402 | `0x557dd5` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3403 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3409 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3418 | `0x557dd5` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3419 | `0x557dd5` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3420 | `0x557dd5` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3421 | `0x557dd5` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x557dd5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x557dd5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x557dd5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x557dd5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3426 | `0x557dd5` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3427 | `0x557dd5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3428 | `0x557dd5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3429 | `0x557dd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3430 | `0x557dd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3431 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3432 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3435 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000600, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3436 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x1000060c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3437 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000618, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3438 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000654, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000640, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000624, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3476 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3477 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3478 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x557dd5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x557dd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3487 | `0x557de2` | **FLOAT_MULT** | `(unique, 0x10000790, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffee...` | Floating-point multiplication |
| | | | | | |
| 3488 | `0x557dea` | **FLOAT_MULT** | `(unique, 0x1000066c, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffed...` | Floating-point multiplication |
| | | | | | |
| 3489 | `0x557dec` | **FLOAT_ADD** | `(unique, 0x10000768, 4)` | `(unique, 0x1000066c, 4), (unique, 0x10000790, 4)` | Floating-point addition |
| | | | | | |
| 3490 | `0x557df2` | **FLOAT_MULT** | `(unique, 0x10000780, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffed...` | Floating-point multiplication |
| | | | | | |
| 3491 | `0x557df6` | **FLOAT_ADD** | `(unique, 0x10000774, 4)` | `(unique, 0x10000780, 4), (unique, 0x10000768, 4)` | Floating-point addition |
| | | | | | |
| 3492 | `0x557e04` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000774, 4)` | Floating-point less-than |
| | | | | | |
| 3493 | `0x557e07` | **CBRANCH** | `` | `(ram, 0x557e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3494 | `0x557e07` | **COPY** | `(unique, 0x1000155e, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3495 | `0x557e0d` | **FLOAT_MULT** | `(unique, 0x100007a8, 4)` | `(unique, 0x10000774, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point multiplication |
| | | | | | |
| 3496 | `0x557e15` | **FLOAT_MULT** | `(unique, 0x100007d8, 4)` | `(unique, 0x10000774, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point multiplication |
| | | | | | |
| 3497 | `0x557e1d` | **FLOAT_MULT** | `(unique, 0x100006b0, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x10000774, 4)` | Floating-point multiplication |
| | | | | | |
| 3498 | `0x557e21` | **FLOAT_SUB** | `(unique, 0x10000690, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x100006b0, 4)` | Floating-point subtraction |
| | | | | | |
| 3499 | `0x557e27` | **FLOAT_SUB** | `(unique, 0x100007e8, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x100007d8, 4)` | Floating-point subtraction |
| | | | | | |
| 3500 | `0x557e33` | **FLOAT_SUB** | `(unique, 0x100007c8, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x100007a8, 4)` | Floating-point subtraction |
| | | | | | |
| 3501 | `0x557e3b` | **MULTIEQUAL** | `(unique, 0x10000680, 4)` | `(unique, 0x1000155e, 4), (unique, 0x10000690, 4)` | SSA phi-node: merge values from multiple contro... |
| 3502 | `0x557e3b` | **FLOAT_ADD** | `(unique, 0x100006bc, 4)` | `(unique, 0x10000680, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point addition |
| 3503 | `0x557e3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x100007e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3504 | `0x557e3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x100007c8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3505 | `0x557e43` | **FLOAT_ADD** | `(unique, 0x100007f8, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xfffffffffffffed...` | Floating-point addition |
| | | | | | |
| 3506 | `0x557e4b` | **FLOAT_ADD** | `(unique, 0x10000814, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xfffffffffffffee...` | Floating-point addition |
| | | | | | |
| 3507 | `0x557e4f` | **INT_ADD** | `(unique, 0x100016fe, 4)` | `(unique, 0x100016fa, 4), (const, 0x4c, 4)` | Integer addition |
| 3508 | `0x557e4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3509 | `0x557e4f` | **FLOAT_SUB** | `(unique, 0x10000818, 4)` | `(unique, 0x10000814, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3510 | `0x557e4f` | **CAST** | `(unique, 0x100016fa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3511 | `0x557e4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3512 | `0x557e56` | **INT_ADD** | `(unique, 0x10001706, 4)` | `(unique, 0x10001702, 4), (const, 0x48, 4)` | Integer addition |
| 3513 | `0x557e56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3514 | `0x557e56` | **FLOAT_SUB** | `(unique, 0x10000804, 4)` | `(unique, 0x100007f8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3515 | `0x557e56` | **CAST** | `(unique, 0x10001702, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3516 | `0x557e56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001706, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3517 | `0x557e5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3518 | `0x557e5d` | **FLOAT_SUB** | `(unique, 0x100006d0, 4)` | `(unique, 0x100006bc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3519 | `0x557e65` | **FLOAT_SUB** | `(unique, 0x10000754, 4)` | `(const, 0x3f800000, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point subtraction |

---

[Next part →](pcode_5.md)