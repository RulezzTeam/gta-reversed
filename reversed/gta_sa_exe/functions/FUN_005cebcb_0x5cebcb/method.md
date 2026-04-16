# Function: `FUN_005cebcb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cebcb` |
| **Signature** | `undefined FUN_005cebcb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5cebcb\n0x5cebd9"]
    BB1["Block 1\n0x5cebdb\n0x5cebf2"]
    BB2["Block 2\n0x5cebf5\n0x5cebfa"]
    BB3["Block 3\n0x5cebfc\n0x5cec05"]
    BB4["Block 4\n0x5cec09\n0x5cec0f"]
    BB5["Block 5\n0x5cec11\n0x5cec14"]
    BB6["Block 6\n0x5cec16\n0x5cec29"]
    BB7["Block 7\n0x5cec2c\n0x5cec38"]
    BB8["Block 8\n0x5cec38\n0x5cec38"]
    BB9["Block 9\n0x5cec40\n0x5cec43"]
    BB10["Block 10\n0x5cec49\n0x5cec4f"]
    BB11["Block 11\n0x5cec51\n0x5cec56"]
    BB12["Block 12\n0x5cec61\n0x5cec61"]
    BB13["Block 13\n0x5cec58\n0x5cec5f"]
    BB14["Block 14\n0x5cec68\n0x5cec71"]
    BB15["Block 15\n0x5cec73\n0x5cec73"]
    BB16["Block 16\n0x5cec75\n0x5cec84"]
    BB17["Block 17\n0x5cec84\n0x5cec84"]
    BB18["Block 18\n0x5cec86\n0x5cec8b"]
    BB19["Block 19\n0x5cec8d\n0x5ceca4"]
    BB20["Block 20\n0x5ceca7\n0x5cecb6"]
    BB21["Block 21\n0x5cecb8\n0x5cece1"]
    BB22["Block 22\n0x5ceced\n0x5ceced"]
    BB23["Block 23\n0x5cece3\n0x5ceceb"]
    BB24["Block 24\n0x5cecf0\n0x5ced0a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB24
    BB10 -->|"fallthrough"| BB8
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB17
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cebcb | 0x5cebd9 | 0 | 2 |
| 1 | 0x5cebdb | 0x5cebf2 | 1 | 1 |
| 2 | 0x5cebf5 | 0x5cebfa | 2 | 2 |
| 3 | 0x5cebfc | 0x5cec05 | 1 | 1 |
| 4 | 0x5cec09 | 0x5cec0f | 2 | 2 |
| 5 | 0x5cec11 | 0x5cec14 | 1 | 2 |
| 6 | 0x5cec16 | 0x5cec29 | 2 | 1 |
| 7 | 0x5cec2c | 0x5cec38 | 2 | 1 |
| 8 | 0x5cec38 | 0x5cec38 | 2 | 2 |
| 9 | 0x5cec40 | 0x5cec43 | 1 | 2 |
| 10 | 0x5cec49 | 0x5cec4f | 1 | 1 |
| 11 | 0x5cec51 | 0x5cec56 | 1 | 2 |
| 12 | 0x5cec61 | 0x5cec61 | 1 | 1 |
| 13 | 0x5cec58 | 0x5cec5f | 1 | 1 |
| 14 | 0x5cec68 | 0x5cec71 | 2 | 2 |
| 15 | 0x5cec73 | 0x5cec73 | 1 | 1 |
| 16 | 0x5cec75 | 0x5cec84 | 2 | 1 |
| 17 | 0x5cec84 | 0x5cec84 | 2 | 2 |
| 18 | 0x5cec86 | 0x5cec8b | 1 | 2 |
| 19 | 0x5cec8d | 0x5ceca4 | 1 | 1 |
| 20 | 0x5ceca7 | 0x5cecb6 | 2 | 1 |
| 21 | 0x5cecb8 | 0x5cece1 | 1 | 2 |
| 22 | 0x5ceced | 0x5ceced | 1 | 1 |
| 23 | 0x5cece3 | 0x5ceceb | 1 | 1 |
| 24 | 0x5cecf0 | 0x5ced0a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar5` | local | 1 |
| `in_CF` | local | 1 |
| `in_ZF` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |
| `puVar4` | local | 5 |
| `uVar6` | local | 8 |
| `unaff_EBX` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | int |
| parameter | param_4 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5cf800, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5cf800, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000073, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x100000a7, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cebcb["FUN_005cebcb"]
    FUN_004074cf_caller["FUN_004074cf"]
    FUN_004074cf_caller --> FUN_005cebcb
    None_callee[""]
    FUN_005cebcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cebcb --->|"indirect"| None_callee
    FUN_005cf800_callee["FUN_005cf800"]
    FUN_005cebcb -->|"call"| FUN_005cf800_callee
    None_callee[""]
    FUN_005cebcb --->|"indirect"| None_callee
    FUN_005cf800_callee["FUN_005cf800"]
    FUN_005cebcb -->|"call"| FUN_005cf800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004074cf` | `—` | `0x4074cf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cebf0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cec27` | Yes | No |  |
| `FUN_005cf800` | `—` | `0x5cf800` | `0x5cec7a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ceca2` | Yes | No |  |
| `FUN_005cf800` | `—` | `0x5cf800` | `0x5cecac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4074d5` | FUN_004074cf | — | UNCONDITIONAL_CALL | Yes | Yes |
