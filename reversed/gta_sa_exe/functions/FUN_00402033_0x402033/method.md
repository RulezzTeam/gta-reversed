# Function: `FUN_00402033`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402033` |
| **Signature** | `undefined FUN_00402033(void)` |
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
    BB0["Block 0\n0x402033\n0x402046"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402033 | 0x402046 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x462aab, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00402033["FUN_00402033"]
    FUN_004629e0_caller["FUN_004629e0"]
    FUN_004629e0_caller --> FUN_00402033
    FUN_00462aab_callee["FUN_00462aab"]
    FUN_00402033 -->|"call"| FUN_00462aab_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004629e0` | `—` | `0x4629e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00462aab` | `—` | `0x462aab` | `0x402046` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x462aa6` | FUN_004629e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
