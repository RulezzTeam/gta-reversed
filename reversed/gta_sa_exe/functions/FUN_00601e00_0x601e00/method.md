# Function: `FUN_00601e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601e00` |
| **Signature** | `undefined FUN_00601e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x601e00\n0x601e14"]
    BB1["Block 1\n0x601e16\n0x601e1d"]
    BB2["Block 2\n0x601e20\n0x601e53"]
    BB3["Block 3\n0x601e59\n0x601e6a"]
    BB4["Block 4\n0x601e70\n0x601e78"]
    BB5["Block 5\n0x601e7a\n0x601e7a"]
    BB6["Block 6\n0x601e7d\n0x601e89"]
    BB7["Block 7\n0x601e8f\n0x601e95"]
    BB8["Block 8\n0x601e97\n0x601e9f"]
    BB9["Block 9\n0x601ea2\n0x601ea9"]
    BB10["Block 10\n0x601eaf\n0x601eb6"]
    BB11["Block 11\n0x601ebd\n0x601ebd"]
    BB12["Block 12\n0x601eb8\n0x601ebb"]
    BB13["Block 13\n0x601ec0\n0x601ec5"]
    BB14["Block 14\n0x601ec7\n0x601ec7"]
    BB15["Block 15\n0x601eca\n0x601ef5"]
    BB16["Block 16\n0x601efb\n0x601f1f"]
    BB17["Block 17\n0x601f25\n0x601f37"]
    BB18["Block 18\n0x601f39\n0x601f45"]
    BB19["Block 19\n0x601f47\n0x601f4c"]
    BB20["Block 20\n0x60203c\n0x602044"]
    BB21["Block 21\n0x601f52\n0x601f62"]
    BB22["Block 22\n0x601f64\n0x601f7b"]
    BB23["Block 23\n0x601f7d\n0x601fa3"]
    BB24["Block 24\n0x60203c\n0x602044"]
    BB25["Block 25\n0x601fa9\n0x601fc7"]
    BB26["Block 26\n0x60203c\n0x602044"]
    BB27["Block 27\n0x601fc9\n0x601fd4"]
    BB28["Block 28\n0x601fda\n0x601fdf"]
    BB29["Block 29\n0x601fe5\n0x601fec"]
    BB30["Block 30\n0x601ff2\n0x602016"]
    BB31["Block 31\n0x602018\n0x602036"]
    BB32["Block 32\n0x601e97\n0x601e9f"]
    BB33["Block 33\n0x60203c\n0x602044"]
    BB34["Block 34\n0x60203c\n0x602044"]
    BB35["Block 35\n0x601e97\n0x601e9f"]
    BB36["Block 36\n0x60203c\n0x602044"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB36
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB36
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB36
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB35
    BB9 -->|"branch false"| BB36
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB36
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB36
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB36
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB36
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB36
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB35
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB35
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601e00 | 0x601e14 | 0 | 2 |
| 1 | 0x601e16 | 0x601e1d | 1 | 0 |
| 2 | 0x601e20 | 0x601e53 | 1 | 2 |
| 3 | 0x601e59 | 0x601e6a | 1 | 2 |
| 4 | 0x601e70 | 0x601e78 | 1 | 2 |
| 5 | 0x601e7a | 0x601e7a | 1 | 1 |
| 6 | 0x601e7d | 0x601e89 | 2 | 2 |
| 7 | 0x601e8f | 0x601e95 | 1 | 2 |
| 8 | 0x601e97 | 0x601e9f | 1 | 0 |
| 9 | 0x601ea2 | 0x601ea9 | 1 | 2 |
| 10 | 0x601eaf | 0x601eb6 | 1 | 2 |
| 11 | 0x601ebd | 0x601ebd | 1 | 1 |
| 12 | 0x601eb8 | 0x601ebb | 1 | 1 |
| 13 | 0x601ec0 | 0x601ec5 | 2 | 2 |
| 14 | 0x601ec7 | 0x601ec7 | 1 | 1 |
| 15 | 0x601eca | 0x601ef5 | 2 | 2 |
| 16 | 0x601efb | 0x601f1f | 1 | 2 |
| 17 | 0x601f25 | 0x601f37 | 1 | 2 |
| 18 | 0x601f39 | 0x601f45 | 1 | 2 |
| 19 | 0x601f47 | 0x601f4c | 1 | 2 |
| 20 | 0x60203c | 0x602044 | 1 | 0 |
| 21 | 0x601f52 | 0x601f62 | 3 | 2 |
| 22 | 0x601f64 | 0x601f7b | 1 | 2 |
| 23 | 0x601f7d | 0x601fa3 | 1 | 2 |
| 24 | 0x60203c | 0x602044 | 1 | 0 |
| 25 | 0x601fa9 | 0x601fc7 | 1 | 2 |
| 26 | 0x60203c | 0x602044 | 1 | 0 |
| 27 | 0x601fc9 | 0x601fd4 | 3 | 2 |
| 28 | 0x601fda | 0x601fdf | 1 | 2 |
| 29 | 0x601fe5 | 0x601fec | 1 | 2 |
| 30 | 0x601ff2 | 0x602016 | 1 | 2 |
| 31 | 0x602018 | 0x602036 | 1 | 2 |
| 32 | 0x601e97 | 0x601e9f | 1 | 0 |
| 33 | 0x60203c | 0x602044 | 1 | 0 |
| 34 | 0x60203c | 0x602044 | 1 | 0 |
| 35 | 0x601e97 | 0x601e9f | 3 | 0 |
| 36 | 0x60203c | 0x602044 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 21 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar2` | local | 1 |
| `fVar8` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar7` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 2 |
| `uStack_14` | local | 21 |
| `uStack_18` | local | 21 |
| `uVar5` | local | 4 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5e4280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4b8ca0, 8) |
| call_arg | callee: (ram, 0x4b8ca0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00601e00["FUN_00601e00"]
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00601e00
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00601e00 -->|"call"| FUN_005e4280_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00601e00 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00601e00 -->|"call"| FUN_00406da0_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_00601e00 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_00601e00 --->|"indirect"| None_callee
    FUN_004b8ca0_callee["FUN_004b8ca0"]
    FUN_00601e00 -->|"call"| FUN_004b8ca0_callee
    FUN_004b8ca0_callee["FUN_004b8ca0"]
    FUN_00601e00 -->|"call"| FUN_004b8ca0_callee
    None_callee[""]
    FUN_00601e00 --->|"indirect"| None_callee
    FUN_00608970_callee["FUN_00608970"]
    FUN_00601e00 -->|"call"| FUN_00608970_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00601e00 -->|"call"| FUN_00608830_callee
    FUN_00608970_callee["FUN_00608970"]
    FUN_00601e00 -->|"call"| FUN_00608970_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00601e00 -->|"call"| FUN_00608830_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00601e00 -->|"call"| FUN_005f7e80_callee
    None_callee[""]
    FUN_00601e00 --->|"indirect"| None_callee
    FUN_00608970_callee["FUN_00608970"]
    FUN_00601e00 -->|"call"| FUN_00608970_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00601e00 -->|"call"| FUN_00608830_callee
    FUN_00608970_callee["FUN_00608970"]
    FUN_00601e00 -->|"call"| FUN_00608970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006859a0` | `—` | `0x6859a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x601e44` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x601ed1` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x601edd` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x601f2e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601f3d` | Yes | No |  |
| `FUN_004b8ca0` | `—` | `0x4b8ca0` | `0x601f5b` | No | No |  |
| `FUN_004b8ca0` | `—` | `0x4b8ca0` | `0x601f6d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601f76` | Yes | No |  |
| `FUN_00608970` | `—` | `0x608970` | `0x601f88` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x601f98` | No | No |  |
| `FUN_00608970` | `—` | `0x608970` | `0x601fad` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x601fbd` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x601fca` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601fe7` | Yes | No |  |
| `FUN_00608970` | `—` | `0x608970` | `0x601ffc` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x60200c` | No | No |  |
| `FUN_00608970` | `—` | `0x608970` | `0x60201c` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x60202c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685d5c` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685e61` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
