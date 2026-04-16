# Function: `FUN_0108ad20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108ad20` |
| **Signature** | `undefined FUN_0108ad20(void)` |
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
    BB0["Block 0\n0x108ad20\n0x108ad52"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108ad20 | 0x108ad52 | 0 | 0 |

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
| call_arg | callee: (ram, 0x1169bb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0108ad20["FUN_0108ad20"]
    FUN_012a8c50_caller["FUN_012a8c50"]
    FUN_012a8c50_caller --> FUN_0108ad20
    FUN_012a9830_callee["FUN_012a9830"]
    FUN_0108ad20 -->|"call"| FUN_012a9830_callee
    FUN_01169bb0_callee["FUN_01169bb0"]
    FUN_0108ad20 -->|"call"| FUN_01169bb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a8c50` | `—` | `0x12a8c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9830` | `—` | `0x12a9830` | `0x108ad2c` | No | No |  |
| `FUN_01169bb0` | `—` | `0x1169bb0` | `0x108ad47` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a8c63` | FUN_012a8c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
