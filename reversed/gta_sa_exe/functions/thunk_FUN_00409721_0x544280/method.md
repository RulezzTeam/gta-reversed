# Function: `thunk_FUN_00409721`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544280` |
| **Signature** | `undefined thunk_FUN_00409721(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00409721` @ `0x409721` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x544281\n0x544281"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544281 | 0x544281 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409721, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00409721["thunk_FUN_00409721"]
    FUN_00565510_caller["FUN_00565510"]
    FUN_00565510_caller --> thunk_FUN_00409721
    FUN_00409721_callee["FUN_00409721"]
    thunk_FUN_00409721 -->|"call"| FUN_00409721_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00565510` | `—` | `0x565510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409721` | `—` | `0x409721` | `0x544281` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x565553` | FUN_00565510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5655ab` | FUN_00565510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5655f9` | FUN_00565510 | — | UNCONDITIONAL_CALL | Yes | Yes |
