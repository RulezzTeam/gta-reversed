# Function: `FUN_005ed4ba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ed4ba` |
| **Signature** | `undefined FUN_005ed4ba(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed4ba\n0x5ed4e0"]
    BB1["Block 1\n0x5ed4e6\n0x5ed4eb"]
    BB2["Block 2\n0x5ed4e2\n0x5ed4e4"]
    BB3["Block 3\n0x5ed4ee\n0x5ed4f3"]
    BB4["Block 4\n0x5ed4f9\n0x5ed4fb"]
    BB5["Block 5\n0x5ed501\n0x5ed506"]
    BB6["Block 6\n0x5ed4fd\n0x5ed4ff"]
    BB7["Block 7\n0x5ed509\n0x5ed512"]
    BB8["Block 8\n0x5ed52e\n0x5ed530"]
    BB9["Block 9\n0x5ed536\n0x5ed53b"]
    BB10["Block 10\n0x5ed532\n0x5ed534"]
    BB11["Block 11\n0x5ed53e\n0x5ed542"]
    BB12["Block 12\n0x5ed658\n0x5ed667"]
    BB13["Block 13\n0x5ed6ca\n0x5ed725"]
    BB14["Block 14\n0x5ed669\n0x5ed6c8"]
    BB15["Block 15\n0x5ed727\n0x5ed737"]
    BB16["Block 16\n0x5ed73a\n0x5ed74a"]
    BB17["Block 17\n0x5ed548\n0x5ed555"]
    BB18["Block 18\n0x5ed55b\n0x5ed55b"]
    BB19["Block 19\n0x5ed557\n0x5ed559"]
    BB20["Block 20\n0x5ed55d\n0x5ed55f"]
    BB21["Block 21\n0x5ed565\n0x5ed56a"]
    BB22["Block 22\n0x5ed561\n0x5ed563"]
    BB23["Block 23\n0x5ed56d\n0x5ed571"]
    BB24["Block 24\n0x5ed573\n0x5ed575"]
    BB25["Block 25\n0x5ed57b\n0x5ed580"]
    BB26["Block 26\n0x5ed577\n0x5ed579"]
    BB27["Block 27\n0x5ed583\n0x5ed583"]
    BB28["Block 28\n0x5ed585\n0x5ed5ff"]
    BB29["Block 29\n0x5ed605\n0x5ed60a"]
    BB30["Block 30\n0x5ed601\n0x5ed603"]
    BB31["Block 31\n0x5ed60d\n0x5ed614"]
    BB32["Block 32\n0x5ed61f\n0x5ed640"]
    BB33["Block 33\n0x5ed616\n0x5ed617"]
    BB34["Block 34\n0x5ed514\n0x5ed52b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB34
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ed4ba | 0x5ed4e0 | 0 | 2 |
| 1 | 0x5ed4e6 | 0x5ed4eb | 1 | 1 |
| 2 | 0x5ed4e2 | 0x5ed4e4 | 1 | 1 |
| 3 | 0x5ed4ee | 0x5ed4f3 | 2 | 2 |
| 4 | 0x5ed4f9 | 0x5ed4fb | 1 | 2 |
| 5 | 0x5ed501 | 0x5ed506 | 1 | 1 |
| 6 | 0x5ed4fd | 0x5ed4ff | 1 | 1 |
| 7 | 0x5ed509 | 0x5ed512 | 2 | 2 |
| 8 | 0x5ed52e | 0x5ed530 | 1 | 2 |
| 9 | 0x5ed536 | 0x5ed53b | 1 | 1 |
| 10 | 0x5ed532 | 0x5ed534 | 1 | 1 |
| 11 | 0x5ed53e | 0x5ed542 | 2 | 2 |
| 12 | 0x5ed658 | 0x5ed667 | 1 | 2 |
| 13 | 0x5ed6ca | 0x5ed725 | 1 | 1 |
| 14 | 0x5ed669 | 0x5ed6c8 | 1 | 1 |
| 15 | 0x5ed727 | 0x5ed737 | 2 | 1 |
| 16 | 0x5ed73a | 0x5ed74a | 2 | 0 |
| 17 | 0x5ed548 | 0x5ed555 | 1 | 2 |
| 18 | 0x5ed55b | 0x5ed55b | 1 | 1 |
| 19 | 0x5ed557 | 0x5ed559 | 1 | 1 |
| 20 | 0x5ed55d | 0x5ed55f | 2 | 2 |
| 21 | 0x5ed565 | 0x5ed56a | 1 | 1 |
| 22 | 0x5ed561 | 0x5ed563 | 1 | 1 |
| 23 | 0x5ed56d | 0x5ed571 | 2 | 2 |
| 24 | 0x5ed573 | 0x5ed575 | 1 | 2 |
| 25 | 0x5ed57b | 0x5ed580 | 1 | 1 |
| 26 | 0x5ed577 | 0x5ed579 | 1 | 1 |
| 27 | 0x5ed583 | 0x5ed583 | 2 | 1 |
| 28 | 0x5ed585 | 0x5ed5ff | 2 | 2 |
| 29 | 0x5ed605 | 0x5ed60a | 1 | 1 |
| 30 | 0x5ed601 | 0x5ed603 | 1 | 1 |
| 31 | 0x5ed60d | 0x5ed614 | 2 | 2 |
| 32 | 0x5ed61f | 0x5ed640 | 1 | 0 |
| 33 | 0x5ed616 | 0x5ed617 | 1 | 0 |
| 34 | 0x5ed514 | 0x5ed52b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar3` | local | 9 |
| `iVar6` | local | 11 |
| `in_ECX` | local | 1 |
| `puStack_24` | local | 15 |
| `puStack_28` | local | 17 |
| `puVar4` | local | 2 |
| `pvStack_4` | local | 13 |
| `uVar1` | local | 1 |
| `uVar2` | local | 8 |
| `uVar5` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000018e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5ecbb0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5eae70, 8) |
| call_arg | callee: (ram, 0x5eb310, 8) |
| call_arg | callee: (ram, 0x5eae70, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001e6, 4) |
| global_write | addr: (unique, 0x100001ea, 4) |
| call_arg | callee: (ram, 0x5eb990, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5ec110, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001ba, 4) |
| global_write | addr: (unique, 0x100001be, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5eb990, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005ed4ba["FUN_005ed4ba"]
    FUN_004019e5_caller["FUN_004019e5"]
    FUN_004019e5_caller --> FUN_005ed4ba
    FUN_005ecbb0_callee["FUN_005ecbb0"]
    FUN_005ed4ba -->|"call"| FUN_005ecbb0_callee
    operator_new_callee["operator_new"]
    FUN_005ed4ba -->|"call"| operator_new_callee
    FUN_005eae70_callee["FUN_005eae70"]
    FUN_005ed4ba -->|"call"| FUN_005eae70_callee
    FUN_005eb310_callee["FUN_005eb310"]
    FUN_005ed4ba -->|"call"| FUN_005eb310_callee
    FUN_005eae70_callee["FUN_005eae70"]
    FUN_005ed4ba -->|"call"| FUN_005eae70_callee
    _free_callee["_free"]
    FUN_005ed4ba -->|"call"| _free_callee
    FUN_005eb990_callee["FUN_005eb990"]
    FUN_005ed4ba -->|"call"| FUN_005eb990_callee
    FUN_005ec110_callee["FUN_005ec110"]
    FUN_005ed4ba -->|"call"| FUN_005ec110_callee
    FUN_005eb990_callee["FUN_005eb990"]
    FUN_005ed4ba -->|"call"| FUN_005eb990_callee
    FUN_005eb1b0_callee["FUN_005eb1b0"]
    FUN_005ed4ba -->|"call"| FUN_005eb1b0_callee
    FUN_005eaaf0_callee["FUN_005eaaf0"]
    FUN_005ed4ba -->|"call"| FUN_005eaaf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004019e5` | `—` | `0x4019e5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ecbb0` | `—` | `0x5ecbb0` | `0x5ed516` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5ed58c` | No | No |  |
| `FUN_005eae70` | `—` | `0x5eae70` | `0x5ed5b6` | No | No |  |
| `FUN_005eb310` | `—` | `0x5eb310` | `0x5ed5ce` | No | No |  |
| `FUN_005eae70` | `—` | `0x5eae70` | `0x5ed5f2` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x5ed617` | No | Yes | _free |
| `FUN_005eb990` | `—` | `0x5eb990` | `0x5ed688` | No | No |  |
| `FUN_005ec110` | `—` | `0x5ec110` | `0x5ed6ab` | No | No |  |
| `FUN_005eb990` | `—` | `0x5eb990` | `0x5ed6ea` | No | No |  |
| `FUN_005eb1b0` | `—` | `0x5eb1b0` | `0x5ed711` | No | No |  |
| `FUN_005eaaf0` | `—` | `0x5eaaf0` | `0x5ed732` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4019f7` | FUN_004019e5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005ed4ba | — | READ | Yes | Yes |
