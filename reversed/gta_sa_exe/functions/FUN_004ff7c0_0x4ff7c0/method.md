# Function: `FUN_004ff7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff7c0` |
| **Signature** | `undefined FUN_004ff7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff7c0\n0x4ff7f9"]
    BB1["Block 1\n0x4ff800\n0x4ff80d"]
    BB2["Block 2\n0x4ff814\n0x4ff827"]
    BB3["Block 3\n0x4ff82d\n0x4ff847"]
    BB4["Block 4\n0x4ff8d3\n0x4ff8de"]
    BB5["Block 5\n0x4ff8e4\n0x4ff8ec"]
    BB6["Block 6\n0x4ff84d\n0x4ff84f"]
    BB7["Block 7\n0x4ff855\n0x4ff85b"]
    BB8["Block 8\n0x4ff861\n0x4ff86c"]
    BB9["Block 9\n0x4ff86e\n0x4ff870"]
    BB10["Block 10\n0x4ff876\n0x4ff8a9"]
    BB11["Block 11\n0x4ff8ae\n0x4ff8d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff7c0 | 0x4ff7f9 | 0 | 2 |
| 1 | 0x4ff800 | 0x4ff80d | 2 | 2 |
| 2 | 0x4ff814 | 0x4ff827 | 1 | 2 |
| 3 | 0x4ff82d | 0x4ff847 | 1 | 2 |
| 4 | 0x4ff8d3 | 0x4ff8de | 1 | 2 |
| 5 | 0x4ff8e4 | 0x4ff8ec | 1 | 1 |
| 6 | 0x4ff84d | 0x4ff84f | 1 | 1 |
| 7 | 0x4ff855 | 0x4ff85b | 2 | 1 |
| 8 | 0x4ff861 | 0x4ff86c | 2 | 2 |
| 9 | 0x4ff86e | 0x4ff870 | 1 | 1 |
| 10 | 0x4ff876 | 0x4ff8a9 | 2 | 1 |
| 11 | 0x4ff8ae | 0x4ff8d0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar1` | local | 8 |
| `fVar4` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ff7c0["FUN_004ff7c0"]
    FUN_00501c5a_caller["FUN_00501c5a"]
    FUN_00501c5a_caller --> FUN_004ff7c0
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004ff7c0 -->|"call"| FUN_004f55c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004ff7c0 -->|"call"| FUN_004d88c0_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004ff7c0 -->|"call"| FUN_004d9e50_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004ff7c0 -->|"call"| FUN_004f93c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004ff7c0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501c5a` | `—` | `0x501c5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4ff803` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ff820` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4ff87f` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4ff8a9` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4ff8ba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501cd5` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
