# Function: `FUN_0053cc70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cc70` |
| **Signature** | `undefined FUN_0053cc70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x53cc70\n0x53cc7f"]
    BB1["Block 1\n0x53cc81\n0x53cc90"]
    BB2["Block 2\n0x53cc99\n0x53ccac"]
    BB3["Block 3\n0x53ccae\n0x53ccae"]
    BB4["Block 4\n0x53ccb0\n0x53ccc3"]
    BB5["Block 5\n0x53ccc5\n0x53ccc5"]
    BB6["Block 6\n0x53ccc7\n0x53cce8"]
    BB7["Block 7\n0x53cd53\n0x53cd58"]
    BB8["Block 8\n0x53cd85\n0x53cd88"]
    BB9["Block 9\n0x53cda3\n0x53cdb5"]
    BB10["Block 10\n0x53cd8a\n0x53cda2"]
    BB11["Block 11\n0x53cd5a\n0x53cd5d"]
    BB12["Block 12\n0x53cd6c\n0x53cd84"]
    BB13["Block 13\n0x53cd5f\n0x53cd6b"]
    BB14["Block 14\n0x53ccea\n0x53ccef"]
    BB15["Block 15\n0x53cd22\n0x53cd25"]
    BB16["Block 16\n0x53cd40\n0x53cd52"]
    BB17["Block 17\n0x53cd27\n0x53cd3f"]
    BB18["Block 18\n0x53ccf1\n0x53ccf4"]
    BB19["Block 19\n0x53cd09\n0x53cd21"]
    BB20["Block 20\n0x53ccf6\n0x53cd08"]
    BB21["Block 21\n0x53cc92\n0x53cc98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cc70 | 0x53cc7f | 0 | 2 |
| 1 | 0x53cc81 | 0x53cc90 | 1 | 2 |
| 2 | 0x53cc99 | 0x53ccac | 2 | 2 |
| 3 | 0x53ccae | 0x53ccae | 1 | 1 |
| 4 | 0x53ccb0 | 0x53ccc3 | 2 | 2 |
| 5 | 0x53ccc5 | 0x53ccc5 | 1 | 1 |
| 6 | 0x53ccc7 | 0x53cce8 | 2 | 2 |
| 7 | 0x53cd53 | 0x53cd58 | 1 | 2 |
| 8 | 0x53cd85 | 0x53cd88 | 1 | 2 |
| 9 | 0x53cda3 | 0x53cdb5 | 1 | 0 |
| 10 | 0x53cd8a | 0x53cda2 | 1 | 0 |
| 11 | 0x53cd5a | 0x53cd5d | 1 | 2 |
| 12 | 0x53cd6c | 0x53cd84 | 1 | 0 |
| 13 | 0x53cd5f | 0x53cd6b | 1 | 0 |
| 14 | 0x53ccea | 0x53ccef | 1 | 2 |
| 15 | 0x53cd22 | 0x53cd25 | 1 | 2 |
| 16 | 0x53cd40 | 0x53cd52 | 1 | 0 |
| 17 | 0x53cd27 | 0x53cd3f | 1 | 0 |
| 18 | 0x53ccf1 | 0x53ccf4 | 1 | 2 |
| 19 | 0x53cd09 | 0x53cd21 | 1 | 0 |
| 20 | 0x53ccf6 | 0x53cd08 | 1 | 0 |
| 21 | 0x53cc92 | 0x53cc98 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0053cc70["FUN_0053cc70"]
    FUN_004336d0_caller["FUN_004336d0"]
    FUN_004336d0_caller --> FUN_0053cc70
    FUN_0042aad0_caller["FUN_0042aad0"]
    FUN_0042aad0_caller --> FUN_0053cc70
    FUN_00429780_caller["FUN_00429780"]
    FUN_00429780_caller --> FUN_0053cc70
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_0053cc70
    FUN_0042acb0_caller["FUN_0042acb0"]
    FUN_0042acb0_caller --> FUN_0053cc70
    FUN_0042ad30_caller["FUN_0042ad30"]
    FUN_0042ad30_caller --> FUN_0053cc70
    FUN_0060d020_caller["FUN_0060d020"]
    FUN_0060d020_caller --> FUN_0053cc70
    FUN_0072caf9_caller["FUN_0072caf9"]
    FUN_0072caf9_caller --> FUN_0053cc70
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0053cc70
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_0053cc70
    FUN_00428de0_caller["FUN_00428de0"]
    FUN_00428de0_caller --> FUN_0053cc70
    FUN_0042a630_caller["FUN_0042a630"]
    FUN_0042a630_caller --> FUN_0053cc70
    FUN_0050bd40_caller["FUN_0050bd40"]
    FUN_0050bd40_caller --> FUN_0053cc70
    FUN_006a2470_caller["FUN_006a2470"]
    FUN_006a2470_caller --> FUN_0053cc70
    FUN_006a2390_caller["FUN_006a2390"]
    FUN_006a2390_caller --> FUN_0053cc70
    FUN_00423940_caller["FUN_00423940"]
    FUN_00423940_caller --> FUN_0053cc70
    FUN_0042aeb0_caller["FUN_0042aeb0"]
    FUN_0042aeb0_caller --> FUN_0053cc70
    None_callee[""]
    FUN_0053cc70 -->|"call"| None_callee
    None_callee[""]
    FUN_0053cc70 -->|"call"| None_callee
    None_callee[""]
    FUN_0053cc70 -->|"call"| None_callee
    None_callee[""]
    FUN_0053cc70 -->|"call"| None_callee
    None_callee[""]
    FUN_0053cc70 -->|"call"| None_callee
    None_callee[""]
    FUN_0053cc70 -->|"call"| None_callee
    None_callee[""]
    FUN_0053cc70 -->|"call"| None_callee
    None_callee[""]
    FUN_0053cc70 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004336d0` | `—` | `0x4336d0` |
