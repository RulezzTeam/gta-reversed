# Function: `FUN_014a9e4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a9e4c` |
| **Signature** | `undefined FUN_014a9e4c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x14a9e4c\n0x14a9e6e"]
    BB1["Block 1\n0x14a9e7e\n0x14a9e98"]
    BB2["Block 2\n0x14a9e9a\n0x14a9ea9"]
    BB3["Block 3\n0x14a9eaf\n0x14a9ebe"]
    BB4["Block 4\n0x14a9f18\n0x14a9f18"]
    BB5["Block 5\n0x14a9ec0\n0x14a9ecb"]
    BB6["Block 6\n0x14a9ed1\n0x14a9f16"]
    BB7["Block 7\n0x14a9ecd\n0x14a9ecf"]
    BB8["Block 8\n0x14a9f1a\n0x14a9f1d"]
    BB9["Block 9\n0x14a9e70\n0x14a9ead"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a9e4c | 0x14a9e6e | 0 | 1 |
| 1 | 0x14a9e7e | 0x14a9e98 | 2 | 2 |
| 2 | 0x14a9e9a | 0x14a9ea9 | 1 | 2 |
| 3 | 0x14a9eaf | 0x14a9ebe | 2 | 2 |
| 4 | 0x14a9f18 | 0x14a9f18 | 1 | 1 |
| 5 | 0x14a9ec0 | 0x14a9ecb | 1 | 2 |
| 6 | 0x14a9ed1 | 0x14a9f16 | 1 | 1 |
| 7 | 0x14a9ecd | 0x14a9ecf | 1 | 1 |
| 8 | 0x14a9f1a | 0x14a9f1d | 3 | 0 |
| 9 | 0x14a9e70 | 0x14a9ead | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 2 |
| `_Val` | local | 2 |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 1 |
| `puVar2` | local | 5 |
| `pvStack_18` | local | 3 |
| `uStack_8` | local | 14 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14aa5fc, 8) |
| call_arg | callee: (ram, 0x14aa46c, 8) |
| call_arg | callee: (ram, 0x14aa63c, 8) |
| call_arg | callee: (ram, 0x14aa48c, 8) |
| call_arg | callee: (ram, 0x14aa66c, 8) |
| call_arg | callee: (ram, 0x14aa61c, 8) |
| call_arg | callee: (ram, 0x14aa61c, 8) |
| call_arg | callee: (ram, 0x14aa61c, 8) |
| call_arg | callee: (ram, 0x14aa61c, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14aa61c, 8) |
| call_arg | callee: (ram, 0x14b0e12, 8) |
| call_arg | callee: (ram, 0x14aa59c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a9e4c["FUN_014a9e4c"]
    FUN_014a9e1c_caller["FUN_014a9e1c"]
    FUN_014a9e1c_caller --> FUN_014a9e4c
    FUN_014aa5fc_callee["FUN_014aa5fc"]
    FUN_014a9e4c -->|"call"| FUN_014aa5fc_callee
    FUN_014aa46c_callee["FUN_014aa46c"]
    FUN_014a9e4c -->|"call"| FUN_014aa46c_callee
    FUN_014aa63c_callee["FUN_014aa63c"]
    FUN_014a9e4c -->|"call"| FUN_014aa63c_callee
    FUN_014aa48c_callee["FUN_014aa48c"]
    FUN_014a9e4c -->|"call"| FUN_014aa48c_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_014a9e4c -->|"call"| const_iterator__operator___callee
    FUN_014aa61c_callee["FUN_014aa61c"]
    FUN_014a9e4c -->|"call"| FUN_014aa61c_callee
    FUN_014aa61c_callee["FUN_014aa61c"]
    FUN_014a9e4c -->|"call"| FUN_014aa61c_callee
    FUN_014aa61c_callee["FUN_014aa61c"]
    FUN_014a9e4c -->|"call"| FUN_014aa61c_callee
    FUN_014aa61c_callee["FUN_014aa61c"]
    FUN_014a9e4c -->|"call"| FUN_014aa61c_callee
    _memset_callee["_memset"]
    FUN_014a9e4c -->|"call"| _memset_callee
    FUN_014aa61c_callee["FUN_014aa61c"]
    FUN_014a9e4c -->|"call"| FUN_014aa61c_callee
    _free_callee["_free"]
    FUN_014a9e4c -->|"call"| _free_callee
    FUN_014aa59c_callee["FUN_014aa59c"]
    FUN_014a9e4c -->|"call"| FUN_014aa59c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9e1c` | `—` | `0x14a9e1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014aa5fc` | `—` | `0x14aa5fc` | `0x14a9e58` | No | No |  |
| `FUN_014aa46c` | `—` | `0x14aa46c` | `0x14a9e64` | No | No |  |
| `FUN_014aa63c` | `—` | `0x14aa63c` | `0x14a9e79` | No | No |  |
| `FUN_014aa48c` | `—` | `0x14aa48c` | `0x14a9e85` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x14aa66c` | `0x14a9e8e` | No | No |  |
| `FUN_014aa61c` | `—` | `0x14aa61c` | `0x14a9e9d` | No | No |  |
| `FUN_014aa61c` | `—` | `0x14aa61c` | `0x14a9eb2` | No | No |  |
| `FUN_014aa61c` | `—` | `0x14aa61c` | `0x14a9ec3` | No | No |  |
| `FUN_014aa61c` | `—` | `0x14aa61c` | `0x14a9edb` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14a9ee3` | No | No |  |
| `FUN_014aa61c` | `—` | `0x14aa61c` | `0x14a9eee` | No | No |  |
| `_free` | `—` | `0x14b0e12` | `0x14a9efc` | No | Yes | _free |
| `FUN_014aa59c` | `—` | `0x14aa59c` | `0x14a9f0f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a9e28` | FUN_014a9e1c | — | UNCONDITIONAL_CALL | Yes | Yes |
