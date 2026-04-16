# Function: `FUN_014c0e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c0e80` |
| **Signature** | `undefined FUN_014c0e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x14c0e80\n0x14c0e87"]
    BB1["Block 1\n0x14c0f15\n0x14c0f19"]
    BB2["Block 2\n0x14c0f47\n0x14c0f4a"]
    BB3["Block 3\n0x14c0f4c\n0x14c0f52"]
    BB4["Block 4\n0x14c0f1b\n0x14c0f21"]
    BB5["Block 5\n0x14c0f23\n0x14c0f2f"]
    BB6["Block 6\n0x14c0f31\n0x14c0f31"]
    BB7["Block 7\n0x14c0f36\n0x14c0f45"]
    BB8["Block 8\n0x14c0e8d\n0x14c0ea2"]
    BB9["Block 9\n0x14c0ea4\n0x14c0ed9"]
    BB10["Block 10\n0x14c0ee4\n0x14c0f13"]
    BB11["Block 11\n0x14c0f53\n0x14c0f55"]
    BB12["Block 12\n0x14c0edb\n0x14c0edb"]
    BB13["Block 13\n0x14c0ee0\n0x14c0ee2"]
    BB14["Block 14\n0x14c0f56\n0x14c0f56"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c0e80 | 0x14c0e87 | 0 | 2 |
| 1 | 0x14c0f15 | 0x14c0f19 | 1 | 2 |
| 2 | 0x14c0f47 | 0x14c0f4a | 1 | 2 |
| 3 | 0x14c0f4c | 0x14c0f52 | 1 | 1 |
| 4 | 0x14c0f1b | 0x14c0f21 | 1 | 2 |
| 5 | 0x14c0f23 | 0x14c0f2f | 1 | 2 |
| 6 | 0x14c0f31 | 0x14c0f31 | 1 | 1 |
| 7 | 0x14c0f36 | 0x14c0f45 | 2 | 1 |
| 8 | 0x14c0e8d | 0x14c0ea2 | 1 | 2 |
| 9 | 0x14c0ea4 | 0x14c0ed9 | 1 | 2 |
| 10 | 0x14c0ee4 | 0x14c0f13 | 1 | 1 |
| 11 | 0x14c0f53 | 0x14c0f55 | 4 | 1 |
| 12 | 0x14c0edb | 0x14c0edb | 1 | 1 |
| 13 | 0x14c0ee0 | 0x14c0ee2 | 3 | 1 |
| 14 | 0x14c0f56 | 0x14c0f56 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1000602c, 4) |
| call_arg | callee: (ram, 0x14c1a90, 8) |
| call_arg | callee: (ram, 0x14c1147, 8) |
| call_arg | callee: (ram, 0x14c1aed, 8) |
| call_arg | callee: (ram, 0x10006028, 4) |
| call_arg | callee: (ram, 0x14c17e9, 8) |
| call_arg | callee: (ram, 0x14c12d3, 8) |
| call_arg | callee: (ram, 0x14c159c, 8) |
| call_arg | callee: (ram, 0x14c14e3, 8) |
| call_arg | callee: (ram, 0x14c1029, 8) |
| call_arg | callee: (ram, 0x14c1067, 8) |
| call_arg | callee: (ram, 0x14c148f, 8) |
| call_arg | callee: (ram, 0x14c119b, 8) |
| call_arg | callee: (ram, 0x14c1aed, 8) |
| call_arg | callee: (ram, 0x14c1233, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c0e80["FUN_014c0e80"]
    FUN_014c0f59_caller["FUN_014c0f59"]
    FUN_014c0f59_caller --> FUN_014c0e80
    None_callee[""]
    FUN_014c0e80 --->|"indirect"| None_callee
    FUN_014c1a90_callee["FUN_014c1a90"]
    FUN_014c0e80 -->|"call"| FUN_014c1a90_callee
    FUN_014c1147_callee["FUN_014c1147"]
    FUN_014c0e80 -->|"call"| FUN_014c1147_callee
    FUN_014c1aed_callee["FUN_014c1aed"]
    FUN_014c0e80 -->|"call"| FUN_014c1aed_callee
    None_callee[""]
    FUN_014c0e80 --->|"indirect"| None_callee
    FUN_014c17e9_callee["FUN_014c17e9"]
    FUN_014c0e80 -->|"call"| FUN_014c17e9_callee
    FUN_014c12d3_callee["FUN_014c12d3"]
    FUN_014c0e80 -->|"call"| FUN_014c12d3_callee
    FUN_014c159c_callee["FUN_014c159c"]
    FUN_014c0e80 -->|"call"| FUN_014c159c_callee
    FUN_014c14e3_callee["FUN_014c14e3"]
    FUN_014c0e80 -->|"call"| FUN_014c14e3_callee
    FUN_014c1029_callee["FUN_014c1029"]
    FUN_014c0e80 -->|"call"| FUN_014c1029_callee
    FUN_014c1067_callee["FUN_014c1067"]
    FUN_014c0e80 -->|"call"| FUN_014c1067_callee
    FUN_014c148f_callee["FUN_014c148f"]
    FUN_014c0e80 -->|"call"| FUN_014c148f_callee
    FUN_014c119b_callee["FUN_014c119b"]
    FUN_014c0e80 -->|"call"| FUN_014c119b_callee
    FUN_014c1aed_callee["FUN_014c1aed"]
    FUN_014c0e80 -->|"call"| FUN_014c1aed_callee
    FUN_014c1233_callee["FUN_014c1233"]
    FUN_014c0e80 -->|"call"| FUN_014c1233_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0f59` | `—` | `0x14c0f59` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1000602c, 4)` | `—` | `(ram, 0x1000602c, 4)` | `0x14c0e8d` | Yes | No |  |
| `FUN_014c1a90` | `—` | `0x14c1a90` | `0x14c0e9a` | No | No |  |
| `FUN_014c1147` | `—` | `0x14c1147` | `0x14c0ed2` | No | No |  |
| `FUN_014c1aed` | `—` | `0x14c1aed` | `0x14c0edb` | No | No |  |
| `(ram, 0x10006028, 4)` | `—` | `(ram, 0x10006028, 4)` | `0x14c0ee4` | Yes | No |  |
| `FUN_014c17e9` | `—` | `0x14c17e9` | `0x14c0eef` | No | No |  |
| `FUN_014c12d3` | `—` | `0x14c12d3` | `0x14c0ef9` | No | No |  |
| `FUN_014c159c` | `—` | `0x14c159c` | `0x14c0efe` | No | No |  |
| `FUN_014c14e3` | `—` | `0x14c14e3` | `0x14c0f03` | No | No |  |
| `FUN_014c1029` | `—` | `0x14c1029` | `0x14c0f08` | No | No |  |
| `FUN_014c1067` | `—` | `0x14c1067` | `0x14c0f31` | No | No |  |
| `FUN_014c148f` | `—` | `0x14c148f` | `0x14c0f36` | No | No |  |
| `FUN_014c119b` | `—` | `0x14c119b` | `0x14c0f3b` | No | No |  |
| `FUN_014c1aed` | `—` | `0x14c1aed` | `0x14c0f40` | No | No |  |
| `FUN_014c1233` | `—` | `0x14c1233` | `0x14c0f4d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0f94` | FUN_014c0f59 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c0fb8` | FUN_014c0f59 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c0fc9` | FUN_014c0f59 | — | UNCONDITIONAL_CALL | Yes | Yes |
