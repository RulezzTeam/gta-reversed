# Function: `FUN_00784ecf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784ecf` |
| **Signature** | `undefined FUN_00784ecf(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x784ecf\n0x784edd"]
    BB1["Block 1\n0x784eea\n0x784eea"]
    BB2["Block 2\n0x784edf\n0x784ee8"]
    BB3["Block 3\n0x784eec\n0x784eee"]
    BB4["Block 4\n0x784ef0\n0x784f09"]
    BB5["Block 5\n0x784f19\n0x784f23"]
    BB6["Block 6\n0x784f0b\n0x784f0f"]
    BB7["Block 7\n0x784f14\n0x784f23"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784ecf | 0x784edd | 0 | 2 |
| 1 | 0x784eea | 0x784eea | 1 | 1 |
| 2 | 0x784edf | 0x784ee8 | 1 | 1 |
| 3 | 0x784eec | 0x784eee | 2 | 2 |
| 4 | 0x784ef0 | 0x784f09 | 1 | 2 |
| 5 | 0x784f19 | 0x784f23 | 1 | 0 |
| 6 | 0x784f0b | 0x784f0f | 1 | 1 |
| 7 | 0x784f14 | 0x784f23 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7b4d5c, 8) |
| call_arg | callee: (ram, 0x7b4d60, 8) |
| call_arg | callee: (ram, 0x784b99, 8) |
| call_arg | callee: (ram, 0x784bf9, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00784ecf["FUN_00784ecf"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_00784ecf
    FUN_00789a92_caller["FUN_00789a92"]
    FUN_00789a92_caller --> FUN_00784ecf
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_00784ecf
    FUN_007743fa_caller["FUN_007743fa"]
    FUN_007743fa_caller --> FUN_00784ecf
    FUN_007a3ea2_caller["FUN_007a3ea2"]
    FUN_007a3ea2_caller --> FUN_00784ecf
    FUN_0079d74a_caller["FUN_0079d74a"]
    FUN_0079d74a_caller --> FUN_00784ecf
    FUN_007a7e55_caller["FUN_007a7e55"]
    FUN_007a7e55_caller --> FUN_00784ecf
    FUN_007a0c35_caller["FUN_007a0c35"]
    FUN_007a0c35_caller --> FUN_00784ecf
    FUN_007b1277_caller["FUN_007b1277"]
    FUN_007b1277_caller --> FUN_00784ecf
    operator_new_callee["operator_new"]
    FUN_00784ecf -->|"call"| operator_new_callee
    FUN_007b4d5c_callee["FUN_007b4d5c"]
    FUN_00784ecf -->|"call"| FUN_007b4d5c_callee
    FUN_007b4d60_callee["FUN_007b4d60"]
    FUN_00784ecf -->|"call"| FUN_007b4d60_callee
    FUN_00784b99_callee["FUN_00784b99"]
    FUN_00784ecf -->|"call"| FUN_00784b99_callee
    FUN_00784bf9_callee["FUN_00784bf9"]
    FUN_00784ecf -->|"call"| FUN_00784bf9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |
| `FUN_00789a92` | `—` | `0x789a92` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_007743fa` | `—` | `0x7743fa` |
| `FUN_007a3ea2` | `—` | `0x7a3ea2` |
| `FUN_0079d74a` | `—` | `0x79d74a` |
| `FUN_007a7e55` | `—` | `0x7a7e55` |
| `FUN_007a0c35` | `—` | `0x7a0c35` |
| `FUN_007b1277` | `—` | `0x7b1277` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x784ed5` | No | No |  |
| `FUN_007b4d5c` | `—` | `0x7b4d5c` | `0x784ee1` | No | No |  |
| `FUN_007b4d60` | `—` | `0x7b4d60` | `0x784f02` | No | No |  |
| `FUN_00784b99` | `—` | `0x784b99` | `0x784f0f` | No | No |  |
| `FUN_00784bf9` | `—` | `0x784bf9` | `0x784f1c` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7744a8` | FUN_007743fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77451a` | FUN_007743fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789adc` | FUN_00789a92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789af2` | FUN_00789a92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789b08` | FUN_00789a92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789b1b` | FUN_00789a92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789b2e` | FUN_00789a92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789b41` | FUN_00789a92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789b54` | FUN_00789a92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789b6a` | FUN_00789a92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d875` | FUN_0079d74a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a424f` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a59b5` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0c78` | FUN_007a0c35 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a81e7` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b13ab` | FUN_007b1277 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dec7` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8ba5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
