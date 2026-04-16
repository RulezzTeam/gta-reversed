# Function: `FUN_004aeea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aeea0` |
| **Signature** | `undefined FUN_004aeea0(void)` |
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
    BB0["Block 0\n0x4aeea0\n0x4aeed3"]
    BB1["Block 1\n0x4aeed5\n0x4aeed6"]
    BB2["Block 2\n0x4aeedb\n0x4aeef0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aeea0 | 0x4aeed3 | 0 | 2 |
| 1 | 0x4aeed5 | 0x4aeed6 | 1 | 1 |
| 2 | 0x4aeedb | 0x4aeef0 | 2 | 0 |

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
    FUN_004aeea0["FUN_004aeea0"]
    FUN_004b6120_caller["FUN_004b6120"]
    FUN_004b6120_caller --> FUN_004aeea0
    Unwind_0083e8b0_caller["Unwind@0083e8b0"]
    Unwind_0083e8b0_caller --> FUN_004aeea0
    FUN_00603bf0_caller["FUN_00603bf0"]
    FUN_00603bf0_caller --> FUN_004aeea0
    Unwind_0083ee18_caller["Unwind@0083ee18"]
    Unwind_0083ee18_caller --> FUN_004aeea0
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_004aeea0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004aeea0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b6120` | `—` | `0x4b6120` |
| `Unwind@0083e8b0` | `—` | `0x83e8b0` |
| `FUN_00603bf0` | `—` | `0x603bf0` |
| `Unwind@0083ee18` | `—` | `0x83ee18` |
| `FUN_00612716` | `—` | `0x612716` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4aeed6` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e8b3` | Unwind@0083e8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ee1b` | Unwind@0083ee18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612b59` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603e50` | FUN_00603bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6124` | FUN_004b6120 | — | UNCONDITIONAL_CALL | Yes | Yes |
