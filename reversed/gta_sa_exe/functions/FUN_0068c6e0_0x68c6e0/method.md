# Function: `FUN_0068c6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68c6e0` |
| **Signature** | `undefined FUN_0068c6e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x68c6e0\n0x68c6ed"]
    BB1["Block 1\n0x68c7e2\n0x68c7e6"]
    BB2["Block 2\n0x68c6f3\n0x68c6f5"]
    BB3["Block 3\n0x68c6fb\n0x68c70c"]
    BB4["Block 4\n0x68c712\n0x68c714"]
    BB5["Block 5\n0x68c716\n0x68c71f"]
    BB6["Block 6\n0x68c725\n0x68c72a"]
    BB7["Block 7\n0x68c72c\n0x68c736"]
    BB8["Block 8\n0x68c738\n0x68c747"]
    BB9["Block 9\n0x68c74d\n0x68c75a"]
    BB10["Block 10\n0x68c760\n0x68c764"]
    BB11["Block 11\n0x68c766\n0x68c777"]
    BB12["Block 12\n0x68c784\n0x68c78c"]
    BB13["Block 13\n0x68c78e\n0x68c78f"]
    BB14["Block 14\n0x68c794\n0x68c79c"]
    BB15["Block 15\n0x68c779\n0x68c780"]
    BB16["Block 16\n0x68c7a1\n0x68c7a6"]
    BB17["Block 17\n0x68c7a8\n0x68c7b3"]
    BB18["Block 18\n0x68c7b5\n0x68c7be"]
    BB19["Block 19\n0x68c7c0\n0x68c7d4"]
    BB20["Block 20\n0x68c7d6\n0x68c7d9"]
    BB21["Block 21\n0x68c7de\n0x68c7e6"]
    BB22["Block 22\n0x68c7e9\n0x68c7ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB10
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68c6e0 | 0x68c6ed | 0 | 2 |
| 1 | 0x68c7e2 | 0x68c7e6 | 1 | 0 |
| 2 | 0x68c6f3 | 0x68c6f5 | 1 | 2 |
| 3 | 0x68c6fb | 0x68c70c | 1 | 2 |
| 4 | 0x68c712 | 0x68c714 | 1 | 2 |
| 5 | 0x68c716 | 0x68c71f | 1 | 2 |
| 6 | 0x68c725 | 0x68c72a | 2 | 2 |
| 7 | 0x68c72c | 0x68c736 | 1 | 2 |
| 8 | 0x68c738 | 0x68c747 | 1 | 2 |
| 9 | 0x68c74d | 0x68c75a | 3 | 1 |
| 10 | 0x68c760 | 0x68c764 | 2 | 2 |
| 11 | 0x68c766 | 0x68c777 | 1 | 2 |
| 12 | 0x68c784 | 0x68c78c | 1 | 2 |
| 13 | 0x68c78e | 0x68c78f | 1 | 1 |
| 14 | 0x68c794 | 0x68c79c | 2 | 1 |
| 15 | 0x68c779 | 0x68c780 | 2 | 2 |
| 16 | 0x68c7a1 | 0x68c7a6 | 2 | 2 |
| 17 | 0x68c7a8 | 0x68c7b3 | 1 | 2 |
| 18 | 0x68c7b5 | 0x68c7be | 1 | 2 |
| 19 | 0x68c7c0 | 0x68c7d4 | 1 | 2 |
| 20 | 0x68c7d6 | 0x68c7d9 | 1 | 1 |
| 21 | 0x68c7de | 0x68c7e6 | 4 | 0 |
| 22 | 0x68c7e9 | 0x68c7ed | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x68c6e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0068c6e0["FUN_0068c6e0"]
    FUN_0068e950_caller["FUN_0068e950"]
    FUN_0068e950_caller --> FUN_0068c6e0
    FUN_0068c6e0_caller["FUN_0068c6e0"]
    FUN_0068c6e0_caller --> FUN_0068c6e0
    None_callee[""]
    FUN_0068c6e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0068c6e0 --->|"indirect"| None_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0068c6e0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0068c6e0 -->|"call"| FUN_00571b70_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_0068c6e0 -->|"call"| FUN_00600ee0_callee
    FUN_0068c6e0_callee["FUN_0068c6e0"]
    FUN_0068c6e0 -->|"call"| FUN_0068c6e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068e950` | `—` | `0x68e950` |
| `FUN_0068c6e0` | `—` | `0x68c6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68c72e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68c742` | Yes | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x68c78f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x68c79c` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x68c7cd` | No | No |  |
| `FUN_0068c6e0` | `—` | `0x68c6e0` | `0x68c7d9` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68ed6d` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f288` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f49a` | FUN_0068e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c7d9` | FUN_0068c6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dc22` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e696` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e8ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