| `FUN_0042aad0` | `—` | `0x42aad0` |
| `FUN_00429780` | `—` | `0x429780` |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_0042acb0` | `—` | `0x42acb0` |
| `FUN_0042ad30` | `—` | `0x42ad30` |
| `FUN_0060d020` | `—` | `0x60d020` |
| `FUN_0072caf9` | `—` | `0x72caf9` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_00428de0` | `—` | `0x428de0` |
| `FUN_0042a630` | `—` | `0x42a630` |
| `FUN_0050bd40` | `—` | `0x50bd40` |
| `FUN_006a2470` | `—` | `0x6a2470` |
| `FUN_006a2390` | `—` | `0x6a2390` |
| `FUN_00423940` | `—` | `0x423940` |
| `FUN_0042aeb0` | `—` | `0x42aeb0` |
| `FUN_005a07d0` | `—` | `0x5a07d0` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_0050bd70` | `—` | `0x50bd70` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_0050a360` | `—` | `0x50a360` |
| `FUN_0042f3c0` | `—` | `0x42f3c0` |
| `FUN_00527d0d` | `—` | `0x527d0d` |
| `FUN_00433280` | `—` | `0x433280` |
| `FUN_005179e0` | `—` | `0x5179e0` |
| `FUN_0051520f` | `—` | `0x51520f` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_0056dad0` | `—` | `0x56dad0` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_00435830` | `—` | `0x435830` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_00428be0` | `—` | `0x428be0` |
| `FUN_00514030` | `—` | `0x514030` |
| `FUN_00423005` | `—` | `0x423005` |
| `FUN_004237f0` | `—` | `0x4237f0` |
| `FUN_0052b505` | `—` | `0x52b505` |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_00429890` | `—` | `0x429890` |
| `FUN_006af426` | `—` | `0x6af426` |
| `FUN_00429a70` | `—` | `0x429a70` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_00429090` | `—` | `0x429090` |
| `FUN_0042a750` | `—` | `0x42a750` |
| `FUN_0060d1c0` | `—` | `0x60d1c0` |
| `FUN_0050be30` | `—` | `0x50be30` |
| `FUN_00426970` | `—` | `0x426970` |
| `FUN_00432dd0` | `—` | `0x432dd0` |
| `FUN_00426bc0` | `—` | `0x426bc0` |
| `FUN_0049d520` | `—` | `0x49d520` |
| `FUN_00423790` | `—` | `0x423790` |
| `FUN_0050c290` | `—` | `0x50c290` |
| `FUN_006cd090` | `—` | `0x6cd090` |
| `FUN_00428053` | `—` | `0x428053` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x53cd00` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x53cd19` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x53cd37` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x53cd4a` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x53cd69` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x53cd7c` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x53cd9a` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x53cdad` | No | No |  |

## Reference Graph

**Incoming:** 105 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b8ed` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b95b` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bdd6` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c125` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c381` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c394` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c31c` | FUN_0050c290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c347` | FUN_0050c290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52717a` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527759` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527d57` | FUN_00527d0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527d7e` | FUN_00527d0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520f9d` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529e10` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529e23` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52acc9` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ad76` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ada6` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b672` | FUN_0052b505 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bd60` | FUN_0050bd40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5152a9` | FUN_0051520f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af8f6` | FUN_006af426 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515463` | FUN_0051520f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5154ca` | FUN_0051520f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5155bc` | FUN_0051520f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517a8e` | FUN_005179e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517abd` | FUN_005179e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517ad0` | FUN_005179e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517aff` | FUN_005179e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f5dd` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f82c` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fb14` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fd8f` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511e94` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5140fb` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514133` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d565` | FUN_0049d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42838e` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4283a1` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428918` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428963` | FUN_00428053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cca3` | FUN_0072caf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bd90` | FUN_0050bd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56dae2` | FUN_0056dad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56db35` | FUN_0056dad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dd4a` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e108` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e1fe` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d0e9` | FUN_0060d020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e58f` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e602` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d283` | FUN_0060d1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a24f2` | FUN_006a2470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525923` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4546a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484522` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bea6` | FUN_0050be30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a23fd` | FUN_006a2390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491392` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433302` | FUN_00433280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433315` | FUN_00433280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433479` | FUN_00433280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42019f` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4201b3` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4269f9` | FUN_00426970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426d64` | FUN_00426bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4351d6` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4351e9` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435452` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435474` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435499` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435e30` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432f59` | FUN_00432dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432f8e` | FUN_00432dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a6a8` | FUN_0042a630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423a9b` | FUN_00423940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a0a2` | FUN_00429a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4237c0` | FUN_00423790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423045` | FUN_00423005 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42325a` | FUN_00423005 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428c5e` | FUN_00428be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428c71` | FUN_00428be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428f1e` | FUN_00428de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428f31` | FUN_00428de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4291bd` | FUN_00429090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4291d0` | FUN_00429090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4337d6` | FUN_004336d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4337e9` | FUN_004336d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4338d5` | FUN_004336d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4297ff` | FUN_00429780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423844` | FUN_004237f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f409` | FUN_0042f3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a830` | FUN_0042a750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ab28` | FUN_0042aad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42acf9` | FUN_0042acb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ad69` | FUN_0042ad30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42af08` | FUN_0042aeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42afff` | FUN_0042aeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429920` | FUN_00429890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4299e8` | FUN_00429890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a081f` | FUN_005a07d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a093c` | FUN_005a07d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd1fd` | FUN_006cd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a36c` | FUN_0050a360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a39d` | FUN_0050a360 | — | UNCONDITIONAL_CALL | Yes | Yes |
