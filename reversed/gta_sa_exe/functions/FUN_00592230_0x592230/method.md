# Function: `FUN_00592230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x592230` |
| **Signature** | `undefined FUN_00592230(void)` |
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
    BB0["Block 0\n0x592230\n0x5922b1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x592230 | 0x5922b1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x456d30, 8) |
| call_arg | callee: (ram, 0x5915d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00592230["FUN_00592230"]
    FUN_00595290_caller["FUN_00595290"]
    FUN_00595290_caller --> FUN_00592230
    FUN_00456d30_callee["FUN_00456d30"]
    FUN_00592230 -->|"call"| FUN_00456d30_callee
    FUN_005915d0_callee["FUN_005915d0"]
    FUN_00592230 -->|"call"| FUN_005915d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595290` | `—` | `0x595290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00456d30` | `—` | `0x456d30` | `0x5922a3` | No | No |  |
| `FUN_005915d0` | `—` | `0x5915d0` | `0x5922b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5952a6` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
