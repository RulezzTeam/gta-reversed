# Function: `FUN_005b14d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b14d0` |
| **Signature** | `undefined FUN_005b14d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5b14d0\n0x5b14ee"]
    BB1["Block 1\n0x5b14ee\n0x5b14ee"]
    BB2["Block 2\n0x5b14f5\n0x5b150b"]
    BB3["Block 3\n0x5b1640\n0x5b1658"]
    BB4["Block 4\n0x5b1671\n0x5b167d"]
    BB5["Block 5\n0x5b165a\n0x5b166f"]
    BB6["Block 6\n0x5b1680\n0x5b16a2"]
    BB7["Block 7\n0x5b1511\n0x5b1520"]
    BB8["Block 8\n0x5b152f\n0x5b153f"]
    BB9["Block 9\n0x5b1564\n0x5b159c"]
    BB10["Block 10\n0x5b1541\n0x5b1562"]
    BB11["Block 11\n0x5b15a0\n0x5b15c7"]
    BB12["Block 12\n0x5b15e2\n0x5b15f0"]
    BB13["Block 13\n0x5b15c9\n0x5b15e0"]
    BB14["Block 14\n0x5b15f3\n0x5b163e"]
    BB15["Block 15\n0x5b1522\n0x5b152a"]
    BB16["Block 16\n0x5b16a5\n0x5b16c3"]
    BB17["Block 17\n0x5b16c5\n0x5b16c5"]
    BB18["Block 18\n0x5b16d3\n0x5b16f2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB1
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b14d0 | 0x5b14ee | 0 | 1 |
| 1 | 0x5b14ee | 0x5b14ee | 3 | 2 |
| 2 | 0x5b14f5 | 0x5b150b | 1 | 2 |
| 3 | 0x5b1640 | 0x5b1658 | 1 | 2 |
| 4 | 0x5b1671 | 0x5b167d | 1 | 1 |
| 5 | 0x5b165a | 0x5b166f | 1 | 1 |
| 6 | 0x5b1680 | 0x5b16a2 | 2 | 1 |
| 7 | 0x5b1511 | 0x5b1520 | 1 | 2 |
| 8 | 0x5b152f | 0x5b153f | 1 | 2 |
| 9 | 0x5b1564 | 0x5b159c | 1 | 1 |
| 10 | 0x5b1541 | 0x5b1562 | 1 | 1 |
| 11 | 0x5b15a0 | 0x5b15c7 | 2 | 2 |
| 12 | 0x5b15e2 | 0x5b15f0 | 1 | 1 |
| 13 | 0x5b15c9 | 0x5b15e0 | 1 | 1 |
| 14 | 0x5b15f3 | 0x5b163e | 2 | 1 |
| 15 | 0x5b1522 | 0x5b152a | 1 | 1 |
| 16 | 0x5b16a5 | 0x5b16c3 | 3 | 2 |
| 17 | 0x5b16c5 | 0x5b16c5 | 1 | 1 |
| 18 | 0x5b16d3 | 0x5b16f2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 4 |
| `fVar3` | local | 4 |
| `fVar4` | local | 5 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar7` | local | 4 |
| `iVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d15e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x532b20, 8) |
| call_arg | callee: (ram, 0x561b10, 8) |
| call_arg | callee: (ram, 0x561b10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b14d0["FUN_005b14d0"]
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_005b14d0
    FUN_004d15e0_callee["FUN_004d15e0"]
    FUN_005b14d0 -->|"call"| FUN_004d15e0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005b14d0 -->|"call"| FUN_00563220_callee
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_005b14d0 -->|"call"| FUN_00532b20_callee
    FUN_00561b10_callee["FUN_00561b10"]
    FUN_005b14d0 -->|"call"| FUN_00561b10_callee
    FUN_00561b10_callee["FUN_00561b10"]
    FUN_005b14d0 -->|"call"| FUN_00561b10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b1720` | `—` | `0x5b1720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d15e0` | `—` | `0x4d15e0` | `0x5b1501` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5b16ad` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x5b16c5` | No | No |  |
| `FUN_00561b10` | `—` | `0x561b10` | `0x5b16d3` | No | No |  |
| `FUN_00561b10` | `—` | `0x561b10` | `0x5b16d8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b1765` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc403c` | — | FUN_005b14d0 | — | READ | Yes | Yes |
