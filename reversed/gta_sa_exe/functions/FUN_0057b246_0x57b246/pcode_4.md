_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2371 | `0x57af4c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x57af4c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x57af4c` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2374 | `0x57af56` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (const, 0x0, 4)` | Direct function call |
| 2375 | `0x57af56` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x57af56` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x57af56` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x57af56` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x57af56` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x57af56` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x57af56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x57af56` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2383 | `0x57af5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2384 | `0x57af5d` | **CBRANCH** | `` | `(ram, 0x57af6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2385 | `0x57af5f` | **INT_ADD** | `(unique, 0x100012b5, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2386 | `0x57af5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 4)` | Store value to memory address |
| 2387 | `0x57af5f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1421, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x57af5f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1421, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x57af5f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1421, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x57af5f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1421, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x57af5f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1421, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x57af5f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1421, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x57af5f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1421, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x57af5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2395 | `0x57af69` | **BRANCH** | `` | `(ram, 0x57b233, 1)` | Unconditional jump to target address |
| | | | | | |
| 2396 | `0x57af75` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2397 | `0x57af75` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1429, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x57af75` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1429, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x57af75` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1429, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x57af75` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1429, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x57af75` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1429, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x57af75` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1429, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x57af75` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1429, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x57af75` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1429, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2405 | `0x57af7a` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2406 | `0x57af7a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x57af7a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x57af7a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x57af7a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x57af7a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x57af7a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x57af7a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x57af7a` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2414 | `0x57af87` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2415 | `0x57af87` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x57af87` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x57af87` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x57af87` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x57af87` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x57af87` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x57af87` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x57af87` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2423 | `0x57af8c` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2424 | `0x57af8c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x57af8c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x57af8c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x57af8c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x57af8c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x57af8c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x57af8c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x57af8c` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1439, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2432 | `0x57af9e` | **CALL** | `` | `(ram, 0x5733e0, 8)` | Direct function call |
| 2433 | `0x57af9e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x57af9e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x57af9e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x57af9e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x57af9e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x57af9e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x57af9e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x57af9e` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2441 | `0x57afa3` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2442 | `0x57afa3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x57afa3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x57afa3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x57afa3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x57afa3` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x57afa3` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x57afa3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x57afa3` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2450 | `0x57afb0` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x40400000, 4)` | Direct function call |
| 2451 | `0x57afb0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1465, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x57afb0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1465, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x57afb0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1465, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x57afb0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1465, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x57afb0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1465, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x57afb0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1465, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x57afb0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1465, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x57afb0` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2459 | `0x57afb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2460 | `0x57afb9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x146d, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x57afb9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x146d, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x57afb9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x146d, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x57afb9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x146d, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x57afb9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x146d, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x57afb9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x146d, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x57afb9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x146d, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x57afb9` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x146d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2468 | `0x57afc1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (register, 0x0, 4)` | Direct function call |
| 2469 | `0x57afc1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x57afc1` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x57afc1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x57afc1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x57afc1` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x57afc1` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x57afc1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x57afc1` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2477 | `0x57afc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2478 | `0x57afc8` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2479 | `0x57afce` | **INT_ADD** | `(unique, 0x100012b9, 4)` | `(register, 0x14, 4), (const, 0xbc, 4)` | Integer addition |
| 2480 | `0x57afce` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2481 | `0x57afce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2482 | `0x57afdb` | **INT_ADD** | `(unique, 0x100012bd, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2483 | `0x57afdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x8, 4)` | Store value to memory address |
| 2484 | `0x57afdb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x57afdb` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x57afdb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x57afdb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x57afdb` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x57afdb` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x57afdb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x57afdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2492 | `0x57afe9` | **CALL** | `(unique, 0x100012c1, 10)` | `(ram, 0x5733e0, 8)` | Direct function call |
| 2493 | `0x57afe9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x14a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x57afe9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x14a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x57afe9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x57afe9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x57afe9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x14a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x57afe9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x14a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x57afe9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x57afe9` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x14a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x57afe9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100012c1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2502 | `0x57afee` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 2503 | `0x57afee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 2504 | `0x57afee` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 2505 | `0x57afee` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 2506 | `0x57afee` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 2507 | `0x57afee` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 2508 | `0x57afee` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 2509 | `0x57afee` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53300, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 2510 | `0x57aff2` | **MULTIEQUAL** | `(register, 0x10a2, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 2511 | `0x57aff2` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2512 | `0x57aff2` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 2513 | `0x57aff2` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2514 | `0x57aff2` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2515 | `0x57aff2` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 2516 | `0x57aff2` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 2517 | `0x57aff2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2518 | `0x57aff2` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1), (stack, 0xfc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2519 | `0x57aff4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x10a2, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2520 | `0x57aff7` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2521 | `0x57affd` | **INT_ADD** | `(unique, 0x10001327, 4)` | `(register, 0x14, 4), (const, 0xc0, 4)` | Integer addition |
| 2522 | `0x57affd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2523 | `0x57affd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2524 | `0x57b00e` | **CALL** | `(unique, 0x1000132b, 10)` | `(ram, 0x573410, 8)` | Direct function call |
| 2525 | `0x57b00e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x14e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x57b00e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x14e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x57b00e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x57b00e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x57b00e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x14e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x57b00e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x14e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x57b00e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x57b00e` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x14e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x57b00e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000132b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2534 | `0x57b013` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 2535 | `0x57b019` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 2536 | `0x57b01c` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2537 | `0x57b027` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2538 | `0x57b027` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 2539 | `0x57b027` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2540 | `0x57b027` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2541 | `0x57b027` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 2542 | `0x57b027` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 2543 | `0x57b027` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2544 | `0x57b027` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 2545 | `0x57b027` | **MULTIEQUAL** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2546 | `0x57b029` | **CALL** | `(unique, 0x10001335, 10)` | `(ram, 0x573410, 8)` | Direct function call |
| 2547 | `0x57b029` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1518, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x57b029` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1518, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x57b029` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1518, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x57b029` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1518, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x57b029` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1518, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x57b029` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1518, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x57b029` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1518, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x57b029` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1518, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x57b029` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001335, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2556 | `0x57b02e` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 2557 | `0x57b02e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 2558 | `0x57b037` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2559 | `0x57b078` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2560 | `0x57b082` | **CBRANCH** | `` | `(ram, 0x57b0a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2561 | `0x57b084` | **COPY** | `(stack, 0x80, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2562 | `0x57b08c` | **COPY** | `(stack, 0x88, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2563 | `0x57b094` | **COPY** | `(stack, 0x90, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2564 | `0x57b09f` | **BRANCH** | `` | `(ram, 0x57b0cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 2565 | `0x57b0a1` | **INT2FLOAT** | `(unique, 0x10000f63, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2566 | `0x57b0ad` | **FLOAT_MULT** | `(unique, 0x10000f5f, 4)` | `(unique, 0x10000f63, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 2567 | `0x57b0b9` | **FLOAT_MULT** | `(unique, 0x10000f67, 4)` | `(unique, 0x10000f63, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| | | | | | |
| 2568 | `0x57b0bf` | **FLOAT_MULT** | `(unique, 0x10000f6b, 4)` | `(unique, 0x10000f63, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| | | | | | |
| 2569 | `0x57b0cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 2570 | `0x57b0cc` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (unique, 0x10000f5f, 4)` | SSA phi-node: merge values from multiple contro... |
| 2571 | `0x57b0cc` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (unique, 0x10000f67, 4)` | SSA phi-node: merge values from multiple contro... |
| 2572 | `0x57b0cc` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (unique, 0x10000f6b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2573 | `0x57b0d2` | **CBRANCH** | `` | `(ram, 0x57b0de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2574 | `0x57b0d4` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2575 | `0x57b0dc` | **BRANCH** | `` | `(ram, 0x57b0ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 2576 | `0x57b0de` | **INT2FLOAT** | `(unique, 0x10000f7f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2577 | `0x57b0e4` | **FLOAT_MULT** | `(unique, 0x10000f7b, 4)` | `(unique, 0x10000f7f, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| | | | | | |
| 2578 | `0x57b0ee` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2579 | `0x57b0ee` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x57b0ee` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x57b0ee` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x57b0ee` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x57b0ee` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x57b0ee` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x57b0ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x57b0ee` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (unique, 0x10000f7b, 4)` | SSA phi-node: merge values from multiple contro... |
| 2587 | `0x57b0ee` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x112b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2588 | `0x57b122` | **CALL** | `` | `(ram, 0x576860, 8), (stack, 0x34, 4), (stack, 0x90, 4), (...` | Direct function call |
| 2589 | `0x57b122` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x57b122` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x57b122` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x57b122` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x57b122` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x57b122` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x57b122` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x57b122` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2597 | `0x57b12f` | **INT_ADD** | `(unique, 0x10001297, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 2598 | `0x57b12f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2599 | `0x57b12f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 2600 | `0x57b12f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2601 | `0x57b132` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2602 | `0x57b13c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x27, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2603 | `0x57b13e` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2604 | `0x57b153` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2605 | `0x57b153` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11ab, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x57b153` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11ab, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x57b153` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11ab, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x57b153` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11ab, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x57b153` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11ab, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x57b153` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11ab, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x57b153` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11ab, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x57b153` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x11ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2613 | `0x57b158` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2614 | `0x57b158` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x57b158` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x57b158` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x57b158` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x57b158` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x57b158` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x57b158` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x57b158` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x11ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2622 | `0x57b165` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2623 | `0x57b165` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x57b165` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x57b165` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x57b165` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x57b165` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x57b165` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x57b165` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x57b165` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2631 | `0x57b16a` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2632 | `0x57b16a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x57b16a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x57b16a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x57b16a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x57b16a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x57b16a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x57b16a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x57b16a` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2640 | `0x57b177` | **CALL** | `` | `(ram, 0x5733e0, 8)` | Direct function call |
| 2641 | `0x57b177` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x57b177` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x57b177` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x57b177` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x57b177` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x57b177` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x57b177` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x57b177` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2649 | `0x57b180` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2650 | `0x57b180` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x57b180` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x57b180` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x57b180` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x57b180` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x57b180` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x57b180` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x57b180` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2658 | `0x57b18a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (const, 0x0, 4)` | Direct function call |
| 2659 | `0x57b18a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x57b18a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x57b18a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x57b18a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x57b18a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x57b18a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x57b18a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x57b18a` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2667 | `0x57b18f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2668 | `0x57b191` | **CBRANCH** | `` | `(ram, 0x57b1a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2669 | `0x57b193` | **INT_ADD** | `(unique, 0x1000129b, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2670 | `0x57b193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xf, 4)` | Store value to memory address |
| 2671 | `0x57b193` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x57b193` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x57b193` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x57b193` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x57b193` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x57b193` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x57b193` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x57b193` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000129b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2679 | `0x57b19d` | **BRANCH** | `` | `(ram, 0x57b233, 1)` | Unconditional jump to target address |
| | | | | | |
| 2680 | `0x57b1a9` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2681 | `0x57b1a9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x57b1a9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x57b1a9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x57b1a9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x57b1a9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x57b1a9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x57b1a9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x57b1a9` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2689 | `0x57b1ae` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2690 | `0x57b1ae` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x57b1ae` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x57b1ae` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x57b1ae` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x57b1ae` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x57b1ae` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x57b1ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x57b1ae` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x11ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2698 | `0x57b1bb` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2699 | `0x57b1bb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x57b1bb` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x57b1bb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x57b1bb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x57b1bb` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x57b1bb` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x57b1bb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x57b1bb` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2707 | `0x57b1c0` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2708 | `0x57b1c0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x57b1c0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x57b1c0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x57b1c0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x57b1c0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x57b1c0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x57b1c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x57b1c0` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2716 | `0x57b1d2` | **CALL** | `` | `(ram, 0x5733e0, 8)` | Direct function call |
| 2717 | `0x57b1d2` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x57b1d2` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x57b1d2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x57b1d2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x57b1d2` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x57b1d2` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x57b1d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x57b1d2` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x121b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2725 | `0x57b1d7` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2726 | `0x57b1d7` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x57b1d7` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x57b1d7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x57b1d7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x57b1d7` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x57b1d7` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x57b1d7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x57b1d7` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2734 | `0x57b1e4` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x40400000, 4)` | Direct function call |
| 2735 | `0x57b1e4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x57b1e4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x57b1e4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x57b1e4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x57b1e4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x57b1e4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x57b1e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x57b1e4` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2743 | `0x57b1ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2744 | `0x57b1ed` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x57b1ed` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x57b1ed` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x57b1ed` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x57b1ed` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x57b1ed` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x57b1ed` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x57b1ed` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2752 | `0x57b1f5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (register, 0x0, 4)` | Direct function call |
| 2753 | `0x57b1f5` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x57b1f5` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x57b1f5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x57b1f5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x57b1f5` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x57b1f5` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x57b1f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x57b1f5` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2761 | `0x57b1fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2762 | `0x57b1fc` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2763 | `0x57b1fe` | **INT_ADD** | `(unique, 0x1000129f, 4)` | `(register, 0x14, 4), (const, 0xbc, 4)` | Integer addition |
| 2764 | `0x57b1fe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2765 | `0x57b1fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000129f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2766 | `0x57b20b` | **INT_ADD** | `(unique, 0x100012a3, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2767 | `0x57b20b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xe, 4)` | Store value to memory address |
| 2768 | `0x57b20b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x57b20b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x57b20b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x57b20b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x57b20b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x57b20b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x57b20b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1255, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x57b20b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2776 | `0x57b219` | **CALL** | `(unique, 0x100012a7, 10)` | `(ram, 0x5733e0, 8)` | Direct function call |
| 2777 | `0x57b219` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1263, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x57b219` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1263, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x57b219` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1263, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x57b219` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1263, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x57b219` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1263, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x57b219` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1263, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x57b219` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1263, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x57b219` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1263, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x57b219` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100012a7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2786 | `0x57b21e` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 2787 | `0x57b224` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 2788 | `0x57b227` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2789 | `0x57b229` | **INT_ADD** | `(unique, 0x1000133f, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2790 | `0x57b229` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 4)` | Store value to memory address |
| 2791 | `0x57b229` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x57b229` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2793 | `0x57b229` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x57b229` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 2795 | `0x57b229` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x57b229` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 2797 | `0x57b229` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x57b229` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 2799 | `0x57b229` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x57b229` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 2801 | `0x57b229` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x57b229` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 2803 | `0x57b229` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x57b229` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 2805 | `0x57b229` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1), (stack, 0xfc, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2806 | `0x57b229` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000133f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2807 | `0x57b233` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2808 | `0x57b233` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 2809 | `0x57b233` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 2810 | `0x57b233` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 2811 | `0x57b233` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 2812 | `0x57b233` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 2813 | `0x57b233` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 2814 | `0x57b233` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1), (stack, 0xfc, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2815 | `0x57b237` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2816 | `0x57b239` | **CBRANCH** | `` | `(ram, 0x57b26e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2817 | `0x57b241` | **CALL** | `` | `(ram, 0x409b33, 8)` | Direct function call |
| 2818 | `0x57b241` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2819 | `0x57b241` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x57b241` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 2821 | `0x57b241` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x57b241` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 2823 | `0x57b241` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x57b241` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 2825 | `0x57b241` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x57b241` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 2827 | `0x57b241` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x57b241` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 2829 | `0x57b241` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x57b241` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 2831 | `0x57b241` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x57b241` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 2833 | `0x57b241` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2834 | `0x57b246` | **CALL** | `` | `(ram, 0x71a5e0, 8)` | Direct function call |
| 2835 | `0x57b246` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x57b246` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x57b246` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x57b246` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x57b246` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x57b246` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x57b246` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x57b246` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x57b246` | **SUBPIECE** | `(stack, 0x27, 1)` | `(stack, 0x24, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2844 | `0x57b26e` | **INT_ADD** | `(unique, 0x1000115b, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 2845 | `0x57b26e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2846 | `0x57b26e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2847 | `0x57b26e` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2848 | `0x57b26e` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 2849 | `0x57b26e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2850 | `0x57b26e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2851 | `0x57b26e` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 2852 | `0x57b26e` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 2853 | `0x57b26e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2854 | `0x57b26e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(register, 0x4, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2855 | `0x57b26e` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 2856 | `0x57b26e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000115b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2857 | `0x57b275` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 2858 | `0x57b293` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2859 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2860 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 2861 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2862 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2863 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 2864 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 2865 | `0x57b293` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2866 | `0x57b293` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2867 | `0x57b293` | **MULTIEQUAL** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (stack, 0xfc, 1), (stack, 0xfc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2868 | `0x57b297` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x30, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2869 | `0x57b29f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xb, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 2870 | `0x57b29f` | **CBRANCH** | `` | `(ram, 0x5798f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2871 | `0x57b2a5` | **INT_ADD** | `(unique, 0x1000115f, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 2872 | `0x57b2a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2873 | `0x57b2a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000115f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2874 | `0x57b2b8` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2875 | `0x57b2c3` | **CALL** | `` | `(ram, 0x57e240, 8)` | Direct function call |
| 2876 | `0x57b2c3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x57b2c3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x57b2c3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x57b2c3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x57b2c3` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x57b2c3` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x57b2c3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x57b2c3` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2884 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2885 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 2886 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2887 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2888 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 2889 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 2890 | `0x57b2c8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2891 | `0x57b2d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2892 | `0x57b2d2` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 2893 | `0x57b2d2` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 2894 | `0x57b2d2` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 2895 | `0x57b2d2` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 2896 | `0x57b2d2` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 2897 | `0x57b2d2` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 2898 | `0x57b2d2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |