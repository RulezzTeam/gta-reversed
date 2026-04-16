# Function: `FUN_014ab93c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab93c` |
| **Signature** | `undefined FUN_014ab93c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14ab93c\n0x14ab972"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab93c | 0x14ab972 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab8cc, 8) |
| call_arg | callee: (ram, 0x14ab8dc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014ab93c["FUN_014ab93c"]
    DoMessageBox_caller["DoMessageBox"]
    DoMessageBox_caller --> FUN_014ab93c
    FUN_014ab8cc_callee["FUN_014ab8cc"]
    FUN_014ab93c -->|"call"| FUN_014ab8cc_callee
    FUN_014ab8dc_callee["FUN_014ab8dc"]
    FUN_014ab93c -->|"call"| FUN_014ab8dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoMessageBox` | `—` | `0x14ab7ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014ab8cc` | `—` | `0x14ab8cc` | `0x14ab948` | No | No |  |
| `FUN_014ab8dc` | `—` | `0x14ab8dc` | `0x14ab967` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14ab803` | DoMessageBox | — | UNCONDITIONAL_CALL | Yes | Yes |
