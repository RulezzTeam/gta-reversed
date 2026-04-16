# Function: `FUN_006f4540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4540` |
| **Signature** | `undefined FUN_006f4540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4540\n0x6f460f"]
    BB1["Block 1\n0x6f466e\n0x6f467b"]
    BB2["Block 2\n0x6f4644\n0x6f4654"]
    BB3["Block 3\n0x6f462b\n0x6f463a"]
    BB4["Block 4\n0x6f467e\n0x6f469c"]
    BB5["Block 5\n0x6f4656\n0x6f4659"]
    BB6["Block 6\n0x6f463c\n0x6f4642"]
    BB7["Block 7\n0x6f465c\n0x6f466c"]
    BB8["Block 8\n0x6f4616\n0x6f4629"]
    BB9["Block 9\n0x6f46a4\n0x6f46ab"]
    BB10["Block 10\n0x6f46cf\n0x6f46e5"]
    BB11["Block 11\n0x6f46ad\n0x6f46b0"]
    BB12["Block 12\n0x6f46b2\n0x6f46cd"]
    BB13["Block 13\n0x6f46ec\n0x6f471b"]
    BB14["Block 14\n0x6f4727\n0x6f4729"]
    BB15["Block 15\n0x6f471d\n0x6f4725"]
    BB16["Block 16\n0x6f472d\n0x6f4741"]
    BB17["Block 17\n0x6f474c\n0x6f4751"]
    BB18["Block 18\n0x6f4743\n0x6f474a"]
    BB19["Block 19\n0x6f4753\n0x6f476a"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB9
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4540 | 0x6f460f | 0 | 7 |
| 1 | 0x6f466e | 0x6f467b | 1 | 1 |
| 2 | 0x6f4644 | 0x6f4654 | 1 | 1 |
| 3 | 0x6f462b | 0x6f463a | 1 | 1 |
| 4 | 0x6f467e | 0x6f469c | 3 | 1 |
| 5 | 0x6f4656 | 0x6f4659 | 1 | 1 |
| 6 | 0x6f463c | 0x6f4642 | 1 | 1 |
| 7 | 0x6f465c | 0x6f466c | 2 | 1 |
| 8 | 0x6f4616 | 0x6f4629 | 1 | 1 |
| 9 | 0x6f46a4 | 0x6f46ab | 4 | 2 |
| 10 | 0x6f46cf | 0x6f46e5 | 1 | 1 |
| 11 | 0x6f46ad | 0x6f46b0 | 1 | 2 |
| 12 | 0x6f46b2 | 0x6f46cd | 1 | 1 |
| 13 | 0x6f46ec | 0x6f471b | 3 | 2 |
| 14 | 0x6f4727 | 0x6f4729 | 1 | 1 |
| 15 | 0x6f471d | 0x6f4725 | 1 | 1 |
| 16 | 0x6f472d | 0x6f4741 | 2 | 2 |
| 17 | 0x6f474c | 0x6f4751 | 1 | 1 |
| 18 | 0x6f4743 | 0x6f474a | 1 | 1 |
| 19 | 0x6f4753 | 0x6f476a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_70` | local | 3 |
| `fStack_74` | local | 3 |
| `fStack_78` | local | 3 |
| `fStack_7c` | local | 8 |
| `fStack_80` | local | 8 |
| `fStack_84` | local | 8 |
| `fStack_8c` | local | 10 |
| `fStack_90` | local | 14 |
| `fStack_94` | local | 14 |
| `fStack_98` | local | 14 |
| `fStack_9c` | local | 15 |
| `fStack_a0` | local | 15 |
| `fStack_a4` | local | 14 |
| `fVar1` | local | 1 |
| `iStack_88` | local | 3 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar2` | local | 7 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 11 |
| `uStack_4` | local | 12 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f4540["FUN_006f4540"]
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_006f4540
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006f4540 -->|"call"| FUN_00542ce0_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006f4540 -->|"call"| FUN_0059c730_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_006f4540 -->|"call"| FUN_0059bcf0_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006f4540 -->|"call"| FUN_0059c730_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006f4540 -->|"call"| FUN_0059c730_callee
    _rand_callee["_rand"]
    FUN_006f4540 -->|"call"| _rand_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006f4540 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006f4540 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a9d70` | `—` | `0x6a9d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6f458c` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6f459f` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x6f45ee` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6f46c1` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6f46de` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6f46ec` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6f4743` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6f474c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a9e86` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
