# Function: `FUN_0052fe1d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52fe1d` |
| **Signature** | `undefined FUN_0052fe1d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x52fe1d\n0x52fe1d"]
    BB1["Block 1\n0x52fe22\n0x52fe22"]
    BB2["Block 2\n0x52fe22\n0x52fe22"]
    BB3["Block 3\n0x52fe24\n0x52fe3e"]
    BB4["Block 4\n0x52fe44\n0x52fe46"]
    BB5["Block 5\n0x52fe4c\n0x52fe51"]
    BB6["Block 6\n0x52fe57\n0x52fe5d"]
    BB7["Block 7\n0x52fe5f\n0x52fe71"]
    BB8["Block 8\n0x52fe74\n0x52fe76"]
    BB9["Block 9\n0x52fe78\n0x52fe8a"]
    BB10["Block 10\n0x52fe8d\n0x52fe8f"]
    BB11["Block 11\n0x52feb3\n0x52feb5"]
    BB12["Block 12\n0x52feb7\n0x52febe"]
    BB13["Block 13\n0x52fec0\n0x52fed6"]
    BB14["Block 14\n0x52fe91\n0x52fe98"]
    BB15["Block 15\n0x52fe9a\n0x52feb0"]
    BB16["Block 16\n0x52fed9\n0x52feed"]
    BB17["Block 17\n0x52feef\n0x52fef9"]
    BB18["Block 18\n0x52fefe\n0x52ff0d"]
    BB19["Block 19\n0x52ff10\n0x52ff1f"]
    BB20["Block 20\n0x5302e5\n0x5302ea"]
    BB21["Block 21\n0x5302bb\n0x5302cd"]
    BB22["Block 22\n0x5302a6\n0x5302b8"]
    BB23["Block 23\n0x530291\n0x5302a3"]
    BB24["Block 24\n0x53027c\n0x53028e"]
    BB25["Block 25\n0x530267\n0x530279"]
    BB26["Block 26\n0x530252\n0x530264"]
    BB27["Block 27\n0x53023d\n0x53024f"]
    BB28["Block 28\n0x5302d0\n0x5302e2"]
    BB29["Block 29\n0x530228\n0x53023a"]
    BB30["Block 30\n0x530213\n0x530225"]
    BB31["Block 31\n0x5301fe\n0x530210"]
    BB32["Block 32\n0x5301e9\n0x5301fb"]
    BB33["Block 33\n0x5301d4\n0x5301e6"]
    BB34["Block 34\n0x5301bf\n0x5301d1"]
    BB35["Block 35\n0x5301aa\n0x5301bc"]
    BB36["Block 36\n0x530195\n0x5301a7"]
    BB37["Block 37\n0x530180\n0x530192"]
    BB38["Block 38\n0x53014c\n0x53015b"]
    BB39["Block 39\n0x530139\n0x53014a"]
    BB40["Block 40\n0x530126\n0x530137"]
    BB41["Block 41\n0x530113\n0x530124"]
    BB42["Block 42\n0x530100\n0x530111"]
    BB43["Block 43\n0x5300eb\n0x5300fd"]
    BB44["Block 44\n0x5300d8\n0x5300e9"]
    BB45["Block 45\n0x5300c2\n0x5300d3"]
    BB46["Block 46\n0x5300ac\n0x5300bd"]
    BB47["Block 47\n0x530096\n0x5300a7"]
    BB48["Block 48\n0x530080\n0x530091"]
    BB49["Block 49\n0x53015d\n0x53015d"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"switch case"| BB48
    BB19 -->|"switch case"| BB47
    BB19 -->|"switch case"| BB46
    BB19 -->|"switch case"| BB45
    BB19 -->|"switch case"| BB44
    BB19 -->|"switch case"| BB43
    BB19 -->|"switch case"| BB42
    BB19 -->|"switch case"| BB41
    BB19 -->|"switch case"| BB40
    BB19 -->|"switch case"| BB39
    BB19 -->|"switch case"| BB38
    BB19 -->|"switch case"| BB37
    BB19 -->|"switch case"| BB36
    BB19 -->|"switch case"| BB35
    BB19 -->|"switch case"| BB34
    BB19 -->|"switch case"| BB33
    BB19 -->|"switch case"| BB32
    BB19 -->|"switch case"| BB31
    BB19 -->|"switch case"| BB30
    BB19 -->|"switch case"| BB29
    BB19 -->|"switch case"| BB28
    BB19 -->|"switch case"| BB27
    BB19 -->|"switch case"| BB26
    BB19 -->|"switch case"| BB25
    BB19 -->|"switch case"| BB24
    BB19 -->|"switch case"| BB23
    BB19 -->|"switch case"| BB22
    BB19 -->|"switch case"| BB21
    BB19 -->|"switch case"| BB20
    BB38 -->|"fallthrough"| BB49
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"fallthrough"| BB49
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"fallthrough"| BB49
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52fe1d | 0x52fe1d | 0 | 1 |
| 1 | 0x52fe22 | 0x52fe22 | 2 | 2 |
| 2 | 0x52fe22 | 0x52fe22 | 1 | 1 |
| 3 | 0x52fe24 | 0x52fe3e | 1 | 2 |
| 4 | 0x52fe44 | 0x52fe46 | 1 | 2 |
| 5 | 0x52fe4c | 0x52fe51 | 1 | 2 |
| 6 | 0x52fe57 | 0x52fe5d | 1 | 2 |
| 7 | 0x52fe5f | 0x52fe71 | 1 | 0 |
| 8 | 0x52fe74 | 0x52fe76 | 1 | 2 |
| 9 | 0x52fe78 | 0x52fe8a | 1 | 0 |
| 10 | 0x52fe8d | 0x52fe8f | 1 | 2 |
| 11 | 0x52feb3 | 0x52feb5 | 1 | 2 |
| 12 | 0x52feb7 | 0x52febe | 1 | 2 |
| 13 | 0x52fec0 | 0x52fed6 | 1 | 0 |
| 14 | 0x52fe91 | 0x52fe98 | 1 | 2 |
| 15 | 0x52fe9a | 0x52feb0 | 1 | 0 |
| 16 | 0x52fed9 | 0x52feed | 3 | 2 |
| 17 | 0x52feef | 0x52fef9 | 1 | 1 |
| 18 | 0x52fefe | 0x52ff0d | 2 | 0 |
| 19 | 0x52ff10 | 0x52ff1f | 2 | 45 |
| 20 | 0x5302e5 | 0x5302ea | 2 | 0 |
| 21 | 0x5302bb | 0x5302cd | 1 | 0 |
| 22 | 0x5302a6 | 0x5302b8 | 1 | 0 |
| 23 | 0x530291 | 0x5302a3 | 1 | 0 |
| 24 | 0x53027c | 0x53028e | 1 | 0 |
| 25 | 0x530267 | 0x530279 | 1 | 0 |
| 26 | 0x530252 | 0x530264 | 1 | 0 |
| 27 | 0x53023d | 0x53024f | 1 | 0 |
| 28 | 0x5302d0 | 0x5302e2 | 1 | 0 |
| 29 | 0x530228 | 0x53023a | 1 | 0 |
| 30 | 0x530213 | 0x530225 | 1 | 0 |
| 31 | 0x5301fe | 0x530210 | 1 | 0 |
| 32 | 0x5301e9 | 0x5301fb | 1 | 0 |
| 33 | 0x5301d4 | 0x5301e6 | 1 | 0 |
| 34 | 0x5301bf | 0x5301d1 | 1 | 0 |
| 35 | 0x5301aa | 0x5301bc | 1 | 0 |
| 36 | 0x530195 | 0x5301a7 | 1 | 0 |
| 37 | 0x530180 | 0x530192 | 1 | 0 |
| 38 | 0x53014c | 0x53015b | 1 | 1 |
| 39 | 0x530139 | 0x53014a | 1 | 1 |
| 40 | 0x530126 | 0x530137 | 1 | 1 |
| 41 | 0x530113 | 0x530124 | 1 | 1 |
| 42 | 0x530100 | 0x530111 | 1 | 1 |
| 43 | 0x5300eb | 0x5300fd | 1 | 0 |
| 44 | 0x5300d8 | 0x5300e9 | 1 | 1 |
| 45 | 0x5300c2 | 0x5300d3 | 1 | 1 |
| 46 | 0x5300ac | 0x5300bd | 1 | 1 |
| 47 | 0x530096 | 0x5300a7 | 1 | 1 |
| 48 | 0x530080 | 0x530091 | 1 | 1 |
| 49 | 0x53015d | 0x53015d | 10 | 1 |
| 50 | 0x53006b | 0x53007d | 1 | 0 |
| 51 | 0x530056 | 0x530068 | 1 | 0 |
| 52 | 0x530041 | 0x530053 | 1 | 0 |
| 53 | 0x53002c | 0x53003e | 1 | 0 |
| 54 | 0x530017 | 0x530029 | 1 | 0 |
| 55 | 0x530002 | 0x530014 | 1 | 0 |
| 56 | 0x52ffed | 0x52ffff | 1 | 0 |
| 57 | 0x52ffd8 | 0x52ffea | 1 | 0 |
| 58 | 0x52ffc3 | 0x52ffd5 | 1 | 0 |
| 59 | 0x52ffae | 0x52ffc0 | 1 | 0 |
| 60 | 0x52ff99 | 0x52ffab | 1 | 0 |
| 61 | 0x52ff84 | 0x52ff96 | 1 | 0 |
| 62 | 0x52ff6f | 0x52ff81 | 1 | 0 |
| 63 | 0x52ff5a | 0x52ff6c | 1 | 0 |
| 64 | 0x52ff45 | 0x52ff57 | 1 | 0 |
| 65 | 0x52ff26 | 0x52ff40 | 1 | 1 |
| 66 | 0x530162 | 0x53017d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar5` | local | 14 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `in_EDX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `pcVar4` | local | 3 |
| `puVar2` | local | 38 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000369, 4) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x719360, 8) |
| call_arg | callee: (ram, 0x719360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0052fe1d["FUN_0052fe1d"]
    FUN_004012a6_caller["FUN_004012a6"]
    FUN_004012a6_caller --> FUN_0052fe1d
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_00719360_callee["FUN_00719360"]
    FUN_0052fe1d -->|"call"| FUN_00719360_callee
    FUN_00719360_callee["FUN_00719360"]
    FUN_0052fe1d -->|"call"| FUN_00719360_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052fe1d -->|"call"| FUN_006a0050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004012a6` | `—` | `0x4012a6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52fe69` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52fe82` | No | No |  |
| `FUN_00719360` | `—` | `0x719360` | `0x52fede` | No | No |  |
| `FUN_00719360` | `—` | `0x719360` | `0x52fef1` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52ff4f` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52ff64` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52ff79` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52ff8e` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52ffa3` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52ffb8` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52ffcd` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52ffe2` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52fff7` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x53000c` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x530021` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x530036` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x53004b` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x530060` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x530075` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5300f5` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x530167` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x53016d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x53018a` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x53019f` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5301b4` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5301c9` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5301de` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5301f3` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x530208` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x53021d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x530232` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x530247` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x53025c` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x530271` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x530286` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x53029b` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5302b0` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5302c5` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5302da` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4012ab` | FUN_004012a6 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb714bc` | — | FUN_0052fe1d | — | DATA | Yes | Yes |
