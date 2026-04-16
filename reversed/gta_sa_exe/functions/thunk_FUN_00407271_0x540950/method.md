# Function: `thunk_FUN_00407271`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540950` |
| **Signature** | `undefined thunk_FUN_00407271(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00407271` @ `0x407271` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540951\n0x540951"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540951 | 0x540951 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407271, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00407271["thunk_FUN_00407271"]
    FUN_00573840_caller["FUN_00573840"]
    FUN_00573840_caller --> thunk_FUN_00407271
    FUN_00580bd0_caller["FUN_00580bd0"]
    FUN_00580bd0_caller --> thunk_FUN_00407271
    FUN_0057ef50_caller["FUN_0057ef50"]
    FUN_0057ef50_caller --> thunk_FUN_00407271
    FUN_00580800_caller["FUN_00580800"]
    FUN_00580800_caller --> thunk_FUN_00407271
    FUN_00407271_callee["FUN_00407271"]
    thunk_FUN_00407271 -->|"call"| FUN_00407271_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573840` | `—` | `0x573840` |
| `FUN_00580bd0` | `—` | `0x580bd0` |
| `FUN_0057ef50` | `—` | `0x57ef50` |
| `FUN_00580800` | `—` | `0x580800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407271` | `—` | `0x407271` | `0x540951` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573879` | FUN_00573840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f0a6` | FUN_0057ef50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580c77` | FUN_00580bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580984` | FUN_00580800 | — | UNCONDITIONAL_CALL | Yes | Yes |
