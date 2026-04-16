# Function: `FUN_0145effc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145effc` |
| **Signature** | `undefined FUN_0145effc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x145effc\n0x145f05c"]
    BB1["Block 1\n0x145f060\n0x145f06b"]
    BB2["Block 2\n0x145f06d\n0x145f08e"]
    BB3["Block 3\n0x145f090\n0x145f097"]
    BB4["Block 4\n0x145f099\n0x145f0ba"]
    BB5["Block 5\n0x145f0c0\n0x145f0d8"]
    BB6["Block 6\n0x145f0da\n0x145f0e0"]
    BB7["Block 7\n0x145f0e3\n0x145f0ec"]
    BB8["Block 8\n0x145f0f9\n0x145f11b"]
    BB9["Block 9\n0x145f11e\n0x145f127"]
    BB10["Block 10\n0x145f129\n0x145f134"]
    BB11["Block 11\n0x145f136\n0x145f145"]
    BB12["Block 12\n0x145f147\n0x145f17e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145effc | 0x145f05c | 0 | 1 |
| 1 | 0x145f060 | 0x145f06b | 2 | 2 |
| 2 | 0x145f06d | 0x145f08e | 1 | 2 |
| 3 | 0x145f090 | 0x145f097 | 1 | 2 |
| 4 | 0x145f099 | 0x145f0ba | 2 | 1 |
| 5 | 0x145f0c0 | 0x145f0d8 | 2 | 1 |
| 6 | 0x145f0da | 0x145f0e0 | 1 | 1 |
| 7 | 0x145f0e3 | 0x145f0ec | 2 | 2 |
| 8 | 0x145f0f9 | 0x145f11b | 1 | 1 |
| 9 | 0x145f11e | 0x145f127 | 2 | 2 |
| 10 | 0x145f129 | 0x145f134 | 1 | 2 |
| 11 | 0x145f136 | 0x145f145 | 1 | 1 |
| 12 | 0x145f147 | 0x145f17e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_d` | local | 11 |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcStack_21c` | local | 4 |
| `pcStack_220` | local | 3 |
| `pcStack_8` | local | 6 |
| `pcStack_c` | local | 8 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x145f18c, 8) |
| call_arg | callee: (ram, 0x146972e, 8) |
| global_write | addr: (stack, 0xfffffffffffffde4, 4) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x145b57c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145effc["FUN_0145effc"]
    FUN_0145f1bc_caller["FUN_0145f1bc"]
    FUN_0145f1bc_caller --> FUN_0145effc
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_0145effc -->|"call"| FUN_01467d9c_callee
    _memset_callee["_memset"]
    FUN_0145effc -->|"call"| _memset_callee
    FUN_0145f18c_callee["FUN_0145f18c"]
    FUN_0145effc -->|"call"| FUN_0145f18c_callee
    _tolower_callee["_tolower"]
    FUN_0145effc -->|"call"| _tolower_callee
    _strlen_callee["_strlen"]
    FUN_0145effc -->|"call"| _strlen_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_0145effc -->|"call"| FUN_01467d9c_callee
    basic_string___callee["basic_string<>"]
    FUN_0145effc -->|"call"| basic_string___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f1bc` | `—` | `0x145f1bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x145f026` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x145f048` | No | No |  |
| `FUN_0145f18c` | `—` | `0x145f18c` | `0x145f076` | No | No |  |
| `_tolower` | `—` | `0x146972e` | `0x145f0a1` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x145f100` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x145f152` | No | No |  |
| `basic_string<>` | `—` | `0x145b57c` | `0x145f164` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145f429` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f464` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
