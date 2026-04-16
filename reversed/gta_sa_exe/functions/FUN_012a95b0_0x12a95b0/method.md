# Function: `FUN_012a95b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a95b0` |
| **Signature** | `undefined FUN_012a95b0(void)` |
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
    BB0["Block 0\n0x12a95b0\n0x12a95e2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a95b0 | 0x12a95e2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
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
| call_arg | callee: (ram, 0x108ad60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a95b0["FUN_012a95b0"]
    FUN_01169830_caller["FUN_01169830"]
    FUN_01169830_caller --> FUN_012a95b0
    FUN_0108a960_caller["FUN_0108a960"]
    FUN_0108a960_caller --> FUN_012a95b0
    FUN_012a8c80_caller["FUN_012a8c80"]
    FUN_012a8c80_caller --> FUN_012a95b0
    FUN_012a41c0_caller["FUN_012a41c0"]
    FUN_012a41c0_caller --> FUN_012a95b0
    FUN_012a9830_callee["FUN_012a9830"]
    FUN_012a95b0 -->|"call"| FUN_012a9830_callee
    FUN_0108ad60_callee["FUN_0108ad60"]
    FUN_012a95b0 -->|"call"| FUN_0108ad60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169830` | `—` | `0x1169830` |
| `FUN_0108a960` | `—` | `0x108a960` |
| `FUN_012a8c80` | `—` | `0x12a8c80` |
| `FUN_012a41c0` | `—` | `0x12a41c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9830` | `—` | `0x12a9830` | `0x12a95bc` | No | No |  |
| `FUN_0108ad60` | `—` | `0x108ad60` | `0x12a95d7` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169b17` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a44a7` | FUN_012a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108ac47` | FUN_0108a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8f67` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
