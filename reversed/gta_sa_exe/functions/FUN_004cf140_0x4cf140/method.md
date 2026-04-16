# Function: `FUN_004cf140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf140` |
| **Signature** | `undefined FUN_004cf140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf140\n0x4cf149"]
    BB1["Block 1\n0x4cf14b\n0x4cf151"]
    BB2["Block 2\n0x4cf154\n0x4cf17e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf140 | 0x4cf149 | 0 | 2 |
| 1 | 0x4cf14b | 0x4cf151 | 1 | 1 |
| 2 | 0x4cf154 | 0x4cf17e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f4f0, 8) |
| call_arg | callee: (ram, 0x72f4c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf140["FUN_004cf140"]
    FUN_004d66a0_caller["FUN_004d66a0"]
    FUN_004d66a0_caller --> FUN_004cf140
    FUN_004d6510_caller["FUN_004d6510"]
    FUN_004d6510_caller --> FUN_004cf140
    FUN_0072f4f0_callee["FUN_0072f4f0"]
    FUN_004cf140 -->|"call"| FUN_0072f4f0_callee
    FUN_0072f4c0_callee["FUN_0072f4c0"]
    FUN_004cf140 -->|"call"| FUN_0072f4c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d66a0` | `—` | `0x4d66a0` |
| `FUN_004d6510` | `—` | `0x4d6510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f4f0` | `—` | `0x72f4f0` | `0x4cf14c` | No | No |  |
| `FUN_0072f4c0` | `—` | `0x72f4c0` | `0x4cf16e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d6552` | FUN_004d6510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d66da` | FUN_004d66a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
