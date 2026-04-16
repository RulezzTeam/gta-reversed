# Function: `FUN_0079f990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79f990` |
| **Signature** | `undefined FUN_0079f990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x79f990\n0x79f9a3"]
    BB1["Block 1\n0x79f9a9\n0x79f9b4"]
    BB2["Block 2\n0x79f9ba\n0x79f9bc"]
    BB3["Block 3\n0x79f9c2\n0x79f9cb"]
    BB4["Block 4\n0x79f9d1\n0x79f9d7"]
    BB5["Block 5\n0x79f9dd\n0x79f9f1"]
    BB6["Block 6\n0x79f9f3\n0x79f9f7"]
    BB7["Block 7\n0x79f9fd\n0x79fa08"]
    BB8["Block 8\n0x79fa0a\n0x79fa0d"]
    BB9["Block 9\n0x79fa0f\n0x79fa28"]
    BB10["Block 10\n0x79fa2a\n0x79fa2a"]
    BB11["Block 11\n0x79fa2d\n0x79fa44"]
    BB12["Block 12\n0x79fb25\n0x79fb29"]
    BB13["Block 13\n0x79fa4a\n0x79fa62"]
    BB14["Block 14\n0x79fa66\n0x79fa6f"]
    BB15["Block 15\n0x79fa75\n0x79fa7e"]
    BB16["Block 16\n0x79fa84\n0x79fa87"]
    BB17["Block 17\n0x79fa8d\n0x79fa9d"]
    BB18["Block 18\n0x79fa9f\n0x79faa5"]
    BB19["Block 19\n0x79faa7\n0x79faad"]
    BB20["Block 20\n0x79faaf\n0x79fab5"]
    BB21["Block 21\n0x79fab7\n0x79fabd"]
    BB22["Block 22\n0x79fabf\n0x79fac5"]
    BB23["Block 23\n0x79fac7\n0x79facd"]
    BB24["Block 24\n0x79facf\n0x79fadc"]
    BB25["Block 25\n0x79fade\n0x79fae1"]
    BB26["Block 26\n0x79fae4\n0x79faf1"]
    BB27["Block 27\n0x79fb25\n0x79fb53"]
    BB28["Block 28\n0x79faf3\n0x79fafa"]
    BB29["Block 29\n0x79fafe\n0x79fb12"]
    BB30["Block 30\n0x79fb14\n0x79fb1d"]
    BB31["Block 31\n0x79fb23\n0x79fb29"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB30
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB30
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB27
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB27
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB5
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB4
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79f990 | 0x79f9a3 | 0 | 2 |
| 1 | 0x79f9a9 | 0x79f9b4 | 2 | 2 |
| 2 | 0x79f9ba | 0x79f9bc | 1 | 2 |
| 3 | 0x79f9c2 | 0x79f9cb | 1 | 2 |
| 4 | 0x79f9d1 | 0x79f9d7 | 2 | 2 |
| 5 | 0x79f9dd | 0x79f9f1 | 2 | 2 |
| 6 | 0x79f9f3 | 0x79f9f7 | 1 | 2 |
| 7 | 0x79f9fd | 0x79fa08 | 2 | 2 |
| 8 | 0x79fa0a | 0x79fa0d | 1 | 2 |
| 9 | 0x79fa0f | 0x79fa28 | 2 | 2 |
| 10 | 0x79fa2a | 0x79fa2a | 1 | 1 |
| 11 | 0x79fa2d | 0x79fa44 | 2 | 2 |
| 12 | 0x79fb25 | 0x79fb29 | 1 | 0 |
| 13 | 0x79fa4a | 0x79fa62 | 1 | 2 |
| 14 | 0x79fa66 | 0x79fa6f | 3 | 2 |
| 15 | 0x79fa75 | 0x79fa7e | 2 | 2 |
| 16 | 0x79fa84 | 0x79fa87 | 1 | 2 |
| 17 | 0x79fa8d | 0x79fa9d | 1 | 2 |
| 18 | 0x79fa9f | 0x79faa5 | 1 | 2 |
| 19 | 0x79faa7 | 0x79faad | 1 | 2 |
| 20 | 0x79faaf | 0x79fab5 | 1 | 2 |
| 21 | 0x79fab7 | 0x79fabd | 1 | 2 |
| 22 | 0x79fabf | 0x79fac5 | 1 | 2 |
| 23 | 0x79fac7 | 0x79facd | 1 | 2 |
| 24 | 0x79facf | 0x79fadc | 7 | 2 |
| 25 | 0x79fade | 0x79fae1 | 1 | 1 |
| 26 | 0x79fae4 | 0x79faf1 | 2 | 2 |
| 27 | 0x79fb25 | 0x79fb53 | 2 | 0 |
| 28 | 0x79faf3 | 0x79fafa | 1 | 2 |
| 29 | 0x79fafe | 0x79fb12 | 3 | 1 |
| 30 | 0x79fb14 | 0x79fb1d | 5 | 2 |
| 31 | 0x79fb23 | 0x79fb29 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 6 |
| `iStack_14` | local | 3 |
| `iVar2` | local | 1 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar6` | local | 4 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar5` | local | 3 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int * |
| parameter | param_2 | uint |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79f990, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7899a1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0079f990["FUN_0079f990"]
    FUN_007a0301_caller["FUN_007a0301"]
    FUN_007a0301_caller --> FUN_0079f990
    FUN_0079f990_caller["FUN_0079f990"]
    FUN_0079f990_caller --> FUN_0079f990
    FUN_0079f990_callee["FUN_0079f990"]
    FUN_0079f990 -->|"call"| FUN_0079f990_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0079f990 -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a0301` | `—` | `0x7a0301` |
| `FUN_0079f990` | `—` | `0x79f990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079f990` | `—` | `0x79f990` | `0x79fa3d` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x79fb46` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79fa3d` | FUN_0079f990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a06f2` | FUN_007a0301 | — | UNCONDITIONAL_CALL | Yes | Yes |
