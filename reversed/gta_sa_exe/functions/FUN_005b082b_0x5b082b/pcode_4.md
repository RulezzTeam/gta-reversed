_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2651 | `0x5b0f55` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x5b0f55` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x5b0f55` | **PTRSUB** | `(unique, 0x1000053f, 4)` | `(const, 0x0, 4), (const, 0xbc1d98, 4)` | Pointer subtraction or struct field offset access |
| 2654 | `0x5b0f55` | **INT_MULT** | `(unique, 0x10000707, 4)` | `(unique, 0x10000812, 4), (const, 0x1b, 4)` | Integer multiplication |
| 2655 | `0x5b0f55` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000053f, 4), (unique, 0x10000707, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2656 | `0x5b0f5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 2657 | `0x5b0f5b` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x5b0f5b` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x5b0f5b` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x5b0f5b` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x5b0f5b` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x5b0f5b` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x5b0f5b` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x5b0f5b` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x5b0f5b` | **PTRSUB** | `(unique, 0x10000543, 4)` | `(const, 0x0, 4), (const, 0xbc1d9c, 4)` | Pointer subtraction or struct field offset access |
| 2666 | `0x5b0f5b` | **INT_MULT** | `(unique, 0x1000070f, 4)` | `(unique, 0x10000812, 4), (const, 0x1b, 4)` | Integer multiplication |
| 2667 | `0x5b0f5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000543, 4), (unique, 0x1000070f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2668 | `0x5b0f61` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2669 | `0x5b0f68` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000547, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2670 | `0x5b0f68` | **PTRSUB** | `(unique, 0x10000547, 4)` | `(const, 0x0, 4), (const, 0xbc1da0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2671 | `0x5b0f70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2672 | `0x5b0f70` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2673 | `0x5b0f72` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000906, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2674 | `0x5b0f72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 2675 | `0x5b0f72` | **CAST** | `(unique, 0x10000906, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2676 | `0x5b0f75` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2677 | `0x5b0f76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2678 | `0x5b0f78` | **CBRANCH** | `` | `(ram, 0x5b0f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2679 | `0x5b0f82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x48, 4)` | Store value to memory address |
| 2680 | `0x5b0f82` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x5b0f82` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x5b0f82` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x5b0f82` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x5b0f82` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x5b0f82` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x5b0f82` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x5b0f82` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x5b0f82` | **PTRSUB** | `(unique, 0x1000054b, 4)` | `(const, 0x0, 4), (const, 0xbc1dc0, 4)` | Pointer subtraction or struct field offset access |
| 2689 | `0x5b0f82` | **INT_MULT** | `(unique, 0x1000071b, 4)` | `(unique, 0x10000812, 4), (const, 0x1b, 4)` | Integer multiplication |
| 2690 | `0x5b0f82` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000054b, 4), (unique, 0x1000071b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2691 | `0x5b0f8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x78, 4)` | Store value to memory address |
| 2692 | `0x5b0f8c` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x5b0f8c` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x5b0f8c` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x5b0f8c` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x5b0f8c` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x5b0f8c` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x5b0f8c` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x5b0f8c` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x5b0f8c` | **PTRSUB** | `(unique, 0x1000054f, 4)` | `(const, 0x0, 4), (const, 0xbc1dc4, 4)` | Pointer subtraction or struct field offset access |
| 2701 | `0x5b0f8c` | **INT_MULT** | `(unique, 0x10000723, 4)` | `(unique, 0x10000812, 4), (const, 0x1b, 4)` | Integer multiplication |
| 2702 | `0x5b0f8c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000054f, 4), (unique, 0x10000723, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2703 | `0x5b0f96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x70, 4)` | Store value to memory address |
| 2704 | `0x5b0f96` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x5b0f96` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x5b0f96` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x5b0f96` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x5b0f96` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x5b0f96` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x5b0f96` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x5b0f96` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x5b0f96` | **PTRSUB** | `(unique, 0x10000553, 4)` | `(const, 0x0, 4), (const, 0xbc1dc8, 4)` | Pointer subtraction or struct field offset access |
| 2713 | `0x5b0f96` | **INT_MULT** | `(unique, 0x1000072b, 4)` | `(unique, 0x10000812, 4), (const, 0x1b, 4)` | Integer multiplication |
| 2714 | `0x5b0f96` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000553, 4), (unique, 0x1000072b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2715 | `0x5b0fa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x50, 4)` | Store value to memory address |
| 2716 | `0x5b0fa0` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x5b0fa0` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x5b0fa0` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x5b0fa0` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x5b0fa0` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x5b0fa0` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x5b0fa0` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x5b0fa0` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x5b0fa0` | **PTRSUB** | `(unique, 0x10000557, 4)` | `(const, 0x0, 4), (const, 0xbc1dcc, 4)` | Pointer subtraction or struct field offset access |
| 2725 | `0x5b0fa0` | **INT_MULT** | `(unique, 0x10000733, 4)` | `(unique, 0x10000812, 4), (const, 0x1b, 4)` | Integer multiplication |
| 2726 | `0x5b0fa0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000557, 4), (unique, 0x10000733, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2727 | `0x5b0fa6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x3c, 4)` | Store value to memory address |
| 2728 | `0x5b0fa6` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x5b0fa6` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x5b0fa6` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x5b0fa6` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x5b0fa6` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x5b0fa6` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x5b0fa6` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x5b0fa6` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x5b0fa6` | **PTRSUB** | `(unique, 0x1000055b, 4)` | `(const, 0x0, 4), (const, 0xbc1dd0, 4)` | Pointer subtraction or struct field offset access |
| 2737 | `0x5b0fa6` | **INT_MULT** | `(unique, 0x1000073b, 4)` | `(unique, 0x10000812, 4), (const, 0x1b, 4)` | Integer multiplication |
| 2738 | `0x5b0fa6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000055b, 4), (unique, 0x1000073b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2739 | `0x5b0fac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 2740 | `0x5b0fac` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x5b0fac` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x5b0fac` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x5b0fac` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x5b0fac` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x5b0fac` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x5b0fac` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x5b0fac` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x5b0fac` | **PTRSUB** | `(unique, 0x1000055f, 4)` | `(const, 0x0, 4), (const, 0xbc1dd4, 4)` | Pointer subtraction or struct field offset access |
| 2749 | `0x5b0fac` | **INT_MULT** | `(unique, 0x10000743, 4)` | `(unique, 0x10000812, 4), (const, 0x1b, 4)` | Integer multiplication |
| 2750 | `0x5b0fac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000055f, 4), (unique, 0x10000743, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2751 | `0x5b0fb2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000563, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2752 | `0x5b0fb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2753 | `0x5b0fb2` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x5b0fb2` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x5b0fb2` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x5b0fb2` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x5b0fb2` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x5b0fb2` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x5b0fb2` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x5b0fb2` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x5b0fb2` | **PTRSUB** | `(unique, 0x10000563, 4)` | `(const, 0x0, 4), (const, 0xbc1dd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2762 | `0x5b0fb9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2763 | `0x5b0fc0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000567, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2764 | `0x5b0fc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2765 | `0x5b0fc0` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x5b0fc0` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x5b0fc0` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x5b0fc0` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x5b0fc0` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x5b0fc0` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x5b0fc0` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x5b0fc0` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x5b0fc0` | **PTRSUB** | `(unique, 0x10000567, 4)` | `(const, 0x0, 4), (const, 0xbc1dd9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2774 | `0x5b0fc7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000090a, 4)` | Integer subtraction |
| 2775 | `0x5b0fc7` | **CAST** | `(unique, 0x1000090a, 4)` | `(unique, 0x7f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2776 | `0x5b0fc9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2777 | `0x5b0fd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000533, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2778 | `0x5b0fd0` | **PTRSUB** | `(unique, 0x10000533, 4)` | `(const, 0x0, 4), (const, 0xbc1d70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2779 | `0x5b0fd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2780 | `0x5b0fd6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7f00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2781 | `0x5b0fd8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x1000090e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2782 | `0x5b0fd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 2783 | `0x5b0fd8` | **CAST** | `(unique, 0x1000090e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2784 | `0x5b0fdb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2785 | `0x5b0fdc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2786 | `0x5b0fde` | **CBRANCH** | `` | `(ram, 0x5b0fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2787 | `0x5b0fe0` | **INT_ADD** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2788 | `0x5b0fe6` | **BRANCH** | `` | `(ram, 0x5b0820, 1)` | Unconditional jump to target address |
| 2789 | `0x5b0fe6` | **COPY** | `(unique, 0x100008c2, 4)` | `(ram, 0xbc2a30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2790 | `0x5b0ff0` | **CALL** | `` | `(ram, 0x8213ae, 8), (stack, 0x6c, 4)` | Direct function call |
| 2791 | `0x5b0ff0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2792 | `0x5b0ff0` | **INDIRECT** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x5b0ff0` | **COPY** | `(ram, 0xbc2a30, 4)` | `(ram, 0xbc2a30, 4)` | Direct copy/assignment of a value |
| 2794 | `0x5b0ff0` | **INDIRECT** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x5b0ff0` | **COPY** | `(ram, 0xbc3fe8, 4)` | `(ram, 0xbc3fe8, 4)` | Direct copy/assignment of a value |
| 2796 | `0x5b0ff0` | **INDIRECT** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x5b0ff0` | **COPY** | `(ram, 0xbc3fec, 4)` | `(ram, 0xbc3fec, 4)` | Direct copy/assignment of a value |
| 2798 | `0x5b0ff0` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x5b0ff0` | **COPY** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4)` | Direct copy/assignment of a value |
| 2800 | `0x5b0ff0` | **INDIRECT** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x5b0ff0` | **COPY** | `(ram, 0xbc3ffc, 4)` | `(ram, 0xbc3ffc, 4)` | Direct copy/assignment of a value |
| 2802 | `0x5b0ff0` | **INDIRECT** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x5b0ff0` | **COPY** | `(ram, 0xbc4034, 4)` | `(ram, 0xbc4034, 4)` | Direct copy/assignment of a value |
| 2804 | `0x5b0ff0` | **INDIRECT** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x5b0ff0` | **COPY** | `(ram, 0xbc4038, 4)` | `(ram, 0xbc4038, 4)` | Direct copy/assignment of a value |
| 2806 | `0x5b0ff0` | **INDIRECT** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x5b0ff0` | **COPY** | `(ram, 0xbc403c, 4)` | `(ram, 0xbc403c, 4)` | Direct copy/assignment of a value |
| 2808 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x5b0ff0` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x5b0ff0` | **INDIRECT** | `(stack, 0xb0, 1)` | `(stack, 0xb0, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT2FLOAT** | P-code operation |