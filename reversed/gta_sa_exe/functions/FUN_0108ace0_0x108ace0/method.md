# Function: `FUN_0108ace0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108ace0` |
| **Signature** | `undefined FUN_0108ace0(void)` |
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
    BB0["Block 0\n0x108ace0\n0x108ad12"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108ace0 | 0x108ad12 | 0 | 0 |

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
| call_arg | callee: (ram, 0x12a9e20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0108ace0["FUN_0108ace0"]
    FUN_0108a800_caller["FUN_0108a800"]
    FUN_0108a800_caller --> FUN_0108ace0
    FUN_012a9830_callee["FUN_012a9830"]
    FUN_0108ace0 -->|"call"| FUN_012a9830_callee
    FUN_012a9e20_callee["FUN_012a9e20"]
    FUN_0108ace0 -->|"call"| FUN_012a9e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108a800` | `—` | `0x108a800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9830` | `—` | `0x12a9830` | `0x108acec` | No | No |  |
| `FUN_012a9e20` | `—` | `0x12a9e20` | `0x108ad07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108a819` | FUN_0108a800 | — | UNCONDITIONAL_CALL | Yes | Yes |
