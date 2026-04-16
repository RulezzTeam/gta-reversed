# Function: `FUN_00402224`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402224` |
| **Signature** | `undefined FUN_00402224(void)` |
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
    BB0["Block 0\n0x402224\n0x402229"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402224 | 0x402229 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cc11e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00402224["FUN_00402224"]
    FUN_005cc0f0_caller["FUN_005cc0f0"]
    FUN_005cc0f0_caller --> FUN_00402224
    FUN_005cc11e_callee["FUN_005cc11e"]
    FUN_00402224 -->|"call"| FUN_005cc11e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cc0f0` | `—` | `0x5cc0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005cc11e` | `—` | `0x5cc11e` | `0x402229` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc119` | FUN_005cc0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
