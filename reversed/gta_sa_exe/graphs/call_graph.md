# Call Graph Index

| Metric | Value |
| ------ | ----- |
| **Total call edges** | 85173 |
| **Direct calls** | 77123 |
| **Indirect calls** | 8050 |
| **Thunk calls** | 4448 |
| **Unique callees** | 14031 |
| **Unique callers** | 17354 |

## Navigation

- [Top 20 Most Called Functions](call_graph_callees.md) — full ranked table (top 5000)
- [Top 20 Most Active Callers](call_graph_callers.md) — full ranked table (top 5000)

## Call Graph Diagram (top 35 edges)

```mermaid
flowchart LR
    FUN_00403ec0_0x403ec0["FUN_00403ec0_0x403ec0"]
    _unique__0x17200__4_["(unique, 0x17200, 4)"]
    FUN_00403ec0_0x403ec0 --->|"indirect"| _unique__0x17200__4_
    FUN_00404700_0x404700["FUN_00404700_0x404700"]
    FUN_0056e210_0x56e210["FUN_0056e210_0x56e210"]
    FUN_00404700_0x404700 -->|"call"| FUN_0056e210_0x56e210
    FUN_00404b20_0x404b20["FUN_00404b20_0x404b20"]
    FUN_00404b20_0x404b20 --->|"indirect"| _unique__0x17200__4_
    FUN_00404b20_0x404b20 --->|"indirect"| _unique__0x17200__4_
    FUN_00404b20_0x404b20 --->|"indirect"| _unique__0x17200__4_
    FUN_00405175_0x405175["FUN_00405175_0x405175"]
    FUN_00405175_0x405175 -->|"call"| FUN_0056e210_0x56e210
    FUN_004053f0_0x4053f0["FUN_004053f0_0x4053f0"]
    FUN_004053f0_0x4053f0 -->|"call"| FUN_0056e210_0x56e210
    FUN_004053f0_0x4053f0 -->|"call"| FUN_0056e210_0x56e210
    FUN_00405c00_0x405c00["FUN_00405c00_0x405c00"]
    FUN_00405c00_0x405c00 --->|"indirect"| _unique__0x17200__4_
    FUN_00405c00_0x405c00 --->|"indirect"| _unique__0x17200__4_
    FUN_00405c00_0x405c00 --->|"indirect"| _unique__0x17200__4_
    FUN_00405c00_0x405c00 --->|"indirect"| _unique__0x17200__4_
    FUN_00405ec0_0x405ec0["FUN_00405ec0_0x405ec0"]
    operator_new_0x82119a["operator_new_0x82119a"]
    FUN_00405ec0_0x405ec0 -->|"call"| operator_new_0x82119a
    FUN_00406080_0x406080["FUN_00406080_0x406080"]
    FUN_00406080_0x406080 --->|"indirect"| _unique__0x17200__4_
    FUN_00406080_0x406080 --->|"indirect"| _unique__0x17200__4_
    FUN_00407180_0x407180["FUN_00407180_0x407180"]
    rand_0x821b1e["rand_0x821b1e"]
    FUN_00407180_0x407180 -->|"call"| rand_0x821b1e
    FUN_00407190_0x407190["FUN_00407190_0x407190"]
    FUN_00821b40_0x821b40["FUN_00821b40_0x821b40"]
    FUN_00407190_0x407190 -->|"call"| FUN_00821b40_0x821b40
    FUN_00407ad5_0x407ad5["FUN_00407ad5_0x407ad5"]
    FUN_00407ad5_0x407ad5 --->|"indirect"| _unique__0x17200__4_
    FUN_00407ad5_0x407ad5 --->|"indirect"| _unique__0x17200__4_
    FUN_00407ad5_0x407ad5 --->|"indirect"| _unique__0x17200__4_
    FUN_00407d50_0x407d50["FUN_00407d50_0x407d50"]
    FUN_00407d50_0x407d50 -->|"call"| rand_0x821b1e
    FUN_00407d50_0x407d50 -->|"call"| FUN_00821b40_0x821b40
    FUN_004084f0_0x4084f0["FUN_004084f0_0x4084f0"]
    FUN_004084f0_0x4084f0 -->|"call"| FUN_00821b40_0x821b40
    FUN_004084f0_0x4084f0 -->|"call"| FUN_00821b40_0x821b40
    FUN_004084f0_0x4084f0 -->|"call"| FUN_00821b40_0x821b40
    FUN_004084f0_0x4084f0 -->|"call"| FUN_00821b40_0x821b40
    FUN_004084f0_0x4084f0 -->|"call"| FUN_00821b40_0x821b40
    FUN_004084f0_0x4084f0 -->|"call"| FUN_00821b40_0x821b40
    FUN_004084f0_0x4084f0 -->|"call"| FUN_00821b40_0x821b40
    FUN_004084f0_0x4084f0 -->|"call"| FUN_00821b40_0x821b40
    FUN_004084f0_0x4084f0 --->|"indirect"| _unique__0x17200__4_
    FUN_004084f0_0x4084f0 --->|"indirect"| _unique__0x17200__4_
    FUN_004084f0_0x4084f0 --->|"indirect"| _unique__0x17200__4_
    FUN_004087f9_0x4087f9["FUN_004087f9_0x4087f9"]
    FUN_004087f9_0x4087f9 --->|"indirect"| _unique__0x17200__4_
    FUN_004087f9_0x4087f9 --->|"indirect"| _unique__0x17200__4_
```

