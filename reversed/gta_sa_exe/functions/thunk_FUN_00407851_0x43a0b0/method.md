# Function: `thunk_FUN_00407851`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a0b0` |
| **Signature** | `undefined thunk_FUN_00407851(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00407851` @ `0x407851` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43a0b1\n0x43a0b1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a0b1 | 0x43a0b1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407851, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00407851["thunk_FUN_00407851"]
    FUN_0043a570_caller["FUN_0043a570"]
    FUN_0043a570_caller --> thunk_FUN_00407851
    FUN_00407851_callee["FUN_00407851"]
    thunk_FUN_00407851 -->|"call"| FUN_00407851_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a570` | `—` | `0x43a570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407851` | `—` | `0x407851` | `0x43a0b1` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43a58c` | FUN_0043a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a4a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a4b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a4c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a4d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a4e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a4f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a505` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a515` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a525` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a555` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a565` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a665` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a675` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a685` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a535` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a545` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
