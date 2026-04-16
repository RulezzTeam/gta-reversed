# Function: `FUN_00402161`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402161` |
| **Signature** | `undefined FUN_00402161(void)` |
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
    BB0["Block 0\n0x402161\n0x402167"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402161 | 0x402167 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7320ba, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00402161["FUN_00402161"]
    FUN_007320b0_caller["FUN_007320b0"]
    FUN_007320b0_caller --> FUN_00402161
    FUN_007320ba_callee["FUN_007320ba"]
    FUN_00402161 -->|"call"| FUN_007320ba_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007320b0` | `—` | `0x7320b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007320ba` | `—` | `0x7320ba` | `0x402167` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7320b5` | FUN_007320b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
