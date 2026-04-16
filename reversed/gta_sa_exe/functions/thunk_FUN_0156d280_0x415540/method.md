# Function: `thunk_FUN_0156d280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415540` |
| **Signature** | `undefined thunk_FUN_0156d280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d280` @ `0x156d280` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x415540\n0x156d28a"]
    BB1["Block 1\n0x156d28c\n0x156d28d"]
    BB2["Block 2\n0x156d292\n0x156d296"]
    BB3["Block 3\n0x156d298\n0x156d2a3"]
    BB4["Block 4\n0x156d2a5\n0x156d2a6"]
    BB5["Block 5\n0x156d2ab\n0x156d2ab"]
    BB6["Block 6\n0x156d2b1\n0x156d2bc"]
    BB7["Block 7\n0x156d2bf\n0x156d2ca"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415540 | 0x156d28a | 0 | 2 |
| 1 | 0x156d28c | 0x156d28d | 1 | 1 |
| 2 | 0x156d292 | 0x156d296 | 2 | 2 |
| 3 | 0x156d298 | 0x156d2a3 | 1 | 2 |
| 4 | 0x156d2a5 | 0x156d2a6 | 1 | 1 |
| 5 | 0x156d2ab | 0x156d2ab | 2 | 1 |
| 6 | 0x156d2b1 | 0x156d2bc | 2 | 2 |
| 7 | 0x156d2bf | 0x156d2ca | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `piVar2` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d280["thunk_FUN_0156d280"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> thunk_FUN_0156d280
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_0156d280 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x156d2a6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b73c` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d280` | FUN_0156d280 | thunk_FUN_0156d280 | — | UNCONDITIONAL_JUMP | No | Yes |
