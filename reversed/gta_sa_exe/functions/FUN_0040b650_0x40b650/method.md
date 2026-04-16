# Function: `FUN_0040b650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b650` |
| **Signature** | `undefined FUN_0040b650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x40b650\n0x40b65e"]
    BB1["Block 1\n0x40b660\n0x40b669"]
    BB2["Block 2\n0x40b66f\n0x40b672"]
    BB3["Block 3\n0x40b674\n0x40b695"]
    BB4["Block 4\n0x40b697\n0x40b69e"]
    BB5["Block 5\n0x40b6a0\n0x40b6ad"]
    BB6["Block 6\n0x40b6af\n0x40b6af"]
    BB7["Block 7\n0x40b6b4\n0x40b6c8"]
    BB8["Block 8\n0x40b6ca\n0x40b6d9"]
    BB9["Block 9\n0x40b6db\n0x40b6ee"]
    BB10["Block 10\n0x40b6f3\n0x40b6f3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b650 | 0x40b65e | 0 | 2 |
| 1 | 0x40b660 | 0x40b669 | 1 | 2 |
| 2 | 0x40b66f | 0x40b672 | 1 | 2 |
| 3 | 0x40b674 | 0x40b695 | 1 | 2 |
| 4 | 0x40b697 | 0x40b69e | 3 | 2 |
| 5 | 0x40b6a0 | 0x40b6ad | 1 | 2 |
| 6 | 0x40b6af | 0x40b6af | 1 | 1 |
| 7 | 0x40b6b4 | 0x40b6c8 | 3 | 2 |
| 8 | 0x40b6ca | 0x40b6d9 | 1 | 2 |
| 9 | 0x40b6db | 0x40b6ee | 1 | 1 |
| 10 | 0x40b6f3 | 0x40b6f3 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x40b4f0, 8) |
| call_arg | callee: (ram, 0x40aa10, 8) |
| call_arg | callee: (ram, 0x40afa0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040b650["FUN_0040b650"]
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> FUN_0040b650
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0040b650 -->|"call"| FUN_0056e0d0_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040b650 -->|"call"| FUN_00611c30_callee
    thunk_FUN_01563b30_callee["thunk_FUN_01563b30"]
    FUN_0040b650 -->|"call"| thunk_FUN_01563b30_callee
    FUN_0040aa10_callee["FUN_0040aa10"]
    FUN_0040b650 -->|"call"| FUN_0040aa10_callee
    FUN_0040afa0_callee["FUN_0040afa0"]
    FUN_0040b650 -->|"call"| FUN_0040afa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e670` | `—` | `0x40e670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x40b654` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40b6a5` | No | No |  |
| `thunk_FUN_01563b30` | `—` | `0x40b4f0` | `0x40b6af` | No | Yes | FUN_01563b30 |
| `FUN_0040aa10` | `—` | `0x40aa10` | `0x40b6b9` | No | No |  |
| `FUN_0040afa0` | `—` | `0x40afa0` | `0x40b6db` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e7d0` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
