# Function: `FUN_00e3d640`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d640` |
| **Signature** | `undefined FUN_00e3d640(void)` |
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
    BB0["Block 0\n0xe3d640\n0xe3d672"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d640 | 0xe3d672 | 0 | 0 |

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
| call_arg | callee: (ram, 0xe3d7e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3d640["FUN_00e3d640"]
    FUN_00e3d290_caller["FUN_00e3d290"]
    FUN_00e3d290_caller --> FUN_00e3d640
    FUN_012a9830_callee["FUN_012a9830"]
    FUN_00e3d640 -->|"call"| FUN_012a9830_callee
    _Destroy_range___callee["_Destroy_range<>"]
    FUN_00e3d640 -->|"call"| _Destroy_range___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3d290` | `—` | `0xe3d290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9830` | `—` | `0x12a9830` | `0xe3d64c` | No | No |  |
| `_Destroy_range<>` | `—` | `0xe3d7e0` | `0xe3d667` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d2a3` | FUN_00e3d290 | — | UNCONDITIONAL_CALL | Yes | Yes |
