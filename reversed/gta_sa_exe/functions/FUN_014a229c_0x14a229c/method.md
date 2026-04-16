# Function: `FUN_014a229c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a229c` |
| **Signature** | `undefined FUN_014a229c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x14a229c\n0x14a22ea"]
    BB1["Block 1\n0x14a22f1\n0x14a2355"]
    BB2["Block 2\n0x14a2357\n0x14a2361"]
    BB3["Block 3\n0x14a2363\n0x14a2383"]
    BB4["Block 4\n0x14a2385\n0x14a23a1"]
    BB5["Block 5\n0x14a23a8\n0x14a23af"]
    BB6["Block 6\n0x14a23c4\n0x14a23c8"]
    BB7["Block 7\n0x14a23ca\n0x14a23d1"]
    BB8["Block 8\n0x14a23d8\n0x14a2453"]
    BB9["Block 9\n0x14a2466\n0x14a2466"]
    BB10["Block 10\n0x14a2455\n0x14a2464"]
    BB11["Block 11\n0x14a2470\n0x14a252b"]
    BB12["Block 12\n0x14a252d\n0x14a2537"]
    BB13["Block 13\n0x14a2539\n0x14a2559"]
    BB14["Block 14\n0x14a255b\n0x14a2577"]
    BB15["Block 15\n0x14a257b\n0x14a2582"]
    BB16["Block 16\n0x14a2591\n0x14a2595"]
    BB17["Block 17\n0x14a2597\n0x14a25a0"]
    BB18["Block 18\n0x14a25a9\n0x14a25d7"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB1
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a229c | 0x14a22ea | 0 | 2 |
| 1 | 0x14a22f1 | 0x14a2355 | 2 | 2 |
| 2 | 0x14a2357 | 0x14a2361 | 1 | 2 |
| 3 | 0x14a2363 | 0x14a2383 | 1 | 2 |
| 4 | 0x14a2385 | 0x14a23a1 | 1 | 2 |
| 5 | 0x14a23a8 | 0x14a23af | 1 | 1 |
| 6 | 0x14a23c4 | 0x14a23c8 | 3 | 2 |
| 7 | 0x14a23ca | 0x14a23d1 | 1 | 2 |
| 8 | 0x14a23d8 | 0x14a2453 | 1 | 2 |
| 9 | 0x14a2466 | 0x14a2466 | 1 | 1 |
| 10 | 0x14a2455 | 0x14a2464 | 1 | 1 |
| 11 | 0x14a2470 | 0x14a252b | 2 | 2 |
| 12 | 0x14a252d | 0x14a2537 | 1 | 2 |
| 13 | 0x14a2539 | 0x14a2559 | 1 | 2 |
| 14 | 0x14a255b | 0x14a2577 | 1 | 2 |
| 15 | 0x14a257b | 0x14a2582 | 1 | 1 |
| 16 | 0x14a2591 | 0x14a2595 | 3 | 2 |
| 17 | 0x14a2597 | 0x14a25a0 | 1 | 2 |
| 18 | 0x14a25a9 | 0x14a25d7 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_1024` | local | 18 |
| `acStack_2024` | local | 24 |
| `iStack_10` | local | 25 |
| `iStack_1014` | local | 18 |
| `iStack_2014` | local | 24 |
| `iStack_2028` | local | 18 |
| `iStack_202c` | local | 24 |
| `iStack_2034` | local | 18 |
| `iStack_8` | local | 24 |
| `iStack_c` | local | 27 |
| `iVar1` | local | 6 |
| `param_1` | param | 1 |
| `puStack_2050` | local | 3 |
| `uStack_1018` | local | 18 |
| `uStack_101c` | local | 18 |
| `uStack_1020` | local | 18 |
| `uStack_2010` | local | 24 |
| `uStack_2018` | local | 24 |
| `uStack_201c` | local | 24 |
| `uStack_2020` | local | 24 |
| `uStack_2030` | local | 23 |
| `uStack_24` | local | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x8d500c24, 4) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (const, 0xc4831824, 4) |
| call_arg | callee: (const, 0x527c2454, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (const, 0xf9c6e852, 4) |
| call_arg | callee: (const, 0x8d516c24, 4) |
| call_arg | callee: (ram, 0x14a25dc, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (const, 0xc4831824, 4) |
| call_arg | callee: (const, 0x4c8d5020, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (const, 0xf9c6e852, 4) |
| call_arg | callee: (const, 0x8d516c24, 4) |
| call_arg | callee: (const, 0xc483204e, 4) |
| call_arg | callee: (const, 0x24448d56, 4) |
| call_arg | callee: (const, 0x287b05c4, 4) |
| call_arg | callee: (const, 0xc483204e, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014a229c["FUN_014a229c"]
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_014a229c -->|"call"| _memset_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    FUN_014a25dc_callee["FUN_014a25dc"]
    FUN_014a229c -->|"call"| FUN_014a25dc_callee
    _memset_callee["_memset"]
    FUN_014a229c -->|"call"| _memset_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a229c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x8d500c24, 4)` | `—` | `(const, 0x8d500c24, 4)` | `0x14a22d7` | Yes | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14a2306` | No | No |  |
| `(const, 0xc4831824, 4)` | `—` | `(const, 0xc4831824, 4)` | `0x14a231b` | Yes | No |  |
| `(const, 0x527c2454, 4)` | `—` | `(const, 0x527c2454, 4)` | `0x14a233c` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14a2345` | Yes | No |  |
| `(const, 0xf9c6e852, 4)` | `—` | `(const, 0xf9c6e852, 4)` | `0x14a2370` | Yes | No |  |
| `(const, 0x8d516c24, 4)` | `—` | `(const, 0x8d516c24, 4)` | `0x14a2399` | Yes | No |  |
| `FUN_014a25dc` | `—` | `0x14a25dc` | `0x14a24a9` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14a24ce` | No | No |  |
| `(const, 0xc4831824, 4)` | `—` | `(const, 0xc4831824, 4)` | `0x14a24e3` | Yes | No |  |
| `(const, 0x4c8d5020, 4)` | `—` | `(const, 0x4c8d5020, 4)` | `0x14a2512` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14a251b` | Yes | No |  |
| `(const, 0xf9c6e852, 4)` | `—` | `(const, 0xf9c6e852, 4)` | `0x14a2546` | Yes | No |  |
| `(const, 0x8d516c24, 4)` | `—` | `(const, 0x8d516c24, 4)` | `0x14a256f` | Yes | No |  |
| `(const, 0xc483204e, 4)` | `—` | `(const, 0xc483204e, 4)` | `0x14a25b0` | Yes | No |  |
| `(const, 0x24448d56, 4)` | `—` | `(const, 0x24448d56, 4)` | `0x14a25ba` | Yes | No |  |
| `(const, 0x287b05c4, 4)` | `—` | `(const, 0x287b05c4, 4)` | `0x14a25c4` | Yes | No |  |
| `(const, 0xc483204e, 4)` | `—` | `(const, 0xc483204e, 4)` | `0x14a25ce` | Yes | No |  |
