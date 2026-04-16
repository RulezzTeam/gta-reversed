# Function: `FUN_005e4220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4220` |
| **Signature** | `undefined FUN_005e4220(void)` |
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
    BB0["Block 0\n0x5e4220\n0x5e4223"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4220 | 0x5e4223 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401e54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e4220["FUN_005e4220"]
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> FUN_005e4220
    FUN_00595290_caller["FUN_00595290"]
    FUN_00595290_caller --> FUN_005e4220
    FUN_00739e60_caller["FUN_00739e60"]
    FUN_00739e60_caller --> FUN_005e4220
    FUN_00594e90_caller["FUN_00594e90"]
    FUN_00594e90_caller --> FUN_005e4220
    FUN_00596830_caller["FUN_00596830"]
    FUN_00596830_caller --> FUN_005e4220
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_005e4220
    FUN_00401e54_callee["FUN_00401e54"]
    FUN_005e4220 -->|"call"| FUN_00401e54_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_00595290` | `—` | `0x595290` |
| `FUN_00739e60` | `—` | `0x739e60` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_00596830` | `—` | `0x596830` |
| `FUN_007360d0` | `—` | `0x7360d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401e54` | `—` | `0x401e54` | `0x5e4223` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5952c9` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596856` | FUN_00596830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59507c` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739e90` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739fae` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7360f6` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738b8b` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
