# Function: `FUN_00685750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685750` |
| **Signature** | `undefined FUN_00685750(void)` |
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
    BB0["Block 0\n0x685750\n0x6857b2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x685750 | 0x6857b2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00685750["FUN_00685750"]
    FUN_00601640_caller["FUN_00601640"]
    FUN_00601640_caller --> FUN_00685750
    FUN_0068aff0_caller["FUN_0068aff0"]
    FUN_0068aff0_caller --> FUN_00685750
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_00685750
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_00685750
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_00685750
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00685750 -->|"call"| FUN_0061a390_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_00685750 -->|"call"| FUN_004d3990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00601640` | `—` | `0x601640` |
| `FUN_0068aff0` | `—` | `0x68aff0` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_0064c220` | `—` | `0x64c220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x68576e` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x685784` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cdec` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647f27` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601840` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b022` | FUN_0068aff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c320` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4669f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
