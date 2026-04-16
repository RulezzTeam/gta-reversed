# Function: `FUN_005f8510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f8510` |
| **Signature** | `undefined FUN_005f8510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f8510\n0x5f851e"]
    BB1["Block 1\n0x5f8520\n0x5f8530"]
    BB2["Block 2\n0x5f8535\n0x5f853b"]
    BB3["Block 3\n0x5f853d\n0x5f8553"]
    BB4["Block 4\n0x5f8558\n0x5f855a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f8510 | 0x5f851e | 0 | 2 |
| 1 | 0x5f8520 | 0x5f8530 | 1 | 1 |
| 2 | 0x5f8535 | 0x5f853b | 2 | 2 |
| 3 | 0x5f853d | 0x5f8553 | 1 | 1 |
| 4 | 0x5f8558 | 0x5f855a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char |
| parameter | param_3 | undefined4 |
| parameter | param_4 | char |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f8510["FUN_005f8510"]
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_005f8510
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_005f8510
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_005f8510
    FUN_0069d170_caller["FUN_0069d170"]
    FUN_0069d170_caller --> FUN_005f8510
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f8510 -->|"call"| FUN_005f7540_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f8510 -->|"call"| FUN_005f7540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_0069d170` | `—` | `0x69d170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f8530` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f8553` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69c01e` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd96` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce10` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cf08` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d01d` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d29e` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d3ea` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d5d7` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d658` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d75b` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d864` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
