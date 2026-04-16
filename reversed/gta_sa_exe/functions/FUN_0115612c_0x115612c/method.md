# Function: `FUN_0115612c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115612c` |
| **Signature** | `undefined FUN_0115612c(void)` |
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
    BB0["Block 0\n0x115612c\n0x1156140"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115612c | 0x1156140 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166ac4, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (register, 0x0, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0115612c["FUN_0115612c"]
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_0115612c
    FUN_01166ac4_callee["FUN_01166ac4"]
    FUN_0115612c -->|"call"| FUN_01166ac4_callee
    None_callee[""]
    FUN_0115612c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155dd1` | `—` | `0x1155dd1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1156130` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x1156140` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155f01` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155f5e` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155faf` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155fef` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115601e` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156175` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
