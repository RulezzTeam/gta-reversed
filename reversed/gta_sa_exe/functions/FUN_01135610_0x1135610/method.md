# Function: `FUN_01135610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135610` |
| **Signature** | `undefined FUN_01135610(void)` |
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
    BB0["Block 0\n0x1135610\n0x113562b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135610 | 0x113562b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1140a50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01135610["FUN_01135610"]
    FUN_0114cdc0_caller["FUN_0114cdc0"]
    FUN_0114cdc0_caller --> FUN_01135610
    FUN_01088250_caller["FUN_01088250"]
    FUN_01088250_caller --> FUN_01135610
    FUN_0107ea20_caller["FUN_0107ea20"]
    FUN_0107ea20_caller --> FUN_01135610
    FUN_012fab00_caller["FUN_012fab00"]
    FUN_012fab00_caller --> FUN_01135610
    FUN_011355a0_caller["FUN_011355a0"]
    FUN_011355a0_caller --> FUN_01135610
    FUN_01088b10_caller["FUN_01088b10"]
    FUN_01088b10_caller --> FUN_01135610
    FUN_011567f0_caller["FUN_011567f0"]
    FUN_011567f0_caller --> FUN_01135610
    FUN_01140a50_callee["FUN_01140a50"]
    FUN_01135610 -->|"call"| FUN_01140a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cdc0` | `—` | `0x114cdc0` |
| `FUN_01088250` | `—` | `0x1088250` |
| `FUN_0107ea20` | `—` | `0x107ea20` |
| `FUN_012fab00` | `—` | `0x12fab00` |
| `FUN_011355a0` | `—` | `0x11355a0` |
| `FUN_01088b10` | `—` | `0x1088b10` |
| `FUN_011567f0` | `—` | `0x11567f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01140a50` | `—` | `0x1140a50` | `0x1135623` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107ea99` | FUN_0107ea20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107eac8` | FUN_0107ea20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10883e2` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088406` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088bb4` | FUN_01088b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088be6` | FUN_01088b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11355aa` | FUN_011355a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cea1` | FUN_0114cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cec5` | FUN_0114cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156862` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156874` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11568a9` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11568bb` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156913` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156925` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12fab08` | FUN_012fab00 | — | UNCONDITIONAL_CALL | Yes | Yes |
