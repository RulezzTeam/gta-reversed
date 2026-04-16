# Function: `FUN_005f6200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6200` |
| **Signature** | `undefined FUN_005f6200(void)` |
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
    BB0["Block 0\n0x5f6200\n0x5f6233"]
    BB1["Block 1\n0x5f6235\n0x5f6236"]
    BB2["Block 2\n0x5f623b\n0x5f6259"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6200 | 0x5f6233 | 0 | 2 |
| 1 | 0x5f6235 | 0x5f6236 | 1 | 1 |
| 2 | 0x5f623b | 0x5f6259 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4ac010, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f6200["FUN_005f6200"]
    Unwind_008443ce_caller["Unwind@008443ce"]
    Unwind_008443ce_caller --> FUN_005f6200
    FUN_005fa550_caller["FUN_005fa550"]
    FUN_005fa550_caller --> FUN_005f6200
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_005f6200
    FUN_005fa290_caller["FUN_005fa290"]
    FUN_005fa290_caller --> FUN_005f6200
    FUN_005f6300_caller["FUN_005f6300"]
    FUN_005f6300_caller --> FUN_005f6200
    Unwind_008443c6_caller["Unwind@008443c6"]
    Unwind_008443c6_caller --> FUN_005f6200
    Unwind_0083e383_caller["Unwind@0083e383"]
    Unwind_0083e383_caller --> FUN_005f6200
    Unwind_0083e3b6_caller["Unwind@0083e3b6"]
    Unwind_0083e3b6_caller --> FUN_005f6200
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005f6200 -->|"call"| FUN_00571a00_callee
    FUN_004ac010_callee["FUN_004ac010"]
    FUN_005f6200 -->|"call"| FUN_004ac010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008443ce` | `—` | `0x8443ce` |
| `FUN_005fa550` | `—` | `0x5fa550` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_005fa290` | `—` | `0x5fa290` |
| `FUN_005f6300` | `—` | `0x5f6300` |
| `Unwind@008443c6` | `—` | `0x8443c6` |
| `Unwind@0083e383` | `—` | `0x83e383` |
| `Unwind@0083e3b6` | `—` | `0x83e3b6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5f6236` | No | No |  |
| `FUN_004ac010` | `—` | `0x4ac010` | `0x5f6245` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e389` | Unwind@0083e383 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e3bc` | Unwind@0083e3b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8443c9` | Unwind@008443c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8443d1` | Unwind@008443ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa518` | FUN_005fa290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa7e5` | FUN_005fa550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6303` | FUN_005f6300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e6ac` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e6bd` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
