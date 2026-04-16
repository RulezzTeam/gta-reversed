# Function: `thunk_FUN_01563250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43b0b0` |
| **Signature** | `undefined thunk_FUN_01563250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563250` @ `0x1563250` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x43b0b0\n0x156325b"]
    BB1["Block 1\n0x1563260\n0x1563262"]
    BB2["Block 2\n0x156327c\n0x156328f"]
    BB3["Block 3\n0x1563264\n0x156326d"]
    BB4["Block 4\n0x156326f\n0x156327b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43b0b0 | 0x156325b | 0 | 1 |
| 1 | 0x1563260 | 0x1563262 | 2 | 2 |
| 2 | 0x156327c | 0x156328f | 1 | 0 |
| 3 | 0x1563264 | 0x156326d | 1 | 2 |
| 4 | 0x156326f | 0x156327b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43ac40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x43ac40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563250["thunk_FUN_01563250"]
    FUN_0043ac40_callee["FUN_0043ac40"]
    thunk_FUN_01563250 -->|"call"| FUN_0043ac40_callee
    FUN_0043ac40_callee["FUN_0043ac40"]
    thunk_FUN_01563250 -->|"call"| FUN_0043ac40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0043ac40` | `—` | `0x43ac40` | `0x1563276` | No | No |  |
| `FUN_0043ac40` | `—` | `0x43ac40` | `0x156328a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47499c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563250` | FUN_01563250 | thunk_FUN_01563250 | — | UNCONDITIONAL_JUMP | No | Yes |
