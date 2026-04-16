# Function: `FUN_0076df6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76df6c` |
| **Signature** | `undefined FUN_0076df6c(void)` |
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
    BB0["Block 0\n0x76df6c\n0x76df7c"]
    BB1["Block 1\n0x76df87\n0x76df87"]
    BB2["Block 2\n0x76df7e\n0x76df85"]
    BB3["Block 3\n0x76df89\n0x76df8e"]
    BB4["Block 4\n0x76df97\n0x76dfae"]
    BB5["Block 5\n0x76dfb0\n0x76dfbc"]
    BB6["Block 6\n0x76dfbe\n0x76dfca"]
    BB7["Block 7\n0x76df90\n0x76df95"]
    BB8["Block 8\n0x76dfcc\n0x76dfce"]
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
| 0 | 0x76df6c | 0x76df7c | 0 | 2 |
| 1 | 0x76df87 | 0x76df87 | 1 | 1 |
| 2 | 0x76df7e | 0x76df85 | 1 | 1 |
| 3 | 0x76df89 | 0x76df8e | 2 | 2 |
| 4 | 0x76df97 | 0x76dfae | 1 | 2 |
| 5 | 0x76dfb0 | 0x76dfbc | 1 | 2 |
| 6 | 0x76dfbe | 0x76dfca | 1 | 1 |
| 7 | 0x76df90 | 0x76df95 | 1 | 1 |
| 8 | 0x76dfcc | 0x76dfce | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x76b567, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76b7b2, 8) |
| call_arg | callee: (ram, 0x76d37e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076df6c["FUN_0076df6c"]
    FUN_007654b8_caller["FUN_007654b8"]
    FUN_007654b8_caller --> FUN_0076df6c
    FUN_00765570_caller["FUN_00765570"]
    FUN_00765570_caller --> FUN_0076df6c
    operator_new_callee["operator_new"]
    FUN_0076df6c -->|"call"| operator_new_callee
    FUN_0076b567_callee["FUN_0076b567"]
    FUN_0076df6c -->|"call"| FUN_0076b567_callee
    FUN_0076b7b2_callee["FUN_0076b7b2"]
    FUN_0076df6c -->|"call"| FUN_0076b7b2_callee
    FUN_0076d37e_callee["FUN_0076d37e"]
    FUN_0076df6c -->|"call"| FUN_0076d37e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007654b8` | `—` | `0x7654b8` |
| `FUN_00765570` | `—` | `0x765570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x76df74` | No | No |  |
| `FUN_0076b567` | `—` | `0x76b567` | `0x76df80` | No | No |  |
| `FUN_0076b7b2` | `—` | `0x76b7b2` | `0x76dfa7` | No | No |  |
| `FUN_0076d37e` | `—` | `0x76d37e` | `0x76dfb5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7654f6` | FUN_007654b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7655af` | FUN_00765570 | — | UNCONDITIONAL_CALL | Yes | Yes |
