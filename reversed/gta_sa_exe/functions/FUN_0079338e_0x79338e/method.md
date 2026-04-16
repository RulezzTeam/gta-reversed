# Function: `FUN_0079338e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79338e` |
| **Signature** | `undefined FUN_0079338e(void)` |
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
    BB0["Block 0\n0x79338e\n0x7933a6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79338e | 0x7933a6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b9e0, 8) |
| call_arg | callee: (ram, 0x76e336, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079338e["FUN_0079338e"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079338e
    FUN_0076b9e0_callee["FUN_0076b9e0"]
    FUN_0079338e -->|"call"| FUN_0076b9e0_callee
    FUN_0076e336_callee["FUN_0076e336"]
    FUN_0079338e -->|"call"| FUN_0076e336_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b9e0` | `—` | `0x76b9e0` | `0x793396` | No | No |  |
| `FUN_0076e336` | `—` | `0x76e336` | `0x79339e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b9b1` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
