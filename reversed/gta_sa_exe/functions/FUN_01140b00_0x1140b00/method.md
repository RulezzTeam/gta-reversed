# Function: `FUN_01140b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140b00` |
| **Signature** | `undefined FUN_01140b00(void)` |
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
    BB0["Block 0\n0x1140b00\n0x1140b56"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140b00 | 0x1140b56 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1140a50, 8) |
| call_arg | callee: (ram, 0x1140f80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01140b00["FUN_01140b00"]
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> FUN_01140b00
    FUN_01140ad0_caller["FUN_01140ad0"]
    FUN_01140ad0_caller --> FUN_01140b00
    FUN_01140a50_callee["FUN_01140a50"]
    FUN_01140b00 -->|"call"| FUN_01140a50_callee
    FUN_01140f80_callee["FUN_01140f80"]
    FUN_01140b00 -->|"call"| FUN_01140f80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `FUN_01140ad0` | `—` | `0x1140ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01140a50` | `—` | `0x1140a50` | `0x1140b2f` | No | No |  |
| `FUN_01140f80` | `—` | `0x1140f80` | `0x1140b44` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137684` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140ada` | FUN_01140ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
