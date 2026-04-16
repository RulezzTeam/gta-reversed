_Part 4 of 6_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2316 | `0x57a8d1` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x57a8d1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x57a8d1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x57a8d1` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x57a8d1` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x57a8d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x57a8d1` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x57a8d1` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x57a8d1` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x57a8d1` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x57a8d1` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2327 | `0x57a8d6` | **INT_ADD** | `(unique, 0x10001454, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 2328 | `0x57a8d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2329 | `0x57a8d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2330 | `0x57a8e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2331 | `0x57a8e3` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2332 | `0x57a8ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2333 | `0x57a8ef` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2334 | `0x57a904` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x43160000, 4)` | Direct function call |
| 2335 | `0x57a904` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x57a904` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x57a904` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x57a904` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x57a904` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x57a904` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x57a904` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x57a904` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x57a904` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x57a904` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x57a904` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x57a904` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x181c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2347 | `0x57a909` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2348 | `0x57a909` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x57a909` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x57a909` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x57a909` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x57a909` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x57a909` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x57a909` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x57a909` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x57a909` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x57a909` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x57a909` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x57a909` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x181f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2360 | `0x57a916` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x42fa0000, 4)` | Direct function call |
| 2361 | `0x57a916` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x57a916` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x57a916` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x57a916` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x57a916` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x57a916` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x57a916` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x57a916` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x57a916` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x57a916` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x57a916` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x57a916` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x57a916` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x1829, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2374 | `0x57a91b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 2375 | `0x57a91b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x57a91b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x57a91b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x57a91b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x57a91b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x57a91b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x57a91b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x57a91b` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x57a91b` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x57a91b` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x57a91b` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x57a91b` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x182c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2387 | `0x57a928` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x40400000, 4)` | Direct function call |
| 2388 | `0x57a928` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x57a928` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x57a928` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x57a928` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x57a928` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x57a928` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x57a928` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x57a928` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x57a928` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x57a928` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x57a928` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x57a928` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x57a928` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1836, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2401 | `0x57a931` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 2402 | `0x57a931` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x57a931` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x57a931` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x57a931` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x57a931` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x57a931` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x57a931` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x57a931` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x57a931` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x57a931` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x57a931` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x57a931` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2414 | `0x57a93b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (const, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 2415 | `0x57a93b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x57a93b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x57a93b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x57a93b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x57a93b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x57a93b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x57a93b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x57a93b` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x57a93b` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x57a93b` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x57a93b` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x57a93b` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1848, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2427 | `0x57a940` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2428 | `0x57a942` | **CBRANCH** | `` | `(ram, 0x57a953, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2429 | `0x57a944` | **INT_ADD** | `(unique, 0x10001486, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2430 | `0x57a944` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 4)` | Store value to memory address |
| 2431 | `0x57a944` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x57a944` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x57a944` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x57a944` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x57a944` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x57a944` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x57a944` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x57a944` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2439 | `0x57a94e` | **BRANCH** | `` | `(ram, 0x57b233, 1)` | Unconditional jump to target address |
| | | | | | |
| 2440 | `0x57a95a` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x43160000, 4)` | Direct function call |
| 2441 | `0x57a95a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x57a95a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x57a95a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x57a95a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x57a95a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x57a95a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x57a95a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x57a95a` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x57a95a` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x57a95a` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x57a95a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x57a95a` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x185d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2453 | `0x57a95f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2454 | `0x57a95f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x57a95f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x57a95f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x57a95f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x57a95f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x57a95f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x57a95f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x57a95f` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x57a95f` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x57a95f` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x57a95f` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x57a95f` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1860, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2466 | `0x57a96c` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x42fa0000, 4)` | Direct function call |
| 2467 | `0x57a96c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x57a96c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x57a96c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x57a96c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x57a96c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x57a96c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x57a96c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x57a96c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x57a96c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x57a96c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x57a96c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x57a96c` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x57a96c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x186a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2480 | `0x57a971` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 2481 | `0x57a971` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x57a971` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x57a971` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x57a971` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x57a971` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x57a971` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x57a971` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x57a971` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x57a971` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x57a971` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x57a971` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x57a971` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x186d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2493 | `0x57a976` | **INT2FLOAT** | `(unique, 0x10000ec1, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2494 | `0x57a983` | **CALL** | `` | `(ram, 0x5733e0, 8), (unique, 0x10000ec1, 4)` | Direct function call |
| 2495 | `0x57a983` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x57a983` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x57a983` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x57a983` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x57a983` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x57a983` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x57a983` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x57a983` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x57a983` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x57a983` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x57a983` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x57a983` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x57a983` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x188c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2508 | `0x57a988` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 2509 | `0x57a988` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x57a988` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x57a988` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x57a988` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x57a988` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x57a988` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x57a988` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x57a988` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x57a988` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x57a988` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x57a988` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x57a988` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2521 | `0x57a995` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x40400000, 4)` | Direct function call |
| 2522 | `0x57a995` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x57a995` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x57a995` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x57a995` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x57a995` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x57a995` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x57a995` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x57a995` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x57a995` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x57a995` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x57a995` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x57a995` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x57a995` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2535 | `0x57a99e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 2536 | `0x57a99e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x57a99e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x57a99e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x57a99e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x57a99e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x57a99e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x57a99e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x57a99e` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x57a99e` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x57a99e` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x57a99e` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x57a99e` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x18a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2548 | `0x57a9a6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (register, 0x0, 4)` | Direct function call |
| 2549 | `0x57a9a6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x57a9a6` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x57a9a6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x57a9a6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x57a9a6` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x57a9a6` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x57a9a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x57a9a6` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x57a9a6` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x57a9a6` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x57a9a6` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x57a9a6` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x18a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2561 | `0x57a9ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2562 | `0x57a9ad` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2563 | `0x57a9b3` | **INT_ADD** | `(unique, 0x10001458, 4)` | `(register, 0x14, 4), (const, 0xbc, 4)` | Integer addition |
| 2564 | `0x57a9b3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2565 | `0x57a9b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2566 | `0x57a9c0` | **INT_ADD** | `(unique, 0x1000145c, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2567 | `0x57a9c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 4)` | Store value to memory address |
| 2568 | `0x57a9c0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x57a9c0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x57a9c0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x57a9c0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x57a9c0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x57a9c0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x57a9c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x57a9c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000145c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2576 | `0x57a9ce` | **CALL** | `(unique, 0x10001460, 10)` | `(ram, 0x5733e0, 8), (const, 0x43fa0000, 4)` | Direct function call |
| 2577 | `0x57a9ce` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x57a9ce` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x57a9ce` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x57a9ce` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x57a9ce` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x57a9ce` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x57a9ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x57a9ce` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x57a9ce` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x57a9ce` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x57a9ce` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x57a9ce` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x18d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x57a9ce` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001460, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2590 | `0x57a9d3` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 2591 | `0x57a9d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 2592 | `0x57a9d3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 2593 | `0x57a9d3` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 2594 | `0x57a9d3` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 2595 | `0x57a9d3` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 2596 | `0x57a9d3` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 2597 | `0x57a9d3` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53300, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 2598 | `0x57a9d7` | **BRANCH** | `` | `(ram, 0x57aff2, 1)` | Unconditional jump to target address |
| | | | | | |
| 2599 | `0x57a9dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2600 | `0x57a9e2` | **CBRANCH** | `` | `(ram, 0x57a9f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2601 | `0x57a9ea` | **COPY** | `(stack, 0x70, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2602 | `0x57a9f2` | **BRANCH** | `` | `(ram, 0x57aa12, 1)` | Unconditional jump to target address |
| | | | | | |
| 2603 | `0x57a9f4` | **INT2FLOAT** | `(unique, 0x10000ec6, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2604 | `0x57aa08` | **FLOAT_MULT** | `(unique, 0x1000094e, 4)` | `(unique, 0x10000ec6, 4), (const, 0x3e200000, 4)` | Floating-point multiplication |
| | | | | | |
| 2605 | `0x57aa12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 2606 | `0x57aa12` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (unique, 0x1000094e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2607 | `0x57aa1c` | **CBRANCH** | `` | `(ram, 0x57aa3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2608 | `0x57aa1e` | **COPY** | `(stack, 0xac, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2609 | `0x57aa29` | **COPY** | `(stack, 0x78, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2610 | `0x57aa31` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x42be0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2611 | `0x57aa39` | **BRANCH** | `` | `(ram, 0x57aa66, 1)` | Unconditional jump to target address |
| | | | | | |
| 2612 | `0x57aa3b` | **INT2FLOAT** | `(unique, 0x10000ed2, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2613 | `0x57aa47` | **FLOAT_MULT** | `(unique, 0x10000ece, 4)` | `(unique, 0x10000ed2, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 2614 | `0x57aa56` | **FLOAT_MULT** | `(unique, 0x10000ed6, 4)` | `(unique, 0x10000ed2, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| | | | | | |
| 2615 | `0x57aa5c` | **FLOAT_MULT** | `(unique, 0x10000eda, 4)` | `(unique, 0x10000ed2, 4), (const, 0x3e592492, 4)` | Floating-point multiplication |
| | | | | | |
| 2616 | `0x57aa66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 2617 | `0x57aa66` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (unique, 0x10000eda, 4)` | SSA phi-node: merge values from multiple contro... |
| 2618 | `0x57aa66` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (unique, 0x10000ed6, 4)` | SSA phi-node: merge values from multiple contro... |
| 2619 | `0x57aa66` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (unique, 0x10000ece, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2620 | `0x57aa6c` | **CBRANCH** | `` | `(ram, 0x57aa7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2621 | `0x57aa6e` | **COPY** | `(stack, 0x80, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2622 | `0x57aa79` | **BRANCH** | `` | `(ram, 0x57aa8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 2623 | `0x57aa7b` | **INT2FLOAT** | `(unique, 0x10000eee, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2624 | `0x57aa81` | **FLOAT_MULT** | `(unique, 0x10000eea, 4)` | `(unique, 0x10000eee, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| | | | | | |
| 2625 | `0x57aa8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2626 | `0x57aa8e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x57aa8e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x57aa8e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x57aa8e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x57aa8e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x57aa8e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x57aa8e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x57aa8e` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (unique, 0x10000eea, 4)` | SSA phi-node: merge values from multiple contro... |
| 2634 | `0x57aa8e` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x57aa8e` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x57aa8e` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x57aa8e` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x57aa8e` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1512, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2639 | `0x57aa93` | **INT_ADD** | `(unique, 0x10001424, 4)` | `(register, 0x14, 4), (const, 0x50, 4)` | Integer addition |
| 2640 | `0x57aa93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2641 | `0x57aa93` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2642 | `0x57aa93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2643 | `0x57aaa7` | **INT2FLOAT** | `(unique, 0x10000972, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 2644 | `0x57aab3` | **FLOAT_MULT** | `(unique, 0x1000096e, 4)` | `(unique, 0x10000972, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2645 | `0x57aace` | **CALL** | `` | `(ram, 0x576860, 8), (stack, 0x80, 4), (stack, 0x38, 4), (...` | Direct function call |
| 2646 | `0x57aace` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x57aace` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x57aace` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x57aace` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x57aace` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x57aace` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x57aace` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x57aace` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x57aace` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x57aace` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x57aace` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x57aace` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x155a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2658 | `0x57aadb` | **INT_ADD** | `(unique, 0x10001428, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 2659 | `0x57aadb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2660 | `0x57aadb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 2661 | `0x57aadb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2662 | `0x57aade` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2663 | `0x57aae8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2664 | `0x57aaea` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2665 | `0x57aaff` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x42f00000, 4)` | Direct function call |
| 2666 | `0x57aaff` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x57aaff` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x57aaff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x57aaff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x57aaff` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x57aaff` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x57aaff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x57aaff` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x57aaff` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x57aaff` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x57aaff` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x57aaff` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x159a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2678 | `0x57ab04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2679 | `0x57ab04` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x57ab04` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x57ab04` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x57ab04` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x57ab04` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x57ab04` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x57ab04` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x57ab04` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x57ab04` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x57ab04` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x57ab04` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x57ab04` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x159d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2691 | `0x57ab11` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x42be0000, 4)` | Direct function call |
| 2692 | `0x57ab11` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x57ab11` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x57ab11` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x57ab11` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x57ab11` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x57ab11` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x57ab11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x57ab11` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x57ab11` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x57ab11` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x57ab11` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x57ab11` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x57ab11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x15a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2705 | `0x57ab16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 2706 | `0x57ab16` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x57ab16` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x57ab16` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x57ab16` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x57ab16` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x57ab16` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x57ab16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x57ab16` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x57ab16` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x57ab16` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x57ab16` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x57ab16` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2718 | `0x57ab23` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x40400000, 4)` | Direct function call |
| 2719 | `0x57ab23` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x57ab23` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x57ab23` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x57ab23` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x57ab23` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x57ab23` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x57ab23` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x57ab23` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x57ab23` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x57ab23` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x57ab23` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x57ab23` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x57ab23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2732 | `0x57ab2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 2733 | `0x57ab2c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x57ab2c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x57ab2c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x57ab2c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x57ab2c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x57ab2c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x57ab2c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x57ab2c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x57ab2c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x57ab2c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x57ab2c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x57ab2c` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x15bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2745 | `0x57ab36` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (const, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 2746 | `0x57ab36` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x57ab36` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x57ab36` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x57ab36` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x57ab36` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x57ab36` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x57ab36` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x57ab36` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x57ab36` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x57ab36` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x57ab36` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x57ab36` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x15c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2758 | `0x57ab3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2759 | `0x57ab3d` | **CBRANCH** | `` | `(ram, 0x57ab4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2760 | `0x57ab3f` | **INT_ADD** | `(unique, 0x1000144c, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2761 | `0x57ab3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb, 4)` | Store value to memory address |
| 2762 | `0x57ab3f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x15d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x57ab3f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x15d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x57ab3f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x57ab3f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x57ab3f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x15d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x57ab3f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x15d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x57ab3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x57ab3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000144c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2770 | `0x57ab49` | **BRANCH** | `` | `(ram, 0x57b233, 1)` | Unconditional jump to target address |
| | | | | | |
| 2771 | `0x57ab55` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x42f00000, 4)` | Direct function call |
| 2772 | `0x57ab55` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x57ab55` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x57ab55` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x57ab55` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x57ab55` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x57ab55` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x57ab55` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x57ab55` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x57ab55` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x57ab55` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x57ab55` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x57ab55` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x15db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2784 | `0x57ab5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2785 | `0x57ab5a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x57ab5a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x57ab5a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x57ab5a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x57ab5a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x57ab5a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x57ab5a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x57ab5a` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x57ab5a` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x57ab5a` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x57ab5a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x57ab5a` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x15de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2797 | `0x57ab67` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x42be0000, 4)` | Direct function call |
| 2798 | `0x57ab67` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x57ab67` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x57ab67` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x57ab67` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x57ab67` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x57ab67` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x57ab67` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x57ab67` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x57ab67` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x57ab67` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x57ab67` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x57ab67` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x57ab67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2811 | `0x57ab6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 2812 | `0x57ab6c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x57ab6c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x57ab6c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x57ab6c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x57ab6c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x57ab6c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x57ab6c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x57ab6c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x57ab6c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x57ab6c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x57ab6c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x57ab6c` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2824 | `0x57ab71` | **INT2FLOAT** | `(unique, 0x10000ef4, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2825 | `0x57ab7e` | **CALL** | `` | `(ram, 0x5733e0, 8), (unique, 0x10000ef4, 4)` | Direct function call |
| 2826 | `0x57ab7e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x57ab7e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x57ab7e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x57ab7e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x57ab7e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x57ab7e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x57ab7e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x57ab7e` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x57ab7e` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x57ab7e` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x57ab7e` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x57ab7e` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x57ab7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x160a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2839 | `0x57ab83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 2840 | `0x57ab83` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x57ab83` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x57ab83` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x57ab83` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x57ab83` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x57ab83` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x57ab83` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x57ab83` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x57ab83` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x57ab83` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x57ab83` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x57ab83` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x160d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2852 | `0x57ab90` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x40400000, 4)` | Direct function call |
| 2853 | `0x57ab90` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x57ab90` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x57ab90` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x57ab90` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x57ab90` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x57ab90` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x57ab90` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x57ab90` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x57ab90` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x57ab90` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x57ab90` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x57ab90` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x57ab90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x1617, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2866 | `0x57ab99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 2867 | `0x57ab99` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x57ab99` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x57ab99` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x57ab99` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x57ab99` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x57ab99` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x57ab99` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x57ab99` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x57ab99` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x57ab99` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x57ab99` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x57ab99` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x161f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2879 | `0x57aba1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (register, 0x0, 4)` | Direct function call |
| 2880 | `0x57aba1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x57aba1` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x57aba1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x57aba1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x57aba1` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x57aba1` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x57aba1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x57aba1` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x57aba1` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x57aba1` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x57aba1` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x57aba1` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1626, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2892 | `0x57aba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2893 | `0x57aba8` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2894 | `0x57abae` | **INT_ADD** | `(unique, 0x1000142c, 4)` | `(register, 0x14, 4), (const, 0xbc, 4)` | Integer addition |
| 2895 | `0x57abae` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2896 | `0x57abae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000142c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2897 | `0x57abbb` | **INT_ADD** | `(unique, 0x10001430, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2898 | `0x57abbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xa, 4)` | Store value to memory address |
| 2899 | `0x57abbb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x57abbb` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x57abbb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x57abbb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x57abbb` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x57abbb` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x57abbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1644, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x57abbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2907 | `0x57abc9` | **CALL** | `(unique, 0x10001434, 10)` | `(ram, 0x5733e0, 8), (const, 0x43fa0000, 4)` | Direct function call |
| 2908 | `0x57abc9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x57abc9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x57abc9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x57abc9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x57abc9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x57abc9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x57abc9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x57abc9` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x57abc9` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x57abc9` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x57abc9` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x57abc9` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1652, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x57abc9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001434, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2921 | `0x57abce` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 2922 | `0x57abd4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 2923 | `0x57abd7` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2924 | `0x57abdd` | **INT_ADD** | `(unique, 0x1000143e, 4)` | `(register, 0x14, 4), (const, 0xc0, 4)` | Integer addition |
| 2925 | `0x57abdd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2926 | `0x57abdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000143e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2927 | `0x57abec` | **CALL** | `(unique, 0x10001442, 10)` | `(ram, 0x573410, 8), (const, 0x42be0000, 4)` | Direct function call |
| 2928 | `0x57abec` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x57abec` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x57abec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x57abec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x57abec` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x57abec` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x57abec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x57abec` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x57abec` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x57abec` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x57abec` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x57abec` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x57abec` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001442, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2941 | `0x57abf1` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 2942 | `0x57abf7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 2943 | `0x57abfa` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2944 | `0x57ac00` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x42f00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2945 | `0x57ac05` | **BRANCH** | `` | `(ram, 0x57b027, 1)` | Unconditional jump to target address |
| | | | | | |
| 2946 | `0x57ac0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2947 | `0x57ac10` | **CBRANCH** | `` | `(ram, 0x57ac25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2948 | `0x57ac18` | **COPY** | `(stack, 0xa0, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2949 | `0x57ac23` | **BRANCH** | `` | `(ram, 0x57ac46, 1)` | Unconditional jump to target address |
| | | | | | |
| 2950 | `0x57ac25` | **INT2FLOAT** | `(unique, 0x10000efb, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2951 | `0x57ac39` | **FLOAT_MULT** | `(unique, 0x10000a3e, 4)` | `(unique, 0x10000efb, 4), (const, 0x3e200000, 4)` | Floating-point multiplication |
| | | | | | |
| 2952 | `0x57ac46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 2953 | `0x57ac46` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (unique, 0x10000a3e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2954 | `0x57ac50` | **CBRANCH** | `` | `(ram, 0x57ac75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2955 | `0x57ac52` | **COPY** | `(stack, 0x88, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2956 | `0x57ac5d` | **COPY** | `(stack, 0xa8, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2957 | `0x57ac68` | **COPY** | `(stack, 0x90, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2958 | `0x57ac73` | **BRANCH** | `` | `(ram, 0x57aca6, 1)` | Unconditional jump to target address |
| | | | | | |
| 2959 | `0x57ac75` | **INT2FLOAT** | `(unique, 0x10000f07, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2960 | `0x57ac81` | **FLOAT_MULT** | `(unique, 0x10000f03, 4)` | `(unique, 0x10000f07, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 2961 | `0x57ac90` | **FLOAT_MULT** | `(unique, 0x10000f0b, 4)` | `(unique, 0x10000f07, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| | | | | | |
| 2962 | `0x57ac99` | **FLOAT_MULT** | `(unique, 0x10000f0f, 4)` | `(unique, 0x10000f07, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| | | | | | |
| 2963 | `0x57aca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 2964 | `0x57aca6` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (unique, 0x10000f03, 4)` | SSA phi-node: merge values from multiple contro... |
| 2965 | `0x57aca6` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (unique, 0x10000f0f, 4)` | SSA phi-node: merge values from multiple contro... |
| 2966 | `0x57aca6` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (unique, 0x10000f0b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2967 | `0x57acac` | **CBRANCH** | `` | `(ram, 0x57acb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2968 | `0x57acae` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2969 | `0x57acb6` | **BRANCH** | `` | `(ram, 0x57acc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 2970 | `0x57acb8` | **INT2FLOAT** | `(unique, 0x10000f23, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2971 | `0x57acbe` | **FLOAT_MULT** | `(unique, 0x10000f1f, 4)` | `(unique, 0x10000f23, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| | | | | | |
| 2972 | `0x57acc8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2973 | `0x57acc8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x57acc8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x57acc8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x57acc8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x57acc8` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x57acc8` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x57acc8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x57acc8` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (unique, 0x10000f1f, 4)` | SSA phi-node: merge values from multiple contro... |
| 2981 | `0x57acc8` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x57acc8` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x57acc8` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x57acc8` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x57acc8` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x12e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2986 | `0x57accd` | **INT_ADD** | `(unique, 0x10001406, 4)` | `(register, 0x14, 4), (const, 0x4f, 4)` | Integer addition |
| 2987 | `0x57accd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2988 | `0x57accd` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2989 | `0x57accd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2990 | `0x57ace5` | **INT2FLOAT** | `(unique, 0x10000a62, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 2991 | `0x57acf0` | **FLOAT_MULT** | `(unique, 0x10000a5e, 4)` | `(unique, 0x10000a62, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2992 | `0x57ad0b` | **CALL** | `` | `(ram, 0x576860, 8), (stack, 0x3c, 4), (stack, 0x90, 4), (...` | Direct function call |
| 2993 | `0x57ad0b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x57ad0b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x57ad0b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x57ad0b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x57ad0b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x57ad0b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x57ad0b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x57ad0b` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x57ad0b` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x57ad0b` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x57ad0b` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x57ad0b` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3005 | `0x57ad18` | **INT_ADD** | `(unique, 0x1000140a, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 3006 | `0x57ad18` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3007 | `0x57ad18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 3008 | `0x57ad18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000140a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3009 | `0x57ad1b` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3010 | `0x57ad25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3011 | `0x57ad27` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3012 | `0x57ad3c` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x43160000, 4)` | Direct function call |
| 3013 | `0x57ad3c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x57ad3c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x57ad3c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x57ad3c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x57ad3c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x57ad3c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x57ad3c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x57ad3c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x57ad3c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x57ad3c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x57ad3c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x57ad3c` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1368, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3025 | `0x57ad41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 3026 | `0x57ad41` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x57ad41` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x57ad41` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x57ad41` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x57ad41` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x57ad41` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x57ad41` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x57ad41` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x57ad41` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x57ad41` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x57ad41` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x57ad41` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x136b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3038 | `0x57ad4e` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x42fa0000, 4)` | Direct function call |
| 3039 | `0x57ad4e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x57ad4e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x57ad4e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x57ad4e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x57ad4e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x57ad4e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x57ad4e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x57ad4e` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x57ad4e` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x57ad4e` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x57ad4e` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x57ad4e` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x57ad4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x1375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3052 | `0x57ad53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 3053 | `0x57ad53` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x57ad53` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x57ad53` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x57ad53` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x57ad53` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x57ad53` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x57ad53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x57ad53` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x57ad53` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x57ad53` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x57ad53` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x57ad53` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1378, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3065 | `0x57ad60` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x40400000, 4)` | Direct function call |
| 3066 | `0x57ad60` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x57ad60` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x57ad60` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x57ad60` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x57ad60` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x57ad60` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x57ad60` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x57ad60` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x57ad60` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x57ad60` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x57ad60` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x57ad60` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x57ad60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3079 | `0x57ad69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 3080 | `0x57ad69` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x57ad69` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x57ad69` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x57ad69` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x57ad69` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x57ad69` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x57ad69` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x57ad69` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x57ad69` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x57ad69` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x57ad69` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x57ad69` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x138a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3092 | `0x57ad73` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (const, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 3093 | `0x57ad73` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x57ad73` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x57ad73` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x57ad73` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x57ad73` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x57ad73` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x57ad73` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x57ad73` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x57ad73` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x57ad73` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x57ad73` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x57ad73` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3105 | `0x57ad78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3106 | `0x57ad7a` | **CBRANCH** | `` | `(ram, 0x57ad8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3107 | `0x57ad7c` | **INT_ADD** | `(unique, 0x10001420, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 3108 | `0x57ad7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd, 4)` | Store value to memory address |
| 3109 | `0x57ad7c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x57ad7c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x13a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x57ad7c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x57ad7c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x57ad7c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x13a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x57ad7c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x13a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x57ad7c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x57ad7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3117 | `0x57ad86` | **BRANCH** | `` | `(ram, 0x57b233, 1)` | Unconditional jump to target address |
| | | | | | |
| 3118 | `0x57ad92` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x43160000, 4)` | Direct function call |
| 3119 | `0x57ad92` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x57ad92` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x57ad92` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x57ad92` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x57ad92` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x57ad92` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x57ad92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x57ad92` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x57ad92` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x57ad92` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x57ad92` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x57ad92` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3131 | `0x57ad97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 3132 | `0x57ad97` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x57ad97` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x57ad97` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x57ad97` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x57ad97` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x57ad97` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x57ad97` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x57ad97` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x57ad97` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x57ad97` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x57ad97` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x57ad97` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x13ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3144 | `0x57ada4` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x42fa0000, 4)` | Direct function call |
| 3145 | `0x57ada4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x57ada4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x57ada4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x57ada4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x57ada4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x57ada4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x57ada4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x57ada4` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x57ada4` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x57ada4` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x57ada4` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x57ada4` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x57ada4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x13b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3158 | `0x57ada9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 3159 | `0x57ada9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x57ada9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x57ada9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3162 | `0x57ada9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x57ada9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x57ada9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x57ada9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x57ada9` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x57ada9` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x57ada9` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x57ada9` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x13b9, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)