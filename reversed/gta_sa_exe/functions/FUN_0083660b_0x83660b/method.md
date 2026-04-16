# Function: `FUN_0083660b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83660b` |
| **Signature** | `undefined FUN_0083660b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x83660b\n0x83662a"]
    BB1["Block 1\n0x83662c\n0x83662c"]
    BB2["Block 2\n0x83662e\n0x836636"]
    BB3["Block 3\n0x836639\n0x83663c"]
    BB4["Block 4\n0x83663e\n0x836641"]
    BB5["Block 5\n0x836647\n0x836647"]
    BB6["Block 6\n0x83664b\n0x83665a"]
    BB7["Block 7\n0x83665c\n0x836667"]
    BB8["Block 8\n0x836669\n0x836672"]
    BB9["Block 9\n0x836675\n0x836680"]
    BB10["Block 10\n0x836689\n0x836696"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83660b | 0x83662a | 0 | 2 |
| 1 | 0x83662c | 0x83662c | 1 | 2 |
| 2 | 0x83662e | 0x836636 | 1 | 1 |
| 3 | 0x836639 | 0x83663c | 2 | 2 |
| 4 | 0x83663e | 0x836641 | 1 | 1 |
| 5 | 0x836647 | 0x836647 | 4 | 2 |
| 6 | 0x83664b | 0x83665a | 1 | 2 |
| 7 | 0x83665c | 0x836667 | 1 | 2 |
| 8 | 0x836669 | 0x836672 | 1 | 1 |
| 9 | 0x836675 | 0x836680 | 2 | 1 |
| 10 | 0x836689 | 0x836696 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `puVar3` | local | 5 |
| `puVar4` | local | 3 |
| `uStack_12` | local | 5 |
| `uStack_14` | local | 5 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 5 |
| `uStack_e` | local | 5 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_3 | int |
| parameter | param_1 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x8363d3, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0083660b["FUN_0083660b"]
    FUN_008346e2_caller["FUN_008346e2"]
    FUN_008346e2_caller --> FUN_0083660b
    FUN_00835f6d_caller["FUN_00835f6d"]
    FUN_00835f6d_caller --> FUN_0083660b
    FUN_008363d3_callee["FUN_008363d3"]
    FUN_0083660b -->|"call"| FUN_008363d3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008346e2` | `—` | `0x8346e2` |
| `FUN_00835f6d` | `—` | `0x835f6d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008363d3` | `—` | `0x8363d3` | `0x836679` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x834a81` | FUN_008346e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8360b1` | FUN_00835f6d | — | UNCONDITIONAL_CALL | Yes | Yes |
