_Part 4 of 7_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2688 | `0x4430db` | **CBRANCH** | `` | `(ram, 0x44310a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2689 | `0x4430e3` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (ram, 0x96a8ac, 4)` | Integer subtraction |
| | | | | | |
| 2690 | `0x4430eb` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x4, 4), (const, 0xbb9, 4)` | Unsigned integer less-than (<) |
| 2691 | `0x4430eb` | **CBRANCH** | `` | `(ram, 0x44310a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2692 | `0x4430f5` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 2693 | `0x4430f5` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x4430f5` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x4430f5` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x4430f5` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x4430f5` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x4430f5` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x4430f5` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x4430f5` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x4430f5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x4430f5` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x4430f5` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x4430f5` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x4430f5` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x4430f5` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x4430f5` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x4430f5` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x4430f5` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x4430f5` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x4430f5` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x4430f5` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x4430f5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x4430f5` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x4430f5` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x4430f5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x4430f5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x4430f5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x4430f5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x4430f5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x4430f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2733 | `0x443105` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x40000000, 4), (const, 0x0, 4)` | Direct function call |
| 2734 | `0x443105` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x443105` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x443105` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x443105` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x443105` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x443105` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x443105` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x443105` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x443105` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x443105` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x443105` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x443105` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x443105` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x443105` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x443105` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x443105` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x443105` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x443105` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x443105` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x443105` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x443105` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x443105` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x443105` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x443105` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x443105` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x443105` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x443105` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x443105` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x443105` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x443105` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x443105` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x443105` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x443105` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x443105` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x443105` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x443105` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x443105` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x443105` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x443105` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x443105` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2774 | `0x44310a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 2775 | `0x44310a` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x44310a` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1)` | SSA phi-node: merge values from multiple contro... |
| 2779 | `0x44310a` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 2781 | `0x44310a` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2783 | `0x44310a` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2785 | `0x44310a` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2787 | `0x44310a` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 2789 | `0x44310a` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2791 | `0x44310a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2793 | `0x44310a` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2795 | `0x44310a` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2797 | `0x44310a` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2799 | `0x44310a` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2801 | `0x44310a` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2803 | `0x44310a` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x44310a` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4), (ram, 0x96ab24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2805 | `0x44310a` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1), (ram, 0xa4325c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2807 | `0x44310a` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1), (ram, 0xa4325d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2809 | `0x44310a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 2811 | `0x44310a` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 2813 | `0x44310a` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2815 | `0x44310a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 2817 | `0x44310a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2819 | `0x44310a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2821 | `0x44310a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2823 | `0x44310a` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2825 | `0x44310a` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2827 | `0x44310a` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2829 | `0x44310a` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1)` | SSA phi-node: merge values from multiple contro... |
| 2831 | `0x44310a` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1)` | SSA phi-node: merge values from multiple contro... |
| 2833 | `0x44310a` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1)` | SSA phi-node: merge values from multiple contro... |
| 2835 | `0x44310a` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2)` | SSA phi-node: merge values from multiple contro... |
| 2837 | `0x44310a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2839 | `0x44310a` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2841 | `0x44310a` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x44310a` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1)` | SSA phi-node: merge values from multiple contro... |
| 2843 | `0x44310a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x44310a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2845 | `0x44310a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x44310a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2847 | `0x44310a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x44310a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2849 | `0x44310a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x44310a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2851 | `0x44310a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x44310a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2853 | `0x44310a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x44310a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2855 | `0x44310f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2856 | `0x443111` | **CBRANCH** | `` | `(ram, 0x443152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2857 | `0x443118` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7ceec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2858 | `0x44311a` | **CBRANCH** | `` | `(ram, 0x443152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2859 | `0x44311f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 2860 | `0x44311f` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x44311f` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x44311f` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x44311f` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x44311f` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x44311f` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x44311f` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x44311f` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x44311f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x44311f` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x44311f` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x44311f` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x44311f` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x44311f` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x44311f` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x44311f` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x44311f` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x44311f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x44311f` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x44311f` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x44311f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x44311f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x44311f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x44311f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x44311f` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x44311f` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x44311f` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x44311f` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x44311f` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x44311f` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x44311f` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x44311f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x44311f` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x44311f` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x44311f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x44311f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x44311f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x44311f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x44311f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x44311f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2900 | `0x443127` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2901 | `0x443129` | **CBRANCH** | `` | `(ram, 0x44314b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2902 | `0x443138` | **INT_REM** | `(unique, 0x100004ee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x1c, 2)` | Unsigned integer remainder / modulo |
| | | | | | |
| 2903 | `0x44313a` | **COPY** | `(ram, 0xb7ceec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2904 | `0x443141` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100004ee, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 2905 | `0x443149` | **BRANCH** | `` | `(ram, 0x443152, 1)` | Unconditional jump to target address |
| | | | | | |
| 2906 | `0x44314b` | **COPY** | `(ram, 0xb7ceec, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2907 | `0x443152` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0xfa0, 4)` | Unsigned integer less-than (<) |
| 2908 | `0x443152` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1...` | SSA phi-node: merge values from multiple contro... |
| 2909 | `0x443152` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1...` | SSA phi-node: merge values from multiple contro... |
| 2910 | `0x443152` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 2911 | `0x443152` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2912 | `0x443152` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 2913 | `0x443152` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 2914 | `0x443152` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4...` | SSA phi-node: merge values from multiple contro... |
| 2915 | `0x443152` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 2916 | `0x443152` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 2917 | `0x443152` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2918 | `0x443152` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2919 | `0x443152` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 2920 | `0x443152` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2921 | `0x443152` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2922 | `0x443152` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4), (ram, 0x96ab24, 4...` | SSA phi-node: merge values from multiple contro... |
| 2923 | `0x443152` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1), (ram, 0xa4325c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2924 | `0x443152` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1), (ram, 0xa4325d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2925 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 2926 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 2927 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 2928 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 2929 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2930 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2931 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 2932 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2933 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 2934 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2935 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1...` | SSA phi-node: merge values from multiple contro... |
| 2936 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1...` | SSA phi-node: merge values from multiple contro... |
| 2937 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1...` | SSA phi-node: merge values from multiple contro... |
| 2938 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2), (register, 0x8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2939 | `0x443152` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 2940 | `0x443152` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 2941 | `0x443152` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1...` | SSA phi-node: merge values from multiple contro... |
| 2942 | `0x443152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2943 | `0x443152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2944 | `0x443152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2945 | `0x443152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2946 | `0x443152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2947 | `0x443152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2948 | `0x443158` | **CBRANCH** | `` | `(ram, 0x4436fd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2949 | `0x443163` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f079, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2950 | `0x443165` | **CBRANCH** | `` | `(ram, 0x4436fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2951 | `0x443171` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd98, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2952 | `0x443173` | **COPY** | `(ram, 0xb7ce74, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2953 | `0x44317a` | **COPY** | `(ram, 0x96a8b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2954 | `0x443181` | **CBRANCH** | `` | `(ram, 0x44318f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2955 | `0x443183` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2956 | `0x443189` | **CBRANCH** | `` | `(ram, 0x443212, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2957 | `0x443195` | **INT_ADD** | `(unique, 0x100009d3, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x2c, 4)` | Integer addition |
| 2958 | `0x443195` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2959 | `0x443195` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2960 | `0x4431a0` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2961 | `0x4431a7` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2962 | `0x4431ac` | **BRANCH** | `` | `(ram, 0x4431cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 2963 | `0x4431ae` | **COPY** | `(register, 0x4, 4)` | `(const, 0x190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2964 | `0x4431b3` | **BRANCH** | `` | `(ram, 0x4431cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 2965 | `0x4431b5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x258, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2966 | `0x4431ba` | **BRANCH** | `` | `(ram, 0x4431cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 2967 | `0x4431bc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2968 | `0x4431c1` | **BRANCH** | `` | `(ram, 0x4431cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 2969 | `0x4431c3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2970 | `0x4431c8` | **BRANCH** | `` | `(ram, 0x4431cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 2971 | `0x4431ca` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2972 | `0x4431cf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2973 | `0x4431d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5e49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2974 | `0x4431d6` | **CBRANCH** | `` | `(ram, 0x443212, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2975 | `0x4431dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cee9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2976 | `0x4431df` | **CBRANCH** | `` | `(ram, 0x4431ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2977 | `0x4431e1` | **COPY** | `(ram, 0xb7cee9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2978 | `0x4431e8` | **BRANCH** | `` | `(ram, 0x443212, 1)` | Unconditional jump to target address |
| | | | | | |
| 2979 | `0x4431f1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100009d7, 4)` | Signed integer less-than (<) |
| 2980 | `0x4431f1` | **CBRANCH** | `` | `(ram, 0x443205, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2981 | `0x4431f1` | **CAST** | `(unique, 0x100009d7, 4)` | `(ram, 0xb7ce50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2982 | `0x4431f3` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7ce50, 4), (register, 0x4, 4)` | Integer subtraction |
| 2983 | `0x4431f3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100009db, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2984 | `0x4431f3` | **CAST** | `(unique, 0x100009db, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2985 | `0x4431fa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2986 | `0x4431fd` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 2987 | `0x4431fe` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 2988 | `0x443205` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2989 | `0x443207` | **CALL** | `` | `(ram, 0x5e6320, 8)` | Direct function call |
| 2990 | `0x443207` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x443207` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x443207` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x443207` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x443207` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x443207` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x443207` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x443207` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x443207` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x443207` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x443207` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x443207` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x443207` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x443207` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x443207` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x443207` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x443207` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x443207` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x443207` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x443207` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x443207` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x443207` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x443207` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x443207` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x443207` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x443207` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x443207` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x443207` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x443207` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x443207` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x443207` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x443207` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x443207` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x443207` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x443207` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x443207` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x443207` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x443207` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3028 | `0x443212` | **INT_ADD** | `(unique, 0x100009df, 4)` | `(ram, 0xb7cd98, 4), (const, 0x46c, 4)` | Integer addition |
| 3029 | `0x443212` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3030 | `0x443212` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1...` | SSA phi-node: merge values from multiple contro... |
| 3031 | `0x443212` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1...` | SSA phi-node: merge values from multiple contro... |
| 3032 | `0x443212` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 3033 | `0x443212` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3034 | `0x443212` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 3035 | `0x443212` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 3036 | `0x443212` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4...` | SSA phi-node: merge values from multiple contro... |
| 3037 | `0x443212` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 3038 | `0x443212` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 3039 | `0x443212` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3040 | `0x443212` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3041 | `0x443212` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 3042 | `0x443212` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3043 | `0x443212` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3044 | `0x443212` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4), (ram, 0x96ab24, 4...` | SSA phi-node: merge values from multiple contro... |
| 3045 | `0x443212` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1), (ram, 0xa4325c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3046 | `0x443212` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1), (ram, 0xa4325d, 1...` | SSA phi-node: merge values from multiple contro... |
| 3047 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 3048 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 3049 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 3050 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 3051 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3052 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3053 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 3054 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3055 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 3056 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3057 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1...` | SSA phi-node: merge values from multiple contro... |
| 3058 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1...` | SSA phi-node: merge values from multiple contro... |
| 3059 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1...` | SSA phi-node: merge values from multiple contro... |
| 3060 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2...` | SSA phi-node: merge values from multiple contro... |
| 3061 | `0x443212` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 3062 | `0x443212` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 3063 | `0x443212` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1...` | SSA phi-node: merge values from multiple contro... |
| 3064 | `0x443212` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3065 | `0x443212` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3066 | `0x443212` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3067 | `0x443212` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3068 | `0x443212` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3069 | `0x443218` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000050e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3070 | `0x443218` | **INT_AND** | `(unique, 0x1000050e, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 3071 | `0x44321b` | **CBRANCH** | `` | `(ram, 0x44327f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3072 | `0x44321d` | **INT_ADD** | `(unique, 0x100009e3, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Integer addition |
| 3073 | `0x44321d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3074 | `0x44321d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3075 | `0x443223` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3076 | `0x443225` | **CBRANCH** | `` | `(ram, 0x44327f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3077 | `0x443227` | **INT_ADD** | `(unique, 0x100009e7, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 3078 | `0x443227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3079 | `0x443227` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3080 | `0x44322d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xb7cd98, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3081 | `0x44322f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| | | | | | |
| 3082 | `0x443235` | **CBRANCH** | `` | `(ram, 0x443279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3083 | `0x443237` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3084 | `0x443239` | **CBRANCH** | `` | `(ram, 0x443249, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3085 | `0x44323e` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 3086 | `0x44323e` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x44323e` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x44323e` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x44323e` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x44323e` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x44323e` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x44323e` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x44323e` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x44323e` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x44323e` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x44323e` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x44323e` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x44323e` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x44323e` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x44323e` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x44323e` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x44323e` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x44323e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x44323e` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x44323e` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x44323e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x44323e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x44323e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x44323e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x44323e` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x44323e` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x44323e` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x44323e` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x44323e` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x44323e` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x44323e` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x44323e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x44323e` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x44323e` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x44323e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x44323e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x44323e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x44323e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3124 | `0x443249` | **INT_ADD** | `(unique, 0x100009eb, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Integer addition |
| 3125 | `0x443249` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3126 | `0x443249` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1)` | SSA phi-node: merge values from multiple contro... |
| 3127 | `0x443249` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1)` | SSA phi-node: merge values from multiple contro... |
| 3128 | `0x443249` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 3129 | `0x443249` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3130 | `0x443249` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 3131 | `0x443249` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 3132 | `0x443249` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 3133 | `0x443249` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3134 | `0x443249` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 3135 | `0x443249` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3136 | `0x443249` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3137 | `0x443249` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3138 | `0x443249` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3139 | `0x443249` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3140 | `0x443249` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4)` | SSA phi-node: merge values from multiple contro... |
| 3141 | `0x443249` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3142 | `0x443249` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3143 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 3144 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 3145 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 3146 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 3147 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3148 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3149 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 3150 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3151 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 3152 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3153 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1)` | SSA phi-node: merge values from multiple contro... |
| 3154 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1)` | SSA phi-node: merge values from multiple contro... |
| 3155 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1)` | SSA phi-node: merge values from multiple contro... |
| 3156 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2)` | SSA phi-node: merge values from multiple contro... |
| 3157 | `0x443249` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x443249` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 3159 | `0x443249` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1)` | SSA phi-node: merge values from multiple contro... |
| 3160 | `0x443249` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3161 | `0x443249` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x443249` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3163 | `0x443249` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3164 | `0x443249` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3165 | `0x44324f` | **INT_ADD** | `(unique, 0x100009ef, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 3166 | `0x44324f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 3167 | `0x44324f` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x44324f` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x44324f` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x44324f` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x44324f` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x44324f` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x44324f` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x44324f` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x44324f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x44324f` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x44324f` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x44324f` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x44324f` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x44324f` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x44324f` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x44324f` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x44324f` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x44324f` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x44324f` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x44324f` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x44324f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x44324f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x44324f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x44324f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x44324f` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x44324f` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x44324f` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x44324f` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x44324f` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x44324f` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x44324f` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x44324f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x44324f` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x44324f` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x44324f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3202 | `0x44325a` | **INT_ADD** | `(unique, 0x100009f3, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Integer addition |
| 3203 | `0x44325a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3204 | `0x44325a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3205 | `0x443260` | **INT_ADD** | `(unique, 0x100009f7, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 3206 | `0x443260` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3207 | `0x443260` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3208 | `0x443263` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 3209 | `0x443266` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3210 | `0x443269` | **CBRANCH** | `` | `(ram, 0x44327f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3211 | `0x44326b` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 3212 | `0x44326b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3213 | `0x44326b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3214 | `0x44326e` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 3215 | `0x443271` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 3216 | `0x443274` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 3217 | `0x443274` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 3218 | `0x443274` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x443274` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x443274` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x443274` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x443274` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x443274` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x443274` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x443274` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x443274` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x443274` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x443274` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x443274` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x443274` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x443274` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x443274` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x443274` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x443274` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x443274` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x443274` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x443274` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x443274` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x443274` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x443274` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x443274` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x443274` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x443274` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x443274` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x443274` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x443274` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x443274` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x443274` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x443274` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x443274` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x443274` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x443274` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3253 | `0x443277` | **BRANCH** | `` | `(ram, 0x44327f, 1)` | Unconditional jump to target address |
| | | | | | |
| 3254 | `0x44327a` | **CALL** | `` | `(ram, 0x6d1610, 8), (ram, 0xb7cd98, 4)` | Direct function call |
| 3255 | `0x44327a` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x44327a` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x44327a` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x44327a` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x44327a` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x44327a` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x44327a` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x44327a` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x44327a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x44327a` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x44327a` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x44327a` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x44327a` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x44327a` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x44327a` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x44327a` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x44327a` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x44327a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x44327a` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x44327a` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x44327a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x44327a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x44327a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x44327a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x44327a` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x44327a` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x44327a` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x44327a` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x44327a` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x44327a` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x44327a` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x44327a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x44327a` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x44327a` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x44327a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x44327a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x44327a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x44327a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3293 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1...` | SSA phi-node: merge values from multiple contro... |
| 3294 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1...` | SSA phi-node: merge values from multiple contro... |
| 3295 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 3296 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3297 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 3298 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 3299 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4...` | SSA phi-node: merge values from multiple contro... |
| 3300 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 3301 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 3302 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3303 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3304 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 3305 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3306 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3307 | `0x44327f` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4), (ram, 0x96ab24, 4...` | SSA phi-node: merge values from multiple contro... |
| 3308 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1), (ram, 0xa4325c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3309 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1), (ram, 0xa4325d, 1...` | SSA phi-node: merge values from multiple contro... |
| 3310 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 3311 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 3312 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 3313 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 3314 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3315 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3316 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 3317 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3318 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 3319 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3320 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1...` | SSA phi-node: merge values from multiple contro... |
| 3321 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1...` | SSA phi-node: merge values from multiple contro... |
| 3322 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1...` | SSA phi-node: merge values from multiple contro... |
| 3323 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2...` | SSA phi-node: merge values from multiple contro... |
| 3324 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 3325 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 3326 | `0x44327f` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1...` | SSA phi-node: merge values from multiple contro... |
| 3327 | `0x44327f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3328 | `0x44327f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3329 | `0x44327f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3330 | `0x44327f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3331 | `0x443280` | **CALL** | `` | `(ram, 0x69dcd0, 8), (const, 0x0, 4)` | Direct function call |
| 3332 | `0x443280` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x443280` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x443280` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x443280` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x443280` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x443280` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x443280` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x443280` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x443280` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x443280` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x443280` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x443280` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x443280` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x443280` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3346 | `0x443280` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x443280` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x443280` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x443280` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x443280` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x443280` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x443280` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x443280` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x443280` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x443280` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x443280` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x443280` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x443280` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x443280` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x443280` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x443280` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3362 | `0x443280` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x443280` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3364 | `0x443280` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3365 | `0x443280` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3366 | `0x443280` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3367 | `0x443280` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3368 | `0x443280` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x443280` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3370 | `0x44328a` | **CALL** | `` | `(ram, 0x588be0, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 3371 | `0x44328a` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3372 | `0x44328a` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x44328a` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x44328a` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x44328a` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x44328a` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x44328a` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3378 | `0x44328a` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x44328a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x44328a` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x44328a` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x44328a` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x44328a` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x44328a` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x44328a` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x44328a` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x44328a` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x44328a` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x44328a` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x44328a` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x44328a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x44328a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x44328a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3394 | `0x44328a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x44328a` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3396 | `0x44328a` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x44328a` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x44328a` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x44328a` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x44328a` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x44328a` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x44328a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x44328a` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x44328a` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x44328a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x44328a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x44328a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x44328a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3409 | `0x443292` | **CALL** | `` | `(ram, 0x423f00, 8)` | Direct function call |
| 3410 | `0x443292` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x443292` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x443292` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x443292` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x443292` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x443292` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x443292` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x443292` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3418 | `0x443292` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3419 | `0x443292` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3420 | `0x443292` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3421 | `0x443292` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x443292` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x443292` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x443292` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x443292` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3426 | `0x443292` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3427 | `0x443292` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3428 | `0x443292` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3429 | `0x443292` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3430 | `0x443292` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3431 | `0x443292` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3432 | `0x443292` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x443292` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x443292` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3435 | `0x443292` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3436 | `0x443292` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3437 | `0x443292` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3438 | `0x443292` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x443292` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x443292` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x443292` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x443292` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x443292` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x443292` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x443292` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x443292` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x443292` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3448 | `0x443297` | **CALL** | `` | `(ram, 0x44a170, 8)` | Direct function call |
| 3449 | `0x443297` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x443297` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x443297` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x443297` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x443297` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x443297` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x443297` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x443297` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x443297` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x443297` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x443297` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x443297` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x443297` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x443297` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x443297` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x443297` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x443297` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x443297` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x443297` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x443297` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x443297` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x443297` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x443297` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x443297` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x443297` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x443297` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x443297` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3476 | `0x443297` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3477 | `0x443297` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3478 | `0x443297` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x443297` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x443297` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x443297` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x443297` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x443297` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x443297` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x443297` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x443297` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3487 | `0x4432a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3488 | `0x4432ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56dfb0, 8), (unique, 0x7600, 4), (const, 0x457a00...` | Direct function call |
| 3489 | `0x4432ad` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x4432ad` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x4432ad` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x4432ad` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x4432ad` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x4432ad` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x4432ad` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x4432ad` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x4432ad` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x4432ad` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x4432ad` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x4432ad` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x4432ad` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x4432ad` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x4432ad` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x4432ad` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x4432ad` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x4432ad` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x4432ad` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x4432ad` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3511 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3512 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3513 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x4432ad` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x4432ad` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x4432ad` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x4432ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3524 | `0x4432ad` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3525 | `0x4432ad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 3526 | `0x4432ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3527 | `0x4432b3` | **CALL** | `` | `(ram, 0x56a0d0, 8), (register, 0x0, 4)` | Direct function call |
| 3528 | `0x4432b3` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3529 | `0x4432b3` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3530 | `0x4432b3` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3531 | `0x4432b3` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3532 | `0x4432b3` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3533 | `0x4432b3` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x4432b3` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x4432b3` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x4432b3` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x4432b3` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x4432b3` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x4432b3` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x4432b3` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x4432b3` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x4432b3` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x4432b3` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x4432b3` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x4432b3` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3546 | `0x4432b3` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3547 | `0x4432b3` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3555 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3556 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x4432b3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x4432b3` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x4432b3` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x4432b3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x4432b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x4432b3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 3565 | `0x4432b3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3566 | `0x4432be` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(ram, 0xb7cd98, 4), (const, 0x14, 4)` | Integer addition |
| 3567 | `0x4432be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3568 | `0x4432be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3569 | `0x4432c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3570 | `0x4432c6` | **CBRANCH** | `` | `(ram, 0x4432cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3571 | `0x4432c8` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3572 | `0x4432c8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3573 | `0x4432cb` | **BRANCH** | `` | `(ram, 0x4432d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 3574 | `0x4432cd` | **INT_ADD** | `(unique, 0x10000a07, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4, 4)` | Integer addition |
| 3575 | `0x4432cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3576 | `0x4432d0` | **LOAD** | `(unique, 0x10000a0f, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3577 | `0x4432d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3578 | `0x4432d0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3579 | `0x4432d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3580 | `0x4432d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3581 | `0x4432dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3582 | `0x4432dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3583 | `0x4432e4` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(ram, 0xb7cd98, 4), (const, 0x78c, 4)` | Integer addition |
| 3584 | `0x4432e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3585 | `0x4432e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3586 | `0x4432ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3587 | `0x4432ec` | **CBRANCH** | `` | `(ram, 0x4432f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_5.md)