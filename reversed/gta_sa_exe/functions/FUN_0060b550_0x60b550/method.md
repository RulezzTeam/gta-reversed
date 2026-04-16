# Function: `FUN_0060b550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60b550` |
| **Signature** | `undefined FUN_0060b550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x60b550\n0x60b55f"]
    BB1["Block 1\n0x60b58d\n0x60b592"]
    BB2["Block 2\n0x60b599\n0x60b599"]
    BB3["Block 3\n0x60b594\n0x60b597"]
    BB4["Block 4\n0x60b59c\n0x60b5ac"]
    BB5["Block 5\n0x60b561\n0x60b57b"]
    BB6["Block 6\n0x60b57d\n0x60b58b"]
    BB7["Block 7\n0x60b5b0\n0x60b5bb"]
    BB8["Block 8\n0x60b5cf\n0x60b5d4"]
    BB9["Block 9\n0x60b5db\n0x60b5db"]
    BB10["Block 10\n0x60b5d6\n0x60b5d9"]
    BB11["Block 11\n0x60b5de\n0x60b5ee"]
    BB12["Block 12\n0x60b5bd\n0x60b5cd"]
    BB13["Block 13\n0x60b5f2\n0x60b620"]
    BB14["Block 14\n0x60b627\n0x60b632"]
    BB15["Block 15\n0x60b622\n0x60b626"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60b550 | 0x60b55f | 0 | 2 |
| 1 | 0x60b58d | 0x60b592 | 1 | 2 |
| 2 | 0x60b599 | 0x60b599 | 1 | 1 |
| 3 | 0x60b594 | 0x60b597 | 1 | 1 |
| 4 | 0x60b59c | 0x60b5ac | 2 | 1 |
| 5 | 0x60b561 | 0x60b57b | 1 | 2 |
| 6 | 0x60b57d | 0x60b58b | 1 | 1 |
| 7 | 0x60b5b0 | 0x60b5bb | 3 | 2 |
| 8 | 0x60b5cf | 0x60b5d4 | 1 | 2 |
| 9 | 0x60b5db | 0x60b5db | 1 | 1 |
| 10 | 0x60b5d6 | 0x60b5d9 | 1 | 1 |
| 11 | 0x60b5de | 0x60b5ee | 2 | 1 |
| 12 | 0x60b5bd | 0x60b5cd | 1 | 1 |
| 13 | 0x60b5f2 | 0x60b620 | 2 | 2 |
| 14 | 0x60b627 | 0x60b632 | 1 | 0 |
| 15 | 0x60b622 | 0x60b626 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_3c` | local | 8 |
| `iVar1` | local | 2 |
| `param_1` | param | 6 |
| `param_2` | param | 6 |
| `puVar3` | local | 6 |
| `uStack_30` | local | 7 |
| `uStack_34` | local | 7 |
| `uStack_38` | local | 7 |
| `uStack_40` | local | 7 |
| `uStack_44` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0060b550["FUN_0060b550"]
    FUN_0060e537_caller["FUN_0060e537"]
    FUN_0060e537_caller --> FUN_0060b550
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_0060b550
    FUN_0060d020_caller["FUN_0060d020"]
    FUN_0060d020_caller --> FUN_0060b550
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0060b550 -->|"call"| FUN_005e4280_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0060b550 -->|"call"| FUN_005e4280_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0060b550 -->|"call"| FUN_0056ba00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_0060d020` | `—` | `0x60d020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x60b56c` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x60b5c8` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x60b616` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60dfb0` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d19a` | FUN_0060d020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e6e3` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
