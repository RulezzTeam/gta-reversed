# Function: `FUN_005026b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5026b0` |
| **Signature** | `undefined FUN_005026b0(void)` |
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
    BB0["Block 0\n0x5026b0\n0x5026d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5026b0 | 0x5026d2 | 0 | 0 |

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
| call_arg | callee: (ram, 0x4f2810, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40a1d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005026b0["FUN_005026b0"]
    FUN_004f35f0_caller["FUN_004f35f0"]
    FUN_004f35f0_caller --> FUN_005026b0
    FUN_004f1290_caller["FUN_004f1290"]
    FUN_004f1290_caller --> FUN_005026b0
    FUN_004f2810_callee["FUN_004f2810"]
    FUN_005026b0 -->|"call"| FUN_004f2810_callee
    FUN_0040a1d0_callee["FUN_0040a1d0"]
    FUN_005026b0 -->|"call"| FUN_0040a1d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f35f0` | `—` | `0x4f35f0` |
| `FUN_004f1290` | `—` | `0x4f1290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f2810` | `—` | `0x4f2810` | `0x5026b9` | No | No |  |
| `FUN_0040a1d0` | `—` | `0x40a1d0` | `0x5026d2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f37ad` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1393` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1434` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
