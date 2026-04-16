# Function: `FUN_0068ba70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68ba70` |
| **Signature** | `undefined FUN_0068ba70(void)` |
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
    BB0["Block 0\n0x68ba70\n0x68ba93"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68ba70 | 0x68ba93 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x10000031, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068ba70["FUN_0068ba70"]
    FUN_004bb280_caller["FUN_004bb280"]
    FUN_004bb280_caller --> FUN_0068ba70
    FUN_0068c9e0_caller["FUN_0068c9e0"]
    FUN_0068c9e0_caller --> FUN_0068ba70
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0068ba70 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bb280` | `—` | `0x4bb280` |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x68ba73` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bb2b5` | FUN_004bb280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674803` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674e00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ccd6` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
