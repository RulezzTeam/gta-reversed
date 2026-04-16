# Function: `FUN_012a4ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4ba0` |
| **Signature** | `undefined FUN_012a4ba0(void)` |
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
    BB0["Block 0\n0x12a4ba0\n0x12a4c3f"]
    BB1["Block 1\n0x12a4c41\n0x12a4c4d"]
    BB2["Block 2\n0x12a4c52\n0x12a4c55"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4ba0 | 0x12a4c3f | 0 | 2 |
| 1 | 0x12a4c41 | 0x12a4c4d | 1 | 1 |
| 2 | 0x12a4c52 | 0x12a4c55 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_10` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 3 |
| `uStack_1c` | local | 3 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_28` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 |
| parameter | param_4 | uint |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a5280, 8) |
| call_arg | callee: (ram, 0x12a5280, 8) |
| call_arg | callee: (ram, 0x12a5280, 8) |
| call_arg | callee: (ram, 0x12a5280, 8) |
| call_arg | callee: (ram, 0x12a52c0, 8) |
| call_arg | callee: (ram, 0x12a52b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4ba0["FUN_012a4ba0"]
    FUN_012a4ab0_caller["FUN_012a4ab0"]
    FUN_012a4ab0_caller --> FUN_012a4ba0
    FUN_012a5280_callee["FUN_012a5280"]
    FUN_012a4ba0 -->|"call"| FUN_012a5280_callee
    FUN_012a5280_callee["FUN_012a5280"]
    FUN_012a4ba0 -->|"call"| FUN_012a5280_callee
    FUN_012a5280_callee["FUN_012a5280"]
    FUN_012a4ba0 -->|"call"| FUN_012a5280_callee
    FUN_012a5280_callee["FUN_012a5280"]
    FUN_012a4ba0 -->|"call"| FUN_012a5280_callee
    FUN_012a52c0_callee["FUN_012a52c0"]
    FUN_012a4ba0 -->|"call"| FUN_012a52c0_callee
    FUN_012a52b0_callee["FUN_012a52b0"]
    FUN_012a4ba0 -->|"call"| FUN_012a52b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4ab0` | `—` | `0x12a4ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a5280` | `—` | `0x12a5280` | `0x12a4ba6` | No | No |  |
| `FUN_012a5280` | `—` | `0x12a5280` | `0x12a4bae` | No | No |  |
| `FUN_012a5280` | `—` | `0x12a5280` | `0x12a4bbf` | No | No |  |
| `FUN_012a5280` | `—` | `0x12a5280` | `0x12a4bd0` | No | No |  |
| `FUN_012a52c0` | `—` | `0x12a52c0` | `0x12a4c34` | No | No |  |
| `FUN_012a52b0` | `—` | `0x12a52b0` | `0x12a4c43` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4b62` | FUN_012a4ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
