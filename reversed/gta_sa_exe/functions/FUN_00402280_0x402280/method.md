# Function: `FUN_00402280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402280` |
| **Signature** | `undefined FUN_00402280(void)` |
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
    BB0["Block 0\n0x402280\n0x402287"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402280 | 0x402287 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cea02, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00402280["FUN_00402280"]
    FUN_004ce9f0_caller["FUN_004ce9f0"]
    FUN_004ce9f0_caller --> FUN_00402280
    FUN_004cea02_callee["FUN_004cea02"]
    FUN_00402280 -->|"call"| FUN_004cea02_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ce9f0` | `—` | `0x4ce9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cea02` | `—` | `0x4cea02` | `0x402287` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ce9fd` | FUN_004ce9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
