# Function: `FUN_00402313`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402313` |
| **Signature** | `undefined FUN_00402313(void)` |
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
    BB0["Block 0\n0x402313\n0x402323"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402313 | 0x402323 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40d3f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00402313["FUN_00402313"]
    FUN_0040d3f0_caller["FUN_0040d3f0"]
    FUN_0040d3f0_caller --> FUN_00402313
    FUN_0040d3f8_callee["FUN_0040d3f8"]
    FUN_00402313 -->|"call"| FUN_0040d3f8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040d3f0` | `—` | `0x40d3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040d3f8` | `—` | `0x40d3f8` | `0x402323` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40d3f3` | FUN_0040d3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
