_Part 4 of 5_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2703 | `0x46177a` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(register, 0x18, 4), (const, 0x470, 4)` | Integer addition |
| 2704 | `0x46177a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2705 | `0x46177a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Bitwise OR |
| 2706 | `0x46177a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 2707 | `0x46177a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x46177a` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x46177a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x46177a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2711 | `0x461781` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 2712 | `0x461781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2713 | `0x461781` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2714 | `0x461786` | **CALL** | `` | `(ram, 0x732b00, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 2715 | `0x461786` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x461786` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x461786` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x461786` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x461786` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2772 | `0x461795` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2773 | `0x461798` | **CBRANCH** | `` | `(ram, 0x46181f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2774 | `0x46179e` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2775 | `0x46179e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x46179e` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x46179e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x46179e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x46179e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2832 | `0x4617bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2833 | `0x4617bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x4617bc` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x4617bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x4617bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x4617bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2890 | `0x4617c1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xfffffff9, 4)` | Integer addition |
| | | | | | |
| 2891 | `0x4617c4` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 2892 | `0x4617c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003fc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2893 | `0x4617c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005fd, 4)` | Load value from memory address |
| 2894 | `0x4617c7` | **PTRSUB** | `(unique, 0x100003fc, 4)` | `(const, 0x0, 4), (const, 0xc091fc, 4)` | Pointer subtraction or struct field offset access |
| 2895 | `0x4617c7` | **CAST** | `(unique, 0x100005fd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2896 | `0x4617cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2897 | `0x4617cf` | **CBRANCH** | `` | `(ram, 0x4617e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2898 | `0x4617d4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 2899 | `0x4617d4` | **CBRANCH** | `` | `(ram, 0x4617f2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2900 | `0x4617d9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x42, 4)` | Signed integer less-than (<) |
| 2901 | `0x4617d9` | **CBRANCH** | `` | `(ram, 0x4617f8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2902 | `0x4617db` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2903 | `0x4617db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000609, 4)` | Load value from memory address |
| 2904 | `0x4617db` | **PTRSUB** | `(unique, 0x100003f4, 4)` | `(const, 0x0, 4), (const, 0xc091f8, 4)` | Pointer subtraction or struct field offset access |
| 2905 | `0x4617db` | **CAST** | `(unique, 0x10000609, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2906 | `0x4617e1` | **BRANCH** | `` | `(ram, 0x4617f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 2907 | `0x4617e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2908 | `0x4617e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000601, 4)` | Load value from memory address |
| 2909 | `0x4617e3` | **PTRSUB** | `(unique, 0x100003f8, 4)` | `(const, 0x0, 4), (const, 0xc091f8, 4)` | Pointer subtraction or struct field offset access |
| 2910 | `0x4617e3` | **CAST** | `(unique, 0x10000601, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2911 | `0x4617e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2912 | `0x4617eb` | **CBRANCH** | `` | `(ram, 0x4617f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2913 | `0x4617f0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 2914 | `0x4617f0` | **CBRANCH** | `` | `(ram, 0x4617f8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2915 | `0x4617f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2916 | `0x4617f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000605, 4)` | Load value from memory address |
| 2917 | `0x4617f2` | **PTRSUB** | `(unique, 0x100003f0, 4)` | `(const, 0x0, 4), (const, 0xc091f4, 4)` | Pointer subtraction or struct field offset access |
| 2918 | `0x4617f2` | **CAST** | `(unique, 0x10000605, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2919 | `0x4617f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2920 | `0x4617f8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2921 | `0x4617fa` | **CBRANCH** | `` | `(ram, 0x46181f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2922 | `0x461804` | **CALL** | `` | `(ram, 0x5e89b0, 8), (register, 0x1c, 4), (const, 0x61a9, 4)` | Direct function call |
| 2923 | `0x461804` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x461804` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x461804` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x461804` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x461804` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2980 | `0x46180c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 2981 | `0x46180c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x46180c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x46180c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x46180c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x46180c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3038 | `0x461811` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 3039 | `0x461811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3040 | `0x461811` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3041 | `0x46181a` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 3042 | `0x46181a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x46181a` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x46181a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x46181a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x46181a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3099 | `0x46181f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3100 | `0x46181f` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 3101 | `0x46181f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3102 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3103 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3104 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3105 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3106 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3107 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3108 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3109 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3110 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3111 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3112 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3113 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3114 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3115 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3116 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3117 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3118 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3119 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3120 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3121 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3122 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3123 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3124 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3125 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3126 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3127 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3128 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3129 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3130 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3131 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3132 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3133 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3134 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3135 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3136 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3137 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3138 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3139 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3140 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3141 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3142 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3143 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3144 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3145 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3146 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3147 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3148 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3149 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3150 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3151 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3152 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3153 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3154 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3155 | `0x46181f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3156 | `0x461820` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 3157 | `0x461820` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x461820` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x461820` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3162 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x461820` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3212 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| 3213 | `0x461820` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3214 | `0x461827` | **CALL** | `(unique, 0x10000611, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 3215 | `0x461827` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x461827` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x461827` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x461827` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x461827` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x461827` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3273 | `0x461835` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3274 | `0x461837` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3275 | `0x461837` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3276 | `0x46183f` | **CBRANCH** | `` | `(ram, 0x46185c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3277 | `0x461841` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3278 | `0x461843` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3279 | `0x461844` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3280 | `0x461845` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3281 | `0x461846` | **COPY** | `(stack, 0xfffffffffffffe7c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3282 | `0x46184a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (const, 0xfff...` | Direct function call |
| 3283 | `0x46184a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x46184a` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x46184a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3315 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x46184a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x46184a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3346 | `0x461855` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 3347 | `0x461855` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x461855` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x461855` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3362 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3364 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3365 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3366 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3367 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3368 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3370 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3372 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3378 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3394 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3396 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x461855` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x461855` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3405 | `0x46185a` | **BRANCH** | `` | `(ram, 0x46185e, 1)` | Unconditional jump to target address |
| | | | | | |
| 3406 | `0x46185c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3407 | `0x46185e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3408 | `0x46185e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3409 | `0x46185e` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 3410 | `0x46185e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3411 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3412 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3413 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3414 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3415 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3416 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3417 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3418 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3419 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3420 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3421 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3422 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3423 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3424 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3425 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3426 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3427 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3428 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 3429 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3430 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3431 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3432 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 3433 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3434 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3435 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3436 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3437 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3438 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3439 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3440 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3441 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3442 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3443 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3444 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3445 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3446 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3447 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3448 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3449 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3450 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3451 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3452 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3453 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3454 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3455 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3456 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3457 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3458 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3459 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3460 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3461 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3462 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3463 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3464 | `0x46185e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3465 | `0x461869` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3466 | `0x461870` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 3467 | `0x461870` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x461870` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x461870` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3476 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3477 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3478 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3511 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3512 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3513 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x461870` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3524 | `0x461870` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3525 | `0x46187c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3526 | `0x461887` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3527 | `0x46188f` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 3528 | `0x46188f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3529 | `0x46188f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3530 | `0x46188f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3531 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3532 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3533 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3546 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3547 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3555 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3556 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3565 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3566 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3567 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3568 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x46188f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x46188f` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3586 | `0x46189b` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100003d7, 4), (const, 0x8, 4)` | Left bit shift |
| 3587 | `0x46189b` | **INT_ZEXT** | `(unique, 0x100003d7, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3588 | `0x4618a2` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 3589 | `0x4618a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3590 | `0x4618a2` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3591 | `0x4618a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3592 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3593 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3599 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3600 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3601 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3602 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3603 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3604 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3605 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3606 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3607 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3608 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3609 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3610 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3611 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3612 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3613 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3614 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3615 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3616 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3617 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3618 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3619 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3620 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3621 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3622 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3623 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3624 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3625 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3626 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3627 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3628 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3629 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3630 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3631 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3632 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3633 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3634 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3635 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3636 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3637 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3638 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3639 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3640 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3641 | `0x4618a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3642 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3643 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3644 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 3645 | `0x4618a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3646 | `0x4618b2` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(stack, 0x4, 4), (const, 0x4ae, 4)` | Integer addition |
| 3647 | `0x4618b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3648 | `0x4618b2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3649 | `0x4618b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3650 | `0x4618b9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |

---

[Next part →](pcode_5.md)