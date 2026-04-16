# Function: `FUN_01461adc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1461adc` |
| **Signature** | `undefined FUN_01461adc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1461adc\n0x1461afc"]
    BB1["Block 1\n0x1461b02\n0x1461b4a"]
    BB2["Block 2\n0x1461b4c\n0x1461b65"]
    BB3["Block 3\n0x1461b68\n0x1461b6c"]
    BB4["Block 4\n0x1461b6e\n0x1461b6e"]
    BB5["Block 5\n0x1461b75\n0x1461b7e"]
    BB6["Block 6\n0x1461b82\n0x1461b8f"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1461adc | 0x1461afc | 0 | 2 |
| 1 | 0x1461b02 | 0x1461b4a | 1 | 2 |
| 2 | 0x1461b4c | 0x1461b65 | 1 | 1 |
| 3 | 0x1461b68 | 0x1461b6c | 2 | 2 |
| 4 | 0x1461b6e | 0x1461b6e | 1 | 1 |
| 5 | 0x1461b75 | 0x1461b7e | 2 | 1 |
| 6 | 0x1461b82 | 0x1461b8f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_18` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1460abc, 8) |
| call_arg | callee: (ram, 0x146182c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (const, 0x8bf28b14, 4) |
| call_arg | callee: (const, 0x8bf28b14, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01461adc["FUN_01461adc"]
    FUN_01462a7c_caller["FUN_01462a7c"]
    FUN_01462a7c_caller --> FUN_01461adc
    FUN_01462cfc_caller["FUN_01462cfc"]
    FUN_01462cfc_caller --> FUN_01461adc
    FUN_01462c9c_caller["FUN_01462c9c"]
    FUN_01462c9c_caller --> FUN_01461adc
    FUN_01461b9c_caller["FUN_01461b9c"]
    FUN_01461b9c_caller --> FUN_01461adc
    FUN_014628ac_caller["FUN_014628ac"]
    FUN_014628ac_caller --> FUN_01461adc
    FUN_0146310c_caller["FUN_0146310c"]
    FUN_0146310c_caller --> FUN_01461adc
    FUN_014627fc_caller["FUN_014627fc"]
    FUN_014627fc_caller --> FUN_01461adc
    FUN_0146197c_caller["FUN_0146197c"]
    FUN_0146197c_caller --> FUN_01461adc
    FUN_01460abc_callee["FUN_01460abc"]
    FUN_01461adc -->|"call"| FUN_01460abc_callee
    FUN_0146182c_callee["FUN_0146182c"]
    FUN_01461adc -->|"call"| FUN_0146182c_callee
    _sprintf_callee["_sprintf"]
    FUN_01461adc -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_01461adc --->|"indirect"| None_callee
    None_callee[""]
    FUN_01461adc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01462a7c` | `—` | `0x1462a7c` |
| `FUN_01462cfc` | `—` | `0x1462cfc` |
| `FUN_01462c9c` | `—` | `0x1462c9c` |
| `FUN_01461b9c` | `—` | `0x1461b9c` |
| `FUN_014628ac` | `—` | `0x14628ac` |
| `FUN_0146310c` | `—` | `0x146310c` |
| `FUN_014627fc` | `—` | `0x14627fc` |
| `FUN_0146197c` | `—` | `0x146197c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01460abc` | `—` | `0x1460abc` | `0x1461aec` | No | No |  |
| `FUN_0146182c` | `—` | `0x146182c` | `0x1461b09` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1461b1b` | No | No |  |
| `(const, 0x8bf28b14, 4)` | `—` | `(const, 0x8bf28b14, 4)` | `0x1461b3d` | Yes | No |  |
| `(const, 0x8bf28b14, 4)` | `—` | `(const, 0x8bf28b14, 4)` | `0x1461b5f` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14619fa` | FUN_0146197c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1461bb5` | FUN_01461b9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462823` | FUN_014627fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462900` | FUN_014628ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462aab` | FUN_01462a7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462cb5` | FUN_01462c9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462d4c` | FUN_01462cfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463146` | FUN_0146310c | — | UNCONDITIONAL_CALL | Yes | Yes |
