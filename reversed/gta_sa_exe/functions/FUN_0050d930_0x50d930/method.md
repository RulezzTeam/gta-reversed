# Function: `FUN_0050d930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50d930` |
| **Signature** | `undefined FUN_0050d930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x50d930\n0x50d98c"]
    BB1["Block 1\n0x50d98e\n0x50d99c"]
    BB2["Block 2\n0x50d99e\n0x50d9ab"]
    BB3["Block 3\n0x50d9ad\n0x50d9bb"]
    BB4["Block 4\n0x50d9bd\n0x50d9c4"]
    BB5["Block 5\n0x50d9c8\n0x50d9d6"]
    BB6["Block 6\n0x50d9d8\n0x50d9e6"]
    BB7["Block 7\n0x50d9e8\n0x50d9f6"]
    BB8["Block 8\n0x50d9f8\n0x50da06"]
    BB9["Block 9\n0x50da08\n0x50da0f"]
    BB10["Block 10\n0x50da13\n0x50da21"]
    BB11["Block 11\n0x50da23\n0x50da31"]
    BB12["Block 12\n0x50da33\n0x50da41"]
    BB13["Block 13\n0x50da43\n0x50da51"]
    BB14["Block 14\n0x50da53\n0x50da5a"]
    BB15["Block 15\n0x50da5e\n0x50dae1"]
    BB16["Block 16\n0x50dae3\n0x50daeb"]
    BB17["Block 17\n0x50daed\n0x50dafb"]
    BB18["Block 18\n0x50dafd\n0x50db05"]
    BB19["Block 19\n0x50db07\n0x50db15"]
    BB20["Block 20\n0x50db17\n0x50db17"]
    BB21["Block 21\n0x50db1d\n0x50db53"]
    BB22["Block 22\n0x50db55\n0x50db55"]
    BB23["Block 23\n0x50db5b\n0x50dba1"]
    BB24["Block 24\n0x50dba7\n0x50dc71"]
    BB25["Block 25\n0x50dc74\n0x50dcbb"]
    BB26["Block 26\n0x50dcc4\n0x50dcd4"]
    BB27["Block 27\n0x50dcd6\n0x50dcd8"]
    BB28["Block 28\n0x50dcbd\n0x50dcc2"]
    BB29["Block 29\n0x50dcdc\n0x50dce4"]
    BB30["Block 30\n0x50dcee\n0x50dcfe"]
    BB31["Block 31\n0x50dd00\n0x50dd03"]
    BB32["Block 32\n0x50dce6\n0x50dcec"]
    BB33["Block 33\n0x50dd07\n0x50dd13"]
    BB34["Block 34\n0x50dd1d\n0x50dd2d"]
    BB35["Block 35\n0x50dd2f\n0x50dd32"]
    BB36["Block 36\n0x50dd15\n0x50dd1b"]
    BB37["Block 37\n0x50dd36\n0x50dd64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50d930 | 0x50d98c | 0 | 2 |
| 1 | 0x50d98e | 0x50d99c | 1 | 2 |
| 2 | 0x50d99e | 0x50d9ab | 2 | 2 |
| 3 | 0x50d9ad | 0x50d9bb | 1 | 2 |
| 4 | 0x50d9bd | 0x50d9c4 | 2 | 1 |
| 5 | 0x50d9c8 | 0x50d9d6 | 3 | 2 |
| 6 | 0x50d9d8 | 0x50d9e6 | 1 | 2 |
| 7 | 0x50d9e8 | 0x50d9f6 | 2 | 2 |
| 8 | 0x50d9f8 | 0x50da06 | 1 | 2 |
| 9 | 0x50da08 | 0x50da0f | 2 | 1 |
| 10 | 0x50da13 | 0x50da21 | 3 | 2 |
| 11 | 0x50da23 | 0x50da31 | 1 | 2 |
| 12 | 0x50da33 | 0x50da41 | 2 | 2 |
| 13 | 0x50da43 | 0x50da51 | 1 | 2 |
| 14 | 0x50da53 | 0x50da5a | 2 | 1 |
| 15 | 0x50da5e | 0x50dae1 | 3 | 2 |
| 16 | 0x50dae3 | 0x50daeb | 1 | 1 |
| 17 | 0x50daed | 0x50dafb | 2 | 2 |
| 18 | 0x50dafd | 0x50db05 | 1 | 1 |
| 19 | 0x50db07 | 0x50db15 | 2 | 2 |
| 20 | 0x50db17 | 0x50db17 | 1 | 1 |
| 21 | 0x50db1d | 0x50db53 | 2 | 2 |
| 22 | 0x50db55 | 0x50db55 | 1 | 1 |
| 23 | 0x50db5b | 0x50dba1 | 2 | 2 |
| 24 | 0x50dba7 | 0x50dc71 | 1 | 1 |
| 25 | 0x50dc74 | 0x50dcbb | 2 | 2 |
| 26 | 0x50dcc4 | 0x50dcd4 | 1 | 2 |
| 27 | 0x50dcd6 | 0x50dcd8 | 1 | 1 |
| 28 | 0x50dcbd | 0x50dcc2 | 1 | 1 |
| 29 | 0x50dcdc | 0x50dce4 | 3 | 2 |
| 30 | 0x50dcee | 0x50dcfe | 1 | 2 |
| 31 | 0x50dd00 | 0x50dd03 | 1 | 1 |
| 32 | 0x50dce6 | 0x50dcec | 1 | 1 |
| 33 | 0x50dd07 | 0x50dd13 | 3 | 2 |
| 34 | 0x50dd1d | 0x50dd2d | 1 | 2 |
| 35 | 0x50dd2f | 0x50dd32 | 1 | 1 |
| 36 | 0x50dd15 | 0x50dd1b | 1 | 1 |
| 37 | 0x50dd36 | 0x50dd64 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 6 |
| `fStack_8` | local | 6 |
| `fStack_c` | local | 6 |
| `fVar1` | local | 1 |
| `fVar2` | local | 7 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar10` | local | 2 |
| `iVar8` | local | 4 |
| `iVar9` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59b120, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050d930["FUN_0050d930"]
    FUN_0050dd70_caller["FUN_0050dd70"]
    FUN_0050dd70_caller --> FUN_0050d930
    FUN_00516560_caller["FUN_00516560"]
    FUN_00516560_caller --> FUN_0050d930
    FUN_0050e760_caller["FUN_0050e760"]
    FUN_0050e760_caller --> FUN_0050d930
    _rand_callee["_rand"]
    FUN_0050d930 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0050d930 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0050d930 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0050d930 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0050d930 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_0050d930 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0050d930 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_0050d930 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0050d930 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0050d930 -->|"call"| _rand_callee
    FUN_0059b120_callee["FUN_0059b120"]
    FUN_0050d930 -->|"call"| FUN_0059b120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050dd70` | `—` | `0x50dd70` |
| `FUN_00516560` | `—` | `0x516560` |
| `FUN_0050e760` | `—` | `0x50e760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x50da65` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50da83` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50daa1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x50db44` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x50db6f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50db76` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x50db97` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50dbbd` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50dbea` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50dc17` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x50dd5b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51698c` | FUN_00516560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50df07` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e825` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
