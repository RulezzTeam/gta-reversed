# Function: `FUN_004c63e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c63e0` |
| **Signature** | `undefined FUN_004c63e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x4c63e0\n0x4c63ef"]
    BB1["Block 1\n0x4c63f6\n0x4c6408"]
    BB2["Block 2\n0x4c640a\n0x4c6413"]
    BB3["Block 3\n0x4c6420\n0x4c6432"]
    BB4["Block 4\n0x4c6434\n0x4c643d"]
    BB5["Block 5\n0x4c6444\n0x4c6456"]
    BB6["Block 6\n0x4c6458\n0x4c6461"]
    BB7["Block 7\n0x4c6468\n0x4c647a"]
    BB8["Block 8\n0x4c647c\n0x4c6485"]
    BB9["Block 9\n0x4c6490\n0x4c64a2"]
    BB10["Block 10\n0x4c64a4\n0x4c64ad"]
    BB11["Block 11\n0x4c64b4\n0x4c64c6"]
    BB12["Block 12\n0x4c64c8\n0x4c64d1"]
    BB13["Block 13\n0x4c64d8\n0x4c64ea"]
    BB14["Block 14\n0x4c64ec\n0x4c64f5"]
    BB15["Block 15\n0x4c6500\n0x4c6515"]
    BB16["Block 16\n0x4c6517\n0x4c6520"]
    BB17["Block 17\n0x4c6527\n0x4c6539"]
    BB18["Block 18\n0x4c653b\n0x4c6544"]
    BB19["Block 19\n0x4c654a\n0x4c654a"]
    BB20["Block 20\n0x4c6550\n0x4c6555"]
    BB21["Block 21\n0x4c657d\n0x4c657f"]
    BB22["Block 22\n0x4c6581\n0x4c6586"]
    BB23["Block 23\n0x4c6588\n0x4c6589"]
    BB24["Block 24\n0x4c6594\n0x4c6599"]
    BB25["Block 25\n0x4c659b\n0x4c65a0"]
    BB26["Block 26\n0x4c65a2\n0x4c65b0"]
    BB27["Block 27\n0x4c65b3\n0x4c65c3"]
    BB28["Block 28\n0x4c6557\n0x4c655c"]
    BB29["Block 29\n0x4c655e\n0x4c6567"]
    BB30["Block 30\n0x4c656a\n0x4c656e"]
    BB31["Block 31\n0x4c6570\n0x4c657b"]
    BB32["Block 32\n0x4c65c5\n0x4c65d0"]
    BB33["Block 33\n0x4c65d6\n0x4c6616"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c63e0 | 0x4c63ef | 0 | 2 |
| 1 | 0x4c63f6 | 0x4c6408 | 2 | 2 |
| 2 | 0x4c640a | 0x4c6413 | 2 | 2 |
| 3 | 0x4c6420 | 0x4c6432 | 2 | 2 |
| 4 | 0x4c6434 | 0x4c643d | 2 | 2 |
| 5 | 0x4c6444 | 0x4c6456 | 2 | 2 |
| 6 | 0x4c6458 | 0x4c6461 | 2 | 2 |
| 7 | 0x4c6468 | 0x4c647a | 2 | 2 |
| 8 | 0x4c647c | 0x4c6485 | 2 | 2 |
| 9 | 0x4c6490 | 0x4c64a2 | 2 | 2 |
| 10 | 0x4c64a4 | 0x4c64ad | 2 | 2 |
| 11 | 0x4c64b4 | 0x4c64c6 | 2 | 2 |
| 12 | 0x4c64c8 | 0x4c64d1 | 2 | 2 |
| 13 | 0x4c64d8 | 0x4c64ea | 2 | 2 |
| 14 | 0x4c64ec | 0x4c64f5 | 2 | 2 |
| 15 | 0x4c6500 | 0x4c6515 | 2 | 2 |
| 16 | 0x4c6517 | 0x4c6520 | 2 | 2 |
| 17 | 0x4c6527 | 0x4c6539 | 2 | 2 |
| 18 | 0x4c653b | 0x4c6544 | 2 | 2 |
| 19 | 0x4c654a | 0x4c654a | 1 | 1 |
| 20 | 0x4c6550 | 0x4c6555 | 2 | 2 |
| 21 | 0x4c657d | 0x4c657f | 1 | 2 |
| 22 | 0x4c6581 | 0x4c6586 | 1 | 2 |
| 23 | 0x4c6588 | 0x4c6589 | 1 | 0 |
| 24 | 0x4c6594 | 0x4c6599 | 1 | 2 |
| 25 | 0x4c659b | 0x4c65a0 | 1 | 2 |
| 26 | 0x4c65a2 | 0x4c65b0 | 1 | 1 |
| 27 | 0x4c65b3 | 0x4c65c3 | 2 | 1 |
| 28 | 0x4c6557 | 0x4c655c | 1 | 2 |
| 29 | 0x4c655e | 0x4c6567 | 1 | 1 |
| 30 | 0x4c656a | 0x4c656e | 2 | 2 |
| 31 | 0x4c6570 | 0x4c657b | 1 | 1 |
| 32 | 0x4c65c5 | 0x4c65d0 | 5 | 2 |
| 33 | 0x4c65d6 | 0x4c6616 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 30 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c6200, 8) |
| call_arg | callee: (ram, 0x4c6200, 8) |
| call_arg | callee: (ram, 0x4c6200, 8) |
| call_arg | callee: (ram, 0x4c6200, 8) |
| call_arg | callee: (ram, 0x4c6200, 8) |
| call_arg | callee: (ram, 0x4c6200, 8) |
| call_arg | callee: (ram, 0x4c6200, 8) |
| call_arg | callee: (ram, 0x4c6200, 8) |
| call_arg | callee: (ram, 0x4c6200, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c63e0["FUN_004c63e0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_004c63e0
    FUN_004c6200_callee["FUN_004c6200"]
    FUN_004c63e0 -->|"call"| FUN_004c6200_callee
    FUN_004c6200_callee["FUN_004c6200"]
    FUN_004c63e0 -->|"call"| FUN_004c6200_callee
    FUN_004c6200_callee["FUN_004c6200"]
    FUN_004c63e0 -->|"call"| FUN_004c6200_callee
    FUN_004c6200_callee["FUN_004c6200"]
    FUN_004c63e0 -->|"call"| FUN_004c6200_callee
    FUN_004c6200_callee["FUN_004c6200"]
    FUN_004c63e0 -->|"call"| FUN_004c6200_callee
    FUN_004c6200_callee["FUN_004c6200"]
    FUN_004c63e0 -->|"call"| FUN_004c6200_callee
    FUN_004c6200_callee["FUN_004c6200"]
    FUN_004c63e0 -->|"call"| FUN_004c6200_callee
    FUN_004c6200_callee["FUN_004c6200"]
    FUN_004c63e0 -->|"call"| FUN_004c6200_callee
    FUN_004c6200_callee["FUN_004c6200"]
    FUN_004c63e0 -->|"call"| FUN_004c6200_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_004c63e0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_004c63e0 -->|"call"| FUN_007f3820_callee
    _free_callee["_free"]
    FUN_004c63e0 -->|"call"| _free_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_004c63e0 -->|"call"| FUN_0074bf20_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_004c63e0 -->|"call"| FUN_007f05a0_callee
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_004c63e0 -->|"call"| FUN_00749dc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c6200` | `—` | `0x4c6200` | `0x4c63f8` | No | No |  |
| `FUN_004c6200` | `—` | `0x4c6200` | `0x4c6422` | No | No |  |
| `FUN_004c6200` | `—` | `0x4c6200` | `0x4c6446` | No | No |  |
| `FUN_004c6200` | `—` | `0x4c6200` | `0x4c646a` | No | No |  |
| `FUN_004c6200` | `—` | `0x4c6200` | `0x4c6492` | No | No |  |
| `FUN_004c6200` | `—` | `0x4c6200` | `0x4c64b6` | No | No |  |
| `FUN_004c6200` | `—` | `0x4c6200` | `0x4c64da` | No | No |  |
| `FUN_004c6200` | `—` | `0x4c6200` | `0x4c6502` | No | No |  |
| `FUN_004c6200` | `—` | `0x4c6200` | `0x4c6529` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x4c655f` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x4c6571` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x4c6589` | No | Yes | _free |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x4c65a5` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x4c65ab` | No | No |  |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x4c65b4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c9ee` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xaae950` | — | FUN_004c63e0 | — | READ | Yes | Yes |
