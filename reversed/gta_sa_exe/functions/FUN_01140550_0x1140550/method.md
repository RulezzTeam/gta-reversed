# Function: `FUN_01140550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140550` |
| **Signature** | `undefined FUN_01140550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x1140550\n0x114055a"]
    BB1["Block 1\n0x114055c\n0x1140560"]
    BB2["Block 2\n0x1140562\n0x1140566"]
    BB3["Block 3\n0x1140568\n0x114056a"]
    BB4["Block 4\n0x114056f\n0x1140586"]
    BB5["Block 5\n0x114058f\n0x114059e"]
    BB6["Block 6\n0x11405a8\n0x11405af"]
    BB7["Block 7\n0x11405ba\n0x11405c0"]
    BB8["Block 8\n0x11405c2\n0x11405db"]
    BB9["Block 9\n0x11405dd\n0x11405e4"]
    BB10["Block 10\n0x11405e6\n0x11405ed"]
    BB11["Block 11\n0x11405ef\n0x11405f5"]
    BB12["Block 12\n0x11405f8\n0x1140601"]
    BB13["Block 13\n0x1140603\n0x114060f"]
    BB14["Block 14\n0x1140611\n0x1140615"]
    BB15["Block 15\n0x114061c\n0x1140634"]
    BB16["Block 16\n0x1140631\n0x1140634"]
    BB17["Block 17\n0x11405b1\n0x114062d"]
    BB18["Block 18\n0x114062f\n0x114062f"]
    BB19["Block 19\n0x1140588\n0x114058a"]
    BB20["Block 20\n0x1140631\n0x1140634"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB20
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB17 -->|"fallthrough"| BB7
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140550 | 0x114055a | 0 | 2 |
| 1 | 0x114055c | 0x1140560 | 1 | 2 |
| 2 | 0x1140562 | 0x1140566 | 1 | 2 |
| 3 | 0x1140568 | 0x114056a | 3 | 1 |
| 4 | 0x114056f | 0x1140586 | 1 | 2 |
| 5 | 0x114058f | 0x114059e | 1 | 2 |
| 6 | 0x11405a8 | 0x11405af | 1 | 1 |
| 7 | 0x11405ba | 0x11405c0 | 2 | 2 |
| 8 | 0x11405c2 | 0x11405db | 1 | 2 |
| 9 | 0x11405dd | 0x11405e4 | 1 | 2 |
| 10 | 0x11405e6 | 0x11405ed | 1 | 2 |
| 11 | 0x11405ef | 0x11405f5 | 1 | 1 |
| 12 | 0x11405f8 | 0x1140601 | 4 | 2 |
| 13 | 0x1140603 | 0x114060f | 1 | 2 |
| 14 | 0x1140611 | 0x1140615 | 1 | 2 |
| 15 | 0x114061c | 0x1140634 | 1 | 0 |
| 16 | 0x1140631 | 0x1140634 | 1 | 0 |
| 17 | 0x11405b1 | 0x114062d | 2 | 1 |
| 18 | 0x114062f | 0x114062f | 1 | 1 |
| 19 | 0x1140588 | 0x114058a | 1 | 1 |
| 20 | 0x1140631 | 0x1140634 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_4 | uint |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11404e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01140550["FUN_01140550"]
    FUN_012a6910_caller["FUN_012a6910"]
    FUN_012a6910_caller --> FUN_01140550
    FUN_0113f930_caller["FUN_0113f930"]
    FUN_0113f930_caller --> FUN_01140550
    FUN_0113ff80_caller["FUN_0113ff80"]
    FUN_0113ff80_caller --> FUN_01140550
    FUN_0113fcc0_caller["FUN_0113fcc0"]
    FUN_0113fcc0_caller --> FUN_01140550
    FUN_011404e0_callee["FUN_011404e0"]
    FUN_01140550 -->|"call"| FUN_011404e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6910` | `—` | `0x12a6910` |
| `FUN_0113f930` | `—` | `0x113f930` |
| `FUN_0113ff80` | `—` | `0x113ff80` |
| `FUN_0113fcc0` | `—` | `0x113fcc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011404e0` | `—` | `0x11404e0` | `0x1140577` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113fa87` | FUN_0113f930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113fb34` | FUN_0113f930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113fd22` | FUN_0113fcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113fd5e` | FUN_0113fcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113fd7f` | FUN_0113fcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113fda0` | FUN_0113fcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113fec9` | FUN_0113fcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114003d` | FUN_0113ff80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140074` | FUN_0113ff80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11400af` | FUN_0113ff80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140192` | FUN_0113ff80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6931` | FUN_012a6910 | — | UNCONDITIONAL_CALL | Yes | Yes |
