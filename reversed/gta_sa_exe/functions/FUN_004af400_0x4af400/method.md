# Function: `FUN_004af400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af400` |
| **Signature** | `undefined FUN_004af400(void)` |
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
    BB0["Block 0\n0x4af400\n0x4af433"]
    BB1["Block 1\n0x4af435\n0x4af436"]
    BB2["Block 2\n0x4af43b\n0x4af450"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af400 | 0x4af433 | 0 | 2 |
| 1 | 0x4af435 | 0x4af436 | 1 | 1 |
| 2 | 0x4af43b | 0x4af450 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004af400["FUN_004af400"]
    Unwind_00838250_caller["Unwind@00838250"]
    Unwind_00838250_caller --> FUN_004af400
    FUN_005fef70_caller["FUN_005fef70"]
    FUN_005fef70_caller --> FUN_004af400
    FUN_006060a0_caller["FUN_006060a0"]
    FUN_006060a0_caller --> FUN_004af400
    Unwind_0083e9b8_caller["Unwind@0083e9b8"]
    Unwind_0083e9b8_caller --> FUN_004af400
    Unwind_0083eef0_caller["Unwind@0083eef0"]
    Unwind_0083eef0_caller --> FUN_004af400
    FUN_004b6260_caller["FUN_004b6260"]
    FUN_004b6260_caller --> FUN_004af400
    FUN_00614210_caller["FUN_00614210"]
    FUN_00614210_caller --> FUN_004af400
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004af400 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00838250` | `—` | `0x838250` |
| `FUN_005fef70` | `—` | `0x5fef70` |
| `FUN_006060a0` | `—` | `0x6060a0` |
| `Unwind@0083e9b8` | `—` | `0x83e9b8` |
| `Unwind@0083eef0` | `—` | `0x83eef0` |
| `FUN_004b6260` | `—` | `0x4b6260` |
| `FUN_00614210` | `—` | `0x614210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4af436` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x838256` | Unwind@00838250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fef76` | FUN_005fef70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e9bb` | Unwind@0083e9b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83eef3` | Unwind@0083eef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606559` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6143bd` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6264` | FUN_004b6260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474db5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
