# Function: `FUN_008098b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8098b0` |
| **Signature** | `undefined FUN_008098b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x8098b0\n0x8098be"]
    BB1["Block 1\n0x8098c0\n0x8098c5"]
    BB2["Block 2\n0x8098ce\n0x8098ce"]
    BB3["Block 3\n0x8098c7\n0x8098cc"]
    BB4["Block 4\n0x8098d0\n0x8098d5"]
    BB5["Block 5\n0x8098d7\n0x8098dc"]
    BB6["Block 6\n0x8098e5\n0x8098e5"]
    BB7["Block 7\n0x8098de\n0x8098e3"]
    BB8["Block 8\n0x8098e7\n0x8098e9"]
    BB9["Block 9\n0x809990\n0x809992"]
    BB10["Block 10\n0x8099d0\n0x8099df"]
    BB11["Block 11\n0x8099e1\n0x8099e9"]
    BB12["Block 12\n0x809994\n0x8099c9"]
    BB13["Block 13\n0x8099cb\n0x8099cf"]
    BB14["Block 14\n0x8098ef\n0x8098f1"]
    BB15["Block 15\n0x809962\n0x809987"]
    BB16["Block 16\n0x809989\n0x80998f"]
    BB17["Block 17\n0x8098f3\n0x809907"]
    BB18["Block 18\n0x809909\n0x809916"]
    BB19["Block 19\n0x809919\n0x809955"]
    BB20["Block 20\n0x8099ec\n0x8099ee"]
    BB21["Block 21\n0x80995b\n0x809961"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8098b0 | 0x8098be | 0 | 2 |
| 1 | 0x8098c0 | 0x8098c5 | 1 | 2 |
| 2 | 0x8098ce | 0x8098ce | 2 | 1 |
| 3 | 0x8098c7 | 0x8098cc | 1 | 1 |
| 4 | 0x8098d0 | 0x8098d5 | 2 | 2 |
| 5 | 0x8098d7 | 0x8098dc | 1 | 2 |
| 6 | 0x8098e5 | 0x8098e5 | 2 | 1 |
| 7 | 0x8098de | 0x8098e3 | 1 | 1 |
| 8 | 0x8098e7 | 0x8098e9 | 2 | 2 |
| 9 | 0x809990 | 0x809992 | 1 | 2 |
| 10 | 0x8099d0 | 0x8099df | 1 | 2 |
| 11 | 0x8099e1 | 0x8099e9 | 1 | 1 |
| 12 | 0x809994 | 0x8099c9 | 1 | 2 |
| 13 | 0x8099cb | 0x8099cf | 1 | 0 |
| 14 | 0x8098ef | 0x8098f1 | 1 | 2 |
| 15 | 0x809962 | 0x809987 | 1 | 2 |
| 16 | 0x809989 | 0x80998f | 1 | 0 |
| 17 | 0x8098f3 | 0x809907 | 1 | 2 |
| 18 | 0x809909 | 0x809916 | 1 | 1 |
| 19 | 0x809919 | 0x809955 | 2 | 2 |
| 20 | 0x8099ec | 0x8099ee | 5 | 0 |
| 21 | 0x80995b | 0x809961 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `bVar6` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `piVar4` | local | 2 |
| `puVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8099f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008098b0["FUN_008098b0"]
    FUN_0080f070_caller["FUN_0080f070"]
    FUN_0080f070_caller --> FUN_008098b0
    FUN_008099f0_callee["FUN_008099f0"]
    FUN_008098b0 -->|"call"| FUN_008099f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080f070` | `—` | `0x80f070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008099f0` | `—` | `0x8099f0` | `0x8099d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80f0a6` | FUN_0080f070 | — | UNCONDITIONAL_CALL | Yes | Yes |
