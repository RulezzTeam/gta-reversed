# Function: `FUN_005853d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5853d0` |
| **Signature** | `undefined FUN_005853d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5853d0\n0x5853e0"]
    BB1["Block 1\n0x5853e2\n0x5853ef"]
    BB2["Block 2\n0x5853f5\n0x585403"]
    BB3["Block 3\n0x585409\n0x585417"]
    BB4["Block 4\n0x58541d\n0x58542b"]
    BB5["Block 5\n0x585431\n0x5855c5"]
    BB6["Block 6\n0x5855cb\n0x5855cb"]
    BB7["Block 7\n0x5855d1\n0x5855de"]
    BB8["Block 8\n0x5855e0\n0x585648"]
    BB9["Block 9\n0x58564a\n0x585687"]
    BB10["Block 10\n0x58568e\n0x585692"]
    BB11["Block 11\n0x58569b\n0x5856d9"]
    BB12["Block 12\n0x5856db\n0x5856e8"]
    BB13["Block 13\n0x5856ec\n0x5856f2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5853d0 | 0x5853e0 | 0 | 2 |
| 1 | 0x5853e2 | 0x5853ef | 1 | 2 |
| 2 | 0x5853f5 | 0x585403 | 1 | 2 |
| 3 | 0x585409 | 0x585417 | 1 | 2 |
| 4 | 0x58541d | 0x58542b | 1 | 2 |
| 5 | 0x585431 | 0x5855c5 | 2 | 2 |
| 6 | 0x5855cb | 0x5855cb | 1 | 2 |
| 7 | 0x5855d1 | 0x5855de | 1 | 1 |
| 8 | 0x5855e0 | 0x585648 | 2 | 2 |
| 9 | 0x58564a | 0x585687 | 1 | 1 |
| 10 | 0x58568e | 0x585692 | 2 | 2 |
| 11 | 0x58569b | 0x5856d9 | 2 | 2 |
| 12 | 0x5856db | 0x5856e8 | 1 | 1 |
| 13 | 0x5856ec | 0x5856f2 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_100` | local | 11 |
| `cVar6` | local | 1 |
| `extraout_EDX` | local | 1 |
| `fStack_104` | local | 9 |
| `fStack_108` | local | 9 |
| `fStack_10c` | local | 9 |
| `fStack_110` | local | 9 |
| `fStack_114` | local | 9 |
| `fStack_118` | local | 9 |
| `fStack_11c` | local | 9 |
| `fStack_120` | local | 9 |
| `fStack_e4` | local | 11 |
| `fStack_e8` | local | 11 |
| `fStack_ec` | local | 11 |
| `fVar3` | local | 2 |
| `fVar4` | local | 4 |
| `fVar5` | local | 3 |
| `iVar7` | local | 1 |
| `iVar8` | local | 3 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x585040, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x583480, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x727890, 8) |
| call_arg | callee: (ram, 0x734e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005853d0["FUN_005853d0"]
    FUN_00586650_caller["FUN_00586650"]
    FUN_00586650_caller --> FUN_005853d0
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> FUN_005853d0
    FUN_00585040_callee["FUN_00585040"]
    FUN_005853d0 -->|"call"| FUN_00585040_callee
    FUN_00583480_callee["FUN_00583480"]
    FUN_005853d0 -->|"call"| FUN_00583480_callee
    None_callee[""]
    FUN_005853d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005853d0 --->|"indirect"| None_callee
    FUN_00727890_callee["FUN_00727890"]
    FUN_005853d0 -->|"call"| FUN_00727890_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_005853d0 -->|"call"| FUN_00734e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00586650` | `—` | `0x586650` |
| `FUN_00586b00` | `—` | `0x586b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00585040` | `—` | `0x585040` | `0x5855b9` | No | No |  |
| `FUN_00583480` | `—` | `0x583480` | `0x58563e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5856a5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5856b2` | Yes | No |  |
| `FUN_00727890` | `—` | `0x727890` | `0x5856ce` | No | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x5856e3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58685b` | FUN_00586650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586ac4` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
