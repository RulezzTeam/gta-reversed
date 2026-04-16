# Function: `FUN_01468755`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468755` |
| **Signature** | `undefined FUN_01468755(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 __fwrite_lk
 _fwrite

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x1468755\n0x1468770"]
    BB1["Block 1\n0x1468779\n0x1468783"]
    BB2["Block 2\n0x146878d\n0x146878d"]
    BB3["Block 3\n0x1468785\n0x146878b"]
    BB4["Block 4\n0x1468794\n0x146879d"]
    BB5["Block 5\n0x146879f\n0x14687a4"]
    BB6["Block 6\n0x14687c8\n0x14687cb"]
    BB7["Block 7\n0x146880f\n0x1468821"]
    BB8["Block 8\n0x1468823\n0x146882f"]
    BB9["Block 9\n0x1468831\n0x1468831"]
    BB10["Block 10\n0x14687cd\n0x14687cf"]
    BB11["Block 11\n0x14687d1\n0x14687da"]
    BB12["Block 12\n0x14687dc\n0x14687e2"]
    BB13["Block 13\n0x14687e4\n0x14687eb"]
    BB14["Block 14\n0x14687ed\n0x14687ff"]
    BB15["Block 15\n0x1468801\n0x1468808"]
    BB16["Block 16\n0x1468853\n0x146885a"]
    BB17["Block 17\n0x1468844\n0x1468851"]
    BB18["Block 18\n0x14687a6\n0x14687aa"]
    BB19["Block 19\n0x14687ac\n0x14687ac"]
    BB20["Block 20\n0x14687ae\n0x14687c6"]
    BB21["Block 21\n0x146880a\n0x146880d"]
    BB22["Block 22\n0x1468838\n0x146883a"]
    BB23["Block 23\n0x1468772\n0x1468774"]
    BB24["Block 24\n0x1468844\n0x1468847"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB24
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB4
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468755 | 0x1468770 | 0 | 2 |
| 1 | 0x1468779 | 0x1468783 | 1 | 2 |
| 2 | 0x146878d | 0x146878d | 1 | 1 |
| 3 | 0x1468785 | 0x146878b | 1 | 1 |
| 4 | 0x1468794 | 0x146879d | 3 | 2 |
| 5 | 0x146879f | 0x14687a4 | 1 | 2 |
| 6 | 0x14687c8 | 0x14687cb | 2 | 2 |
| 7 | 0x146880f | 0x1468821 | 1 | 2 |
| 8 | 0x1468823 | 0x146882f | 1 | 2 |
| 9 | 0x1468831 | 0x1468831 | 1 | 1 |
| 10 | 0x14687cd | 0x14687cf | 1 | 2 |
| 11 | 0x14687d1 | 0x14687da | 1 | 2 |
| 12 | 0x14687dc | 0x14687e2 | 2 | 2 |
| 13 | 0x14687e4 | 0x14687eb | 1 | 1 |
| 14 | 0x14687ed | 0x14687ff | 2 | 2 |
| 15 | 0x1468801 | 0x1468808 | 1 | 2 |
| 16 | 0x1468853 | 0x146885a | 2 | 1 |
| 17 | 0x1468844 | 0x1468851 | 3 | 0 |
| 18 | 0x14687a6 | 0x14687aa | 1 | 2 |
| 19 | 0x14687ac | 0x14687ac | 1 | 1 |
| 20 | 0x14687ae | 0x14687c6 | 2 | 1 |
| 21 | 0x146880a | 0x146880d | 2 | 1 |
| 22 | 0x1468838 | 0x146883a | 3 | 2 |
| 23 | 0x1468772 | 0x1468774 | 1 | 1 |
| 24 | 0x1468844 | 0x1468847 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 1 |
| `uVar3` | local | 5 |
| `uVar4` | local | 4 |
| `uVar5` | local | 10 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | FILE * |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146824c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000e4, 4) |
| call_arg | callee: (ram, 0x1469e06, 8) |
| call_arg | callee: (ram, 0x146b8fc, 8) |
| call_arg | callee: (ram, 0x146a2f7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01468755["FUN_01468755"]
    FUN_01458aac_caller["FUN_01458aac"]
    FUN_01458aac_caller --> FUN_01468755
    FUN_0145849c_caller["FUN_0145849c"]
    FUN_0145849c_caller --> FUN_01468755
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01468755 -->|"call"| FUN_0146824c_callee
    __flush_callee["__flush"]
    FUN_01468755 -->|"call"| __flush_callee
    __write_callee["__write"]
    FUN_01468755 -->|"call"| __write_callee
    __flsbuf_callee["__flsbuf"]
    FUN_01468755 -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01458aac` | `—` | `0x1458aac` |
| `FUN_0145849c` | `—` | `0x145849c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146824c` | `—` | `0x146824c` | `0x14687b4` | No | No |  |
| `__flush` | `—` | `0x1469e06` | `0x14687d2` | No | No |  |
| `__write` | `—` | `0x146b8fc` | `0x14687f4` | No | No |  |
| `__flsbuf` | `—` | `0x146a2f7` | `0x1468817` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458574` | FUN_0145849c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145859c` | FUN_0145849c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458bd5` | FUN_01458aac | — | UNCONDITIONAL_CALL | Yes | Yes |
