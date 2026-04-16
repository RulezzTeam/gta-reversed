# Function: `FUN_012a4c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4c80` |
| **Signature** | `undefined FUN_012a4c80(void)` |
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
    BB0["Block 0\n0x12a4c80\n0x12a4cb4"]
    BB1["Block 1\n0x12a4cb6\n0x12a4cca"]
    BB2["Block 2\n0x12a4ccf\n0x12a4cd2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4c80 | 0x12a4cb4 | 0 | 2 |
| 1 | 0x12a4cb6 | 0x12a4cca | 1 | 1 |
| 2 | 0x12a4ccf | 0x12a4cd2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x15575e6, 4) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4c80["FUN_012a4c80"]
    operator_new_callee["operator_new"]
    FUN_012a4c80 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_012a4c80 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_012a4c80 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x115c14d` | `0x12a4c8d` | No | No |  |
| `(ram, 0x15575e6, 4)` | `—` | `(ram, 0x15575e6, 4)` | `0x12a4cac` | Yes | No |  |
| `_free` | `—` | `0x115be08` | `0x12a4cc0` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x154ef30` | — | — | DATA | No | Yes |
