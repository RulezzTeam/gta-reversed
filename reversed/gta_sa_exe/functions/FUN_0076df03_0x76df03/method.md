# Function: `FUN_0076df03`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76df03` |
| **Signature** | `undefined FUN_0076df03(void)` |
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
    BB0["Block 0\n0x76df03\n0x76df10"]
    BB1["Block 1\n0x76df1b\n0x76df1b"]
    BB2["Block 2\n0x76df12\n0x76df19"]
    BB3["Block 3\n0x76df1d\n0x76df22"]
    BB4["Block 4\n0x76df2b\n0x76df4b"]
    BB5["Block 5\n0x76df4d\n0x76df5a"]
    BB6["Block 6\n0x76df5c\n0x76df65"]
    BB7["Block 7\n0x76df24\n0x76df29"]
    BB8["Block 8\n0x76df68\n0x76df69"]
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
| 0 | 0x76df03 | 0x76df10 | 0 | 2 |
| 1 | 0x76df1b | 0x76df1b | 1 | 1 |
| 2 | 0x76df12 | 0x76df19 | 1 | 1 |
| 3 | 0x76df1d | 0x76df22 | 2 | 2 |
| 4 | 0x76df2b | 0x76df4b | 1 | 2 |
| 5 | 0x76df4d | 0x76df5a | 1 | 2 |
| 6 | 0x76df5c | 0x76df65 | 1 | 1 |
| 7 | 0x76df24 | 0x76df29 | 1 | 1 |
| 8 | 0x76df68 | 0x76df69 | 4 | 0 |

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
| call_arg | callee: (ram, 0x76b60b, 8) |
| call_arg | callee: (ram, 0x76d37e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076df03["FUN_0076df03"]
    FUN_0076534d_caller["FUN_0076534d"]
    FUN_0076534d_caller --> FUN_0076df03
    FUN_00765402_caller["FUN_00765402"]
    FUN_00765402_caller --> FUN_0076df03
    operator_new_callee["operator_new"]
    FUN_0076df03 -->|"call"| operator_new_callee
    FUN_0076b567_callee["FUN_0076b567"]
    FUN_0076df03 -->|"call"| FUN_0076b567_callee
    FUN_0076b60b_callee["FUN_0076b60b"]
    FUN_0076df03 -->|"call"| FUN_0076b60b_callee
    FUN_0076d37e_callee["FUN_0076d37e"]
    FUN_0076df03 -->|"call"| FUN_0076d37e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076534d` | `—` | `0x76534d` |
| `FUN_00765402` | `—` | `0x765402` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x76df08` | No | No |  |
| `FUN_0076b567` | `—` | `0x76b567` | `0x76df14` | No | No |  |
| `FUN_0076b60b` | `—` | `0x76b60b` | `0x76df44` | No | No |  |
| `FUN_0076d37e` | `—` | `0x76d37e` | `0x76df53` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x765388` | FUN_0076534d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76543e` | FUN_00765402 | — | UNCONDITIONAL_CALL | Yes | Yes |
