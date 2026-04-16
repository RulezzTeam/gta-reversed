# Function: `FUN_004017ce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4017ce` |
| **Signature** | `undefined FUN_004017ce(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4017ce\n0x4017de"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4017ce | 0x4017de | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732a2a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004017ce["FUN_004017ce"]
    FUN_00732a20_caller["FUN_00732a20"]
    FUN_00732a20_caller --> FUN_004017ce
    FUN_00732a2a_callee["FUN_00732a2a"]
    FUN_004017ce -->|"call"| FUN_00732a2a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00732a20` | `—` | `0x732a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732a2a` | `—` | `0x732a2a` | `0x4017de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x732a25` | FUN_00732a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
