# Function: `FUN_004cf080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf080` |
| **Signature** | `undefined FUN_004cf080(void)` |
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
    BB0["Block 0\n0x4cf080\n0x4cf0c3"]
    BB1["Block 1\n0x4cf0c5\n0x4cf0d4"]
    BB2["Block 2\n0x4cf0d8\n0x4cf0db"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf080 | 0x4cf0c3 | 0 | 2 |
| 1 | 0x4cf0c5 | 0x4cf0d4 | 1 | 1 |
| 2 | 0x4cf0d8 | 0x4cf0db | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ceec0, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf080["FUN_004cf080"]
    FUN_004ce130_caller["FUN_004ce130"]
    FUN_004ce130_caller --> FUN_004cf080
    FUN_004ce0b0_caller["FUN_004ce0b0"]
    FUN_004ce0b0_caller --> FUN_004cf080
    FUN_004ceec0_callee["FUN_004ceec0"]
    FUN_004cf080 -->|"call"| FUN_004ceec0_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_004cf080 -->|"call"| FUN_004d3fb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ce130` | `—` | `0x4ce130` |
| `FUN_004ce0b0` | `—` | `0x4ce0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ceec0` | `—` | `0x4ceec0` | `0x4cf0b2` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x4cf0cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ce182` | FUN_004ce130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce0fc` | FUN_004ce0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
