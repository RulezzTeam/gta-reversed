# Function: `FUN_0077f17e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f17e` |
| **Signature** | `undefined FUN_0077f17e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x77f17e\n0x77f190"]
    BB1["Block 1\n0x77f1e3\n0x77f1eb"]
    BB2["Block 2\n0x77f1f7\n0x77f1fb"]
    BB3["Block 3\n0x77f207\n0x77f20b"]
    BB4["Block 4\n0x77f1fd\n0x77f205"]
    BB5["Block 5\n0x77f20f\n0x77f212"]
    BB6["Block 6\n0x77f1ed\n0x77f1f5"]
    BB7["Block 7\n0x77f215\n0x77f215"]
    BB8["Block 8\n0x77f192\n0x77f1a4"]
    BB9["Block 9\n0x77f1a6\n0x77f1af"]
    BB10["Block 10\n0x77f1b0\n0x77f1b4"]
    BB11["Block 11\n0x77f1b6\n0x77f1cb"]
    BB12["Block 12\n0x77f1ce\n0x77f1da"]
    BB13["Block 13\n0x77f218\n0x77f21a"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f17e | 0x77f190 | 0 | 2 |
| 1 | 0x77f1e3 | 0x77f1eb | 1 | 2 |
| 2 | 0x77f1f7 | 0x77f1fb | 1 | 2 |
| 3 | 0x77f207 | 0x77f20b | 1 | 1 |
| 4 | 0x77f1fd | 0x77f205 | 1 | 1 |
| 5 | 0x77f20f | 0x77f212 | 2 | 1 |
| 6 | 0x77f1ed | 0x77f1f5 | 1 | 1 |
| 7 | 0x77f215 | 0x77f215 | 2 | 1 |
| 8 | 0x77f192 | 0x77f1a4 | 1 | 2 |
| 9 | 0x77f1a6 | 0x77f1af | 1 | 1 |
| 10 | 0x77f1b0 | 0x77f1b4 | 2 | 2 |
| 11 | 0x77f1b6 | 0x77f1cb | 1 | 1 |
| 12 | 0x77f1ce | 0x77f1da | 2 | 2 |
| 13 | 0x77f218 | 0x77f21a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar5` | local | 1 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `piVar6` | local | 4 |
| `puVar1` | local | 1 |
| `uStack_c` | local | 3 |
| `uVar3` | local | 5 |
| `uVar4` | local | 3 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77f17e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077f17e["FUN_0077f17e"]
    FUN_0078060a_caller["FUN_0078060a"]
    FUN_0078060a_caller --> FUN_0077f17e
    FUN_0078028a_caller["FUN_0078028a"]
    FUN_0078028a_caller --> FUN_0077f17e
    FUN_0078018b_caller["FUN_0078018b"]
    FUN_0078018b_caller --> FUN_0077f17e
    FUN_0077f17e_caller["FUN_0077f17e"]
    FUN_0077f17e_caller --> FUN_0077f17e
    FUN_0077f17e_callee["FUN_0077f17e"]
    FUN_0077f17e -->|"call"| FUN_0077f17e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078060a` | `—` | `0x78060a` |
| `FUN_0078028a` | `—` | `0x78028a` |
| `FUN_0078018b` | `—` | `0x78018b` |
| `FUN_0077f17e` | `—` | `0x77f17e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077f17e` | `—` | `0x77f17e` | `0x77f1bf` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77f1bf` | FUN_0077f17e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780236` | FUN_0078018b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780593` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78064a` | FUN_0078060a | — | UNCONDITIONAL_CALL | Yes | Yes |
