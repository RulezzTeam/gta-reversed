# Function: `FUN_005eb690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb690` |
| **Signature** | `undefined FUN_005eb690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb690\n0x5eb69d"]
    BB1["Block 1\n0x5eb6a3\n0x5eb6a8"]
    BB2["Block 2\n0x5eb69f\n0x5eb6a1"]
    BB3["Block 3\n0x5eb6ab\n0x5eb6af"]
    BB4["Block 4\n0x5eb6b5\n0x5eb6ba"]
    BB5["Block 5\n0x5eb6bc\n0x5eb6c3"]
    BB6["Block 6\n0x5eb6c5\n0x5eb6d1"]
    BB7["Block 7\n0x5eb6e4\n0x5eb6ea"]
    BB8["Block 8\n0x5eb6d3\n0x5eb6d9"]
    BB9["Block 9\n0x5eb6db\n0x5eb6e1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb690 | 0x5eb69d | 0 | 2 |
| 1 | 0x5eb6a3 | 0x5eb6a8 | 1 | 1 |
| 2 | 0x5eb69f | 0x5eb6a1 | 1 | 1 |
| 3 | 0x5eb6ab | 0x5eb6af | 2 | 2 |
| 4 | 0x5eb6b5 | 0x5eb6ba | 2 | 2 |
| 5 | 0x5eb6bc | 0x5eb6c3 | 1 | 2 |
| 6 | 0x5eb6c5 | 0x5eb6d1 | 1 | 2 |
| 7 | 0x5eb6e4 | 0x5eb6ea | 1 | 0 |
| 8 | 0x5eb6d3 | 0x5eb6d9 | 3 | 2 |
| 9 | 0x5eb6db | 0x5eb6e1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb4c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb690["FUN_005eb690"]
    FUN_005ebd70_caller["FUN_005ebd70"]
    FUN_005ebd70_caller --> FUN_005eb690
    FUN_005eb4c0_callee["FUN_005eb4c0"]
    FUN_005eb690 -->|"call"| FUN_005eb4c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ebd70` | `—` | `0x5ebd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb4c0` | `—` | `0x5eb4c0` | `0x5eb6ca` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ebd86` | FUN_005ebd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebda1` | FUN_005ebd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebdb3` | FUN_005ebd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebdc5` | FUN_005ebd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebdd7` | FUN_005ebd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebde9` | FUN_005ebd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebdfb` | FUN_005ebd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebe0d` | FUN_005ebd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebe26` | FUN_005ebd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebe3f` | FUN_005ebd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
