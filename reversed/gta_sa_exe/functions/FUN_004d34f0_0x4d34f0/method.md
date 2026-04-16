# Function: `FUN_004d34f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d34f0` |
| **Signature** | `undefined FUN_004d34f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x4d34f0\n0x4d351f"]
    BB1["Block 1\n0x4d3525\n0x4d352a"]
    BB2["Block 2\n0x4d3530\n0x4d3543"]
    BB3["Block 3\n0x4d3545\n0x4d354d"]
    BB4["Block 4\n0x4d354f\n0x4d355b"]
    BB5["Block 5\n0x4d355d\n0x4d356a"]
    BB6["Block 6\n0x4d356b\n0x4d3573"]
    BB7["Block 7\n0x4d3596\n0x4d3596"]
    BB8["Block 8\n0x4d3575\n0x4d3594"]
    BB9["Block 9\n0x4d359e\n0x4d35a0"]
    BB10["Block 10\n0x4d35a2\n0x4d35a7"]
    BB11["Block 11\n0x4d35a7\n0x4d35a7"]
    BB12["Block 12\n0x4d35b0\n0x4d35c2"]
    BB13["Block 13\n0x4d35df\n0x4d35e1"]
    BB14["Block 14\n0x4d35e3\n0x4d35ec"]
    BB15["Block 15\n0x4d35f3\n0x4d35fd"]
    BB16["Block 16\n0x4d35ee\n0x4d35f1"]
    BB17["Block 17\n0x4d35c4\n0x4d35c6"]
    BB18["Block 18\n0x4d35c8\n0x4d35d0"]
    BB19["Block 19\n0x4d35d7\n0x4d35dd"]
    BB20["Block 20\n0x4d35d2\n0x4d35d5"]
    BB21["Block 21\n0x4d3601\n0x4d3605"]
    BB22["Block 22\n0x4d3608\n0x4d360c"]
    BB23["Block 23\n0x4d360e\n0x4d3630"]
    BB24["Block 24\n0x4d3684\n0x4d368a"]
    BB25["Block 25\n0x4d36fa\n0x4d3710"]
    BB26["Block 26\n0x4d368c\n0x4d368e"]
    BB27["Block 27\n0x4d3690\n0x4d369b"]
    BB28["Block 28\n0x4d369e\n0x4d36ad"]
    BB29["Block 29\n0x4d36af\n0x4d36c2"]
    BB30["Block 30\n0x4d36df\n0x4d36f8"]
    BB31["Block 31\n0x4d36c4\n0x4d36dd"]
    BB32["Block 32\n0x4d3713\n0x4d3713"]
    BB33["Block 33\n0x4d3632\n0x4d3641"]
    BB34["Block 34\n0x4d3643\n0x4d3656"]
    BB35["Block 35\n0x4d366e\n0x4d367f"]
    BB36["Block 36\n0x4d3658\n0x4d3669"]
    BB37["Block 37\n0x4d3715\n0x4d371a"]
    BB38["Block 38\n0x4d371a\n0x4d371a"]
    BB39["Block 39\n0x4d3720\n0x4d372f"]
    BB40["Block 40\n0x4d373d\n0x4d374d"]
    BB41["Block 41\n0x4d3731\n0x4d373b"]
    BB42["Block 42\n0x4d374e\n0x4d375a"]
    BB43["Block 43\n0x4d375c\n0x4d376c"]
    BB44["Block 44\n0x4d376d\n0x4d3773"]
    BB0 -->|"branch false"| BB44
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB11
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB38
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d34f0 | 0x4d351f | 0 | 2 |
| 1 | 0x4d3525 | 0x4d352a | 1 | 1 |
| 2 | 0x4d3530 | 0x4d3543 | 2 | 2 |
| 3 | 0x4d3545 | 0x4d354d | 1 | 2 |
| 4 | 0x4d354f | 0x4d355b | 1 | 2 |
| 5 | 0x4d355d | 0x4d356a | 1 | 1 |
| 6 | 0x4d356b | 0x4d3573 | 2 | 2 |
| 7 | 0x4d3596 | 0x4d3596 | 1 | 1 |
| 8 | 0x4d3575 | 0x4d3594 | 1 | 1 |
| 9 | 0x4d359e | 0x4d35a0 | 4 | 2 |
| 10 | 0x4d35a2 | 0x4d35a7 | 1 | 1 |
| 11 | 0x4d35a7 | 0x4d35a7 | 2 | 2 |
| 12 | 0x4d35b0 | 0x4d35c2 | 1 | 2 |
| 13 | 0x4d35df | 0x4d35e1 | 1 | 2 |
| 14 | 0x4d35e3 | 0x4d35ec | 1 | 2 |
| 15 | 0x4d35f3 | 0x4d35fd | 1 | 1 |
| 16 | 0x4d35ee | 0x4d35f1 | 1 | 1 |
| 17 | 0x4d35c4 | 0x4d35c6 | 1 | 2 |
| 18 | 0x4d35c8 | 0x4d35d0 | 1 | 2 |
| 19 | 0x4d35d7 | 0x4d35dd | 1 | 1 |
| 20 | 0x4d35d2 | 0x4d35d5 | 1 | 1 |
| 21 | 0x4d3601 | 0x4d3605 | 4 | 1 |
| 22 | 0x4d3608 | 0x4d360c | 3 | 1 |
| 23 | 0x4d360e | 0x4d3630 | 1 | 2 |
| 24 | 0x4d3684 | 0x4d368a | 1 | 2 |
| 25 | 0x4d36fa | 0x4d3710 | 1 | 1 |
| 26 | 0x4d368c | 0x4d368e | 1 | 2 |
| 27 | 0x4d3690 | 0x4d369b | 1 | 1 |
| 28 | 0x4d369e | 0x4d36ad | 2 | 2 |
| 29 | 0x4d36af | 0x4d36c2 | 1 | 2 |
| 30 | 0x4d36df | 0x4d36f8 | 2 | 1 |
| 31 | 0x4d36c4 | 0x4d36dd | 1 | 1 |
| 32 | 0x4d3713 | 0x4d3713 | 3 | 1 |
| 33 | 0x4d3632 | 0x4d3641 | 1 | 2 |
| 34 | 0x4d3643 | 0x4d3656 | 1 | 2 |
| 35 | 0x4d366e | 0x4d367f | 2 | 1 |
| 36 | 0x4d3658 | 0x4d3669 | 1 | 1 |
| 37 | 0x4d3715 | 0x4d371a | 3 | 1 |
| 38 | 0x4d371a | 0x4d371a | 2 | 2 |
| 39 | 0x4d3720 | 0x4d372f | 1 | 2 |
| 40 | 0x4d373d | 0x4d374d | 1 | 1 |
| 41 | 0x4d3731 | 0x4d373b | 1 | 1 |
| 42 | 0x4d374e | 0x4d375a | 2 | 1 |
| 43 | 0x4d375c | 0x4d376c | 1 | 1 |
| 44 | 0x4d376d | 0x4d3773 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 6 |
| `cVar4` | local | 1 |
| `fStack_38` | local | 4 |
| `fStack_3c` | local | 4 |
| `fVar10` | local | 8 |
| `iVar8` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pbVar6` | local | 4 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar9` | local | 3 |
| `puVar3` | local | 6 |
| `uStack_34` | local | 26 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d1490, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| call_arg | callee: (ram, 0x4ceb60, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x4cf190, 8) |
| call_arg | callee: (ram, 0x4cf190, 8) |
| call_arg | callee: (ram, 0x4d1570, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x4cf190, 8) |
| call_arg | callee: (ram, 0x4cf190, 8) |
| call_arg | callee: (ram, 0x4cf190, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4d13d0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d34f0["FUN_004d34f0"]
    FUN_00535f00_caller["FUN_00535f00"]
    FUN_00535f00_caller --> FUN_004d34f0
    FUN_004d1490_callee["FUN_004d1490"]
    FUN_004d34f0 -->|"call"| FUN_004d1490_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_004d34f0 -->|"call"| FUN_004d41c0_callee
    FUN_004ceb60_callee["FUN_004ceb60"]
    FUN_004d34f0 -->|"call"| FUN_004ceb60_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_004d34f0 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004d34f0 -->|"call"| FUN_007c7550_callee
    FUN_004cf190_callee["FUN_004cf190"]
    FUN_004d34f0 -->|"call"| FUN_004cf190_callee
    FUN_004cf190_callee["FUN_004cf190"]
    FUN_004d34f0 -->|"call"| FUN_004cf190_callee
    FUN_004d1570_callee["FUN_004d1570"]
    FUN_004d34f0 -->|"call"| FUN_004d1570_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_004d34f0 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004d34f0 -->|"call"| FUN_007c7550_callee
    FUN_004cf190_callee["FUN_004cf190"]
    FUN_004d34f0 -->|"call"| FUN_004cf190_callee
    FUN_004cf190_callee["FUN_004cf190"]
    FUN_004d34f0 -->|"call"| FUN_004cf190_callee
    FUN_004cf190_callee["FUN_004cf190"]
    FUN_004d34f0 -->|"call"| FUN_004cf190_callee
    FUN_004d13d0_callee["FUN_004d13d0"]
    FUN_004d34f0 -->|"call"| FUN_004d13d0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_004d34f0 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00535f00` | `—` | `0x535f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d1490` | `—` | `0x4d1490` | `0x4d353c` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x4d3550` | No | No |  |
| `FUN_004ceb60` | `—` | `0x4ceb60` | `0x4d3561` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x4d3637` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4d3647` | No | No |  |
| `FUN_004cf190` | `—` | `0x4cf190` | `0x4d3664` | No | No |  |
| `FUN_004cf190` | `—` | `0x4cf190` | `0x4d367a` | No | No |  |
| `FUN_004d1570` | `—` | `0x4d1570` | `0x4d3696` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x4d36a3` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4d36b3` | No | No |  |
| `FUN_004cf190` | `—` | `0x4cf190` | `0x4d36d0` | No | No |  |
| `FUN_004cf190` | `—` | `0x4cf190` | `0x4d36eb` | No | No |  |
| `FUN_004cf190` | `—` | `0x4cf190` | `0x4d3706` | No | No |  |
| `FUN_004d13d0` | `—` | `0x4d13d0` | `0x4d3751` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x4d3764` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x535f94` | FUN_00535f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
