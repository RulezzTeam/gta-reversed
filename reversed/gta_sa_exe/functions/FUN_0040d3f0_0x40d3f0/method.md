# Function: `FUN_0040d3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40d3f0` |
| **Signature** | `undefined FUN_0040d3f0(void)` |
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
    BB0["Block 0\n0x40d3f0\n0x40d3f3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40d3f0 | 0x40d3f3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402313, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040d3f0["FUN_0040d3f0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0040d3f0
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> FUN_0040d3f0
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> FUN_0040d3f0
    FUN_00402313_callee["FUN_00402313"]
    FUN_0040d3f0 -->|"call"| FUN_00402313_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0040e670` | `—` | `0x40e670` |
| `FUN_0040eb70` | `—` | `0x40eb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402313` | `—` | `0x402313` | `0x40d3f3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ec8c` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440544` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e6fb` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e982` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
