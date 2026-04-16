_Part 4 of 14_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2550 | `0x52860b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2551 | `0x52860d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2552 | `0x528610` | **CBRANCH** | `` | `(ram, 0x528615, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2553 | `0x528612` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2554 | `0x528615` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2555 | `0x528615` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2556 | `0x52861a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2557 | `0x528620` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2558 | `0x528620` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x528620` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x528620` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x528620` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x528620` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x528620` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x528620` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x528620` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x528620` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x528620` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x528620` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x528620` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x528620` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x528620` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x528620` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x528620` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x528620` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x528620` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x528620` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x528620` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x528620` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2592 | `0x528626` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2593 | `0x52862f` | **CALL** | `(unique, 0x10001344, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x14,...` | Direct function call |
| 2594 | `0x52862f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x52862f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x52862f` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x52862f` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x52862f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x52862f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x52862f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x52862f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x52862f` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x52862f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x52862f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x52862f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x52862f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x52862f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x52862f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x52862f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x52862f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x52862f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x52862f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x52862f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x52862f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24e9, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x52862f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2629 | `0x528634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2630 | `0x52863a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2631 | `0x52863a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2632 | `0x528641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2633 | `0x528641` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2634 | `0x528648` | **INT_ADD** | `(unique, 0x10001348, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2635 | `0x528648` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2636 | `0x528648` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2637 | `0x52864e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2638 | `0x528650` | **CBRANCH** | `` | `(ram, 0x528657, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2639 | `0x528652` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2640 | `0x528655` | **BRANCH** | `` | `(ram, 0x52865a, 1)` | Unconditional jump to target address |
| | | | | | |
| 2641 | `0x528657` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2642 | `0x52865a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2643 | `0x528668` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2644 | `0x52866e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 2645 | `0x52866e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x52866e` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x52866e` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x52866e` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x52866e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x52866e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x52866e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x52866e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x52866e` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x52866e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x52866e` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x52866e` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x52866e` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x52866e` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x52866e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x52866e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x52866e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x52866e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x52866e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x52866e` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x52866e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x253a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2682 | `0x528676` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2683 | `0x528678` | **CBRANCH** | `` | `(ram, 0x528692, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2684 | `0x52867a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2685 | `0x52867a` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2686 | `0x52867a` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 2687 | `0x52867a` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2688 | `0x52867a` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 2689 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 2690 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2691 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2692 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 2693 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2694 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 2695 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2697 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 2698 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2699 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 2700 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2701 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x52867a` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 2704 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2705 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2706 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2707 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2708 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2709 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2710 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2711 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2712 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2713 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2714 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2715 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2716 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2717 | `0x52867a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2718 | `0x528686` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2719 | `0x52868a` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2720 | `0x52868e` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2721 | `0x528697` | **CALL** | `` | `(ram, 0x401b3b, 8)` | Direct function call |
| 2722 | `0x528697` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2723 | `0x528697` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x528697` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2725 | `0x528697` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x528697` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x528697` | **COPY** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4)` | Direct copy/assignment of a value |
| 2728 | `0x528697` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x528697` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x528697` | **COPY** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4)` | Direct copy/assignment of a value |
| 2731 | `0x528697` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x528697` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x528697` | **COPY** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4)` | Direct copy/assignment of a value |
| 2734 | `0x528697` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 2735 | `0x528697` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x528697` | **COPY** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1)` | Direct copy/assignment of a value |
| 2737 | `0x528697` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x528697` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x528697` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 2740 | `0x528697` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 2741 | `0x528697` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x528697` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 2743 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2744 | `0x528697` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x528697` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 2746 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2747 | `0x528697` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x528697` | **COPY** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1)` | Direct copy/assignment of a value |
| 2749 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 2750 | `0x528697` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x528697` | **COPY** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4)` | Direct copy/assignment of a value |
| 2752 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2753 | `0x528697` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x528697` | **COPY** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4)` | Direct copy/assignment of a value |
| 2755 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 2756 | `0x528697` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x528697` | **COPY** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4)` | Direct copy/assignment of a value |
| 2758 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 2759 | `0x528697` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x528697` | **COPY** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1)` | Direct copy/assignment of a value |
| 2761 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2762 | `0x528697` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x528697` | **COPY** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| 2764 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 2765 | `0x528697` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x528697` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 2767 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 2768 | `0x528697` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x528697` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 2770 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 2771 | `0x528697` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x528697` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2773 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2774 | `0x528697` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x528697` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2776 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x528697` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x528697` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 2779 | `0x528697` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2780 | `0x528697` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x528697` | **COPY** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1)` | Direct copy/assignment of a value |
| 2782 | `0x528697` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 2783 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2785 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2787 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2789 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2791 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 2793 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 2795 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2797 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2799 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2801 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2803 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2805 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2807 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2809 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2811 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2813 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2815 | `0x528697` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x528697` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2817 | `0x528a6e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448650, 8)` | Direct function call |
| 2818 | `0x528a6e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x528a6e` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x528a6e` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x528a6e` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x528a6e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x528a6e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x528a6e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x528a6e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x528a6e` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x528a6e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x528a6e` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x528a6e` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x528a6e` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x528a6e` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x528a6e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x528a6e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x528a6e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x528a6e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x528a6e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x528a6e` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x528a6e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x528a6e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x528a6e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x528a6e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x528a6e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x528a6e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x528a6e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2845 | `0x528a73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2846 | `0x528a75` | **CBRANCH** | `` | `(ram, 0x528a7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2847 | `0x528a7d` | **CBRANCH** | `` | `(ram, 0x528ab0, 1), (unique, 0x10000edf, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2848 | `0x528a7f` | **INT_ADD** | `(unique, 0x1000134c, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 2849 | `0x528a7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2850 | `0x528a7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2851 | `0x528a7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000134c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2852 | `0x528a83` | **CBRANCH** | `` | `(ram, 0x528ab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2853 | `0x528a85` | **INT_ADD** | `(unique, 0x10001350, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 2854 | `0x528a85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2855 | `0x528a85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2856 | `0x528a85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2857 | `0x528a89` | **CBRANCH** | `` | `(ram, 0x528a93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2858 | `0x528a8b` | **INT_ADD** | `(unique, 0x10001354, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 2859 | `0x528a8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2860 | `0x528a8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2861 | `0x528a8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2862 | `0x528a91` | **CBRANCH** | `` | `(ram, 0x528ab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2863 | `0x528a93` | **INT_ADD** | `(unique, 0x10001358, 4)` | `(register, 0x4, 4), (const, 0x81c, 4)` | Integer addition |
| 2864 | `0x528a93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2865 | `0x528a93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2866 | `0x528a99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2867 | `0x528a9b` | **CBRANCH** | `` | `(ram, 0x528aa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2868 | `0x528a9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2869 | `0x528a9f` | **CBRANCH** | `` | `(ram, 0x528ac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2870 | `0x528aa1` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0xf, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2871 | `0x528aaa` | **INT_ADD** | `(unique, 0x1000135c, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 2872 | `0x528aaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 2873 | `0x528aaa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x528aaa` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x528aaa` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x528aaa` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x528aaa` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x528aaa` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x528aaa` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x528aaa` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x528aaa` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x528aaa` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x528aaa` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x528aaa` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x528aaa` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x528aaa` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x528aaa` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x528aaa` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x528aaa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x528aaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x528aaa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x528aaa` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x260e, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x528aaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000135c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2894 | `0x528aae` | **BRANCH** | `` | `(ram, 0x528ac6, 1)` | Unconditional jump to target address |
| | | | | | |
| 2895 | `0x528ab0` | **INT_ADD** | `(unique, 0x10001360, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 2896 | `0x528ab0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2897 | `0x528ab0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2898 | `0x528ab3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2899 | `0x528ab5` | **CBRANCH** | `` | `(ram, 0x528abf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2900 | `0x528ab7` | **INT_ADD** | `(unique, 0x10001364, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 2901 | `0x528ab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 2902 | `0x528ab7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x528ab7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x528ab7` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x528ab7` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x528ab7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x528ab7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x528ab7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x528ab7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x528ab7` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x528ab7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x528ab7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x528ab7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x528ab7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x528ab7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x528ab7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x528ab7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x528ab7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x528ab7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x528ab7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x261f, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x528ab7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2922 | `0x528abb` | **INT_ADD** | `(unique, 0x10001368, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 2923 | `0x528abb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 2924 | `0x528abb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x528abb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x528abb` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x528abb` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x528abb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x528abb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x528abb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x528abb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x528abb` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x528abb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x528abb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x528abb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x528abb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x528abb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x528abb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x528abb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x528abb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x528abb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x528abb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2622, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x528abb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2944 | `0x528abf` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0x12, 2)` | Direct copy/assignment of a value |
| 2945 | `0x528abf` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2946 | `0x528abf` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2947 | `0x528abf` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 2948 | `0x528abf` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2949 | `0x528abf` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 2950 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 2951 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2952 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2953 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 2954 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2955 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 2956 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 2957 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2958 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2959 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 2960 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2961 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2962 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2963 | `0x528abf` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 2964 | `0x528abf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2965 | `0x528abf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2966 | `0x528abf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2967 | `0x528abf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2968 | `0x528abf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2969 | `0x528abf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2970 | `0x528abf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2971 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2972 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2973 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 2974 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 2975 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 2976 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 2977 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2978 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2979 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 2980 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2981 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 2982 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 2983 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2984 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 2985 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 2986 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 2987 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2988 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2989 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2990 | `0x528ac6` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 2991 | `0x528ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2992 | `0x528ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2993 | `0x528ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2994 | `0x528ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2995 | `0x528ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2996 | `0x528ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2997 | `0x528ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2998 | `0x528ac6` | **MULTIEQUAL** | `(unique, 0x10000ee0, 1)` | `(unique, 0x10000edf, 1), (unique, 0x10000edf, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2999 | `0x528acc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3000 | `0x528ad1` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3001 | `0x528ad9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8), (unique, 0x7600, 4)` | Direct function call |
| 3002 | `0x528ad9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x528ad9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x528ad9` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x528ad9` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x528ad9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x528ad9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x528ad9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x528ad9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x528ad9` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x528ad9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x528ad9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x528ad9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x528ad9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x528ad9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x528ad9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x528ad9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x528ad9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x528ad9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x528ad9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x528ad9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x528ad9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x7600, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x528ad9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x528ad9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x528ad9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x528ad9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x528ad9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x528ad9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x528ad9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x528ad9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3031 | `0x528ae1` | **CALL** | `` | `(ram, 0x50af00, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 3032 | `0x528ae1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x528ae1` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x528ae1` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x528ae1` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x528ae1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x528ae1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x528ae1` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x528ae1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x528ae1` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x528ae1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x528ae1` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x528ae1` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x528ae1` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x528ae1` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x528ae1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x528ae1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x528ae1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x528ae1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x528ae1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x528ae1` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x528ae1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x528ae1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x528ae1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x528ae1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x528ae1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x528ae1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x528ae1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x528ae1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3060 | `0x528ae6` | **INT_ADD** | `(unique, 0x1000137c, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 3061 | `0x528ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3062 | `0x528ae6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000137c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3063 | `0x528aec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3064 | `0x528aee` | **CBRANCH** | `` | `(ram, 0x528b0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3065 | `0x528af0` | **INT_ADD** | `(unique, 0x10001380, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 3066 | `0x528af0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3067 | `0x528af0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3068 | `0x528af3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3069 | `0x528af5` | **CBRANCH** | `` | `(ram, 0x528b0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3070 | `0x528afb` | **INT_ADD** | `(unique, 0x10001394, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3071 | `0x528afb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 3072 | `0x528afb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x528afb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x528afb` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x528afb` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x528afb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x528afb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x528afb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x528afb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x528afb` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x528afb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x528afb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x528afb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x528afb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x528afb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x528afb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x528afb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x528afb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x528afb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x528afb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d9d, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x528afb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3092 | `0x528b01` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0x10, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3093 | `0x528b08` | **BRANCH** | `` | `(ram, 0x528b4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 3094 | `0x528b0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3095 | `0x528b0d` | **CBRANCH** | `` | `(ram, 0x528b1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3096 | `0x528b13` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4, 4)` | Integer multiplication |
| 3097 | `0x528b13` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000f14, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3098 | `0x528b13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000138c, 4)` | Load value from memory address |
| 3099 | `0x528b13` | **PTRSUB** | `(unique, 0x10000f14, 4)` | `(const, 0x0, 4), (const, 0x8cc3e0, 4)` | Pointer subtraction or struct field offset access |
| 3100 | `0x528b13` | **CAST** | `(unique, 0x1000138c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3101 | `0x528b1a` | **BRANCH** | `` | `(ram, 0x528b3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 3102 | `0x528b1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3103 | `0x528b1e` | **CBRANCH** | `` | `(ram, 0x528b2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3104 | `0x528b24` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4, 4)` | Integer multiplication |
| 3105 | `0x528b24` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000f18, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3106 | `0x528b24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001384, 4)` | Load value from memory address |
| 3107 | `0x528b24` | **PTRSUB** | `(unique, 0x10000f18, 4)` | `(const, 0x0, 4), (const, 0x8cc3f4, 4)` | Pointer subtraction or struct field offset access |
| 3108 | `0x528b24` | **CAST** | `(unique, 0x10001384, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3109 | `0x528b2b` | **BRANCH** | `` | `(ram, 0x528b3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 3110 | `0x528b2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3111 | `0x528b30` | **CBRANCH** | `` | `(ram, 0x528b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3112 | `0x528b36` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4, 4)` | Integer multiplication |
| 3113 | `0x528b36` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000f1c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3114 | `0x528b36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001388, 4)` | Load value from memory address |
| 3115 | `0x528b36` | **PTRSUB** | `(unique, 0x10000f1c, 4)` | `(const, 0x0, 4), (const, 0x8cc408, 4)` | Pointer subtraction or struct field offset access |
| 3116 | `0x528b36` | **CAST** | `(unique, 0x10001388, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3117 | `0x528b3d` | **INT_ADD** | `(unique, 0x10001390, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3118 | `0x528b3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 3119 | `0x528b3d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 3120 | `0x528b3d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x528b3d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x528b3d` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x528b3d` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x528b3d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x528b3d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x528b3d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x528b3d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x528b3d` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x528b3d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x528b3d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x528b3d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x528b3d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x528b3d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x528b3d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x528b3d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x528b3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x528b3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x528b3d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x528b3d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x210d, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x528b3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3141 | `0x528b4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 3142 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3143 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3144 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 3145 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 3146 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3147 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 3148 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3149 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3150 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 3151 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3152 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 3153 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 3154 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3155 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 3156 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 3157 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3159 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3160 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3161 | `0x528b4a` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x528b4a` | **COPY** | `(unique, 0x1000104b, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3163 | `0x528b4d` | **CBRANCH** | `` | `(ram, 0x528b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3164 | `0x528b4f` | **INT_ADD** | `(unique, 0x10001398, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 3165 | `0x528b4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3166 | `0x528b4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3167 | `0x528b52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3168 | `0x528b54` | **CBRANCH** | `` | `(ram, 0x528b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3169 | `0x528b56` | **INT_ADD** | `(unique, 0x1000139c, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3170 | `0x528b56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 3171 | `0x528b56` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x528b56` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x528b56` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x528b56` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x528b56` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x528b56` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x528b56` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x528b56` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x528b56` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x528b56` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x528b56` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x528b56` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x528b56` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x528b56` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x528b56` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x528b56` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x528b56` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x528b56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x528b56` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x528b56` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1dbc, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x528b56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000139c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3192 | `0x528b60` | **INT_ADD** | `(unique, 0x100013a0, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 3193 | `0x528b60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3194 | `0x528b60` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3195 | `0x528b60` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3196 | `0x528b60` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 3197 | `0x528b60` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 3198 | `0x528b60` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3199 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 3200 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3201 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3202 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 3203 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3204 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 3205 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 3206 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3211 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3212 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3213 | `0x528b60` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 3214 | `0x528b60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3215 | `0x528b66` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 3216 | `0x528b71` | **CBRANCH** | `` | `(ram, 0x528b7f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3217 | `0x528b73` | **INT_ADD** | `(unique, 0x100013a4, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3218 | `0x528b73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3219 | `0x528b73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3220 | `0x528b79` | **INT_ADD** | `(unique, 0x100013a8, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 3221 | `0x528b79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3222 | `0x528b79` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x528b79` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x528b79` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x528b79` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x528b79` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x528b79` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x528b79` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x528b79` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x528b79` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x528b79` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x528b79` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x528b79` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x528b79` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x528b79` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x528b79` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x528b79` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x528b79` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x528b79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x528b79` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x528b79` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1df6, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x528b79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3243 | `0x528b7f` | **INT_ADD** | `(unique, 0x100013ac, 4)` | `(register, 0x4, 4), (const, 0x39, 4)` | Integer addition |
| 3244 | `0x528b7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3245 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3246 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3247 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 3248 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 3249 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3250 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 3251 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3252 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3253 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 3254 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3255 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 3256 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 3257 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3258 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 3259 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 3260 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 3261 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3262 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3263 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3264 | `0x528b7f` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 3265 | `0x528b7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3266 | `0x528b82` | **INT_ADD** | `(unique, 0x100013b0, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3267 | `0x528b82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3268 | `0x528b82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3269 | `0x528b88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3270 | `0x528b8a` | **CBRANCH** | `` | `(ram, 0x528bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3271 | `0x528b8c` | **INT_ADD** | `(unique, 0x100013f0, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 3272 | `0x528b8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3273 | `0x528b8c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 3274 | `0x528b8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3275 | `0x528b98` | **FLOAT_MULT** | `(unique, 0x10000d03, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 3276 | `0x528ba3` | **CBRANCH** | `` | `(ram, 0x528bcb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3277 | `0x528ba5` | **INT_ADD** | `(unique, 0x10001404, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3278 | `0x528ba5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3279 | `0x528ba5` | **FLOAT_ADD** | `(unique, 0x10000d0b, 4)` | `(unique, 0x10000d03, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 3280 | `0x528ba5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3281 | `0x528bab` | **INT_ADD** | `(unique, 0x10001408, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 3282 | `0x528bab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3283 | `0x528bab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3284 | `0x528bb3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000d0b, 4)` | Floating-point less-than |
| | | | | | |
| 3285 | `0x528bb6` | **CBRANCH** | `` | `(ram, 0x528bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3286 | `0x528bba` | **INT_ADD** | `(unique, 0x1000140c, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 3287 | `0x528bba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3288 | `0x528bba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000140c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3289 | `0x528bc0` | **INT_ADD** | `(unique, 0x10001410, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3290 | `0x528bc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000d...` | Store value to memory address |
| 3291 | `0x528bc0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x528bc0` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x528bc0` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x528bc0` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x528bc0` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x528bc0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x528bc0` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x528bc0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x528bc0` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x528bc0` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x528bc0` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x528bc0` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x528bc0` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x528bc0` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x528bc0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x528bc0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x528bc0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x528bc0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x528bc0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x528bc0` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x528bc0` | **MULTIEQUAL** | `(unique, 0x10000d0f, 4)` | `(unique, 0x10000d0b, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 3312 | `0x528bc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3313 | `0x528bc6` | **BRANCH** | `` | `(ram, 0x528cd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 3314 | `0x528bcb` | **INT_ADD** | `(unique, 0x100013f4, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3315 | `0x528bcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3316 | `0x528bcb` | **FLOAT_SUB** | `(unique, 0x10000d07, 4)` | `(unique, 0xa900, 4), (unique, 0x10000d03, 4)` | Floating-point subtraction |
| 3317 | `0x528bcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3318 | `0x528bd1` | **INT_ADD** | `(unique, 0x100013f8, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 3319 | `0x528bd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3320 | `0x528bd1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000d07, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 3321 | `0x528bd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3322 | `0x528bdc` | **CBRANCH** | `` | `(ram, 0x528bc0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3323 | `0x528be0` | **INT_ADD** | `(unique, 0x100013fc, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 3324 | `0x528be0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3325 | `0x528be0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3326 | `0x528be6` | **INT_ADD** | `(unique, 0x10001400, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3327 | `0x528be6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 3328 | `0x528be6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x528be6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x528be6` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x528be6` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x528be6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x528be6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x528be6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x528be6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x528be6` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x528be6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x528be6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x528be6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x528be6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x528be6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x528be6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x528be6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x528be6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x528be6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3346 | `0x528be6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x528be6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1f0e, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x528be6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3349 | `0x528bec` | **BRANCH** | `` | `(ram, 0x528cd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 3350 | `0x528bf1` | **INT_ADD** | `(unique, 0x100013b4, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 3351 | `0x528bf1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3352 | `0x528bf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3353 | `0x528bf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3354 | `0x528bf6` | **CBRANCH** | `` | `(ram, 0x528c66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3355 | `0x528bf8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf266666, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3356 | `0x528bfe` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3f266666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3357 | `0x528c0c` | **FLOAT_MULT** | `(unique, 0x10000d31, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 3358 | `0x528c17` | **CBRANCH** | `` | `(ram, 0x528c41, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3359 | `0x528c19` | **INT_ADD** | `(unique, 0x100013e8, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3360 | `0x528c19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3361 | `0x528c19` | **FLOAT_ADD** | `(unique, 0x10000d39, 4)` | `(unique, 0x10000d31, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 3362 | `0x528c19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3363 | `0x528c25` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0xbf266666, 4), (unique, 0x10000d39, 4)` | Floating-point less-than |
| | | | | | |
| 3364 | `0x528c2c` | **CBRANCH** | `` | `(ram, 0x528c36, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3365 | `0x528c30` | **COPY** | `(unique, 0x10000d41, 4)` | `(const, 0xbf266666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3366 | `0x528c36` | **INT_ADD** | `(unique, 0x100013ec, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3367 | `0x528c36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000d...` | Store value to memory address |
| 3368 | `0x528c36` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x528c36` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3370 | `0x528c36` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x528c36` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3372 | `0x528c36` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x528c36` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x528c36` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x528c36` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x528c36` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x528c36` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3378 | `0x528c36` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x528c36` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x528c36` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x528c36` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x528c36` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x528c36` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x528c36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x528c36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x528c36` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x528c36` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1fa9, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x528c36` | **MULTIEQUAL** | `(unique, 0x10000d3d, 4)` | `(unique, 0x10000d39, 4), (unique, 0x10000d41, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 3389 | `0x528c36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3390 | `0x528c3c` | **BRANCH** | `` | `(ram, 0x528cd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 3391 | `0x528c41` | **INT_ADD** | `(unique, 0x100013e0, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3392 | `0x528c41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3393 | `0x528c41` | **FLOAT_SUB** | `(unique, 0x10000d35, 4)` | `(unique, 0xa900, 4), (unique, 0x10000d31, 4)` | Floating-point subtraction |
| 3394 | `0x528c41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3395 | `0x528c51` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000d35, 4), (const, 0xbf266666, 4)` | Floating-point less-than |
| | | | | | |
| 3396 | `0x528c54` | **CBRANCH** | `` | `(ram, 0x528c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3397 | `0x528c5e` | **INT_ADD** | `(unique, 0x100013e4, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3398 | `0x528c5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf26666...` | Store value to memory address |
| 3399 | `0x528c5e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x528c5e` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x528c5e` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x528c5e` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x528c5e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x528c5e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x528c5e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x528c5e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x528c5e` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x528c5e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3409 | `0x528c5e` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x528c5e` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x528c5e` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x528c5e` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x528c5e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x528c5e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x528c5e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x528c5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x528c5e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3418 | `0x528c5e` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2000, 4)` | Indirect effect: value implicitly modified thro... |
| 3419 | `0x528c5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3420 | `0x528c64` | **BRANCH** | `` | `(ram, 0x528cd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 3421 | `0x528c66` | **INT_ADD** | `(unique, 0x100013b8, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3422 | `0x528c66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |

---

[Next part →](pcode_5.md)