## Top 20 Most Called (preview)

| Rank | Function | Incoming Calls |
| --- | --- | --- |
| 1 | (unique, 0x17200, 4) | 5087 |
| 2 | FUN_00821b40_0x821b40 | 2174 |
| 3 | FUN_0061a5b0_0x61a5b0 | 2112 |
| 4 | FUN_0061a5a0_0x61a5a0 | 1450 |
| 5 | (const, 0xe9, 4) | 839 |
| 6 | rand_0x821b1e | 799 |
| 7 | FUN_0053fb70_0x53fb70 | 619 |
| 8 | FUN_0056e210_0x56e210 | 613 |
| 9 | operator_new_0x82119a | 551 |
| 10 | (const, 0xe4, 4) | 512 |
| 11 | free_0x8214bd | 509 |
| 12 | FUN_0056e0d0_0x56e0d0 | 500 |
| 13 | FUN_0059acd0_0x59acd0 | 440 |
| 14 | (const, 0x12, 4) | 433 |
| 15 | (const, 0x11, 4) | 433 |
| 16 | FUN_0059c910_0x59c910 | 423 |
| 17 | FUN_00571a00_0x571a00 | 419 |
| 18 | FUN_00571b70_0x571b70 | 411 |
| 19 | FUN_006a0050_0x6a0050 | 374 |
| 20 | FUN_008219f0_0x8219f0 | 361 |

## Top 20 Most Active Callers (preview)

| Rank | Function | Outgoing Calls |
| --- | --- | --- |
| 1 | FUN_00776904_0x776904 | 457 |
| 2 | FUN_007bf309_0x7bf309 | 437 |
| 3 | FUN_007bd5a1_0x7bd5a1 | 433 |
| 4 | FUN_0113b040_0x113b040 | 308 |
| 5 | FUN_00496e00_0x496e00 | 296 |
| 6 | FUN_0041da36_0x41da36 | 244 |
| 7 | FUN_0044aa50_0x44aa50 | 243 |
| 8 | FUN_0046b460_0x46b460 | 241 |
| 9 | FUN_007bc2c0_0x7bc2c0 | 218 |
| 10 | FUN_0051e566_0x51e566 | 206 |
| 11 | FUN_005794a0_0x5794a0 | 202 |
| 12 | FUN_0048b590_0x48b590 | 199 |
| 13 | FUN_00812d40_0x812d40 | 195 |
| 14 | FUN_005bd830_0x5bd830 | 179 |
| 15 | FUN_005be179_0x5be179 | 177 |
| 16 | FUN_0057b246_0x57b246 | 170 |
| 17 | FUN_00579fa4_0x579fa4 | 169 |
| 18 | FUN_0077c8d2_0x77c8d2 | 169 |
| 19 | FUN_005b57c0_0x5b57c0 | 160 |
| 20 | FUN_005773d0_0x5773d0 | 153 |
