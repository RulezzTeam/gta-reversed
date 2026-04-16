# Function: `FUN_01097cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097cf0` |
| **Signature** | `undefined FUN_01097cf0(void)` |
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
    BB0["Block 0\n0x1097cf0\n0x1097d22"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097cf0 | 0x1097d22 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a9830, 8) |
| call_arg | callee: (ram, 0x1097e40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097cf0["FUN_01097cf0"]
    FUN_01097810_caller["FUN_01097810"]
    FUN_01097810_caller --> FUN_01097cf0
    FUN_012a8900_caller["FUN_012a8900"]
    FUN_012a8900_caller --> FUN_01097cf0
    FUN_012a9830_callee["FUN_012a9830"]
    FUN_01097cf0 -->|"call"| FUN_012a9830_callee
    FUN_01097e40_callee["FUN_01097e40"]
    FUN_01097cf0 -->|"call"| FUN_01097e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097810` | `—` | `0x1097810` |
| `FUN_012a8900` | `—` | `0x12a8900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9830` | `—` | `0x12a9830` | `0x1097cfc` | No | No |  |
| `FUN_01097e40` | `—` | `0x1097e40` | `0x1097d17` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1097afd` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8bed` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
