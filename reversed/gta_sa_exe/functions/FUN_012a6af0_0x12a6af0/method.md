# Function: `FUN_012a6af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6af0` |
| **Signature** | `undefined FUN_012a6af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a6af0\n0x12a6afd"]
    BB1["Block 1\n0x12a6aff\n0x12a6b12"]
    BB2["Block 2\n0x12a6b14\n0x12a6b60"]
    BB3["Block 3\n0x12a6b28\n0x12a6b60"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6af0 | 0x12a6afd | 0 | 2 |
| 1 | 0x12a6aff | 0x12a6b12 | 1 | 2 |
| 2 | 0x12a6b14 | 0x12a6b60 | 1 | 0 |
| 3 | 0x12a6b28 | 0x12a6b60 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 8 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `puVar3` | local | 2 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a6bb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a6b70, 8) |
| call_arg | callee: (ram, 0x12a7560, 8) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x12a75f0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6af0["FUN_012a6af0"]
    FUN_012aa050_caller["FUN_012aa050"]
    FUN_012aa050_caller --> FUN_012a6af0
    FUN_012a6a70_caller["FUN_012a6a70"]
    FUN_012a6a70_caller --> FUN_012a6af0
    FUN_012a6bb0_callee["FUN_012a6bb0"]
    FUN_012a6af0 -->|"call"| FUN_012a6bb0_callee
    FUN_012a6b70_callee["FUN_012a6b70"]
    FUN_012a6af0 -->|"call"| FUN_012a6b70_callee
    FUN_012a7560_callee["FUN_012a7560"]
    FUN_012a6af0 -->|"call"| FUN_012a7560_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_012a6af0 -->|"call"| FUN_01021950_callee
    FID_conflict_operator__callee["FID_conflict:operator-"]
    FUN_012a6af0 -->|"call"| FID_conflict_operator__callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_012a6af0 -->|"call"| FUN_012a75d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012aa050` | `—` | `0x12aa050` |
| `FUN_012a6a70` | `—` | `0x12a6a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a6bb0` | `—` | `0x12a6bb0` | `0x12a6b06` | No | No |  |
| `FUN_012a6b70` | `—` | `0x12a6b70` | `0x12a6b2f` | No | No |  |
| `FUN_012a7560` | `—` | `0x12a7560` | `0x12a6b38` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x12a6b4a` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x12a75f0` | `0x12a6b51` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x12a6b58` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6a92` | FUN_012a6a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa0cf` | FUN_012aa050 | — | UNCONDITIONAL_CALL | Yes | Yes |
