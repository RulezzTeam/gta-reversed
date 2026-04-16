_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2713 | `0x551de4` | **CAST** | `(unique, 0x100004bd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2714 | `0x551de6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004c1, 4)` | Load value from memory address |
| 2715 | `0x551de6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2716 | `0x551de6` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744c0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2717 | `0x551de6` | **CAST** | `(unique, 0x100004c1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2718 | `0x551de9` | **CBRANCH** | `` | `(ram, 0x551dff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2719 | `0x551deb` | **LOAD** | `(unique, 0x100004c5, 4)` | `(const, 0x1a1, 4), (ram, 0xb744c0, 4)` | Load value from memory address |
| 2720 | `0x551deb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2721 | `0x551dee` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 2722 | `0x551dee` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2723 | `0x551dee` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x551dee` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 2725 | `0x551dee` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x551dee` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 2727 | `0x551dee` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x551dee` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 2729 | `0x551dee` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x551dee` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2731 | `0x551dee` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x551dee` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2733 | `0x551dee` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x551dee` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 2735 | `0x551dee` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x551dee` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2737 | `0x551dee` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x551dee` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 2739 | `0x551dee` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x551dee` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 2741 | `0x551dee` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x551dee` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 2743 | `0x551dee` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x551dee` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 2745 | `0x551dee` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x551dee` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 2747 | `0x551dee` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x551dee` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 2749 | `0x551dee` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x551dee` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 2751 | `0x551dee` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x551dee` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 2753 | `0x551dee` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x551dee` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 2755 | `0x551dee` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x551dee` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2757 | `0x551dff` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb744c0, 4), (const, 0x0, 4)` | Store value to memory address |
| 2758 | `0x551dff` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x551dff` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x551dff` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x551dff` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x551dff` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x551dff` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x551dff` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x551dff` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x551dff` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x551dff` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x551dff` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x551dff` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x551dff` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x551dff` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x551dff` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x551dff` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x551dff` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2775 | `0x551e01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2776 | `0x551e01` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x551e01` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x551e01` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x551e01` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x551e01` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x551e01` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x551e01` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x551e01` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x551e01` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x551e01` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x551e01` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x551e01` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x551e01` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x551e01` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x551e01` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x551e01` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x551e01` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x551e01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004a9, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2794 | `0x551e04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2795 | `0x551e04` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x551e04` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x551e04` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x551e04` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x551e04` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x551e04` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x551e04` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x551e04` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x551e04` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x551e04` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x551e04` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x551e04` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x551e04` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x551e04` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x551e04` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x551e04` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x551e04` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2812 | `0x551e06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2813 | `0x551e06` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x551e06` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x551e06` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x551e06` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x551e06` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x551e06` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x551e06` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x551e06` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x551e06` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x551e06` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x551e06` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x551e06` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x551e06` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x551e06` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x551e06` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x551e06` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x551e06` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x551e06` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004a9, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2831 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 2832 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 2833 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2834 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2835 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2836 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 2837 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2838 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2839 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2840 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2841 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2842 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2843 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2844 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2845 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2846 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2847 | `0x551e09` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2848 | `0x551e0a` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x100004a9, 4)` | Direct function call |
| 2849 | `0x551e0a` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2850 | `0x551e0a` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x551e0a` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 2852 | `0x551e0a` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x551e0a` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 2854 | `0x551e0a` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x551e0a` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 2856 | `0x551e0a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x551e0a` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2858 | `0x551e0a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x551e0a` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2860 | `0x551e0a` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x551e0a` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 2862 | `0x551e0a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x551e0a` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2864 | `0x551e0a` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x551e0a` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 2866 | `0x551e0a` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x551e0a` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 2868 | `0x551e0a` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x551e0a` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 2870 | `0x551e0a` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x551e0a` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 2872 | `0x551e0a` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x551e0a` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 2874 | `0x551e0a` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x551e0a` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 2876 | `0x551e0a` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x551e0a` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 2878 | `0x551e0a` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x551e0a` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 2880 | `0x551e0a` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x551e0a` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 2882 | `0x551e0a` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x551e0a` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2884 | `0x551e17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb744c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2885 | `0x551e1b` | **CBRANCH** | `` | `(ram, 0x551e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2886 | `0x551e1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2887 | `0x551e1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744c4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2888 | `0x551e22` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744c4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2889 | `0x551e25` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004b1, 4)` | Signed integer less-than (<) |
| 2890 | `0x551e25` | **CBRANCH** | `` | `(ram, 0x551e4a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2891 | `0x551e25` | **CAST** | `(unique, 0x100004b1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2892 | `0x551e27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004b5, 4)` | Load value from memory address |
| 2893 | `0x551e27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2894 | `0x551e27` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb744c4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2895 | `0x551e27` | **CAST** | `(unique, 0x100004b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2896 | `0x551e2a` | **CBRANCH** | `` | `(ram, 0x551e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2897 | `0x551e2c` | **LOAD** | `(unique, 0x100004b9, 4)` | `(const, 0x1a1, 4), (ram, 0xb744c4, 4)` | Load value from memory address |
| 2898 | `0x551e2c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2899 | `0x551e2f` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 2900 | `0x551e2f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2901 | `0x551e2f` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x551e2f` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 2903 | `0x551e2f` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x551e2f` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 2905 | `0x551e2f` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x551e2f` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 2907 | `0x551e2f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x551e2f` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 2909 | `0x551e2f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x551e2f` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2911 | `0x551e2f` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x551e2f` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 2913 | `0x551e2f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x551e2f` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 2915 | `0x551e2f` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x551e2f` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 2917 | `0x551e2f` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x551e2f` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 2919 | `0x551e2f` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x551e2f` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 2921 | `0x551e2f` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x551e2f` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 2923 | `0x551e2f` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x551e2f` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 2925 | `0x551e2f` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x551e2f` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 2927 | `0x551e2f` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x551e2f` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 2929 | `0x551e2f` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x551e2f` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 2931 | `0x551e2f` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x551e2f` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 2933 | `0x551e2f` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x551e2f` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2935 | `0x551e40` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb744c4, 4), (const, 0x0, 4)` | Store value to memory address |
| 2936 | `0x551e40` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x551e40` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x551e40` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x551e40` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x551e40` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x551e40` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x551e40` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x551e40` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x551e40` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x551e40` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x551e40` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x551e40` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x551e40` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x551e40` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x551e40` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x551e40` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x551e40` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2953 | `0x551e42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2954 | `0x551e42` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x551e42` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x551e42` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x551e42` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x551e42` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x551e42` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x551e42` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x551e42` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x551e42` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x551e42` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x551e42` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x551e42` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x551e42` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x551e42` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x551e42` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x551e42` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x551e42` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x551e42` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2972 | `0x551e45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2973 | `0x551e45` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x551e45` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x551e45` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x551e45` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x551e45` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x551e45` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x551e45` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x551e45` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x551e45` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x551e45` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x551e45` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x551e45` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x551e45` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x551e45` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x551e45` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x551e45` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x551e45` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2990 | `0x551e47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2991 | `0x551e47` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x551e47` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x551e47` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x551e47` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x551e47` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x551e47` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x551e47` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x551e47` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x551e47` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x551e47` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x551e47` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x551e47` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x551e47` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x551e47` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x551e47` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x551e47` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x551e47` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x551e47` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3009 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 3010 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 3011 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3012 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 3013 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 3014 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 3015 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3016 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3017 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3018 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3019 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3020 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3021 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3022 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3023 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3024 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3025 | `0x551e4a` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3026 | `0x551e4b` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x100004ad, 4)` | Direct function call |
| 3027 | `0x551e4b` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3028 | `0x551e4b` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x551e4b` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 3030 | `0x551e4b` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x551e4b` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 3032 | `0x551e4b` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x551e4b` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 3034 | `0x551e4b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x551e4b` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 3036 | `0x551e4b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x551e4b` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 3038 | `0x551e4b` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x551e4b` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 3040 | `0x551e4b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x551e4b` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 3042 | `0x551e4b` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x551e4b` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 3044 | `0x551e4b` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x551e4b` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 3046 | `0x551e4b` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x551e4b` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 3048 | `0x551e4b` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x551e4b` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 3050 | `0x551e4b` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x551e4b` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 3052 | `0x551e4b` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x551e4b` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 3054 | `0x551e4b` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x551e4b` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 3056 | `0x551e4b` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x551e4b` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 3058 | `0x551e4b` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x551e4b` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 3060 | `0x551e4b` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x551e4b` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3062 | `0x551e58` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x10000311, 4)` | Direct function call |
| 3063 | `0x551e58` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x551e58` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x551e58` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x551e58` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x551e58` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x551e58` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x551e58` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x551e58` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x551e58` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x551e58` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x551e58` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x551e58` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x551e58` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x551e58` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x551e58` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x551e58` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x551e58` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x551e58` | **COPY** | `(unique, 0x10000311, 4)` | `(const, 0x863d64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3081 | `0x551e63` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3082 | `0x551e63` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 3083 | `0x551e63` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 3084 | `0x551e63` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 3085 | `0x551e63` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 3086 | `0x551e63` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 3087 | `0x551e63` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 3088 | `0x551e63` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 3089 | `0x551e63` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 3090 | `0x551e63` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 3091 | `0x551e63` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 3092 | `0x551e63` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 3093 | `0x551e63` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 3094 | `0x551e63` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 3095 | `0x551e63` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 3096 | `0x551e63` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 3097 | `0x551e63` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 3098 | `0x551e63` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |