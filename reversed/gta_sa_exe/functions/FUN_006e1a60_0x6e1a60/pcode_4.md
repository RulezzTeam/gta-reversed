_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| | | | | | |
| 2325 | `0x6e286e` | **CBRANCH** | `` | `(ram, 0x6e28ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2326 | `0x6e2870` | **INT_ADD** | `(unique, 0x10000da3, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 2327 | `0x6e2870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2328 | `0x6e2870` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2329 | `0x6e2876` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2330 | `0x6e2878` | **CBRANCH** | `` | `(ram, 0x6e28ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2331 | `0x6e287a` | **INT_ADD** | `(unique, 0x10000da7, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2332 | `0x6e287a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2333 | `0x6e287a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2334 | `0x6e2889` | **FLOAT_NEG** | `(unique, 0x10000887, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2335 | `0x6e2894` | **INT_ADD** | `(unique, 0x10000dab, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2336 | `0x6e2894` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2337 | `0x6e2894` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2338 | `0x6e289a` | **FLOAT_NEG** | `(unique, 0x1000088f, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2339 | `0x6e28ae` | **INT_ADD** | `(unique, 0x10000daf, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2340 | `0x6e28ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2341 | `0x6e28ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000daf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2342 | `0x6e28b8` | **FLOAT_NEG** | `(unique, 0x100008b3, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2343 | `0x6e28e7` | **CALL** | `` | `(ram, 0x7000e0, 8), (const, 0x1, 4), (unique, 0x1000082b,...` | Direct function call |
| 2344 | `0x6e28e7` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x6e28e7` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x6e28e7` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x6e28e7` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x6e28e7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x6e28e7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x6e28e7` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x6e28e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x6e28e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x6e28e7` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x6e28e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000887, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x6e28e7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000088f, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x6e28e7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100008b3, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x6e28e7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x6e28e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x6e28e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x6e28e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x6e28e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x6e28e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2363 | `0x6e28ef` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4), (ram, 0x8d3684, 4...` | SSA phi-node: merge values from multiple contro... |
| 2364 | `0x6e28ef` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4), (ram, 0x8d368c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2365 | `0x6e28ef` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4), (ram, 0x8d3690, 4...` | SSA phi-node: merge values from multiple contro... |
| 2366 | `0x6e28ef` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4), (ram, 0x8d3694, 4...` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x6e28ef` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x6e28ef` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x6e28ef` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 2370 | `0x6e28ef` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x6e28ef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x6e28ef` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2373 | `0x6e28f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2374 | `0x6e28f6` | **COPY** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4)` | Direct copy/assignment of a value |
| 2375 | `0x6e28f6` | **COPY** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4)` | Direct copy/assignment of a value |
| 2376 | `0x6e28f6` | **COPY** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4)` | Direct copy/assignment of a value |
| 2377 | `0x6e28f6` | **COPY** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4)` | Direct copy/assignment of a value |
| 2378 | `0x6e28f6` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2379 | `0x6e28f6` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 2380 | `0x6e28f6` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 2381 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2382 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2383 | `0x6e28f6` | **COPY** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1)` | Direct copy/assignment of a value |
| 2384 | `0x6e28f6` | **COPY** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4)` | Direct copy/assignment of a value |
| 2385 | `0x6e28f6` | **COPY** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4)` | Direct copy/assignment of a value |
| 2386 | `0x6e28f6` | **COPY** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4)` | Direct copy/assignment of a value |
| 2387 | `0x6e28f6` | **COPY** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4)` | Direct copy/assignment of a value |
| 2388 | `0x6e28f6` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2389 | `0x6e28f6` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 2390 | `0x6e28f6` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 2391 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2392 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2393 | `0x6e28f6` | **COPY** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1)` | Direct copy/assignment of a value |
| 2394 | `0x6e28f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2395 | `0x6e28f6` | **COPY** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4)` | Direct copy/assignment of a value |
| 2396 | `0x6e28f6` | **COPY** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4)` | Direct copy/assignment of a value |
| 2397 | `0x6e28f6` | **COPY** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4)` | Direct copy/assignment of a value |
| 2398 | `0x6e28f6` | **COPY** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4)` | Direct copy/assignment of a value |
| 2399 | `0x6e28f6` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2400 | `0x6e28f6` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 2401 | `0x6e28f6` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 2402 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2403 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2404 | `0x6e28f6` | **COPY** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1)` | Direct copy/assignment of a value |
| 2405 | `0x6e28f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2406 | `0x6e28f6` | **COPY** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4)` | Direct copy/assignment of a value |
| 2407 | `0x6e28f6` | **COPY** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4)` | Direct copy/assignment of a value |
| 2408 | `0x6e28f6` | **COPY** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4)` | Direct copy/assignment of a value |
| 2409 | `0x6e28f6` | **COPY** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4)` | Direct copy/assignment of a value |
| 2410 | `0x6e28f6` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2411 | `0x6e28f6` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 2412 | `0x6e28f6` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 2413 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2414 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2415 | `0x6e28f6` | **COPY** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1)` | Direct copy/assignment of a value |
| 2416 | `0x6e28f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2417 | `0x6e28f6` | **COPY** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4)` | Direct copy/assignment of a value |
| 2418 | `0x6e28f6` | **COPY** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4)` | Direct copy/assignment of a value |
| 2419 | `0x6e28f6` | **COPY** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4)` | Direct copy/assignment of a value |
| 2420 | `0x6e28f6` | **COPY** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4)` | Direct copy/assignment of a value |
| 2421 | `0x6e28f6` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2422 | `0x6e28f6` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 2423 | `0x6e28f6` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 2424 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2425 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2426 | `0x6e28f6` | **COPY** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1)` | Direct copy/assignment of a value |
| 2427 | `0x6e28f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2428 | `0x6e28f6` | **COPY** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4)` | Direct copy/assignment of a value |
| 2429 | `0x6e28f6` | **COPY** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4)` | Direct copy/assignment of a value |
| 2430 | `0x6e28f6` | **COPY** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4)` | Direct copy/assignment of a value |
| 2431 | `0x6e28f6` | **COPY** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4)` | Direct copy/assignment of a value |
| 2432 | `0x6e28f6` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2433 | `0x6e28f6` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 2434 | `0x6e28f6` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 2435 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2436 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2437 | `0x6e28f6` | **COPY** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1)` | Direct copy/assignment of a value |
| 2438 | `0x6e28f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2439 | `0x6e28f6` | **COPY** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4)` | Direct copy/assignment of a value |
| 2440 | `0x6e28f6` | **COPY** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4)` | Direct copy/assignment of a value |
| 2441 | `0x6e28f6` | **COPY** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4)` | Direct copy/assignment of a value |
| 2442 | `0x6e28f6` | **COPY** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4)` | Direct copy/assignment of a value |
| 2443 | `0x6e28f6` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2444 | `0x6e28f6` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 2445 | `0x6e28f6` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 2446 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2447 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2448 | `0x6e28f6` | **COPY** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1)` | Direct copy/assignment of a value |
| 2449 | `0x6e28f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2450 | `0x6e28f6` | **COPY** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4)` | Direct copy/assignment of a value |
| 2451 | `0x6e28f6` | **COPY** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4)` | Direct copy/assignment of a value |
| 2452 | `0x6e28f6` | **COPY** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4)` | Direct copy/assignment of a value |
| 2453 | `0x6e28f6` | **COPY** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4)` | Direct copy/assignment of a value |
| 2454 | `0x6e28f6` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2455 | `0x6e28f6` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 2456 | `0x6e28f6` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 2457 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2458 | `0x6e28f6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2459 | `0x6e28f6` | **COPY** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1)` | Direct copy/assignment of a value |
| 2460 | `0x6e28f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **COPY** | Direct copy/assignment of a value |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_OR** | Bitwise OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **BOOL_AND** | Boolean AND |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SQRT** | Floating-point square root |