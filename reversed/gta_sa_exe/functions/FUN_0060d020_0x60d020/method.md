# Function: `FUN_0060d020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60d020` |
| **Signature** | `undefined FUN_0060d020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x60d020\n0x60d02d"]
    BB1["Block 1\n0x60d02f\n0x60d02f"]
    BB2["Block 2\n0x60d032\n0x60d03b"]
    BB3["Block 3\n0x60d042\n0x60d042"]
    BB4["Block 4\n0x60d03d\n0x60d040"]
    BB5["Block 5\n0x60d045\n0x60d07a"]
    BB6["Block 6\n0x60d080\n0x60d09c"]
    BB7["Block 7\n0x60d0a2\n0x60d0ab"]
    BB8["Block 8\n0x60d0ad\n0x60d0ad"]
    BB9["Block 9\n0x60d0b0\n0x60d0b8"]
    BB10["Block 10\n0x60d0ba\n0x60d0ba"]
    BB11["Block 11\n0x60d0bd\n0x60d0bf"]
    BB12["Block 12\n0x60d0c6\n0x60d0c6"]
    BB13["Block 13\n0x60d0c1\n0x60d0c4"]
    BB14["Block 14\n0x60d0c9\n0x60d0cb"]
    BB15["Block 15\n0x60d0d2\n0x60d0d2"]
    BB16["Block 16\n0x60d0cd\n0x60d0d0"]
    BB17["Block 17\n0x60d0d5\n0x60d100"]
    BB18["Block 18\n0x60d102\n0x60d113"]
    BB19["Block 19\n0x60d115\n0x60d120"]
    BB20["Block 20\n0x60d122\n0x60d133"]
    BB21["Block 21\n0x60d135\n0x60d146"]
    BB22["Block 22\n0x60d148\n0x60d148"]
    BB23["Block 23\n0x60d14a\n0x60d169"]
    BB24["Block 24\n0x60d16b\n0x60d177"]
    BB25["Block 25\n0x60d17b\n0x60d196"]
    BB26["Block 26\n0x60d198\n0x60d1a4"]
    BB27["Block 27\n0x60d1a6\n0x60d1b0"]
    BB28["Block 28\n0x60d1b3\n0x60d1b6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60d020 | 0x60d02d | 0 | 2 |
| 1 | 0x60d02f | 0x60d02f | 1 | 1 |
| 2 | 0x60d032 | 0x60d03b | 2 | 2 |
| 3 | 0x60d042 | 0x60d042 | 1 | 1 |
| 4 | 0x60d03d | 0x60d040 | 1 | 1 |
| 5 | 0x60d045 | 0x60d07a | 2 | 2 |
| 6 | 0x60d080 | 0x60d09c | 1 | 2 |
| 7 | 0x60d0a2 | 0x60d0ab | 1 | 2 |
| 8 | 0x60d0ad | 0x60d0ad | 1 | 1 |
| 9 | 0x60d0b0 | 0x60d0b8 | 2 | 2 |
| 10 | 0x60d0ba | 0x60d0ba | 1 | 1 |
| 11 | 0x60d0bd | 0x60d0bf | 2 | 2 |
| 12 | 0x60d0c6 | 0x60d0c6 | 1 | 1 |
| 13 | 0x60d0c1 | 0x60d0c4 | 1 | 1 |
| 14 | 0x60d0c9 | 0x60d0cb | 2 | 2 |
| 15 | 0x60d0d2 | 0x60d0d2 | 1 | 1 |
| 16 | 0x60d0cd | 0x60d0d0 | 1 | 1 |
| 17 | 0x60d0d5 | 0x60d100 | 2 | 2 |
| 18 | 0x60d102 | 0x60d113 | 2 | 2 |
| 19 | 0x60d115 | 0x60d120 | 2 | 2 |
| 20 | 0x60d122 | 0x60d133 | 2 | 2 |
| 21 | 0x60d135 | 0x60d146 | 2 | 2 |
| 22 | 0x60d148 | 0x60d148 | 1 | 1 |
| 23 | 0x60d14a | 0x60d169 | 2 | 2 |
| 24 | 0x60d16b | 0x60d177 | 1 | 1 |
| 25 | 0x60d17b | 0x60d196 | 2 | 2 |
| 26 | 0x60d198 | 0x60d1a4 | 1 | 2 |
| 27 | 0x60d1a6 | 0x60d1b0 | 1 | 1 |
| 28 | 0x60d1b3 | 0x60d1b6 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 2 |
| `fVar10` | local | 12 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `iVar8` | local | 3 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar6` | local | 6 |
| `pfVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | int * |
| parameter | param_3 | float * |
| parameter | param_4 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60c0c0, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x609de0, 8) |
| call_arg | callee: (ram, 0x60b550, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060d020["FUN_0060d020"]
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_0060d020
    FUN_0060c0c0_callee["FUN_0060c0c0"]
    FUN_0060d020 -->|"call"| FUN_0060c0c0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0060d020 -->|"call"| FUN_0053cc70_callee
    FUN_00609de0_callee["FUN_00609de0"]
    FUN_0060d020 -->|"call"| FUN_00609de0_callee
    FUN_0060b550_callee["FUN_0060b550"]
    FUN_0060d020 -->|"call"| FUN_0060b550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060dc50` | `—` | `0x60dc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0060c0c0` | `—` | `0x60c0c0` | `0x60d095` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x60d0e9` | No | No |  |
| `FUN_00609de0` | `—` | `0x609de0` | `0x60d17e` | No | No |  |
| `FUN_0060b550` | `—` | `0x60b550` | `0x60d19a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60e300` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e3cb` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e48e` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
