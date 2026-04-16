# Function: `FUN_012a4a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4a70` |
| **Signature** | `undefined FUN_012a4a70(void)` |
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
    BB0["Block 0\n0x12a4a70\n0x12a4aa7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4a70 | 0x12a4aa7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a5280, 8) |
| call_arg | callee: (ram, 0x10983a0, 8) |
| call_arg | callee: (ram, 0x12a4ab0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4a70["FUN_012a4a70"]
    FUN_012a49d0_caller["FUN_012a49d0"]
    FUN_012a49d0_caller --> FUN_012a4a70
    FUN_012a5280_callee["FUN_012a5280"]
    FUN_012a4a70 -->|"call"| FUN_012a5280_callee
    FUN_010983a0_callee["FUN_010983a0"]
    FUN_012a4a70 -->|"call"| FUN_010983a0_callee
    FUN_012a4ab0_callee["FUN_012a4ab0"]
    FUN_012a4a70 -->|"call"| FUN_012a4ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a49d0` | `—` | `0x12a49d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a5280` | `—` | `0x12a5280` | `0x12a4a76` | No | No |  |
| `FUN_010983a0` | `—` | `0x10983a0` | `0x12a4a7e` | No | No |  |
| `FUN_012a4ab0` | `—` | `0x12a4ab0` | `0x12a4a9f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4a49` | FUN_012a49d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
