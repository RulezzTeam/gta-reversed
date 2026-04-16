# Function: `_atol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82258e` |
| **Signature** | `long _atol(char * _Str)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `_atol` @ `0x822506` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x822506\n0x82258e"]
    BB1["Block 1\n0x822518\n0x82251d"]
    BB2["Block 2\n0x822523\n0x82252a"]
    BB3["Block 3\n0x82253a\n0x822541"]
    BB4["Block 4\n0x82252c\n0x822538"]
    BB5["Block 5\n0x822544\n0x822546"]
    BB6["Block 6\n0x82254b\n0x822554"]
    BB7["Block 7\n0x822556\n0x822559"]
    BB8["Block 8\n0x82255b\n0x82255e"]
    BB9["Block 9\n0x82255f\n0x82255f"]
    BB10["Block 10\n0x822561\n0x822564"]
    BB11["Block 11\n0x822566\n0x822569"]
    BB12["Block 12\n0x822570\n0x822570"]
    BB13["Block 13\n0x82256b\n0x82256e"]
    BB14["Block 14\n0x822573\n0x822576"]
    BB15["Block 15\n0x822584\n0x822589"]
    BB16["Block 16\n0x82258b\n0x82258b"]
    BB17["Block 17\n0x82258d\n0x82258d"]
    BB18["Block 18\n0x822578\n0x822582"]
    BB19["Block 19\n0x822548\n0x822549"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB10
    BB19 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822506 | 0x82258e | 0 | 2 |
| 1 | 0x822518 | 0x82251d | 1 | 1 |
| 2 | 0x822523 | 0x82252a | 3 | 2 |
| 3 | 0x82253a | 0x822541 | 1 | 1 |
| 4 | 0x82252c | 0x822538 | 1 | 1 |
| 5 | 0x822544 | 0x822546 | 2 | 2 |
| 6 | 0x82254b | 0x822554 | 1 | 2 |
| 7 | 0x822556 | 0x822559 | 1 | 2 |
| 8 | 0x82255b | 0x82255e | 2 | 1 |
| 9 | 0x82255f | 0x82255f | 2 | 1 |
| 10 | 0x822561 | 0x822564 | 2 | 2 |
| 11 | 0x822566 | 0x822569 | 1 | 2 |
| 12 | 0x822570 | 0x822570 | 2 | 1 |
| 13 | 0x82256b | 0x82256e | 1 | 1 |
| 14 | 0x822573 | 0x822576 | 2 | 2 |
| 15 | 0x822584 | 0x822589 | 1 | 2 |
| 16 | 0x82258b | 0x82258b | 1 | 1 |
| 17 | 0x82258d | 0x82258d | 2 | 0 |
| 18 | 0x822578 | 0x822582 | 1 | 1 |
| 19 | 0x822548 | 0x822549 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 3 |
| `iVar4` | local | 5 |
| `iVar6` | local | 3 |
| `p_Var1` | local | 1 |
| `pbVar7` | local | 5 |
| `ptVar2` | local | 3 |
| `uVar3` | local | 4 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x82aae2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _atol["_atol"]
    FUN_007aae3d_caller["FUN_007aae3d"]
    FUN_007aae3d_caller --> _atol
    FUN_0057dde0_caller["FUN_0057dde0"]
    FUN_0057dde0_caller --> _atol
    FUN_005dd3b0_caller["FUN_005dd3b0"]
    FUN_005dd3b0_caller --> _atol
    FUN_00783eaf_caller["FUN_00783eaf"]
    FUN_00783eaf_caller --> _atol
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> _atol
    FUN_007a698e_caller["FUN_007a698e"]
    FUN_007a698e_caller --> _atol
    FUN_00771a47_caller["FUN_00771a47"]
    FUN_00771a47_caller --> _atol
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> _atol
    FUN_007ad6b6_caller["FUN_007ad6b6"]
    FUN_007ad6b6_caller --> _atol
    FUN_0049b8d0_caller["FUN_0049b8d0"]
    FUN_0049b8d0_caller --> _atol
    FUN_0058b180_caller["FUN_0058b180"]
    FUN_0058b180_caller --> _atol
    FUN_007a9d19_caller["FUN_007a9d19"]
    FUN_007a9d19_caller --> _atol
    FUN_007a3ea2_caller["FUN_007a3ea2"]
    FUN_007a3ea2_caller --> _atol
    FUN_0076f70a_caller["FUN_0076f70a"]
    FUN_0076f70a_caller --> _atol
    FUN_007abbbc_caller["FUN_007abbbc"]
    FUN_007abbbc_caller --> _atol
    FUN_0049b6a0_caller["FUN_0049b6a0"]
    FUN_0049b6a0_caller --> _atol
    FUN_005bd830_caller["FUN_005bd830"]
    FUN_005bd830_caller --> _atol
    __getptd_callee["__getptd"]
    _atol -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    _atol -->|"call"| ___updatetlocinfo_callee
    FUN_0082aae2_callee["FUN_0082aae2"]
    _atol -->|"call"| FUN_0082aae2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aae3d` | `—` | `0x7aae3d` |
| `FUN_0057dde0` | `—` | `0x57dde0` |
| `FUN_005dd3b0` | `—` | `0x5dd3b0` |
| `FUN_00783eaf` | `—` | `0x783eaf` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_007a698e` | `—` | `0x7a698e` |
| `FUN_00771a47` | `—` | `0x771a47` |
| `FUN_005b11c0` | `—` | `0x5b11c0` |
| `FUN_007ad6b6` | `—` | `0x7ad6b6` |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_007a9d19` | `—` | `0x7a9d19` |
| `FUN_007a3ea2` | `—` | `0x7a3ea2` |
| `FUN_0076f70a` | `—` | `0x76f70a` |
| `FUN_007abbbc` | `—` | `0x7abbbc` |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |
| `FUN_005bd830` | `—` | `0x5bd830` |
| `FUN_005bccd0` | `—` | `0x5bccd0` |
| `FUN_005be179` | `—` | `0x5be179` |
| `FUN_0057d520` | `—` | `0x57d520` |
| `FUN_0076fc66` | `—` | `0x76fc66` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x822508` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x822518` | No | No |  |
| `FUN_0082aae2` | `—` | `0x82aae2` | `0x822530` | No | No |  |

## Reference Graph

**Incoming:** 72 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49b85c` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b866` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcd45` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcd6d` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcd97` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bce40` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bce62` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bce84` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcea3` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcec2` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcee9` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd50f` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd52c` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd53b` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd54c` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd55e` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd56f` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd580` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd591` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd5a2` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd5b3` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be250` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be28e` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be308` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be3c5` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be406` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be414` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be422` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdd05` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdd14` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdd23` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdd32` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdd5e` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdd8d` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bddbc` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bddeb` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bde1a` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bde49` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bde78` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdea7` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bded6` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdf05` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdf34` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdf63` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdf92` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdfc1` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdff0` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be01f` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be04e` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be122` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bb1e` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e10d` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f736` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770106` | FUN_0076fc66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7702fb` | FUN_0076fc66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7840a9` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771b92` | FUN_00771a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3ef4` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a69e2` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9e27` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaf42` | FUN_007aae3d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abc43` | FUN_007abbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad7f6` | FUN_007ad6b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d5f5` | FUN_0057d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba0f` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba5f` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49baa4` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e55` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e69` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e7d` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b59b` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b12fc` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x822506` | _atol | _atol | — | UNCONDITIONAL_JUMP | No | Yes |
