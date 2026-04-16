# Function: `FUN_00448d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448d30` |
| **Signature** | `undefined FUN_00448d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x448d30\n0x448d47"]
    BB1["Block 1\n0x448d49\n0x448d49"]
    BB2["Block 2\n0x448d4c\n0x448d5a"]
    BB3["Block 3\n0x448d5c\n0x448d61"]
    BB4["Block 4\n0x448d63\n0x448d63"]
    BB5["Block 5\n0x448d66\n0x448d74"]
    BB6["Block 6\n0x448d76\n0x448d7b"]
    BB7["Block 7\n0x448d7d\n0x448d7d"]
    BB8["Block 8\n0x448d80\n0x448d8f"]
    BB9["Block 9\n0x448d91\n0x448d96"]
    BB10["Block 10\n0x448d98\n0x448d98"]
    BB11["Block 11\n0x448d9b\n0x448daa"]
    BB12["Block 12\n0x448e3d\n0x448e46"]
    BB13["Block 13\n0x448db0\n0x448dbc"]
    BB14["Block 14\n0x448dbe\n0x448dc3"]
    BB15["Block 15\n0x448dc5\n0x448dca"]
    BB16["Block 16\n0x448dcc\n0x448dda"]
    BB17["Block 17\n0x448ddf\n0x448e29"]
    BB18["Block 18\n0x448e3d\n0x448e46"]
    BB19["Block 19\n0x448e2b\n0x448e2f"]
    BB20["Block 20\n0x448e31\n0x448e3a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448d30 | 0x448d47 | 0 | 2 |
| 1 | 0x448d49 | 0x448d49 | 1 | 1 |
| 2 | 0x448d4c | 0x448d5a | 2 | 2 |
| 3 | 0x448d5c | 0x448d61 | 1 | 2 |
| 4 | 0x448d63 | 0x448d63 | 1 | 1 |
| 5 | 0x448d66 | 0x448d74 | 2 | 2 |
| 6 | 0x448d76 | 0x448d7b | 1 | 2 |
| 7 | 0x448d7d | 0x448d7d | 1 | 1 |
| 8 | 0x448d80 | 0x448d8f | 2 | 2 |
| 9 | 0x448d91 | 0x448d96 | 1 | 2 |
| 10 | 0x448d98 | 0x448d98 | 1 | 1 |
| 11 | 0x448d9b | 0x448daa | 2 | 2 |
| 12 | 0x448e3d | 0x448e46 | 1 | 0 |
| 13 | 0x448db0 | 0x448dbc | 4 | 2 |
| 14 | 0x448dbe | 0x448dc3 | 1 | 2 |
| 15 | 0x448dc5 | 0x448dca | 2 | 2 |
| 16 | 0x448dcc | 0x448dda | 1 | 1 |
| 17 | 0x448ddf | 0x448e29 | 2 | 2 |
| 18 | 0x448e3d | 0x448e46 | 1 | 0 |
| 19 | 0x448e2b | 0x448e2f | 1 | 2 |
| 20 | 0x448e31 | 0x448e3a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar4` | local | 6 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 6 |
| `psVar1` | local | 1 |
| `puVar6` | local | 1 |
| `sVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4487d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00448d30["FUN_00448d30"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_00448d30
    FUN_01569180_caller["FUN_01569180"]
    FUN_01569180_caller --> FUN_00448d30
    FUN_00535300_callee["FUN_00535300"]
    FUN_00448d30 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00448d30 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00448d30 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00448d30 -->|"call"| FUN_0059c890_callee
    FUN_004487d0_callee["FUN_004487d0"]
    FUN_00448d30 -->|"call"| FUN_004487d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_01569180` | `—` | `0x1569180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x448db2` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x448dce` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x448dda` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x448df7` | No | No |  |
| `FUN_004487d0` | `—` | `0x4487d0` | `0x448e22` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15691a7` | FUN_01569180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15691c2` | FUN_01569180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c2bd` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b91b` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ab1b` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
