# Function: `FUN_0076f0c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76f0c6` |
| **Signature** | `undefined FUN_0076f0c6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x76f0c6\n0x76f0d7"]
    BB1["Block 1\n0x76f0d9\n0x76f0dc"]
    BB2["Block 2\n0x76f13a\n0x76f13a"]
    BB3["Block 3\n0x76f0de\n0x76f0e6"]
    BB4["Block 4\n0x76f106\n0x76f108"]
    BB5["Block 5\n0x76f0e8\n0x76f0ed"]
    BB6["Block 6\n0x76f0ef\n0x76f0f2"]
    BB7["Block 7\n0x76f0f4\n0x76f0f9"]
    BB8["Block 8\n0x76f0fb\n0x76f0fd"]
    BB9["Block 9\n0x76f0fe\n0x76f105"]
    BB10["Block 10\n0x76f10a\n0x76f10f"]
    BB11["Block 11\n0x76f111\n0x76f111"]
    BB12["Block 12\n0x76f113\n0x76f115"]
    BB13["Block 13\n0x76f117\n0x76f130"]
    BB14["Block 14\n0x76f133\n0x76f138"]
    BB15["Block 15\n0x76f13c\n0x76f13f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB15
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB4
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76f0c6 | 0x76f0d7 | 0 | 2 |
| 1 | 0x76f0d9 | 0x76f0dc | 1 | 2 |
| 2 | 0x76f13a | 0x76f13a | 2 | 1 |
| 3 | 0x76f0de | 0x76f0e6 | 1 | 1 |
| 4 | 0x76f106 | 0x76f108 | 2 | 2 |
| 5 | 0x76f0e8 | 0x76f0ed | 1 | 2 |
| 6 | 0x76f0ef | 0x76f0f2 | 1 | 2 |
| 7 | 0x76f0f4 | 0x76f0f9 | 1 | 2 |
| 8 | 0x76f0fb | 0x76f0fd | 1 | 1 |
| 9 | 0x76f0fe | 0x76f105 | 2 | 1 |
| 10 | 0x76f10a | 0x76f10f | 3 | 2 |
| 11 | 0x76f111 | 0x76f111 | 1 | 1 |
| 12 | 0x76f113 | 0x76f115 | 2 | 2 |
| 13 | 0x76f117 | 0x76f130 | 1 | 1 |
| 14 | 0x76f133 | 0x76f138 | 2 | 1 |
| 15 | 0x76f13c | 0x76f13f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `cVar1` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar5` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076f0c6["FUN_0076f0c6"]
    FUN_0076f59e_caller["FUN_0076f59e"]
    FUN_0076f59e_caller --> FUN_0076f0c6
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076f0c6 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76f12b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f653` | FUN_0076f59e | — | UNCONDITIONAL_CALL | Yes | Yes |
