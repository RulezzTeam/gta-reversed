# Function: `FUN_0076f021`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76f021` |
| **Signature** | `undefined FUN_0076f021(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x76f021\n0x76f02f"]
    BB1["Block 1\n0x76f035\n0x76f038"]
    BB2["Block 2\n0x76f03e\n0x76f042"]
    BB3["Block 3\n0x76f044\n0x76f050"]
    BB4["Block 4\n0x76f052\n0x76f055"]
    BB5["Block 5\n0x76f089\n0x76f08c"]
    BB6["Block 6\n0x76f057\n0x76f063"]
    BB7["Block 7\n0x76f065\n0x76f06c"]
    BB8["Block 8\n0x76f077\n0x76f07c"]
    BB9["Block 9\n0x76f084\n0x76f084"]
    BB10["Block 10\n0x76f07e\n0x76f082"]
    BB11["Block 11\n0x76f06e\n0x76f075"]
    BB12["Block 12\n0x76f088\n0x76f088"]
    BB13["Block 13\n0x76f08e\n0x76f094"]
    BB14["Block 14\n0x76f096\n0x76f096"]
    BB15["Block 15\n0x76f098\n0x76f0a0"]
    BB16["Block 16\n0x76f0a2\n0x76f0b8"]
    BB17["Block 17\n0x76f0bf\n0x76f0bf"]
    BB18["Block 18\n0x76f0c1\n0x76f0c3"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB5
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76f021 | 0x76f02f | 0 | 2 |
| 1 | 0x76f035 | 0x76f038 | 1 | 2 |
| 2 | 0x76f03e | 0x76f042 | 1 | 2 |
| 3 | 0x76f044 | 0x76f050 | 1 | 2 |
| 4 | 0x76f052 | 0x76f055 | 1 | 1 |
| 5 | 0x76f089 | 0x76f08c | 2 | 2 |
| 6 | 0x76f057 | 0x76f063 | 1 | 2 |
| 7 | 0x76f065 | 0x76f06c | 1 | 2 |
| 8 | 0x76f077 | 0x76f07c | 1 | 2 |
| 9 | 0x76f084 | 0x76f084 | 1 | 1 |
| 10 | 0x76f07e | 0x76f082 | 1 | 1 |
| 11 | 0x76f06e | 0x76f075 | 1 | 1 |
| 12 | 0x76f088 | 0x76f088 | 3 | 1 |
| 13 | 0x76f08e | 0x76f094 | 2 | 2 |
| 14 | 0x76f096 | 0x76f096 | 1 | 1 |
| 15 | 0x76f098 | 0x76f0a0 | 2 | 2 |
| 16 | 0x76f0a2 | 0x76f0b8 | 1 | 1 |
| 17 | 0x76f0bf | 0x76f0bf | 4 | 1 |
| 18 | 0x76f0c1 | 0x76f0c3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 11 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8227c3, 8) |
| call_arg | callee: (ram, 0x8227c3, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076f021["FUN_0076f021"]
    FUN_0076f59e_caller["FUN_0076f59e"]
    FUN_0076f59e_caller --> FUN_0076f021
    _isxdigit_callee["_isxdigit"]
    FUN_0076f021 -->|"call"| _isxdigit_callee
    _isxdigit_callee["_isxdigit"]
    FUN_0076f021 -->|"call"| _isxdigit_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076f021 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isxdigit` | `—` | `0x8227c3` | `0x76f048` | No | No |  |
| `_isxdigit` | `—` | `0x8227c3` | `0x76f05b` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76f0b3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f63c` | FUN_0076f59e | — | UNCONDITIONAL_CALL | Yes | Yes |
