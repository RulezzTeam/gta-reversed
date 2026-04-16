_Part 4 of 8_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2661 | `0x52754c` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x52754c` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x52754c` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x52754c` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x52754c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x52754c` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x52754c` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x52754c` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x52754c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x52754c` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x52754c` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x52754c` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x52754c` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x52754c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x52754c` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x52754c` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x52754c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x52754c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x52754c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x52754c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2681 | `0x527551` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2682 | `0x527553` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2683 | `0x527553` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2684 | `0x527565` | **FLOAT_SUB** | `(unique, 0x10000817, 4)` | `(unique, 0x17200, 4), (ram, 0x8ccc3c, 4)` | Floating-point subtraction |
| | | | | | |
| 2685 | `0x527580` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2686 | `0x527584` | **FLOAT_SUB** | `(unique, 0x10000823, 4)` | `(unique, 0x17200, 4), (ram, 0x8ccc40, 4)` | Floating-point subtraction |
| | | | | | |
| 2687 | `0x52758e` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2688 | `0x52759a` | **FLOAT_SUB** | `(unique, 0x1000082f, 4)` | `(stack, 0xffffffffffffffa8, 4), (ram, 0x8ccc44, 4)` | Floating-point subtraction |
| | | | | | |
| 2689 | `0x5275aa` | **FLOAT_SUB** | `(unique, 0x100004f3, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2690 | `0x5275b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2691 | `0x5275b2` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x5275b2` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x5275b2` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x5275b2` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x5275b2` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x5275b2` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x5275b2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x5275b2` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x5275b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x5275b2` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x5275b2` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x5275b2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x5275b2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x5275b2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x5275b2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000978, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x5275b2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000097c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x5275b2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x5275b2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000817, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x5275b2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000823, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x5275b2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000082f, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x5275b2` | **PTRSUB** | `(unique, 0x1000085a, 4)` | `(const, 0x0, 4), (const, 0xb6ec7c, 4)` | Pointer subtraction or struct field offset access |
| 2730 | `0x5275b2` | **COPY** | `(unique, 0x10000978, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 2731 | `0x5275b2` | **COPY** | `(unique, 0x1000097c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2732 | `0x5275c1` | **CALL** | `(unique, 0x100009fd, 10)` | `(ram, 0x420800, 8), (const, 0x3f800000, 4), (unique, 0x10...` | Direct function call |
| 2733 | `0x5275c1` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x5275c1` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x5275c1` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x5275c1` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x5275c1` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x5275c1` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x5275c1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x5275c1` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x5275c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x5275c1` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x5275c1` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x5275c1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x5275c1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x5275c1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x5275c1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x5275c1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x5275c1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x5275c1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x5275c1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x5275c1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x5275c1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009fd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2772 | `0x5275ca` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2773 | `0x5275d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2774 | `0x5275d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2775 | `0x5275dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0xa900,...` | Direct function call |
| 2776 | `0x5275dc` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x5275dc` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x5275dc` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x5275dc` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x5275dc` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x5275dc` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x5275dc` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x5275dc` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x5275dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x5275dc` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x5275dc` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x5275dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x5275dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x5275dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x5275dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x5275dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x5275dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x5275dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x5275dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x5275dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2814 | `0x5275e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2815 | `0x5275ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4119d0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 2816 | `0x5275ea` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x5275ea` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x5275ea` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x5275ea` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x5275ea` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x5275ea` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x5275ea` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x5275ea` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x5275ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x5275ea` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x5275ea` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x5275ea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x5275ea` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x5275ea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x5275ea` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x5275ea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x5275ea` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x5275ea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x5275ea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x5275ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2854 | `0x5275f3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2855 | `0x5275fb` | **CALL** | `(unique, 0x10000a07, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 2856 | `0x5275fb` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x5275fb` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x5275fb` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x5275fb` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x5275fb` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x5275fb` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x5275fb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x5275fb` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x5275fb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x5275fb` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x5275fb` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x5275fb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x5275fb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x5275fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x5275fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x5275fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x5275fb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x5275fb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x5275fb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x5275fb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x5275fb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2895 | `0x527600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2896 | `0x527602` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2897 | `0x527602` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2898 | `0x527610` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2899 | `0x52761f` | **BRANCH** | `` | `(ram, 0x527651, 1)` | Unconditional jump to target address |
| 2900 | `0x52761f` | **COPY** | `(unique, 0x10000932, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2901 | `0x52762d` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2902 | `0x52762d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000916, 4), (unique, 0x1000091a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2903 | `0x52762d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000936, 4), (unique, 0x1000093a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2904 | `0x52762d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000094e, 4), (unique, 0x10000952, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2905 | `0x52762d` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 2906 | `0x52762d` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2907 | `0x52762d` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1...` | SSA phi-node: merge values from multiple contro... |
| 2908 | `0x52762d` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 2909 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1...` | SSA phi-node: merge values from multiple contro... |
| 2910 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2911 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 2912 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 2913 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2914 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1), (ram, 0xb6f050, 1...` | SSA phi-node: merge values from multiple contro... |
| 2915 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1), (ram, 0xb6f052, 1...` | SSA phi-node: merge values from multiple contro... |
| 2916 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1...` | SSA phi-node: merge values from multiple contro... |
| 2917 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1), (ram, 0xb6f062, 1...` | SSA phi-node: merge values from multiple contro... |
| 2918 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1), (ram, 0xb6f077, 1...` | SSA phi-node: merge values from multiple contro... |
| 2919 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 2920 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 2921 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 2922 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1), (ram, 0xb6f999, 1...` | SSA phi-node: merge values from multiple contro... |
| 2923 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2924 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4...` | SSA phi-node: merge values from multiple contro... |
| 2925 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2926 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1), (ram, 0xc0b184, 1...` | SSA phi-node: merge values from multiple contro... |
| 2927 | `0x52762d` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1), (ram, 0xc8a860, 1...` | SSA phi-node: merge values from multiple contro... |
| 2928 | `0x52762d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2929 | `0x52762d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2930 | `0x52762d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2931 | `0x52762d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2932 | `0x52762d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2933 | `0x52762d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2934 | `0x527635` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2935 | `0x527639` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2936 | `0x527641` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2937 | `0x527645` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2938 | `0x52764d` | **COPY** | `(unique, 0x1000092e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2939 | `0x527651` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000092e, 4), (unique, 0x10000932, 4)` | SSA phi-node: merge values from multiple contro... |
| 2940 | `0x527651` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2941 | `0x527651` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2942 | `0x527651` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2943 | `0x527651` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2944 | `0x527651` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 2945 | `0x527651` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2946 | `0x527651` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 2947 | `0x527651` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 2948 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 2949 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2950 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 2951 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 2952 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2953 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 2954 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 2955 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 2956 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 2957 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 2958 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 2959 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2960 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 2961 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 2962 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2963 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2964 | `0x527651` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2965 | `0x527651` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 2966 | `0x527651` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 2967 | `0x527651` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2968 | `0x527651` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2969 | `0x527651` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2970 | `0x527651` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2971 | `0x527651` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2972 | `0x527651` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2973 | `0x527651` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2974 | `0x527651` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2975 | `0x527651` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2976 | `0x527676` | **COPY** | `(ram, 0xb6ec84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2977 | `0x52767c` | **BRANCH** | `` | `(ram, 0x52769d, 1)` | Unconditional jump to target address |
| 2978 | `0x52767c` | **COPY** | `(unique, 0x10000966, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 2979 | `0x52767c` | **COPY** | `(unique, 0x1000096a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 2980 | `0x52767c` | **COPY** | `(unique, 0x1000096e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2981 | `0x52767e` | **INT_ADD** | `(unique, 0x100009bb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2982 | `0x52767e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2983 | `0x52767e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2984 | `0x527681` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2985 | `0x527683` | **CBRANCH** | `` | `(ram, 0x52768a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2986 | `0x527685` | **INT_ADD** | `(unique, 0x100009c3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2987 | `0x527685` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2988 | `0x527688` | **BRANCH** | `` | `(ram, 0x52768d, 1)` | Unconditional jump to target address |
| | | | | | |
| 2989 | `0x52768a` | **INT_ADD** | `(unique, 0x100009bf, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2990 | `0x52768a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2991 | `0x52768d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2992 | `0x52768d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2993 | `0x527693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2994 | `0x527693` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2995 | `0x52769a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2996 | `0x52769a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2997 | `0x52769d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2998 | `0x52769d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a0b, 4)` | Load value from memory address |
| 2999 | `0x52769d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3000 | `0x52769d` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 3001 | `0x52769d` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3002 | `0x52769d` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(unique, 0x10000966, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3003 | `0x52769d` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(unique, 0x1000096a, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 3004 | `0x52769d` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(unique, 0x1000096e, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 3005 | `0x52769d` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 3006 | `0x52769d` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3007 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 3008 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3009 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(register, 0x4, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3010 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(register, 0x8, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 3011 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3012 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 3013 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 3014 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3015 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 3016 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 3017 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 3018 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 3019 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 3020 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 3021 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3022 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3023 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 3024 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3025 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 3026 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3027 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 3028 | `0x52769d` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 3029 | `0x52769d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3030 | `0x52769d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3031 | `0x52769d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3032 | `0x52769d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3033 | `0x52769d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3034 | `0x52769d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3035 | `0x52769d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3036 | `0x52769d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3037 | `0x52769d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3038 | `0x52769d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3039 | `0x52769d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3040 | `0x52769d` | **CAST** | `(unique, 0x10000a0b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3041 | `0x5276a3` | **PTRADD** | `(unique, 0x10000a0f, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3042 | `0x5276a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3043 | `0x5276ad` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3044 | `0x5276ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3045 | `0x5276ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3046 | `0x5276b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3047 | `0x5276b2` | **CBRANCH** | `` | `(ram, 0x5276c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3048 | `0x5276b6` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 3049 | `0x5276b6` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x5276b6` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x5276b6` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x5276b6` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x5276b6` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x5276b6` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x5276b6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x5276b6` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x5276b6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x5276b6` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x5276b6` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x5276b6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3090 | `0x5276bb` | **INT_ADD** | `(unique, 0x10000a17, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3091 | `0x5276bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3092 | `0x5276bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3093 | `0x5276c2` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 3094 | `0x5276c2` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x5276c2` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x5276c2` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x5276c2` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x5276c2` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x5276c2` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x5276c2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x5276c2` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x5276c2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x5276c2` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x5276c2` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x5276c2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3135 | `0x5276c7` | **INT_ADD** | `(unique, 0x10000a1b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3136 | `0x5276c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3137 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 3138 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3139 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3140 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 3141 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 3142 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 3143 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3144 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 3145 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3146 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3147 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 3148 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3149 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 3150 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 3151 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3152 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 3153 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 3154 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 3155 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 3156 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 3157 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3159 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3160 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 3161 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 3163 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3164 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 3165 | `0x5276c7` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 3166 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3167 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3168 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3169 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3170 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3171 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3172 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3173 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3174 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3175 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3176 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3177 | `0x5276c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3178 | `0x5276c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3179 | `0x5276ca` | **INT_ADD** | `(unique, 0x10000a1f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 3180 | `0x5276ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3181 | `0x5276ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3182 | `0x5276cd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 3183 | `0x5276d8` | **CBRANCH** | `` | `(ram, 0x527713, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3184 | `0x5276da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 3185 | `0x5276dc` | **INT_ADD** | `(unique, 0x10000a23, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3186 | `0x5276dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3187 | `0x5276dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3188 | `0x5276df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3189 | `0x5276e1` | **CBRANCH** | `` | `(ram, 0x5276f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3190 | `0x5276e5` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 3191 | `0x5276e5` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x5276e5` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x5276e5` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x5276e5` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x5276e5` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x5276e5` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x5276e5` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3212 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3213 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3214 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x5276e5` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x5276e5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x5276e5` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x5276e5` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x5276e5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3232 | `0x5276ea` | **INT_ADD** | `(unique, 0x10000a27, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3233 | `0x5276ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3234 | `0x5276ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3235 | `0x5276f1` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 3236 | `0x5276f1` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x5276f1` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x5276f1` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x5276f1` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x5276f1` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x5276f1` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x5276f1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x5276f1` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x5276f1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x5276f1` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x5276f1` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x5276f1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3277 | `0x5276f6` | **INT_ADD** | `(unique, 0x10000a2b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3278 | `0x5276f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3279 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 3280 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3281 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3282 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 3283 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 3284 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 3285 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3286 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 3287 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3288 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3289 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 3290 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3291 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 3292 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 3293 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3294 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 3295 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 3296 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 3297 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 3298 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 3299 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 3300 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3301 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3302 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 3303 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3304 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 3305 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3306 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 3307 | `0x5276f6` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 3308 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3309 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3310 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3311 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3312 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3313 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3314 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3315 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3316 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3317 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3318 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3319 | `0x5276f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3320 | `0x5276f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3321 | `0x5276f9` | **INT_ADD** | `(unique, 0x10000a2f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3322 | `0x5276f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3323 | `0x5276f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3324 | `0x5276fc` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 3325 | `0x527707` | **CBRANCH** | `` | `(ram, 0x527713, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3326 | `0x527709` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3327 | `0x527711` | **BRANCH** | `` | `(ram, 0x527765, 1)` | Unconditional jump to target address |
| | | | | | |
| 3328 | `0x527713` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3329 | `0x527713` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 3330 | `0x527713` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3331 | `0x527713` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3332 | `0x527713` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 3333 | `0x527713` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 3334 | `0x527713` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 3335 | `0x527713` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3336 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 3337 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3338 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3339 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 3340 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3341 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 3342 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 3343 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3344 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 3345 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 3346 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 3347 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 3348 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 3349 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 3350 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3351 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3352 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 3353 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3354 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 3355 | `0x527713` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3356 | `0x527713` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 3357 | `0x527713` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 3358 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3359 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3360 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3361 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3362 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3363 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3364 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3365 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3366 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3367 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3368 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3369 | `0x527713` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3370 | `0x527715` | **INT_ADD** | `(unique, 0x10000a33, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3371 | `0x527715` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3372 | `0x527715` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3373 | `0x527718` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3374 | `0x52771a` | **CBRANCH** | `` | `(ram, 0x52772f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3375 | `0x52771e` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 3376 | `0x52771e` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x52771e` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3378 | `0x52771e` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x52771e` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x52771e` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x52771e` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x52771e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x52771e` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x52771e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x52771e` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x52771e` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x52771e` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3394 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3396 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x52771e` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x52771e` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x52771e` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x52771e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x52771e` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x52771e` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3409 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x52771e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3417 | `0x527723` | **INT_ADD** | `(unique, 0x10000a37, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3418 | `0x527723` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3419 | `0x527723` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3420 | `0x52772a` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 3421 | `0x52772a` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x52772a` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x52772a` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x52772a` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x52772a` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3426 | `0x52772a` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3427 | `0x52772a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3428 | `0x52772a` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3429 | `0x52772a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3430 | `0x52772a` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3431 | `0x52772a` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3432 | `0x52772a` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3435 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3436 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3437 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3438 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x52772a` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x52772a` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x52772a` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x52772a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x52772a` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x52772a` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x52772a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3462 | `0x52772f` | **INT_ADD** | `(unique, 0x10000a3b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3463 | `0x52772f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3464 | `0x52772f` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 3465 | `0x52772f` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3466 | `0x52772f` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3467 | `0x52772f` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 3468 | `0x52772f` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 3469 | `0x52772f` | **MULTIEQUAL** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (ram, 0x8ccf00, 1)` | SSA phi-node: merge values from multiple contro... |
| 3470 | `0x52772f` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3471 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 3472 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3473 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3474 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4)` | SSA phi-node: merge values from multiple contro... |
| 3475 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3476 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 3477 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 3478 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (ram, 0xb6f04e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3479 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1)` | SSA phi-node: merge values from multiple contro... |
| 3480 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (ram, 0xb6f052, 1)` | SSA phi-node: merge values from multiple contro... |
| 3481 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 3482 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (ram, 0xb6f062, 1)` | SSA phi-node: merge values from multiple contro... |
| 3483 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (ram, 0xb6f077, 1)` | SSA phi-node: merge values from multiple contro... |
| 3484 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 3485 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3486 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3487 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (ram, 0xb6f999, 1)` | SSA phi-node: merge values from multiple contro... |
| 3488 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (ram, 0xb6fdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3489 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 3490 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3491 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (ram, 0xc0b184, 1)` | SSA phi-node: merge values from multiple contro... |
| 3492 | `0x52772f` | **MULTIEQUAL** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (ram, 0xc8a860, 1)` | SSA phi-node: merge values from multiple contro... |
| 3493 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3494 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3495 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3496 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3497 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3498 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3499 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3500 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3501 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3502 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3503 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3504 | `0x52772f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3505 | `0x52772f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3506 | `0x527732` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 3507 | `0x527734` | **INT_ADD** | `(unique, 0x10000a3f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3508 | `0x527734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3509 | `0x527734` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3510 | `0x527737` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3511 | `0x527739` | **CBRANCH** | `` | `(ram, 0x52774e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3512 | `0x52773d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 3513 | `0x52773d` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x52773d` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x52773d` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x52773d` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x52773d` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x52773d` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x52773d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x52773d` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x52773d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x52773d` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x52773d` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3524 | `0x52773d` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3525 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3526 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3527 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3528 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3529 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3530 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3531 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3532 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3533 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x52773d` | **INDIRECT** | `(ram, 0xb6f999, 1)` | `(ram, 0xb6f999, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x52773d` | **INDIRECT** | `(ram, 0xb6fdc8, 4)` | `(ram, 0xb6fdc8, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x52773d` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x52773d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x52773d` | **INDIRECT** | `(ram, 0xc0b184, 1)` | `(ram, 0xc0b184, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x52773d` | **INDIRECT** | `(ram, 0xc8a860, 1)` | `(ram, 0xc8a860, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3546 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3547 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x52773d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3554 | `0x527742` | **INT_ADD** | `(unique, 0x10000a43, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3555 | `0x527742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3556 | `0x527742` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3557 | `0x527749` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 3558 | `0x527749` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x527749` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x527749` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x527749` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x527749` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x527749` | **INDIRECT** | `(ram, 0x8ccf00, 1)` | `(ram, 0x8ccf00, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x527749` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3565 | `0x527749` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3566 | `0x527749` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3567 | `0x527749` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3568 | `0x527749` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x527749` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x527749` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x527749` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x527749` | **INDIRECT** | `(ram, 0xb6f04e, 1)` | `(ram, 0xb6f04e, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x527749` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x527749` | **INDIRECT** | `(ram, 0xb6f052, 1)` | `(ram, 0xb6f052, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x527749` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x527749` | **INDIRECT** | `(ram, 0xb6f062, 1)` | `(ram, 0xb6f062, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x527749` | **INDIRECT** | `(ram, 0xb6f077, 1)` | `(ram, 0xb6f077, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x527749` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x527749` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x527749` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)