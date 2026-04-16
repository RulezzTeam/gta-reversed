# Function: `FUN_0060a8a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a8a0` |
| **Signature** | `undefined FUN_0060a8a0(void)` |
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
    BB0["Block 0\n0x60a8a0\n0x60a8ca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a8a0 | 0x60a8ca | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x559af0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a8a0["FUN_0060a8a0"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_0060a8a0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_0060a8a0
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_0060a8a0 -->|"call"| FUN_00559af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006b9250` | `—` | `0x6b9250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00559af0` | `—` | `0x559af0` | `0x60a8ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b9e14` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9e41` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b21fb` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2225` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
