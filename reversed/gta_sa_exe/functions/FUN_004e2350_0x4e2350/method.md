# Function: `FUN_004e2350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e2350` |
| **Signature** | `undefined FUN_004e2350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2350\n0x4e236c"]
    BB1["Block 1\n0x4e236e\n0x4e237a"]
    BB2["Block 2\n0x4e2380\n0x4e2398"]
    BB3["Block 3\n0x4e2674\n0x4e267b"]
    BB4["Block 4\n0x4e239b\n0x4e23ca"]
    BB5["Block 5\n0x4e248f\n0x4e24b2"]
    BB6["Block 6\n0x4e2466\n0x4e248a"]
    BB7["Block 7\n0x4e243e\n0x4e2461"]
    BB8["Block 8\n0x4e2415\n0x4e243c"]
    BB9["Block 9\n0x4e23d1\n0x4e23f3"]
    BB10["Block 10\n0x4e23f8\n0x4e2407"]
    BB11["Block 11\n0x4e24b4\n0x4e24b4"]
    BB12["Block 12\n0x4e240d\n0x4e2410"]
    BB13["Block 13\n0x4e24b7\n0x4e2515"]
    BB14["Block 14\n0x4e2517\n0x4e2517"]
    BB15["Block 15\n0x4e251d\n0x4e2526"]
    BB16["Block 16\n0x4e252b\n0x4e2531"]
    BB17["Block 17\n0x4e2537\n0x4e2542"]
    BB18["Block 18\n0x4e2549\n0x4e2549"]
    BB19["Block 19\n0x4e2544\n0x4e2547"]
    BB20["Block 20\n0x4e254c\n0x4e25aa"]
    BB21["Block 21\n0x4e25ac\n0x4e25ac"]
    BB22["Block 22\n0x4e25b2\n0x4e25bb"]
    BB23["Block 23\n0x4e25c0\n0x4e25d0"]
    BB24["Block 24\n0x4e25d6\n0x4e25e1"]
    BB25["Block 25\n0x4e25e8\n0x4e25e8"]
    BB26["Block 26\n0x4e25e3\n0x4e25e6"]
    BB27["Block 27\n0x4e25eb\n0x4e2646"]
    BB28["Block 28\n0x4e2648\n0x4e2648"]
    BB29["Block 29\n0x4e264e\n0x4e2663"]
    BB30["Block 30\n0x4e2666\n0x4e267b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB23
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e2350 | 0x4e236c | 0 | 2 |
| 1 | 0x4e236e | 0x4e237a | 1 | 2 |
| 2 | 0x4e2380 | 0x4e2398 | 1 | 0 |
| 3 | 0x4e2674 | 0x4e267b | 1 | 0 |
| 4 | 0x4e239b | 0x4e23ca | 1 | 6 |
| 5 | 0x4e248f | 0x4e24b2 | 1 | 1 |
| 6 | 0x4e2466 | 0x4e248a | 1 | 1 |
| 7 | 0x4e243e | 0x4e2461 | 1 | 1 |
| 8 | 0x4e2415 | 0x4e243c | 1 | 1 |
| 9 | 0x4e23d1 | 0x4e23f3 | 1 | 1 |
| 10 | 0x4e23f8 | 0x4e2407 | 3 | 2 |
| 11 | 0x4e24b4 | 0x4e24b4 | 1 | 1 |
| 12 | 0x4e240d | 0x4e2410 | 1 | 1 |
| 13 | 0x4e24b7 | 0x4e2515 | 2 | 2 |
| 14 | 0x4e2517 | 0x4e2517 | 1 | 1 |
| 15 | 0x4e251d | 0x4e2526 | 2 | 1 |
| 16 | 0x4e252b | 0x4e2531 | 3 | 2 |
| 17 | 0x4e2537 | 0x4e2542 | 1 | 2 |
| 18 | 0x4e2549 | 0x4e2549 | 1 | 1 |
| 19 | 0x4e2544 | 0x4e2547 | 1 | 1 |
| 20 | 0x4e254c | 0x4e25aa | 2 | 2 |
| 21 | 0x4e25ac | 0x4e25ac | 1 | 1 |
| 22 | 0x4e25b2 | 0x4e25bb | 2 | 1 |
| 23 | 0x4e25c0 | 0x4e25d0 | 3 | 2 |
| 24 | 0x4e25d6 | 0x4e25e1 | 1 | 2 |
| 25 | 0x4e25e8 | 0x4e25e8 | 1 | 1 |
| 26 | 0x4e25e3 | 0x4e25e6 | 1 | 1 |
| 27 | 0x4e25eb | 0x4e2646 | 2 | 2 |
| 28 | 0x4e2648 | 0x4e2648 | 1 | 1 |
| 29 | 0x4e264e | 0x4e2663 | 2 | 0 |
| 30 | 0x4e2666 | 0x4e267b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 9 |
| `iStack_4` | local | 1 |
| `iVar1` | local | 2 |
| `iVar6` | local | 9 |
| `in_ECX` | local | 1 |
| `puVar5` | local | 9 |
| `uVar7` | local | 4 |
| `unaff_EBP` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e2350["FUN_004e2350"]
    FUN_004e2bb7_caller["FUN_004e2bb7"]
    FUN_004e2bb7_caller --> FUN_004e2350
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e2350 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_004e2350 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004e2350 -->|"call"| FUN_004d88a0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e2350 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e2350 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e2350 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e2350 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e2350 -->|"call"| FUN_004d9c10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e2350 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e2350 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e2350 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e2350 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e2350 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e2350 -->|"call"| FUN_004efb10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e2350 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e2350 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e2350 -->|"call"| FUN_004ef820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e2365` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x4e2373` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e238c` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e23dd` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e2421` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e2442` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e2472` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e2493` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e24f5` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e2503` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e2526` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e258a` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e2598` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e25bb` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e25c9` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e2626` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e2634` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e2657` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e266f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e2cb6` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
