# Function: `FUN_00609de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609de0` |
| **Signature** | `undefined FUN_00609de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x609de0\n0x609df9"]
    BB1["Block 1\n0x609eb5\n0x609ebd"]
    BB2["Block 2\n0x609dff\n0x609e00"]
    BB3["Block 3\n0x609e02\n0x609e03"]
    BB4["Block 4\n0x609e09\n0x609e11"]
    BB5["Block 5\n0x609e17\n0x609e19"]
    BB6["Block 6\n0x609e1f\n0x609e27"]
    BB7["Block 7\n0x609ec0\n0x609ec6"]
    BB8["Block 8\n0x609e2a\n0x609e31"]
    BB9["Block 9\n0x609e33\n0x609e33"]
    BB10["Block 10\n0x609e3b\n0x609e42"]
    BB11["Block 11\n0x609e44\n0x609e44"]
    BB12["Block 12\n0x609e4c\n0x609e58"]
    BB13["Block 13\n0x609e5a\n0x609e5a"]
    BB14["Block 14\n0x609e62\n0x609e77"]
    BB15["Block 15\n0x609e79\n0x609e8e"]
    BB16["Block 16\n0x609e90\n0x609e96"]
    BB17["Block 17\n0x609e98\n0x609e98"]
    BB18["Block 18\n0x609e9c\n0x609ea6"]
    BB19["Block 19\n0x609ea8\n0x609eb2"]
    BB20["Block 20\n0x609ec4\n0x609ec6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609de0 | 0x609df9 | 0 | 2 |
| 1 | 0x609eb5 | 0x609ebd | 1 | 0 |
| 2 | 0x609dff | 0x609e00 | 1 | 2 |
| 3 | 0x609e02 | 0x609e03 | 1 | 2 |
| 4 | 0x609e09 | 0x609e11 | 1 | 2 |
| 5 | 0x609e17 | 0x609e19 | 1 | 2 |
| 6 | 0x609e1f | 0x609e27 | 1 | 0 |
| 7 | 0x609ec0 | 0x609ec6 | 3 | 0 |
| 8 | 0x609e2a | 0x609e31 | 1 | 2 |
| 9 | 0x609e33 | 0x609e33 | 1 | 1 |
| 10 | 0x609e3b | 0x609e42 | 2 | 2 |
| 11 | 0x609e44 | 0x609e44 | 1 | 1 |
| 12 | 0x609e4c | 0x609e58 | 2 | 2 |
| 13 | 0x609e5a | 0x609e5a | 1 | 1 |
| 14 | 0x609e62 | 0x609e77 | 2 | 2 |
| 15 | 0x609e79 | 0x609e8e | 1 | 2 |
| 16 | 0x609e90 | 0x609e96 | 2 | 1 |
| 17 | 0x609e98 | 0x609e98 | 1 | 1 |
| 18 | 0x609e9c | 0x609ea6 | 2 | 2 |
| 19 | 0x609ea8 | 0x609eb2 | 1 | 0 |
| 20 | 0x609ec4 | 0x609ec6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 1 |
| `fStack_4` | local | 7 |
| `fVar4` | local | 3 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00609de0["FUN_00609de0"]
    FUN_0060d020_caller["FUN_0060d020"]
    FUN_0060d020_caller --> FUN_00609de0
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_00609de0 -->|"call"| FUN_005f7f40_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00609de0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00609de0 -->|"call"| FUN_00681740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d020` | `—` | `0x60d020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x609e4e` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x609e70` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x609e87` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d17e` | FUN_0060d020 | — | UNCONDITIONAL_CALL | Yes | Yes |
