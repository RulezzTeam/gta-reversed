# Function: `FUN_012a5150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5150` |
| **Signature** | `undefined FUN_012a5150(void)` |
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
    BB0["Block 0\n0x12a5150\n0x12a5183"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5150 | 0x12a5183 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a5280, 8) |
| call_arg | callee: (ram, 0x12a4ea0, 8) |
| call_arg | callee: (ram, 0x12a5010, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5150["FUN_012a5150"]
    FUN_012a5190_caller["FUN_012a5190"]
    FUN_012a5190_caller --> FUN_012a5150
    FUN_012a5280_callee["FUN_012a5280"]
    FUN_012a5150 -->|"call"| FUN_012a5280_callee
    FUN_012a4ea0_callee["FUN_012a4ea0"]
    FUN_012a5150 -->|"call"| FUN_012a4ea0_callee
    FUN_012a5010_callee["FUN_012a5010"]
    FUN_012a5150 -->|"call"| FUN_012a5010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a5190` | `—` | `0x12a5190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a5280` | `—` | `0x12a5280` | `0x12a5156` | No | No |  |
| `FUN_012a4ea0` | `—` | `0x12a4ea0` | `0x12a515e` | No | No |  |
| `FUN_012a5010` | `—` | `0x12a5010` | `0x12a517b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a51be` | FUN_012a5190 | — | UNCONDITIONAL_CALL | Yes | Yes |
