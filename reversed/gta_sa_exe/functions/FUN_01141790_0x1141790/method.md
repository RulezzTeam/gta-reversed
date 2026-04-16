# Function: `FUN_01141790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1141790` |
| **Signature** | `undefined FUN_01141790(void)` |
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
    BB0["Block 0\n0x1141790\n0x11417c6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1141790 | 0x11417c6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a9830, 8) |
| call_arg | callee: (ram, 0x1141840, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01141790["FUN_01141790"]
    DoMessageBox_caller["DoMessageBox"]
    DoMessageBox_caller --> FUN_01141790
    FUN_012a9830_callee["FUN_012a9830"]
    FUN_01141790 -->|"call"| FUN_012a9830_callee
    FUN_01141840_callee["FUN_01141840"]
    FUN_01141790 -->|"call"| FUN_01141840_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoMessageBox` | `—` | `0x11415e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9830` | `—` | `0x12a9830` | `0x114179c` | No | No |  |
| `FUN_01141840` | `—` | `0x1141840` | `0x11417bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11415f7` | DoMessageBox | — | UNCONDITIONAL_CALL | Yes | Yes |
