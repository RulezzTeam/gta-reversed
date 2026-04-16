_Part 4 of 6_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| | | | | | |
| 2304 | `0x55dcaa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2305 | `0x55dcaf` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2306 | `0x55dcaf` | **COPY** | `(unique, 0x10000c5d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2307 | `0x55dcaf` | **COPY** | `(unique, 0x100011f5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2308 | `0x55dcb1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2309 | `0x55dcb1` | **CBRANCH** | `` | `(ram, 0x55dcb3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2310 | `0x55dcb1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2311 | `0x55dcb1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2312 | `0x55dcb1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2313 | `0x55dcb1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2314 | `0x55dcb1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2315 | `0x55dcb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2316 | `0x55dcb1` | **CBRANCH** | `` | `(ram, 0x55dcb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2317 | `0x55dcb1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2318 | `0x55dcb1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c5d, 4), (unique, 0x10000c61, 4)` | SSA phi-node: merge values from multiple contro... |
| 2319 | `0x55dcb1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011f5, 4), (unique, 0x100011f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2320 | `0x55dcb1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2321 | `0x55dcb1` | **COPY** | `(unique, 0x10000c61, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2322 | `0x55dcb1` | **COPY** | `(unique, 0x100011f9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2323 | `0x55dcb3` | **CBRANCH** | `` | `(ram, 0x55dcbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2324 | `0x55dcb3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2325 | `0x55dcb6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x60, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2326 | `0x55dcbc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2327 | `0x55dcbf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8647dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2328 | `0x55dcc6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2329 | `0x55dccb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2330 | `0x55dccb` | **COPY** | `(unique, 0x10000c55, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2331 | `0x55dccb` | **COPY** | `(unique, 0x100011ed, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2332 | `0x55dccd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2333 | `0x55dccd` | **CBRANCH** | `` | `(ram, 0x55dccf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2334 | `0x55dccd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2335 | `0x55dccd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2336 | `0x55dccd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2337 | `0x55dccd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2338 | `0x55dccd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2339 | `0x55dccd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2340 | `0x55dccd` | **CBRANCH** | `` | `(ram, 0x55dccd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2341 | `0x55dccd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2342 | `0x55dccd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c55, 4), (unique, 0x10000c59, 4)` | SSA phi-node: merge values from multiple contro... |
| 2343 | `0x55dccd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011ed, 4), (unique, 0x100011f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2344 | `0x55dccd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2345 | `0x55dccd` | **COPY** | `(unique, 0x10000c59, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2346 | `0x55dccd` | **COPY** | `(unique, 0x100011f1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2347 | `0x55dccf` | **CBRANCH** | `` | `(ram, 0x55dcdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2348 | `0x55dccf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2349 | `0x55dcd2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x61, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2350 | `0x55dcd8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2351 | `0x55dcdb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8647c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2352 | `0x55dce2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2353 | `0x55dce7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2354 | `0x55dce7` | **COPY** | `(unique, 0x10000c4d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2355 | `0x55dce7` | **COPY** | `(unique, 0x100011e5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2356 | `0x55dce9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2357 | `0x55dce9` | **CBRANCH** | `` | `(ram, 0x55dceb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2358 | `0x55dce9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2359 | `0x55dce9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2360 | `0x55dce9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2361 | `0x55dce9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2362 | `0x55dce9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2363 | `0x55dce9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2364 | `0x55dce9` | **CBRANCH** | `` | `(ram, 0x55dce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2365 | `0x55dce9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2366 | `0x55dce9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c4d, 4), (unique, 0x10000c51, 4)` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x55dce9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011e5, 4), (unique, 0x100011e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x55dce9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x55dce9` | **COPY** | `(unique, 0x10000c51, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2370 | `0x55dce9` | **COPY** | `(unique, 0x100011e9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2371 | `0x55dceb` | **CBRANCH** | `` | `(ram, 0x55dcf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2372 | `0x55dceb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2373 | `0x55dcee` | **COPY** | `(register, 0x0, 1)` | `(const, 0x62, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2374 | `0x55dcf4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2375 | `0x55dcf7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8647b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2376 | `0x55dcfe` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2377 | `0x55dd03` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2378 | `0x55dd03` | **COPY** | `(unique, 0x10000c45, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2379 | `0x55dd03` | **COPY** | `(unique, 0x100011dd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2380 | `0x55dd05` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2381 | `0x55dd05` | **CBRANCH** | `` | `(ram, 0x55dd07, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2382 | `0x55dd05` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2383 | `0x55dd05` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2384 | `0x55dd05` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2385 | `0x55dd05` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2386 | `0x55dd05` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2387 | `0x55dd05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2388 | `0x55dd05` | **CBRANCH** | `` | `(ram, 0x55dd05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2389 | `0x55dd05` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x55dd05` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c45, 4), (unique, 0x10000c49, 4)` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x55dd05` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011dd, 4), (unique, 0x100011e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x55dd05` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x55dd05` | **COPY** | `(unique, 0x10000c49, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2394 | `0x55dd05` | **COPY** | `(unique, 0x100011e1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2395 | `0x55dd07` | **CBRANCH** | `` | `(ram, 0x55dd13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2396 | `0x55dd07` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2397 | `0x55dd0a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x63, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2398 | `0x55dd10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2399 | `0x55dd13` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8647a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2400 | `0x55dd1a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2401 | `0x55dd1f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2402 | `0x55dd1f` | **COPY** | `(unique, 0x10000c3d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2403 | `0x55dd1f` | **COPY** | `(unique, 0x100011d5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2404 | `0x55dd21` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2405 | `0x55dd21` | **CBRANCH** | `` | `(ram, 0x55dd23, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2406 | `0x55dd21` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2407 | `0x55dd21` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2408 | `0x55dd21` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2409 | `0x55dd21` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2410 | `0x55dd21` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2411 | `0x55dd21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2412 | `0x55dd21` | **CBRANCH** | `` | `(ram, 0x55dd21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2413 | `0x55dd21` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2414 | `0x55dd21` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c3d, 4), (unique, 0x10000c41, 4)` | SSA phi-node: merge values from multiple contro... |
| 2415 | `0x55dd21` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011d5, 4), (unique, 0x100011d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2416 | `0x55dd21` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2417 | `0x55dd21` | **COPY** | `(unique, 0x10000c41, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2418 | `0x55dd21` | **COPY** | `(unique, 0x100011d9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2419 | `0x55dd23` | **CBRANCH** | `` | `(ram, 0x55dd2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2420 | `0x55dd23` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2421 | `0x55dd26` | **COPY** | `(register, 0x0, 1)` | `(const, 0x64, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2422 | `0x55dd2c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2423 | `0x55dd2f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86479c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2424 | `0x55dd36` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2425 | `0x55dd3b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2426 | `0x55dd3b` | **COPY** | `(unique, 0x10000c35, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2427 | `0x55dd3b` | **COPY** | `(unique, 0x100011cd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2428 | `0x55dd3d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2429 | `0x55dd3d` | **CBRANCH** | `` | `(ram, 0x55dd3f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2430 | `0x55dd3d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2431 | `0x55dd3d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2432 | `0x55dd3d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2433 | `0x55dd3d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2434 | `0x55dd3d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2435 | `0x55dd3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2436 | `0x55dd3d` | **CBRANCH** | `` | `(ram, 0x55dd3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2437 | `0x55dd3d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x55dd3d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c35, 4), (unique, 0x10000c39, 4)` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x55dd3d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011cd, 4), (unique, 0x100011d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x55dd3d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x55dd3d` | **COPY** | `(unique, 0x10000c39, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2442 | `0x55dd3d` | **COPY** | `(unique, 0x100011d1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2443 | `0x55dd3f` | **CBRANCH** | `` | `(ram, 0x55dd4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2444 | `0x55dd3f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2445 | `0x55dd42` | **COPY** | `(register, 0x0, 1)` | `(const, 0x65, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2446 | `0x55dd48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2447 | `0x55dd4b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86478c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2448 | `0x55dd52` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2449 | `0x55dd57` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2450 | `0x55dd57` | **COPY** | `(unique, 0x10000c2d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2451 | `0x55dd57` | **COPY** | `(unique, 0x100011c5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2452 | `0x55dd59` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2453 | `0x55dd59` | **CBRANCH** | `` | `(ram, 0x55dd5b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2454 | `0x55dd59` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2455 | `0x55dd59` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2456 | `0x55dd59` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2457 | `0x55dd59` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2458 | `0x55dd59` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2459 | `0x55dd59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2460 | `0x55dd59` | **CBRANCH** | `` | `(ram, 0x55dd59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2461 | `0x55dd59` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2462 | `0x55dd59` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c2d, 4), (unique, 0x10000c31, 4)` | SSA phi-node: merge values from multiple contro... |
| 2463 | `0x55dd59` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011c5, 4), (unique, 0x100011c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2464 | `0x55dd59` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2465 | `0x55dd59` | **COPY** | `(unique, 0x10000c31, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2466 | `0x55dd59` | **COPY** | `(unique, 0x100011c9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2467 | `0x55dd5b` | **CBRANCH** | `` | `(ram, 0x55dd67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2468 | `0x55dd5b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2469 | `0x55dd5e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x66, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2470 | `0x55dd64` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2471 | `0x55dd67` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86477c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2472 | `0x55dd6e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2473 | `0x55dd73` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2474 | `0x55dd73` | **COPY** | `(unique, 0x10000c25, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2475 | `0x55dd73` | **COPY** | `(unique, 0x100011bd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2476 | `0x55dd75` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2477 | `0x55dd75` | **CBRANCH** | `` | `(ram, 0x55dd77, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2478 | `0x55dd75` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2479 | `0x55dd75` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2480 | `0x55dd75` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2481 | `0x55dd75` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2482 | `0x55dd75` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2483 | `0x55dd75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2484 | `0x55dd75` | **CBRANCH** | `` | `(ram, 0x55dd75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2485 | `0x55dd75` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2486 | `0x55dd75` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c25, 4), (unique, 0x10000c29, 4)` | SSA phi-node: merge values from multiple contro... |
| 2487 | `0x55dd75` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011bd, 4), (unique, 0x100011c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2488 | `0x55dd75` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x55dd75` | **COPY** | `(unique, 0x10000c29, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2490 | `0x55dd75` | **COPY** | `(unique, 0x100011c1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2491 | `0x55dd77` | **CBRANCH** | `` | `(ram, 0x55dd83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2492 | `0x55dd77` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2493 | `0x55dd7a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x67, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2494 | `0x55dd80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2495 | `0x55dd83` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86476c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2496 | `0x55dd8a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2497 | `0x55dd8f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2498 | `0x55dd8f` | **COPY** | `(unique, 0x10000c1d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2499 | `0x55dd8f` | **COPY** | `(unique, 0x100011b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2500 | `0x55dd91` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2501 | `0x55dd91` | **CBRANCH** | `` | `(ram, 0x55dd93, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2502 | `0x55dd91` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2503 | `0x55dd91` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2504 | `0x55dd91` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2505 | `0x55dd91` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2506 | `0x55dd91` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2507 | `0x55dd91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2508 | `0x55dd91` | **CBRANCH** | `` | `(ram, 0x55dd91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2509 | `0x55dd91` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2510 | `0x55dd91` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c1d, 4), (unique, 0x10000c21, 4)` | SSA phi-node: merge values from multiple contro... |
| 2511 | `0x55dd91` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011b5, 4), (unique, 0x100011b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2512 | `0x55dd91` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2513 | `0x55dd91` | **COPY** | `(unique, 0x10000c21, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2514 | `0x55dd91` | **COPY** | `(unique, 0x100011b9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2515 | `0x55dd93` | **CBRANCH** | `` | `(ram, 0x55dd9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2516 | `0x55dd93` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2517 | `0x55dd96` | **COPY** | `(register, 0x0, 1)` | `(const, 0x68, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2518 | `0x55dd9c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2519 | `0x55dd9f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86475c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2520 | `0x55dda6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2521 | `0x55ddab` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2522 | `0x55ddab` | **COPY** | `(unique, 0x10000c15, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2523 | `0x55ddab` | **COPY** | `(unique, 0x100011ad, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2524 | `0x55ddad` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2525 | `0x55ddad` | **CBRANCH** | `` | `(ram, 0x55ddaf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2526 | `0x55ddad` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2527 | `0x55ddad` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2528 | `0x55ddad` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2529 | `0x55ddad` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2530 | `0x55ddad` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2531 | `0x55ddad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2532 | `0x55ddad` | **CBRANCH** | `` | `(ram, 0x55ddad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2533 | `0x55ddad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2534 | `0x55ddad` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c15, 4), (unique, 0x10000c19, 4)` | SSA phi-node: merge values from multiple contro... |
| 2535 | `0x55ddad` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011ad, 4), (unique, 0x100011b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2536 | `0x55ddad` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2537 | `0x55ddad` | **COPY** | `(unique, 0x10000c19, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2538 | `0x55ddad` | **COPY** | `(unique, 0x100011b1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2539 | `0x55ddaf` | **CBRANCH** | `` | `(ram, 0x55ddbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2540 | `0x55ddaf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2541 | `0x55ddb2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x69, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2542 | `0x55ddb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2543 | `0x55ddbb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864750, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2544 | `0x55ddc2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2545 | `0x55ddc7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2546 | `0x55ddc7` | **COPY** | `(unique, 0x10000c0d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2547 | `0x55ddc7` | **COPY** | `(unique, 0x100011a5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2548 | `0x55ddc9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2549 | `0x55ddc9` | **CBRANCH** | `` | `(ram, 0x55ddcb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2550 | `0x55ddc9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2551 | `0x55ddc9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2552 | `0x55ddc9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2553 | `0x55ddc9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2554 | `0x55ddc9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2555 | `0x55ddc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2556 | `0x55ddc9` | **CBRANCH** | `` | `(ram, 0x55ddc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2557 | `0x55ddc9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2558 | `0x55ddc9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c0d, 4), (unique, 0x10000c11, 4)` | SSA phi-node: merge values from multiple contro... |
| 2559 | `0x55ddc9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011a5, 4), (unique, 0x100011a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2560 | `0x55ddc9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2561 | `0x55ddc9` | **COPY** | `(unique, 0x10000c11, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2562 | `0x55ddc9` | **COPY** | `(unique, 0x100011a9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2563 | `0x55ddcb` | **CBRANCH** | `` | `(ram, 0x55ddd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2564 | `0x55ddcb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2565 | `0x55ddce` | **COPY** | `(register, 0x0, 1)` | `(const, 0x6a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2566 | `0x55ddd4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2567 | `0x55ddd7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864740, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2568 | `0x55ddde` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2569 | `0x55dde3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2570 | `0x55dde3` | **COPY** | `(unique, 0x10000c05, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2571 | `0x55dde3` | **COPY** | `(unique, 0x1000119d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2572 | `0x55dde5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2573 | `0x55dde5` | **CBRANCH** | `` | `(ram, 0x55dde7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2574 | `0x55dde5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2575 | `0x55dde5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2576 | `0x55dde5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2577 | `0x55dde5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2578 | `0x55dde5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2579 | `0x55dde5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2580 | `0x55dde5` | **CBRANCH** | `` | `(ram, 0x55dde5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2581 | `0x55dde5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2582 | `0x55dde5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c05, 4), (unique, 0x10000c09, 4)` | SSA phi-node: merge values from multiple contro... |
| 2583 | `0x55dde5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000119d, 4), (unique, 0x100011a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2584 | `0x55dde5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2585 | `0x55dde5` | **COPY** | `(unique, 0x10000c09, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2586 | `0x55dde5` | **COPY** | `(unique, 0x100011a1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2587 | `0x55dde7` | **CBRANCH** | `` | `(ram, 0x55ddf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2588 | `0x55dde7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2589 | `0x55ddea` | **COPY** | `(register, 0x0, 1)` | `(const, 0x6b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2590 | `0x55ddf0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2591 | `0x55ddf3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864730, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2592 | `0x55ddfa` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2593 | `0x55ddff` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2594 | `0x55ddff` | **COPY** | `(unique, 0x10000bfd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2595 | `0x55ddff` | **COPY** | `(unique, 0x10001195, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2596 | `0x55de01` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2597 | `0x55de01` | **CBRANCH** | `` | `(ram, 0x55de03, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2598 | `0x55de01` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2599 | `0x55de01` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2600 | `0x55de01` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2601 | `0x55de01` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2602 | `0x55de01` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2603 | `0x55de01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2604 | `0x55de01` | **CBRANCH** | `` | `(ram, 0x55de01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2605 | `0x55de01` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2606 | `0x55de01` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000bfd, 4), (unique, 0x10000c01, 4)` | SSA phi-node: merge values from multiple contro... |
| 2607 | `0x55de01` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001195, 4), (unique, 0x10001199, 4)` | SSA phi-node: merge values from multiple contro... |
| 2608 | `0x55de01` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2609 | `0x55de01` | **COPY** | `(unique, 0x10000c01, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2610 | `0x55de01` | **COPY** | `(unique, 0x10001199, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2611 | `0x55de03` | **CBRANCH** | `` | `(ram, 0x55de0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2612 | `0x55de03` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2613 | `0x55de06` | **COPY** | `(register, 0x0, 1)` | `(const, 0x6c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2614 | `0x55de0c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2615 | `0x55de0f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864724, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2616 | `0x55de16` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2617 | `0x55de1b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2618 | `0x55de1b` | **COPY** | `(unique, 0x10000bf5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2619 | `0x55de1b` | **COPY** | `(unique, 0x1000118d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2620 | `0x55de1d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2621 | `0x55de1d` | **CBRANCH** | `` | `(ram, 0x55de1f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2622 | `0x55de1d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2623 | `0x55de1d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2624 | `0x55de1d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2625 | `0x55de1d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2626 | `0x55de1d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2627 | `0x55de1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2628 | `0x55de1d` | **CBRANCH** | `` | `(ram, 0x55de1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2629 | `0x55de1d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2630 | `0x55de1d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000bf5, 4), (unique, 0x10000bf9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2631 | `0x55de1d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000118d, 4), (unique, 0x10001191, 4)` | SSA phi-node: merge values from multiple contro... |
| 2632 | `0x55de1d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2633 | `0x55de1d` | **COPY** | `(unique, 0x10000bf9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2634 | `0x55de1d` | **COPY** | `(unique, 0x10001191, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2635 | `0x55de1f` | **CBRANCH** | `` | `(ram, 0x55de2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2636 | `0x55de1f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2637 | `0x55de22` | **COPY** | `(register, 0x0, 1)` | `(const, 0x6d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2638 | `0x55de28` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2639 | `0x55de2b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86471c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2640 | `0x55de32` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2641 | `0x55de37` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2642 | `0x55de37` | **COPY** | `(unique, 0x10000bed, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2643 | `0x55de37` | **COPY** | `(unique, 0x10001185, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2644 | `0x55de39` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2645 | `0x55de39` | **CBRANCH** | `` | `(ram, 0x55de3b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2646 | `0x55de39` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2647 | `0x55de39` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2648 | `0x55de39` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2649 | `0x55de39` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2650 | `0x55de39` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2651 | `0x55de39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2652 | `0x55de39` | **CBRANCH** | `` | `(ram, 0x55de39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2653 | `0x55de39` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2654 | `0x55de39` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000bed, 4), (unique, 0x10000bf1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2655 | `0x55de39` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001185, 4), (unique, 0x10001189, 4)` | SSA phi-node: merge values from multiple contro... |
| 2656 | `0x55de39` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2657 | `0x55de39` | **COPY** | `(unique, 0x10000bf1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2658 | `0x55de39` | **COPY** | `(unique, 0x10001189, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2659 | `0x55de3b` | **CBRANCH** | `` | `(ram, 0x55de47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2660 | `0x55de3b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2661 | `0x55de3e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x6e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2662 | `0x55de44` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2663 | `0x55de47` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2664 | `0x55de4e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2665 | `0x55de53` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2666 | `0x55de53` | **COPY** | `(unique, 0x10000be5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2667 | `0x55de53` | **COPY** | `(unique, 0x1000117d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2668 | `0x55de55` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2669 | `0x55de55` | **CBRANCH** | `` | `(ram, 0x55de57, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2670 | `0x55de55` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2671 | `0x55de55` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2672 | `0x55de55` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2673 | `0x55de55` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2674 | `0x55de55` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2675 | `0x55de55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2676 | `0x55de55` | **CBRANCH** | `` | `(ram, 0x55de55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2677 | `0x55de55` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2678 | `0x55de55` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000be5, 4), (unique, 0x10000be9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2679 | `0x55de55` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000117d, 4), (unique, 0x10001181, 4)` | SSA phi-node: merge values from multiple contro... |
| 2680 | `0x55de55` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2681 | `0x55de55` | **COPY** | `(unique, 0x10000be9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2682 | `0x55de55` | **COPY** | `(unique, 0x10001181, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2683 | `0x55de57` | **CBRANCH** | `` | `(ram, 0x55de63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2684 | `0x55de57` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2685 | `0x55de5a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x6f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2686 | `0x55de60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2687 | `0x55de63` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864708, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2688 | `0x55de6a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2689 | `0x55de6f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2690 | `0x55de6f` | **COPY** | `(unique, 0x10000bdd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2691 | `0x55de6f` | **COPY** | `(unique, 0x10001175, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2692 | `0x55de71` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2693 | `0x55de71` | **CBRANCH** | `` | `(ram, 0x55de73, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2694 | `0x55de71` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2695 | `0x55de71` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2696 | `0x55de71` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2697 | `0x55de71` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2698 | `0x55de71` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2699 | `0x55de71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2700 | `0x55de71` | **CBRANCH** | `` | `(ram, 0x55de71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2701 | `0x55de71` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x55de71` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000bdd, 4), (unique, 0x10000be1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x55de71` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001175, 4), (unique, 0x10001179, 4)` | SSA phi-node: merge values from multiple contro... |
| 2704 | `0x55de71` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2705 | `0x55de71` | **COPY** | `(unique, 0x10000be1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2706 | `0x55de71` | **COPY** | `(unique, 0x10001179, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2707 | `0x55de73` | **CBRANCH** | `` | `(ram, 0x55de7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2708 | `0x55de73` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2709 | `0x55de76` | **COPY** | `(register, 0x0, 1)` | `(const, 0x70, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2710 | `0x55de7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2711 | `0x55de7f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8646fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2712 | `0x55de86` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2713 | `0x55de8b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2714 | `0x55de8b` | **COPY** | `(unique, 0x10000bd5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2715 | `0x55de8b` | **COPY** | `(unique, 0x1000116d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2716 | `0x55de8d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2717 | `0x55de8d` | **CBRANCH** | `` | `(ram, 0x55de8f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2718 | `0x55de8d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2719 | `0x55de8d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2720 | `0x55de8d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2721 | `0x55de8d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2722 | `0x55de8d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2723 | `0x55de8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2724 | `0x55de8d` | **CBRANCH** | `` | `(ram, 0x55de8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2725 | `0x55de8d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x55de8d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000bd5, 4), (unique, 0x10000bd9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x55de8d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000116d, 4), (unique, 0x10001171, 4)` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x55de8d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x55de8d` | **COPY** | `(unique, 0x10000bd9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2730 | `0x55de8d` | **COPY** | `(unique, 0x10001171, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2731 | `0x55de8f` | **CBRANCH** | `` | `(ram, 0x55de9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2732 | `0x55de8f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2733 | `0x55de92` | **COPY** | `(register, 0x0, 1)` | `(const, 0x71, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2734 | `0x55de98` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2735 | `0x55de9b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8646f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2736 | `0x55dea2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2737 | `0x55dea7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2738 | `0x55dea7` | **COPY** | `(unique, 0x10000bcd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2739 | `0x55dea7` | **COPY** | `(unique, 0x10001165, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2740 | `0x55dea9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2741 | `0x55dea9` | **CBRANCH** | `` | `(ram, 0x55deab, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2742 | `0x55dea9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2743 | `0x55dea9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2744 | `0x55dea9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2745 | `0x55dea9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2746 | `0x55dea9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2747 | `0x55dea9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2748 | `0x55dea9` | **CBRANCH** | `` | `(ram, 0x55dea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2749 | `0x55dea9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2750 | `0x55dea9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000bcd, 4), (unique, 0x10000bd1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2751 | `0x55dea9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001165, 4), (unique, 0x10001169, 4)` | SSA phi-node: merge values from multiple contro... |
| 2752 | `0x55dea9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2753 | `0x55dea9` | **COPY** | `(unique, 0x10000bd1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2754 | `0x55dea9` | **COPY** | `(unique, 0x10001169, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2755 | `0x55deab` | **CBRANCH** | `` | `(ram, 0x55deb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2756 | `0x55deab` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2757 | `0x55deae` | **COPY** | `(register, 0x0, 1)` | `(const, 0x72, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2758 | `0x55deb4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2759 | `0x55deb7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8646dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2760 | `0x55debe` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2761 | `0x55dec3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2762 | `0x55dec3` | **COPY** | `(unique, 0x10000bc5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2763 | `0x55dec3` | **COPY** | `(unique, 0x1000115d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2764 | `0x55dec5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2765 | `0x55dec5` | **CBRANCH** | `` | `(ram, 0x55dec7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2766 | `0x55dec5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2767 | `0x55dec5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2768 | `0x55dec5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2769 | `0x55dec5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2770 | `0x55dec5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2771 | `0x55dec5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2772 | `0x55dec5` | **CBRANCH** | `` | `(ram, 0x55dec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2773 | `0x55dec5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2774 | `0x55dec5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000bc5, 4), (unique, 0x10000bc9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x55dec5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000115d, 4), (unique, 0x10001161, 4)` | SSA phi-node: merge values from multiple contro... |
| 2776 | `0x55dec5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x55dec5` | **COPY** | `(unique, 0x10000bc9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2778 | `0x55dec5` | **COPY** | `(unique, 0x10001161, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2779 | `0x55dec7` | **CBRANCH** | `` | `(ram, 0x55ded3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2780 | `0x55dec7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2781 | `0x55deca` | **COPY** | `(register, 0x0, 1)` | `(const, 0x73, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2782 | `0x55ded0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2783 | `0x55ded3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8646cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2784 | `0x55deda` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2785 | `0x55dedf` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2786 | `0x55dedf` | **COPY** | `(unique, 0x10000bbd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2787 | `0x55dedf` | **COPY** | `(unique, 0x10001155, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2788 | `0x55dee1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2789 | `0x55dee1` | **CBRANCH** | `` | `(ram, 0x55dee3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2790 | `0x55dee1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2791 | `0x55dee1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2792 | `0x55dee1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2793 | `0x55dee1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2794 | `0x55dee1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2795 | `0x55dee1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2796 | `0x55dee1` | **CBRANCH** | `` | `(ram, 0x55dee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2797 | `0x55dee1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2798 | `0x55dee1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000bbd, 4), (unique, 0x10000bc1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2799 | `0x55dee1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001155, 4), (unique, 0x10001159, 4)` | SSA phi-node: merge values from multiple contro... |
| 2800 | `0x55dee1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2801 | `0x55dee1` | **COPY** | `(unique, 0x10000bc1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2802 | `0x55dee1` | **COPY** | `(unique, 0x10001159, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2803 | `0x55dee3` | **CBRANCH** | `` | `(ram, 0x55deef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2804 | `0x55dee3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2805 | `0x55dee6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2806 | `0x55deec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2807 | `0x55deef` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8646bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2808 | `0x55def6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2809 | `0x55defb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2810 | `0x55defb` | **COPY** | `(unique, 0x10000bb5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2811 | `0x55defb` | **COPY** | `(unique, 0x1000114d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2812 | `0x55defd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2813 | `0x55defd` | **CBRANCH** | `` | `(ram, 0x55deff, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2814 | `0x55defd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2815 | `0x55defd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2816 | `0x55defd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2817 | `0x55defd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2818 | `0x55defd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2819 | `0x55defd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2820 | `0x55defd` | **CBRANCH** | `` | `(ram, 0x55defd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2821 | `0x55defd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2822 | `0x55defd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000bb5, 4), (unique, 0x10000bb9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2823 | `0x55defd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000114d, 4), (unique, 0x10001151, 4)` | SSA phi-node: merge values from multiple contro... |
| 2824 | `0x55defd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2825 | `0x55defd` | **COPY** | `(unique, 0x10000bb9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2826 | `0x55defd` | **COPY** | `(unique, 0x10001151, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2827 | `0x55deff` | **CBRANCH** | `` | `(ram, 0x55df0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2828 | `0x55deff` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2829 | `0x55df02` | **COPY** | `(register, 0x0, 1)` | `(const, 0x75, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2830 | `0x55df08` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2831 | `0x55df0b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8646ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2832 | `0x55df12` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2833 | `0x55df17` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2834 | `0x55df17` | **COPY** | `(unique, 0x10000bad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2835 | `0x55df17` | **COPY** | `(unique, 0x10001145, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2836 | `0x55df19` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2837 | `0x55df19` | **CBRANCH** | `` | `(ram, 0x55df1b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2838 | `0x55df19` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2839 | `0x55df19` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2840 | `0x55df19` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2841 | `0x55df19` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2842 | `0x55df19` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2843 | `0x55df19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2844 | `0x55df19` | **CBRANCH** | `` | `(ram, 0x55df19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2845 | `0x55df19` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2846 | `0x55df19` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000bad, 4), (unique, 0x10000bb1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2847 | `0x55df19` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001145, 4), (unique, 0x10001149, 4)` | SSA phi-node: merge values from multiple contro... |
| 2848 | `0x55df19` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2849 | `0x55df19` | **COPY** | `(unique, 0x10000bb1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2850 | `0x55df19` | **COPY** | `(unique, 0x10001149, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2851 | `0x55df1b` | **CBRANCH** | `` | `(ram, 0x55df27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2852 | `0x55df1b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2853 | `0x55df1e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x76, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2854 | `0x55df24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2855 | `0x55df27` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86469c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2856 | `0x55df2e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2857 | `0x55df33` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2858 | `0x55df33` | **COPY** | `(unique, 0x10000ba5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2859 | `0x55df33` | **COPY** | `(unique, 0x1000113d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2860 | `0x55df35` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2861 | `0x55df35` | **CBRANCH** | `` | `(ram, 0x55df37, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2862 | `0x55df35` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2863 | `0x55df35` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2864 | `0x55df35` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2865 | `0x55df35` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2866 | `0x55df35` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2867 | `0x55df35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2868 | `0x55df35` | **CBRANCH** | `` | `(ram, 0x55df35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2869 | `0x55df35` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2870 | `0x55df35` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ba5, 4), (unique, 0x10000ba9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2871 | `0x55df35` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000113d, 4), (unique, 0x10001141, 4)` | SSA phi-node: merge values from multiple contro... |
| 2872 | `0x55df35` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2873 | `0x55df35` | **COPY** | `(unique, 0x10000ba9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2874 | `0x55df35` | **COPY** | `(unique, 0x10001141, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2875 | `0x55df37` | **CBRANCH** | `` | `(ram, 0x55df43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2876 | `0x55df37` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2877 | `0x55df3a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x77, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2878 | `0x55df40` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2879 | `0x55df43` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864690, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2880 | `0x55df4a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2881 | `0x55df4f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2882 | `0x55df4f` | **COPY** | `(unique, 0x10000b9d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2883 | `0x55df4f` | **COPY** | `(unique, 0x10001135, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2884 | `0x55df51` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2885 | `0x55df51` | **CBRANCH** | `` | `(ram, 0x55df53, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2886 | `0x55df51` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2887 | `0x55df51` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2888 | `0x55df51` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2889 | `0x55df51` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2890 | `0x55df51` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2891 | `0x55df51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2892 | `0x55df51` | **CBRANCH** | `` | `(ram, 0x55df51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2893 | `0x55df51` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2894 | `0x55df51` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b9d, 4), (unique, 0x10000ba1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2895 | `0x55df51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001135, 4), (unique, 0x10001139, 4)` | SSA phi-node: merge values from multiple contro... |
| 2896 | `0x55df51` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2897 | `0x55df51` | **COPY** | `(unique, 0x10000ba1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2898 | `0x55df51` | **COPY** | `(unique, 0x10001139, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2899 | `0x55df53` | **CBRANCH** | `` | `(ram, 0x55df5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2900 | `0x55df53` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2901 | `0x55df56` | **COPY** | `(register, 0x0, 1)` | `(const, 0x78, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2902 | `0x55df5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2903 | `0x55df5f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864680, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2904 | `0x55df66` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2905 | `0x55df6b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2906 | `0x55df6b` | **COPY** | `(unique, 0x10000b95, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2907 | `0x55df6b` | **COPY** | `(unique, 0x1000112d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2908 | `0x55df6d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2909 | `0x55df6d` | **CBRANCH** | `` | `(ram, 0x55df6f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2910 | `0x55df6d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2911 | `0x55df6d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2912 | `0x55df6d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2913 | `0x55df6d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2914 | `0x55df6d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2915 | `0x55df6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2916 | `0x55df6d` | **CBRANCH** | `` | `(ram, 0x55df6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2917 | `0x55df6d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2918 | `0x55df6d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b95, 4), (unique, 0x10000b99, 4)` | SSA phi-node: merge values from multiple contro... |
| 2919 | `0x55df6d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000112d, 4), (unique, 0x10001131, 4)` | SSA phi-node: merge values from multiple contro... |
| 2920 | `0x55df6d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2921 | `0x55df6d` | **COPY** | `(unique, 0x10000b99, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2922 | `0x55df6d` | **COPY** | `(unique, 0x10001131, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2923 | `0x55df6f` | **CBRANCH** | `` | `(ram, 0x55df7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2924 | `0x55df6f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2925 | `0x55df72` | **COPY** | `(register, 0x0, 1)` | `(const, 0x79, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2926 | `0x55df78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2927 | `0x55df7b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86466c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2928 | `0x55df82` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2929 | `0x55df87` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2930 | `0x55df87` | **COPY** | `(unique, 0x10000b8d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2931 | `0x55df87` | **COPY** | `(unique, 0x10001125, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2932 | `0x55df89` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2933 | `0x55df89` | **CBRANCH** | `` | `(ram, 0x55df8b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2934 | `0x55df89` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2935 | `0x55df89` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2936 | `0x55df89` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2937 | `0x55df89` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2938 | `0x55df89` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2939 | `0x55df89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2940 | `0x55df89` | **CBRANCH** | `` | `(ram, 0x55df89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2941 | `0x55df89` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2942 | `0x55df89` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b8d, 4), (unique, 0x10000b91, 4)` | SSA phi-node: merge values from multiple contro... |
| 2943 | `0x55df89` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001125, 4), (unique, 0x10001129, 4)` | SSA phi-node: merge values from multiple contro... |
| 2944 | `0x55df89` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2945 | `0x55df89` | **COPY** | `(unique, 0x10000b91, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2946 | `0x55df89` | **COPY** | `(unique, 0x10001129, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2947 | `0x55df8b` | **CBRANCH** | `` | `(ram, 0x55df97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2948 | `0x55df8b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2949 | `0x55df8e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x7a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2950 | `0x55df94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2951 | `0x55df97` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864660, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2952 | `0x55df9e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2953 | `0x55dfa3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2954 | `0x55dfa3` | **COPY** | `(unique, 0x10000b85, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2955 | `0x55dfa3` | **COPY** | `(unique, 0x1000111d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2956 | `0x55dfa5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2957 | `0x55dfa5` | **CBRANCH** | `` | `(ram, 0x55dfa7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2958 | `0x55dfa5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2959 | `0x55dfa5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2960 | `0x55dfa5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2961 | `0x55dfa5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2962 | `0x55dfa5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2963 | `0x55dfa5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2964 | `0x55dfa5` | **CBRANCH** | `` | `(ram, 0x55dfa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2965 | `0x55dfa5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2966 | `0x55dfa5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b85, 4), (unique, 0x10000b89, 4)` | SSA phi-node: merge values from multiple contro... |
| 2967 | `0x55dfa5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000111d, 4), (unique, 0x10001121, 4)` | SSA phi-node: merge values from multiple contro... |
| 2968 | `0x55dfa5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2969 | `0x55dfa5` | **COPY** | `(unique, 0x10000b89, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2970 | `0x55dfa5` | **COPY** | `(unique, 0x10001121, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2971 | `0x55dfa7` | **CBRANCH** | `` | `(ram, 0x55dfb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2972 | `0x55dfa7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2973 | `0x55dfaa` | **COPY** | `(register, 0x0, 1)` | `(const, 0x7b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2974 | `0x55dfb0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2975 | `0x55dfb3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864654, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2976 | `0x55dfba` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2977 | `0x55dfbf` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2978 | `0x55dfbf` | **COPY** | `(unique, 0x10000b7d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2979 | `0x55dfbf` | **COPY** | `(unique, 0x10001115, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2980 | `0x55dfc1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2981 | `0x55dfc1` | **CBRANCH** | `` | `(ram, 0x55dfc3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2982 | `0x55dfc1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2983 | `0x55dfc1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2984 | `0x55dfc1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2985 | `0x55dfc1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2986 | `0x55dfc1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2987 | `0x55dfc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2988 | `0x55dfc1` | **CBRANCH** | `` | `(ram, 0x55dfc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2989 | `0x55dfc1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2990 | `0x55dfc1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b7d, 4), (unique, 0x10000b81, 4)` | SSA phi-node: merge values from multiple contro... |
| 2991 | `0x55dfc1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001115, 4), (unique, 0x10001119, 4)` | SSA phi-node: merge values from multiple contro... |
| 2992 | `0x55dfc1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2993 | `0x55dfc1` | **COPY** | `(unique, 0x10000b81, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2994 | `0x55dfc1` | **COPY** | `(unique, 0x10001119, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2995 | `0x55dfc3` | **CBRANCH** | `` | `(ram, 0x55dfcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2996 | `0x55dfc3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2997 | `0x55dfc6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x7c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2998 | `0x55dfcc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2999 | `0x55dfcf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864644, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3000 | `0x55dfd6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3001 | `0x55dfdb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3002 | `0x55dfdb` | **COPY** | `(unique, 0x10000b75, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3003 | `0x55dfdb` | **COPY** | `(unique, 0x1000110d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3004 | `0x55dfdd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3005 | `0x55dfdd` | **CBRANCH** | `` | `(ram, 0x55dfdf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3006 | `0x55dfdd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3007 | `0x55dfdd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3008 | `0x55dfdd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3009 | `0x55dfdd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3010 | `0x55dfdd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3011 | `0x55dfdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3012 | `0x55dfdd` | **CBRANCH** | `` | `(ram, 0x55dfdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3013 | `0x55dfdd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3014 | `0x55dfdd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b75, 4), (unique, 0x10000b79, 4)` | SSA phi-node: merge values from multiple contro... |
| 3015 | `0x55dfdd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000110d, 4), (unique, 0x10001111, 4)` | SSA phi-node: merge values from multiple contro... |
| 3016 | `0x55dfdd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3017 | `0x55dfdd` | **COPY** | `(unique, 0x10000b79, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3018 | `0x55dfdd` | **COPY** | `(unique, 0x10001111, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3019 | `0x55dfdf` | **CBRANCH** | `` | `(ram, 0x55dfeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3020 | `0x55dfdf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3021 | `0x55dfe2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x7d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3022 | `0x55dfe8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3023 | `0x55dfeb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864638, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3024 | `0x55dff2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3025 | `0x55dff7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3026 | `0x55dff7` | **COPY** | `(unique, 0x10000b6d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3027 | `0x55dff7` | **COPY** | `(unique, 0x10001105, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3028 | `0x55dff9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3029 | `0x55dff9` | **CBRANCH** | `` | `(ram, 0x55dffb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3030 | `0x55dff9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3031 | `0x55dff9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3032 | `0x55dff9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3033 | `0x55dff9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3034 | `0x55dff9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3035 | `0x55dff9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3036 | `0x55dff9` | **CBRANCH** | `` | `(ram, 0x55dff9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3037 | `0x55dff9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3038 | `0x55dff9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b6d, 4), (unique, 0x10000b71, 4)` | SSA phi-node: merge values from multiple contro... |
| 3039 | `0x55dff9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001105, 4), (unique, 0x10001109, 4)` | SSA phi-node: merge values from multiple contro... |
| 3040 | `0x55dff9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3041 | `0x55dff9` | **COPY** | `(unique, 0x10000b71, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3042 | `0x55dff9` | **COPY** | `(unique, 0x10001109, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3043 | `0x55dffb` | **CBRANCH** | `` | `(ram, 0x55e007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3044 | `0x55dffb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3045 | `0x55dffe` | **COPY** | `(register, 0x0, 1)` | `(const, 0x7e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3046 | `0x55e004` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3047 | `0x55e007` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86462c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3048 | `0x55e00e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3049 | `0x55e013` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3050 | `0x55e013` | **COPY** | `(unique, 0x10000b65, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3051 | `0x55e013` | **COPY** | `(unique, 0x100010fd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3052 | `0x55e015` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3053 | `0x55e015` | **CBRANCH** | `` | `(ram, 0x55e017, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3054 | `0x55e015` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3055 | `0x55e015` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3056 | `0x55e015` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3057 | `0x55e015` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3058 | `0x55e015` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3059 | `0x55e015` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3060 | `0x55e015` | **CBRANCH** | `` | `(ram, 0x55e015, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3061 | `0x55e015` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3062 | `0x55e015` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b65, 4), (unique, 0x10000b69, 4)` | SSA phi-node: merge values from multiple contro... |
| 3063 | `0x55e015` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010fd, 4), (unique, 0x10001101, 4)` | SSA phi-node: merge values from multiple contro... |
| 3064 | `0x55e015` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3065 | `0x55e015` | **COPY** | `(unique, 0x10000b69, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3066 | `0x55e015` | **COPY** | `(unique, 0x10001101, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3067 | `0x55e017` | **CBRANCH** | `` | `(ram, 0x55e023, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3068 | `0x55e017` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3069 | `0x55e01a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x7f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3070 | `0x55e020` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3071 | `0x55e023` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86461c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3072 | `0x55e02a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3073 | `0x55e02f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3074 | `0x55e02f` | **COPY** | `(unique, 0x10000b5d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3075 | `0x55e02f` | **COPY** | `(unique, 0x100010f5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3076 | `0x55e031` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |

---

[Next part →](pcode_5.md)