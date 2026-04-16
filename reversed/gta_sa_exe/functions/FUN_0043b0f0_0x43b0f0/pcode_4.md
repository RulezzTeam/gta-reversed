_Part 4 of 5_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| | | | | | |
| 2512 | `0x43bd83` | **BRANCH** | `` | `(ram, 0x43bd87, 1)` | Unconditional jump to target address |
| | | | | | |
| 2513 | `0x43bd85` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2514 | `0x43bd87` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2515 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 2516 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2517 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (ram, 0x9691b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2518 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2519 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2520 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2521 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (ram, 0x969a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2522 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2523 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 2524 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2525 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2526 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2527 | `0x43bd87` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2528 | `0x43bd87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2529 | `0x43bd87` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2530 | `0x43bd8a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2531 | `0x43bd91` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 2532 | `0x43bd91` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x43bd91` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x43bd91` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x43bd91` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x43bd91` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x43bd91` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x43bd91` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x43bd91` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x43bd91` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x43bd91` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x43bd91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x43bd91` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x43bd91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x43bd91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x43bd91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x43bd91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2548 | `0x43bd98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 2549 | `0x43bd98` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x43bd98` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x43bd98` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x43bd98` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x43bd98` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x43bd98` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x43bd98` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x43bd98` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x43bd98` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x43bd98` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x43bd98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x43bd98` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x43bd98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x43bd98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x43bd98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x43bd98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2565 | `0x43bda4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2566 | `0x43bda6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2567 | `0x43bdb1` | **CBRANCH** | `` | `(ram, 0x43bdc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2568 | `0x43bdbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| 2569 | `0x43bdbb` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x43bdbb` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x43bdbb` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x43bdbb` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x43bdbb` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x43bdbb` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x43bdbb` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x43bdbb` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x43bdbb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x43bdbb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x43bdbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x43bdbb` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x43bdbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x43bdbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x43bdbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x43bdbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2585 | `0x43bdc0` | **BRANCH** | `` | `(ram, 0x43bdc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 2586 | `0x43bdc2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2587 | `0x43bdc4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2588 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 2589 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2590 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (ram, 0x9691b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2591 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2592 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2593 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2594 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (ram, 0x969a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2595 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x43bdc4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x43bdc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x43bdc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2603 | `0x43bdc7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2604 | `0x43bdce` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 2605 | `0x43bdce` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x43bdce` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x43bdce` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x43bdce` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x43bdce` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x43bdce` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x43bdce` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x43bdce` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x43bdce` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x43bdce` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x43bdce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x43bdce` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x43bdce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x43bdce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x43bdce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x43bdce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2621 | `0x43bddb` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x18, 4),...` | Direct function call |
| 2622 | `0x43bddb` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x43bddb` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x43bddb` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x43bddb` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x43bddb` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x43bddb` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x43bddb` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x43bddb` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x43bddb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x43bddb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x43bddb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x43bddb` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x43bddb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x43bddb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x43bddb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x43bddb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2638 | `0x43bdec` | **PTRSUB** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2639 | `0x43bdf0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2640 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 2641 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2642 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (ram, 0x9691b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2643 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2644 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2645 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2646 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (ram, 0x969a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2647 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2648 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 2649 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2650 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2651 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2652 | `0x43bdfc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2653 | `0x43bdfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2654 | `0x43bdfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2655 | `0x43bdfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2656 | `0x43bdff` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffff4c, 4), (cons...` | Direct function call |
| 2657 | `0x43bdff` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x43bdff` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x43bdff` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x43bdff` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x43bdff` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x43bdff` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x43bdff` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x43bdff` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x43bdff` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x43bdff` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x43bdff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x43bdff` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x43bdff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x43bdff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x43bdff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x43bdff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2673 | `0x43be08` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2674 | `0x43be0f` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 2675 | `0x43be0f` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x43be0f` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x43be0f` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x43be0f` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x43be0f` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x43be0f` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x43be0f` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x43be0f` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x43be0f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x43be0f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x43be0f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x43be0f` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x43be0f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x43be0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x43be0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x43be0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2691 | `0x43be14` | **BRANCH** | `` | `(ram, 0x43c0eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 2692 | `0x43be1f` | **INT_ADD** | `(unique, 0x10000d35, 4)` | `(ram, 0x9691c0, 4), (const, 0x598, 4)` | Integer addition |
| 2693 | `0x43be1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2694 | `0x43be1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2695 | `0x43be26` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43a6a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 2696 | `0x43be26` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x43be26` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x43be26` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x43be26` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x43be26` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x43be26` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x43be26` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x43be26` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x43be26` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x43be26` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x43be26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x43be26` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x43be26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x43be26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x43be26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x43be26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2712 | `0x43be2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2713 | `0x43be3a` | **CBRANCH** | `` | `(ram, 0x43be43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2714 | `0x43be3c` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x83, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2715 | `0x43be41` | **BRANCH** | `` | `(ram, 0x43be48, 1)` | Unconditional jump to target address |
| | | | | | |
| 2716 | `0x43be43` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2717 | `0x43be48` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1), (ram, 0x9691b1, 1...` | SSA phi-node: merge values from multiple contro... |
| 2718 | `0x43be48` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4), (ram, 0x9691b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2719 | `0x43be48` | **MULTIEQUAL** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (ram, 0x9691b8, 4), (ram, 0x9691b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2720 | `0x43be48` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4), (ram, 0x9691bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2721 | `0x43be48` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4), (ram, 0x9691c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2722 | `0x43be48` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4), (ram, 0x969a20, 4...` | SSA phi-node: merge values from multiple contro... |
| 2723 | `0x43be48` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (ram, 0x969a3c, 4), (ram, 0x969a3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2724 | `0x43be48` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4), (ram, 0x969a40, 4...` | SSA phi-node: merge values from multiple contro... |
| 2725 | `0x43be48` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x43be48` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x43be48` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x43be48` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x43be48` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x43be48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2731 | `0x43be48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x43be48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2733 | `0x43be48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2734 | `0x43be4a` | **CALL** | `` | `(ram, 0x5effe0, 8), (stack, 0xffffffffffffff3c, 4), (cons...` | Direct function call |
| 2735 | `0x43be4a` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x43be4a` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x43be4a` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x43be4a` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x43be4a` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x43be4a` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x43be4a` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x43be4a` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x43be4a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x43be4a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x43be4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x43be4a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x43be4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x43be4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x43be4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x43be4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2751 | `0x43be4f` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 2752 | `0x43be4f` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2753 | `0x43be4f` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2754 | `0x43be4f` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2755 | `0x43be4f` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (ram, 0x969a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2756 | `0x43be4f` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2757 | `0x43be4f` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 2758 | `0x43be4f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2759 | `0x43be4f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2760 | `0x43be4f` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2761 | `0x43be4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2762 | `0x43be55` | **COPY** | `(ram, 0x969a20, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2763 | `0x43be5b` | **COPY** | `(ram, 0x9691b8, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2764 | `0x43be61` | **BRANCH** | `` | `(ram, 0x43c0f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2765 | `0x43be67` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2766 | `0x43be67` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x43be67` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x43be67` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x43be67` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x43be67` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x43be67` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x43be67` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x43be67` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x43be67` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x43be67` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x43be67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x43be67` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x43be67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x43be67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x43be67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x43be67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2782 | `0x43be71` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x541200, 8)` | Direct function call |
| 2783 | `0x43be71` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x43be71` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x43be71` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x43be71` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x43be71` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x43be71` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x43be71` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x43be71` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x43be71` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x43be71` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x43be71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x43be71` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x43be71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x43be71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x43be71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x43be71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2799 | `0x43be76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2800 | `0x43be78` | **CBRANCH** | `` | `(ram, 0x43c0f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2801 | `0x43be7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9691b1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2802 | `0x43be84` | **CBRANCH** | `` | `(ram, 0x43bf1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2803 | `0x43be8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x9691bc, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2804 | `0x43be92` | **CBRANCH** | `` | `(ram, 0x43bf00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2805 | `0x43be94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x9691bc, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2806 | `0x43be95` | **CBRANCH** | `` | `(ram, 0x43bee8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2807 | `0x43be9d` | **INT_ADD** | `(unique, 0x10000d31, 4)` | `(ram, 0x9691c0, 4), (const, 0x598, 4)` | Integer addition |
| 2808 | `0x43be9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2809 | `0x43be9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2810 | `0x43bea4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43a6a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 2811 | `0x43bea4` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x43bea4` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x43bea4` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x43bea4` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x43bea4` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x43bea4` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x43bea4` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x43bea4` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x43bea4` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x43bea4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x43bea4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x43bea4` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x43bea4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x43bea4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x43bea4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x43bea4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2827 | `0x43beac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2828 | `0x43beba` | **CBRANCH** | `` | `(ram, 0x43bec3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2829 | `0x43bebc` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x83, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2830 | `0x43bec1` | **BRANCH** | `` | `(ram, 0x43bec8, 1)` | Unconditional jump to target address |
| | | | | | |
| 2831 | `0x43bec3` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2832 | `0x43bec8` | **CALL** | `` | `(ram, 0x5effe0, 8), (stack, 0xffffffffffffff3c, 4), (cons...` | Direct function call |
| 2833 | `0x43bec8` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x43bec8` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x43bec8` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x43bec8` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x43bec8` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x43bec8` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x43bec8` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x43bec8` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x43bec8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x43bec8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x43bec8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x43bec8` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x43bec8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x43bec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2847 | `0x43bec8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x43bec8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x43bec8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2850 | `0x43bef6` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x6a, 4), (const, 0x0, 4), (c...` | Direct function call |
| 2851 | `0x43bef6` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x43bef6` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x43bef6` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x43bef6` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x43bef6` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x43bef6` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x43bef6` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x43bef6` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x43bef6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x43bef6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x43bef6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x43bef6` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x43bef6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x43bef6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x43bef6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x43bef6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2867 | `0x43befb` | **BRANCH** | `` | `(ram, 0x43c0eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 2868 | `0x43bf11` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xeb, 4), (const, 0x0, 4), (c...` | Direct function call |
| 2869 | `0x43bf11` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x43bf11` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x43bf11` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x43bf11` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x43bf11` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x43bf11` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x43bf11` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x43bf11` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x43bf11` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x43bf11` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x43bf11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x43bf11` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x43bf11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x43bf11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x43bf11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x43bf11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2885 | `0x43bf16` | **BRANCH** | `` | `(ram, 0x43c0eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 2886 | `0x43bf21` | **INT_ADD** | `(unique, 0x10000d29, 4)` | `(ram, 0x9691c0, 4), (const, 0x598, 4)` | Integer addition |
| 2887 | `0x43bf21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2888 | `0x43bf21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2889 | `0x43bf28` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43a6a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 2890 | `0x43bf28` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x43bf28` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x43bf28` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x43bf28` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x43bf28` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x43bf28` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x43bf28` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x43bf28` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x43bf28` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x43bf28` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x43bf28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x43bf28` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x43bf28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x43bf28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x43bf28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x43bf28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2906 | `0x43bf30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2907 | `0x43bf3e` | **CBRANCH** | `` | `(ram, 0x43bf47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2908 | `0x43bf40` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x87, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2909 | `0x43bf45` | **BRANCH** | `` | `(ram, 0x43bf4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 2910 | `0x43bf47` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2911 | `0x43bf4c` | **CALL** | `` | `(ram, 0x5effe0, 8), (stack, 0xffffffffffffff3c, 4), (cons...` | Direct function call |
| 2912 | `0x43bf4c` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x43bf4c` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x43bf4c` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x43bf4c` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x43bf4c` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x43bf4c` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x43bf4c` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x43bf4c` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x43bf4c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x43bf4c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x43bf4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x43bf4c` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x43bf4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x43bf4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2926 | `0x43bf4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x43bf4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x43bf4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2929 | `0x43bf56` | **INT_ADD** | `(unique, 0x10000d2d, 4)` | `(ram, 0x9691c0, 4), (const, 0x598, 4)` | Integer addition |
| 2930 | `0x43bf56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2931 | `0x43bf56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2932 | `0x43bf5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2933 | `0x43bf5f` | **CBRANCH** | `` | `(ram, 0x43c074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2934 | `0x43bf68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x64, 4)` | Direct function call |
| 2935 | `0x43bf68` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x43bf68` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x43bf68` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x43bf68` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x43bf68` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x43bf68` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x43bf68` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x43bf68` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x43bf68` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x43bf68` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x43bf68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x43bf68` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x43bf68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x43bf68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x43bf68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x43bf68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2951 | `0x43bf73` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x27, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2952 | `0x43bf73` | **CBRANCH** | `` | `(ram, 0x43c074, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2953 | `0x43bf7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 2954 | `0x43bf7b` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x43bf7b` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x43bf7b` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x43bf7b` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x43bf7b` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x43bf7b` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x43bf7b` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x43bf7b` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x43bf7b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x43bf7b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x43bf7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x43bf7b` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x43bf7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x43bf7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x43bf7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x43bf7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2970 | `0x43bf87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2971 | `0x43bf89` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2972 | `0x43bf94` | **CBRANCH** | `` | `(ram, 0x43bfa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2973 | `0x43bf98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x632bd0, 8)` | Direct function call |
| 2974 | `0x43bf98` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x43bf98` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x43bf98` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x43bf98` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x43bf98` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x43bf98` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x43bf98` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x43bf98` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x43bf98` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x43bf98` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x43bf98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x43bf98` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x43bf98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x43bf98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x43bf98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x43bf98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2990 | `0x43bf9f` | **BRANCH** | `` | `(ram, 0x43bfa3, 1)` | Unconditional jump to target address |
| | | | | | |
| 2991 | `0x43bfa1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2992 | `0x43bfa3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2993 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 2994 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2995 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (ram, 0x9691b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2996 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2997 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2998 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2999 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (ram, 0x969a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3000 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 3001 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 3002 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 3003 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3004 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3005 | `0x43bfa3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3006 | `0x43bfa3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3007 | `0x43bfa3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3008 | `0x43bfa8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3009 | `0x43bfaf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 3010 | `0x43bfaf` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x43bfaf` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x43bfaf` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x43bfaf` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x43bfaf` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x43bfaf` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x43bfaf` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x43bfaf` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x43bfaf` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x43bfaf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x43bfaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x43bfaf` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x43bfaf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x43bfaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x43bfaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x43bfaf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3026 | `0x43bfbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3027 | `0x43bfbd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3028 | `0x43bfc8` | **CBRANCH** | `` | `(ram, 0x43bfdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3029 | `0x43bfd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x7d0, 4), (const, 0x0, 4), (...` | Direct function call |
| 3030 | `0x43bfd8` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x43bfd8` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x43bfd8` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x43bfd8` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x43bfd8` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x43bfd8` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x43bfd8` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x43bfd8` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x43bfd8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x43bfd8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x43bfd8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x43bfd8` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x43bfd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x43bfd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x43bfd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x43bfd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3046 | `0x43bfdd` | **BRANCH** | `` | `(ram, 0x43bfe1, 1)` | Unconditional jump to target address |
| | | | | | |
| 3047 | `0x43bfdf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3048 | `0x43bfe1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3049 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 3050 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3051 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (ram, 0x9691b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3052 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3053 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3054 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 3055 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (ram, 0x969a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3056 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 3057 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 3058 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 3059 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3060 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3061 | `0x43bfe1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3062 | `0x43bfe1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3063 | `0x43bfe1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3064 | `0x43bfe4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3065 | `0x43bfeb` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 3066 | `0x43bfeb` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x43bfeb` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x43bfeb` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x43bfeb` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x43bfeb` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x43bfeb` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x43bfeb` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x43bfeb` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x43bfeb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x43bfeb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x43bfeb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x43bfeb` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x43bfeb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x43bfeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x43bfeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x43bfeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3082 | `0x43bff2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 3083 | `0x43bff2` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x43bff2` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x43bff2` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x43bff2` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x43bff2` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x43bff2` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x43bff2` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x43bff2` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x43bff2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x43bff2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x43bff2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x43bff2` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x43bff2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x43bff2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x43bff2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x43bff2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3099 | `0x43bffe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3100 | `0x43c000` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3101 | `0x43c00b` | **CBRANCH** | `` | `(ram, 0x43c01c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3102 | `0x43c015` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| 3103 | `0x43c015` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x43c015` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x43c015` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x43c015` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x43c015` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x43c015` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x43c015` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x43c015` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x43c015` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x43c015` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x43c015` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x43c015` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x43c015` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x43c015` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x43c015` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x43c015` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3119 | `0x43c01a` | **BRANCH** | `` | `(ram, 0x43c01e, 1)` | Unconditional jump to target address |
| | | | | | |
| 3120 | `0x43c01c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3121 | `0x43c01e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3122 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 3123 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3124 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (ram, 0x9691b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3125 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3126 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3127 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 3128 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (ram, 0x969a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3129 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 3130 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 3131 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 3132 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3133 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3134 | `0x43c01e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3135 | `0x43c01e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3136 | `0x43c01e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3137 | `0x43c021` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3138 | `0x43c028` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 3139 | `0x43c028` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x43c028` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x43c028` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x43c028` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x43c028` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x43c028` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x43c028` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x43c028` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x43c028` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x43c028` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x43c028` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x43c028` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x43c028` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x43c028` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x43c028` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x43c028` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3155 | `0x43c035` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x18, 4),...` | Direct function call |
| 3156 | `0x43c035` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x43c035` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x43c035` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x43c035` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x43c035` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x43c035` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3162 | `0x43c035` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x43c035` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x43c035` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x43c035` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x43c035` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x43c035` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x43c035` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x43c035` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x43c035` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x43c035` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3172 | `0x43c047` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3173 | `0x43c04f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3174 | `0x43c05a` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 3175 | `0x43c05a` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x43c05a` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x43c05a` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x43c05a` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x43c05a` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x43c05a` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x43c05a` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x43c05a` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x43c05a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x43c05a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x43c05a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x43c05a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x43c05a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x43c05a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x43c05a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x43c05a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3191 | `0x43c063` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3192 | `0x43c06a` | **CALL** | `` | `(ram, 0x4b0a50, 8)` | Direct function call |
| 3193 | `0x43c06a` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x43c06a` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x43c06a` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x43c06a` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x43c06a` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x43c06a` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x43c06a` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x43c06a` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x43c06a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x43c06a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x43c06a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x43c06a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x43c06a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x43c06a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x43c06a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x43c06a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3209 | `0x43c08c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x9691c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3210 | `0x43c08e` | **CBRANCH** | `` | `(ram, 0x43ba40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3211 | `0x43c09f` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x9691b8, 4), (const, 0xbb8, 4)` | Integer addition |
| | | | | | |
| 3212 | `0x43c0a7` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3213 | `0x43c0a7` | **CBRANCH** | `` | `(ram, 0x43c0f0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3214 | `0x43c0a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5eff50, 8)` | Direct function call |
| 3215 | `0x43c0a9` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x43c0a9` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x43c0a9` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x43c0a9` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x43c0a9` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x43c0a9` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x43c0a9` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x43c0a9` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x43c0a9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x43c0a9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x43c0a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x43c0a9` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x43c0a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x43c0a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x43c0a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x43c0a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3231 | `0x43c0ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3232 | `0x43c0b0` | **CBRANCH** | `` | `(ram, 0x43c0f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3233 | `0x43c0c7` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x85, 4), (const, 0x0, 4), (c...` | Direct function call |
| 3234 | `0x43c0c7` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x43c0c7` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x43c0c7` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x43c0c7` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x43c0c7` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x43c0c7` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x43c0c7` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x43c0c7` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x43c0c7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x43c0c7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x43c0c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x43c0c7` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x43c0c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x43c0c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x43c0c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x43c0c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3250 | `0x43c0d9` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x9691b8, 4), (const, 0x9c4, 4)` | Integer addition |
| | | | | | |
| 3251 | `0x43c0e1` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(ram, 0xb7cb84, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3252 | `0x43c0e1` | **CBRANCH** | `` | `(ram, 0x43c0eb, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3253 | `0x43c0e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x9691c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3254 | `0x43c0e9` | **CBRANCH** | `` | `(ram, 0x43c0f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3255 | `0x43c0eb` | **CALL** | `` | `(ram, 0x43ab10, 8)` | Direct function call |
| 3256 | `0x43c0eb` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1), (ram, 0x9691b1, 1...` | SSA phi-node: merge values from multiple contro... |
| 3258 | `0x43c0eb` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4), (ram, 0x9691b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3260 | `0x43c0eb` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (ram, 0x9691b8, 4), (ram, 0x9691b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3262 | `0x43c0eb` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4), (ram, 0x9691bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3264 | `0x43c0eb` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4), (ram, 0x9691c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3266 | `0x43c0eb` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4), (ram, 0x969a20, 4...` | SSA phi-node: merge values from multiple contro... |
| 3268 | `0x43c0eb` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (ram, 0x969a3c, 4), (ram, 0x969a3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3270 | `0x43c0eb` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4), (ram, 0x969a40, 4...` | SSA phi-node: merge values from multiple contro... |
| 3272 | `0x43c0eb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 3274 | `0x43c0eb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 3276 | `0x43c0eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3278 | `0x43c0eb` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3280 | `0x43c0eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x43c0eb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3282 | `0x43c0eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x43c0eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3284 | `0x43c0eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x43c0eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3286 | `0x43c0eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x43c0eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3288 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1), (ram, 0x9691b1, 1...` | SSA phi-node: merge values from multiple contro... |
| 3289 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4), (ram, 0x9691b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3290 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (ram, 0x9691b8, 4), (ram, 0x9691b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3291 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4), (ram, 0x9691bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3292 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4), (ram, 0x9691c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3293 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4), (ram, 0x969a20, 4...` | SSA phi-node: merge values from multiple contro... |
| 3294 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (ram, 0x969a3c, 4), (ram, 0x969a3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3295 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4), (ram, 0x969a40, 4...` | SSA phi-node: merge values from multiple contro... |
| 3296 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 3297 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 3298 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3299 | `0x43c0f1` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3300 | `0x43c0f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3301 | `0x43c0fb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3302 | `0x43c108` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3303 | `0x43c108` | **COPY** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1)` | Direct copy/assignment of a value |
| 3304 | `0x43c108` | **COPY** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4)` | Direct copy/assignment of a value |
| 3305 | `0x43c108` | **COPY** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4)` | Direct copy/assignment of a value |
| 3306 | `0x43c108` | **COPY** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4)` | Direct copy/assignment of a value |
| 3307 | `0x43c108` | **COPY** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4)` | Direct copy/assignment of a value |
| 3308 | `0x43c108` | **COPY** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4)` | Direct copy/assignment of a value |
| 3309 | `0x43c108` | **COPY** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| 3310 | `0x43c108` | **COPY** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4)` | Direct copy/assignment of a value |
| 3311 | `0x43c108` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 3312 | `0x43c108` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 3313 | `0x43c108` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3314 | `0x43c108` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |
| 3315 | `0x43c108` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3316 | `0x43c108` | **COPY** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1)` | Direct copy/assignment of a value |
| 3317 | `0x43c108` | **COPY** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4)` | Direct copy/assignment of a value |
| 3318 | `0x43c108` | **COPY** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4)` | Direct copy/assignment of a value |
| 3319 | `0x43c108` | **COPY** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4)` | Direct copy/assignment of a value |
| 3320 | `0x43c108` | **COPY** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4)` | Direct copy/assignment of a value |
| 3321 | `0x43c108` | **COPY** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4)` | Direct copy/assignment of a value |
| 3322 | `0x43c108` | **COPY** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| 3323 | `0x43c108` | **COPY** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4)` | Direct copy/assignment of a value |
| 3324 | `0x43c108` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 3325 | `0x43c108` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 3326 | `0x43c108` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3327 | `0x43c108` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |
| 3328 | `0x43c108` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 3329 | `0x43c108` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3330 | `0x43c108` | **COPY** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1)` | Direct copy/assignment of a value |
| 3331 | `0x43c108` | **COPY** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4)` | Direct copy/assignment of a value |
| 3332 | `0x43c108` | **COPY** | `(ram, 0x9691b8, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3333 | `0x43c108` | **COPY** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4)` | Direct copy/assignment of a value |
| 3334 | `0x43c108` | **COPY** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4)` | Direct copy/assignment of a value |
| 3335 | `0x43c108` | **COPY** | `(ram, 0x969a20, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3336 | `0x43c108` | **COPY** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| 3337 | `0x43c108` | **COPY** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4)` | Direct copy/assignment of a value |
| 3338 | `0x43c108` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 3339 | `0x43c108` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 3340 | `0x43c108` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3341 | `0x43c108` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |
| 3342 | `0x43c108` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 3343 | `0x43c108` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3344 | `0x43c108` | **COPY** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1)` | Direct copy/assignment of a value |
| 3345 | `0x43c108` | **COPY** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4)` | Direct copy/assignment of a value |
| 3346 | `0x43c108` | **COPY** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4)` | Direct copy/assignment of a value |
| 3347 | `0x43c108` | **COPY** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4)` | Direct copy/assignment of a value |
| 3348 | `0x43c108` | **COPY** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4)` | Direct copy/assignment of a value |
| 3349 | `0x43c108` | **COPY** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4)` | Direct copy/assignment of a value |
| 3350 | `0x43c108` | **COPY** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| 3351 | `0x43c108` | **COPY** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4)` | Direct copy/assignment of a value |
| 3352 | `0x43c108` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 3353 | `0x43c108` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 3354 | `0x43c108` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3355 | `0x43c108` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |
| 3356 | `0x43c108` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 3357 | `0x43c108` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3358 | `0x43c108` | **COPY** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1)` | Direct copy/assignment of a value |
| 3359 | `0x43c108` | **COPY** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4)` | Direct copy/assignment of a value |
| 3360 | `0x43c108` | **COPY** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4)` | Direct copy/assignment of a value |
| 3361 | `0x43c108` | **COPY** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4)` | Direct copy/assignment of a value |
| 3362 | `0x43c108` | **COPY** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4)` | Direct copy/assignment of a value |
| 3363 | `0x43c108` | **COPY** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4)` | Direct copy/assignment of a value |
| 3364 | `0x43c108` | **COPY** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| 3365 | `0x43c108` | **COPY** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4)` | Direct copy/assignment of a value |
| 3366 | `0x43c108` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 3367 | `0x43c108` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 3368 | `0x43c108` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3369 | `0x43c108` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |
| 3370 | `0x43c108` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 3371 | `0x43c108` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3372 | `0x43c108` | **COPY** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1)` | Direct copy/assignment of a value |
| 3373 | `0x43c108` | **COPY** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4)` | Direct copy/assignment of a value |
| 3374 | `0x43c108` | **COPY** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4)` | Direct copy/assignment of a value |
| 3375 | `0x43c108` | **COPY** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4)` | Direct copy/assignment of a value |
| 3376 | `0x43c108` | **COPY** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4)` | Direct copy/assignment of a value |
| 3377 | `0x43c108` | **COPY** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4)` | Direct copy/assignment of a value |
| 3378 | `0x43c108` | **COPY** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| 3379 | `0x43c108` | **COPY** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4)` | Direct copy/assignment of a value |
| 3380 | `0x43c108` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 3381 | `0x43c108` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 3382 | `0x43c108` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3383 | `0x43c108` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |
| 3384 | `0x43c108` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 3385 | `0x43c108` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3386 | `0x43c108` | **COPY** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1)` | Direct copy/assignment of a value |
| 3387 | `0x43c108` | **COPY** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4)` | Direct copy/assignment of a value |
| 3388 | `0x43c108` | **COPY** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4)` | Direct copy/assignment of a value |
| 3389 | `0x43c108` | **COPY** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_5.md)