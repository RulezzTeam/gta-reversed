# Function: `FUN_014588dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14588dc` |
| **Signature** | `undefined FUN_014588dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x14588dc\n0x14588ef"]
    BB1["Block 1\n0x14588f1\n0x14588fb"]
    BB2["Block 2\n0x1458907\n0x145892a"]
    BB3["Block 3\n0x1458930\n0x1458957"]
    BB4["Block 4\n0x145895a\n0x145895e"]
    BB5["Block 5\n0x1458997\n0x145899a"]
    BB6["Block 6\n0x1458960\n0x1458966"]
    BB7["Block 7\n0x1458968\n0x1458975"]
    BB8["Block 8\n0x145897b\n0x1458995"]
    BB9["Block 9\n0x145892c\n0x145892e"]
    BB10["Block 10\n0x14588fd\n0x1458902"]
    BB11["Block 11\n0x145899f\n0x14589a2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14588dc | 0x14588ef | 0 | 2 |
| 1 | 0x14588f1 | 0x14588fb | 1 | 2 |
| 2 | 0x1458907 | 0x145892a | 1 | 2 |
| 3 | 0x1458930 | 0x1458957 | 1 | 1 |
| 4 | 0x145895a | 0x145895e | 2 | 2 |
| 5 | 0x1458997 | 0x145899a | 1 | 1 |
| 6 | 0x1458960 | 0x1458966 | 1 | 2 |
| 7 | 0x1458968 | 0x1458975 | 1 | 1 |
| 8 | 0x145897b | 0x1458995 | 2 | 1 |
| 9 | 0x145892c | 0x145892e | 1 | 1 |
| 10 | 0x14588fd | 0x1458902 | 2 | 1 |
| 11 | 0x145899f | 0x14589a2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_20` | local | 7 |
| `iStack_14` | local | 8 |
| `iStack_24` | local | 3 |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_18` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (const, 0x3f08689, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014588dc["FUN_014588dc"]
    FUN_01458c3c_caller["FUN_01458c3c"]
    FUN_01458c3c_caller --> FUN_014588dc
    _memset_callee["_memset"]
    FUN_014588dc -->|"call"| _memset_callee
    None_callee[""]
    FUN_014588dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014588dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014588dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014588dc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01458c3c` | `—` | `0x1458c3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x1458918` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1458948` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x1458951` | Yes | No |  |
| `(const, 0x3f08689, 4)` | `—` | `(const, 0x3f08689, 4)` | `0x1458975` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x145898c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458e3a` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
