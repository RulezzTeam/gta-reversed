# Function: `FUN_0049fb30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49fb30` |
| **Signature** | `undefined FUN_0049fb30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x49fb30\n0x49fb4b"]
    BB1["Block 1\n0x49fb52\n0x49fb52"]
    BB2["Block 2\n0x49fb4d\n0x49fb50"]
    BB3["Block 3\n0x49fb57\n0x49fb98"]
    BB4["Block 4\n0x49ff0f\n0x49ff18"]
    BB5["Block 5\n0x49fb9e\n0x49fbb0"]
    BB6["Block 6\n0x49fbc5\n0x49fbd0"]
    BB7["Block 7\n0x49fbd2\n0x49fbd4"]
    BB8["Block 8\n0x49fbd6\n0x49fbe3"]
    BB9["Block 9\n0x49fbb2\n0x49fbc3"]
    BB10["Block 10\n0x49fbe6\n0x49fbe6"]
    BB11["Block 11\n0x49ff0f\n0x49ff18"]
    BB12["Block 12\n0x49fbec\n0x49fc21"]
    BB13["Block 13\n0x49fc23\n0x49fc25"]
    BB14["Block 14\n0x49fc2b\n0x49fc53"]
    BB15["Block 15\n0x49fc5f\n0x49fc8d"]
    BB16["Block 16\n0x49fc99\n0x49fcbc"]
    BB17["Block 17\n0x49fc8f\n0x49fc97"]
    BB18["Block 18\n0x49fc55\n0x49fc5d"]
    BB19["Block 19\n0x49fcc0\n0x49fcd3"]
    BB20["Block 20\n0x49fcdd\n0x49fcdd"]
    BB21["Block 21\n0x49fcd5\n0x49fcdb"]
    BB22["Block 22\n0x49fce3\n0x49fda5"]
    BB23["Block 23\n0x49fda7\n0x49fda7"]
    BB24["Block 24\n0x49fda9\n0x49fdb5"]
    BB25["Block 25\n0x49fdbb\n0x49fdcd"]
    BB26["Block 26\n0x49fdd1\n0x49fefa"]
    BB27["Block 27\n0x49ff00\n0x49ff0a"]
    BB28["Block 28\n0x49ff0f\n0x49ff18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB28
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49fb30 | 0x49fb4b | 0 | 2 |
| 1 | 0x49fb52 | 0x49fb52 | 1 | 1 |
| 2 | 0x49fb4d | 0x49fb50 | 1 | 1 |
| 3 | 0x49fb57 | 0x49fb98 | 2 | 2 |
| 4 | 0x49ff0f | 0x49ff18 | 1 | 0 |
| 5 | 0x49fb9e | 0x49fbb0 | 1 | 2 |
| 6 | 0x49fbc5 | 0x49fbd0 | 1 | 2 |
| 7 | 0x49fbd2 | 0x49fbd4 | 1 | 2 |
| 8 | 0x49fbd6 | 0x49fbe3 | 2 | 1 |
| 9 | 0x49fbb2 | 0x49fbc3 | 1 | 1 |
| 10 | 0x49fbe6 | 0x49fbe6 | 2 | 2 |
| 11 | 0x49ff0f | 0x49ff18 | 1 | 0 |
| 12 | 0x49fbec | 0x49fc21 | 2 | 2 |
| 13 | 0x49fc23 | 0x49fc25 | 1 | 2 |
| 14 | 0x49fc2b | 0x49fc53 | 2 | 2 |
| 15 | 0x49fc5f | 0x49fc8d | 1 | 2 |
| 16 | 0x49fc99 | 0x49fcbc | 1 | 1 |
| 17 | 0x49fc8f | 0x49fc97 | 1 | 1 |
| 18 | 0x49fc55 | 0x49fc5d | 1 | 1 |
| 19 | 0x49fcc0 | 0x49fcd3 | 3 | 2 |
| 20 | 0x49fcdd | 0x49fcdd | 1 | 1 |
| 21 | 0x49fcd5 | 0x49fcdb | 1 | 1 |
| 22 | 0x49fce3 | 0x49fda5 | 2 | 2 |
| 23 | 0x49fda7 | 0x49fda7 | 1 | 1 |
| 24 | 0x49fda9 | 0x49fdb5 | 2 | 2 |
| 25 | 0x49fdbb | 0x49fdcd | 1 | 1 |
| 26 | 0x49fdd1 | 0x49fefa | 2 | 2 |
| 27 | 0x49ff00 | 0x49ff0a | 1 | 0 |
| 28 | 0x49ff0f | 0x49ff18 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_24` | local | 3 |
| `fStack_30` | local | 6 |
| `fStack_34` | local | 8 |
| `fStack_4` | local | 3 |
| `fStack_44` | local | 3 |
| `fStack_48` | local | 3 |
| `fStack_4c` | local | 3 |
| `fStack_50` | local | 4 |
| `fStack_54` | local | 3 |
| `fStack_58` | local | 3 |
| `fStack_88` | local | 5 |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iStack_80` | local | 3 |
| `iVar10` | local | 2 |
| `iVar8` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pfVar9` | local | 3 |
| `uStack_28` | local | 6 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_4 | float |
| parameter | param_7 | undefined4 |
| parameter | param_6 | char |
| parameter | param_1 | int |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049fb30["FUN_0049fb30"]
    FUN_006d2d50_caller["FUN_006d2d50"]
    FUN_006d2d50_caller --> FUN_0049fb30
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0049fb30 -->|"call"| FUN_0056e0d0_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0049fb30 -->|"call"| FUN_004ab290_callee
    _rand_callee["_rand"]
    FUN_0049fb30 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0049fb30 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_0049fb30 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049fb30 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d2d50` | `—` | `0x6d2d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x49fb3a` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x49fc4c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49fd25` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x49fd98` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49fea5` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x49feee` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2da8` | FUN_006d2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2fe7` | FUN_006d2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
