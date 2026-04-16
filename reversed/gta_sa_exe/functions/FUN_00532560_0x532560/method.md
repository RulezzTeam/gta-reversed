# Function: `FUN_00532560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532560` |
| **Signature** | `undefined FUN_00532560(void)` |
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
    BB0["Block 0\n0x532560\n0x532566"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532560 | 0x532566 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x535e90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00532560["FUN_00532560"]
    FUN_005de300_caller["FUN_005de300"]
    FUN_005de300_caller --> FUN_00532560
    FUN_0059eab0_caller["FUN_0059eab0"]
    FUN_0059eab0_caller --> FUN_00532560
    FUN_00532770_caller["FUN_00532770"]
    FUN_00532770_caller --> FUN_00532560
    Unwind_0083d1a0_caller["Unwind@0083d1a0"]
    Unwind_0083d1a0_caller --> FUN_00532560
    FUN_00535e90_callee["FUN_00535e90"]
    FUN_00532560 -->|"call"| FUN_00535e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005de300` | `—` | `0x5de300` |
| `FUN_0059eab0` | `—` | `0x59eab0` |
| `FUN_00532770` | `—` | `0x532770` |
| `Unwind@0083d1a0` | `—` | `0x83d1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535e90` | `—` | `0x535e90` | `0x532566` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83d1a3` | Unwind@0083d1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532774` | FUN_00532770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59eab6` | FUN_0059eab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de306` | FUN_005de300 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8638c0` | — | FUN_00532560 | — | DATA | Yes | Yes |
