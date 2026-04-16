# Function: `FUN_014c22f7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c22f7` |
| **Signature** | `undefined FUN_014c22f7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x14c22f7\n0x14c231c"]
    BB1["Block 1\n0x14c2325\n0x14c2327"]
    BB2["Block 2\n0x14c232d\n0x14c232f"]
    BB3["Block 3\n0x14c2334\n0x14c2336"]
    BB4["Block 4\n0x14c2338\n0x14c2341"]
    BB5["Block 5\n0x14c2343\n0x14c2353"]
    BB6["Block 6\n0x14c247a\n0x14c2481"]
    BB7["Block 7\n0x14c2492\n0x14c2492"]
    BB8["Block 8\n0x14c2359\n0x14c236a"]
    BB9["Block 9\n0x14c236d\n0x14c236d"]
    BB10["Block 10\n0x14c236d\n0x14c236d"]
    BB11["Block 11\n0x14c236f\n0x14c2376"]
    BB12["Block 12\n0x14c2467\n0x14c2467"]
    BB13["Block 13\n0x14c237c\n0x14c2380"]
    BB14["Block 14\n0x14c2386\n0x14c2386"]
    BB15["Block 15\n0x14c2389\n0x14c238d"]
    BB16["Block 16\n0x14c2393\n0x14c2397"]
    BB17["Block 17\n0x14c239a\n0x14c239c"]
    BB18["Block 18\n0x14c23a2\n0x14c23aa"]
    BB19["Block 19\n0x14c2436\n0x14c243c"]
    BB20["Block 20\n0x14c2444\n0x14c2451"]
    BB21["Block 21\n0x14c2453\n0x14c2465"]
    BB22["Block 22\n0x14c246e\n0x14c2478"]
    BB23["Block 23\n0x14c23ac\n0x14c23ba"]
    BB24["Block 24\n0x14c23bd\n0x14c23bd"]
    BB25["Block 25\n0x14c23bd\n0x14c23bd"]
    BB26["Block 26\n0x14c23bf\n0x14c23c3"]
    BB27["Block 27\n0x14c23c9\n0x14c23ce"]
    BB28["Block 28\n0x14c23ce\n0x14c23ce"]
    BB29["Block 29\n0x14c23d0\n0x14c23d5"]
    BB30["Block 30\n0x14c23d7\n0x14c23df"]
    BB31["Block 31\n0x14c23e1\n0x14c23e4"]
    BB32["Block 32\n0x14c23ea\n0x14c23f3"]
    BB33["Block 33\n0x14c23f5\n0x14c23fa"]
    BB34["Block 34\n0x14c23fc\n0x14c2406"]
    BB35["Block 35\n0x14c2408\n0x14c2434"]
    BB36["Block 36\n0x14c2483\n0x14c2483"]
    BB37["Block 37\n0x14c2488\n0x14c248d"]
    BB38["Block 38\n0x14c231e\n0x14c2320"]
    BB39["Block 39\n0x14c2495\n0x14c24a3"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB36
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB36
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB39
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB37
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB28
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB27
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c22f7 | 0x14c231c | 0 | 2 |
| 1 | 0x14c2325 | 0x14c2327 | 1 | 2 |
| 2 | 0x14c232d | 0x14c232f | 1 | 1 |
| 3 | 0x14c2334 | 0x14c2336 | 2 | 2 |
| 4 | 0x14c2338 | 0x14c2341 | 1 | 2 |
| 5 | 0x14c2343 | 0x14c2353 | 1 | 2 |
| 6 | 0x14c247a | 0x14c2481 | 1 | 2 |
| 7 | 0x14c2492 | 0x14c2492 | 1 | 1 |
| 8 | 0x14c2359 | 0x14c236a | 1 | 1 |
| 9 | 0x14c236d | 0x14c236d | 2 | 2 |
| 10 | 0x14c236d | 0x14c236d | 1 | 1 |
| 11 | 0x14c236f | 0x14c2376 | 1 | 2 |
| 12 | 0x14c2467 | 0x14c2467 | 1 | 1 |
| 13 | 0x14c237c | 0x14c2380 | 1 | 2 |
| 14 | 0x14c2386 | 0x14c2386 | 1 | 1 |
| 15 | 0x14c2389 | 0x14c238d | 2 | 2 |
| 16 | 0x14c2393 | 0x14c2397 | 1 | 1 |
| 17 | 0x14c239a | 0x14c239c | 2 | 2 |
| 18 | 0x14c23a2 | 0x14c23aa | 1 | 1 |
| 19 | 0x14c2436 | 0x14c243c | 1 | 2 |
| 20 | 0x14c2444 | 0x14c2451 | 4 | 2 |
| 21 | 0x14c2453 | 0x14c2465 | 1 | 1 |
| 22 | 0x14c246e | 0x14c2478 | 2 | 1 |
| 23 | 0x14c23ac | 0x14c23ba | 1 | 1 |
| 24 | 0x14c23bd | 0x14c23bd | 2 | 2 |
| 25 | 0x14c23bd | 0x14c23bd | 1 | 1 |
| 26 | 0x14c23bf | 0x14c23c3 | 1 | 1 |
| 27 | 0x14c23c9 | 0x14c23ce | 2 | 1 |
| 28 | 0x14c23ce | 0x14c23ce | 2 | 2 |
| 29 | 0x14c23d0 | 0x14c23d5 | 1 | 2 |
| 30 | 0x14c23d7 | 0x14c23df | 1 | 2 |
| 31 | 0x14c23e1 | 0x14c23e4 | 1 | 1 |
| 32 | 0x14c23ea | 0x14c23f3 | 2 | 2 |
| 33 | 0x14c23f5 | 0x14c23fa | 2 | 1 |
| 34 | 0x14c23fc | 0x14c2406 | 2 | 2 |
| 35 | 0x14c2408 | 0x14c2434 | 1 | 1 |
| 36 | 0x14c2483 | 0x14c2483 | 2 | 1 |
| 37 | 0x14c2488 | 0x14c248d | 3 | 1 |
| 38 | 0x14c231e | 0x14c2320 | 2 | 1 |
| 39 | 0x14c2495 | 0x14c24a3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_16` | local | 4 |
| `bVar1` | local | 5 |
| `bVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar7` | local | 3 |
| `iVar9` | local | 8 |
| `param_1` | param | 1 |
| `pbVar10` | local | 6 |
| `pbVar8` | local | 4 |
| `piVar4` | local | 3 |
| `puVar12` | local | 6 |
| `uStack_1c` | local | 4 |
| `uStack_8` | local | 17 |
| `uVar11` | local | 3 |
| `uVar5` | local | 3 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c1db6, 8) |
| call_arg | callee: (ram, 0x14c24a4, 8) |
| call_arg | callee: (ram, 0x100060a8, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000015f, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000016f, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x14c24ee, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x14c24ee, 8) |
| call_arg | callee: (ram, 0x14c2521, 8) |
| call_arg | callee: (ram, 0x14c254a, 8) |
| call_arg | callee: (ram, 0x14c1e17, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c22f7["FUN_014c22f7"]
    FUN_014c26cf_caller["FUN_014c26cf"]
    FUN_014c26cf_caller --> FUN_014c22f7
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c22f7 -->|"call"| FUN_014c1db6_callee
    FUN_014c24a4_callee["FUN_014c24a4"]
    FUN_014c22f7 -->|"call"| FUN_014c24a4_callee
    None_callee[""]
    FUN_014c22f7 --->|"indirect"| None_callee
    FUN_014c24ee_callee["FUN_014c24ee"]
    FUN_014c22f7 -->|"call"| FUN_014c24ee_callee
    FUN_014c24ee_callee["FUN_014c24ee"]
    FUN_014c22f7 -->|"call"| FUN_014c24ee_callee
    FUN_014c2521_callee["FUN_014c2521"]
    FUN_014c22f7 -->|"call"| FUN_014c2521_callee
    FUN_014c254a_callee["FUN_014c254a"]
    FUN_014c22f7 -->|"call"| FUN_014c254a_callee
    FUN_014c1e17_callee["FUN_014c1e17"]
    FUN_014c22f7 -->|"call"| FUN_014c1e17_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c26cf` | `—` | `0x14c26cf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c2302` | No | No |  |
| `FUN_014c24a4` | `—` | `0x14c24a4` | `0x14c230a` | No | No |  |
| `(ram, 0x100060a8, 4)` | `—` | `(ram, 0x100060a8, 4)` | `0x14c2348` | Yes | No |  |
| `FUN_014c24ee` | `—` | `0x14c24ee` | `0x14c241b` | No | No |  |
| `FUN_014c24ee` | `—` | `0x14c24ee` | `0x14c2454` | No | No |  |
| `FUN_014c2521` | `—` | `0x14c2521` | `0x14c2483` | No | No |  |
| `FUN_014c254a` | `—` | `0x14c254a` | `0x14c2488` | No | No |  |
| `FUN_014c1e17` | `—` | `0x14c1e17` | `0x14c2497` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c26da` | FUN_014c26cf | — | UNCONDITIONAL_CALL | Yes | Yes |
