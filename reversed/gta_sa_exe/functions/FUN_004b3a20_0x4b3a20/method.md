# Function: `FUN_004b3a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b3a20` |
| **Signature** | `undefined FUN_004b3a20(void)` |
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
    BB0["Block 0\n0x4b3a20\n0x4b3a3c"]
    BB1["Block 1\n0x4b3a3e\n0x4b3a49"]
    BB2["Block 2\n0x4b3a4e\n0x4b3a50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b3a20 | 0x4b3a3c | 0 | 2 |
| 1 | 0x4b3a3e | 0x4b3a49 | 1 | 1 |
| 2 | 0x4b3a4e | 0x4b3a50 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4adc10, 8) |
| call_arg | callee: (ram, 0x5f0140, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b3a20["FUN_004b3a20"]
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004b3a20
    FUN_004adc10_callee["FUN_004adc10"]
    FUN_004b3a20 -->|"call"| FUN_004adc10_callee
    FUN_005f0140_callee["FUN_005f0140"]
    FUN_004b3a20 -->|"call"| FUN_005f0140_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0170` | `—` | `0x4c0170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004adc10` | `—` | `0x4adc10` | `0x4b3a31` | No | No |  |
| `FUN_005f0140` | `—` | `0x5f0140` | `0x4b3a49` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0260` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
