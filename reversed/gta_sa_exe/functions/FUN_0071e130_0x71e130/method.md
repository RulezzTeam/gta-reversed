# Function: `FUN_0071e130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71e130` |
| **Signature** | `undefined FUN_0071e130(void)` |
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
    BB0["Block 0\n0x71e130\n0x71e135"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71e130 | 0x71e135 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401759, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071e130["FUN_0071e130"]
    FUN_0071e5d0_caller["FUN_0071e5d0"]
    FUN_0071e5d0_caller --> FUN_0071e130
    FUN_00401759_callee["FUN_00401759"]
    FUN_0071e130 -->|"call"| FUN_00401759_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071e5d0` | `—` | `0x71e5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401759` | `—` | `0x401759` | `0x71e135` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71f1d0` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f1ec` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f208` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f224` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f246` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f264` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f282` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f29c` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f2be` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f2d8` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f2fa` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f314` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f7a2` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f7b6` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f7ca` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f7de` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
