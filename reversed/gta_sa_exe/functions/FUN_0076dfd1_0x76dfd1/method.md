# Function: `FUN_0076dfd1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76dfd1` |
| **Signature** | `undefined FUN_0076dfd1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x76dfd1\n0x76dfde"]
    BB1["Block 1\n0x76dfe9\n0x76dfe9"]
    BB2["Block 2\n0x76dfe0\n0x76dfe7"]
    BB3["Block 3\n0x76dfeb\n0x76dff0"]
    BB4["Block 4\n0x76dff9\n0x76e00f"]
    BB5["Block 5\n0x76e011\n0x76e01e"]
    BB6["Block 6\n0x76e020\n0x76e02d"]
    BB7["Block 7\n0x76dff2\n0x76dff7"]
    BB8["Block 8\n0x76e02f\n0x76e030"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76dfd1 | 0x76dfde | 0 | 2 |
| 1 | 0x76dfe9 | 0x76dfe9 | 1 | 1 |
| 2 | 0x76dfe0 | 0x76dfe7 | 1 | 1 |
| 3 | 0x76dfeb | 0x76dff0 | 2 | 2 |
| 4 | 0x76dff9 | 0x76e00f | 1 | 2 |
| 5 | 0x76e011 | 0x76e01e | 1 | 2 |
| 6 | 0x76e020 | 0x76e02d | 1 | 1 |
| 7 | 0x76dff2 | 0x76dff7 | 1 | 1 |
| 8 | 0x76e02f | 0x76e030 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x76b567, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76b818, 8) |
| call_arg | callee: (ram, 0x76d37e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076dfd1["FUN_0076dfd1"]
    FUN_007652ae_caller["FUN_007652ae"]
    FUN_007652ae_caller --> FUN_0076dfd1
    FUN_00765629_caller["FUN_00765629"]
    FUN_00765629_caller --> FUN_0076dfd1
    operator_new_callee["operator_new"]
    FUN_0076dfd1 -->|"call"| operator_new_callee
    FUN_0076b567_callee["FUN_0076b567"]
    FUN_0076dfd1 -->|"call"| FUN_0076b567_callee
    FUN_0076b818_callee["FUN_0076b818"]
    FUN_0076dfd1 -->|"call"| FUN_0076b818_callee
    FUN_0076d37e_callee["FUN_0076d37e"]
    FUN_0076dfd1 -->|"call"| FUN_0076d37e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007652ae` | `—` | `0x7652ae` |
| `FUN_00765629` | `—` | `0x765629` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x76dfd6` | No | No |  |
| `FUN_0076b567` | `—` | `0x76b567` | `0x76dfe2` | No | No |  |
| `FUN_0076b818` | `—` | `0x76b818` | `0x76e008` | No | No |  |
| `FUN_0076d37e` | `—` | `0x76d37e` | `0x76e017` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x765666` | FUN_00765629 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7652dc` | FUN_007652ae | — | UNCONDITIONAL_CALL | Yes | Yes |
