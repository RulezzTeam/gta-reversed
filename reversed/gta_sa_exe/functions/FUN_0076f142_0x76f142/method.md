# Function: `FUN_0076f142`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76f142` |
| **Signature** | `undefined FUN_0076f142(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x76f142\n0x76f150"]
    BB1["Block 1\n0x76f156\n0x76f162"]
    BB2["Block 2\n0x76f164\n0x76f16f"]
    BB3["Block 3\n0x76f171\n0x76f17d"]
    BB4["Block 4\n0x76f17f\n0x76f185"]
    BB5["Block 5\n0x76f187\n0x76f187"]
    BB6["Block 6\n0x76f18e\n0x76f19c"]
    BB7["Block 7\n0x76f19e\n0x76f19e"]
    BB8["Block 8\n0x76f1a5\n0x76f1a9"]
    BB9["Block 9\n0x76f1ab\n0x76f1b0"]
    BB10["Block 10\n0x76f1b2\n0x76f1b2"]
    BB11["Block 11\n0x76f1b4\n0x76f1b9"]
    BB12["Block 12\n0x76f1bb\n0x76f1d1"]
    BB13["Block 13\n0x76f1d4\n0x76f1e0"]
    BB14["Block 14\n0x76f1db\n0x76f1e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76f142 | 0x76f150 | 0 | 2 |
| 1 | 0x76f156 | 0x76f162 | 1 | 2 |
| 2 | 0x76f164 | 0x76f16f | 1 | 2 |
| 3 | 0x76f171 | 0x76f17d | 2 | 2 |
| 4 | 0x76f17f | 0x76f185 | 1 | 2 |
| 5 | 0x76f187 | 0x76f187 | 1 | 1 |
| 6 | 0x76f18e | 0x76f19c | 2 | 2 |
| 7 | 0x76f19e | 0x76f19e | 1 | 1 |
| 8 | 0x76f1a5 | 0x76f1a9 | 2 | 2 |
| 9 | 0x76f1ab | 0x76f1b0 | 3 | 2 |
| 10 | 0x76f1b2 | 0x76f1b2 | 1 | 1 |
| 11 | 0x76f1b4 | 0x76f1b9 | 2 | 2 |
| 12 | 0x76f1bb | 0x76f1d1 | 1 | 1 |
| 13 | 0x76f1d4 | 0x76f1e0 | 2 | 0 |
| 14 | 0x76f1db | 0x76f1e0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 7 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar4` | local | 4 |
| `uVar3` | local | 1 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076f142["FUN_0076f142"]
    FUN_0076f59e_caller["FUN_0076f59e"]
    FUN_0076f59e_caller --> FUN_0076f142
    FUN_0076f379_caller["FUN_0076f379"]
    FUN_0076f379_caller --> FUN_0076f142
    _isdigit_callee["_isdigit"]
    FUN_0076f142 -->|"call"| _isdigit_callee
    _isdigit_callee["_isdigit"]
    FUN_0076f142 -->|"call"| _isdigit_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076f142 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` |
| `FUN_0076f379` | `—` | `0x76f379` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isdigit` | `—` | `0x822789` | `0x76f15a` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x76f175` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76f1cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f66a` | FUN_0076f59e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f3e1` | FUN_0076f379 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f40b` | FUN_0076f379 | — | UNCONDITIONAL_CALL | Yes | Yes |
