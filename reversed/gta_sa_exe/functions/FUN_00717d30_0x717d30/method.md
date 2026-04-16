# Function: `FUN_00717d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717d30` |
| **Signature** | `undefined FUN_00717d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 76 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x717d30\n0x717d53"]
    BB1["Block 1\n0x717d59\n0x717d62"]
    BB2["Block 2\n0x717d69\n0x717d69"]
    BB3["Block 3\n0x717d64\n0x717d67"]
    BB4["Block 4\n0x717d6e\n0x717db3"]
    BB5["Block 5\n0x717db9\n0x717dc8"]
    BB6["Block 6\n0x717dca\n0x717dcd"]
    BB7["Block 7\n0x717dd0\n0x717dd4"]
    BB8["Block 8\n0x717dd6\n0x717dd6"]
    BB9["Block 9\n0x717dd7\n0x717dda"]
    BB10["Block 10\n0x717ddc\n0x717df5"]
    BB11["Block 11\n0x717dfb\n0x717e0a"]
    BB12["Block 12\n0x717e10\n0x717e10"]
    BB13["Block 13\n0x717e16\n0x717e31"]
    BB14["Block 14\n0x717e46\n0x717e46"]
    BB15["Block 15\n0x717e33\n0x717e44"]
    BB16["Block 16\n0x717e48\n0x717e50"]
    BB17["Block 17\n0x717e52\n0x717e60"]
    BB18["Block 18\n0x717e73\n0x717e79"]
    BB19["Block 19\n0x717e62\n0x717e71"]
    BB20["Block 20\n0x717e7c\n0x717e89"]
    BB21["Block 21\n0x717e90\n0x717e99"]
    BB22["Block 22\n0x717e9f\n0x717eaf"]
    BB23["Block 23\n0x717eb5\n0x717ed0"]
    BB24["Block 24\n0x717ee5\n0x717ee5"]
    BB25["Block 25\n0x717ed2\n0x717ee3"]
    BB26["Block 26\n0x717ee7\n0x717f05"]
    BB27["Block 27\n0x717f07\n0x717f15"]
    BB28["Block 28\n0x717f28\n0x717f2e"]
    BB29["Block 29\n0x717f17\n0x717f26"]
    BB30["Block 30\n0x717f31\n0x717f52"]
    BB31["Block 31\n0x717f59\n0x717f6a"]
    BB32["Block 32\n0x717f70\n0x717f75"]
    BB33["Block 33\n0x71856d\n0x71857f"]
    BB34["Block 34\n0x717f7b\n0x717f8c"]
    BB35["Block 35\n0x717fab\n0x717fbc"]
    BB36["Block 36\n0x717f8e\n0x717fa9"]
    BB37["Block 37\n0x717fc0\n0x717fd7"]
    BB38["Block 38\n0x717fdd\n0x717fdd"]
    BB39["Block 39\n0x717fe3\n0x718049"]
    BB40["Block 40\n0x71804b\n0x718075"]
    BB41["Block 41\n0x718079\n0x71807d"]
    BB42["Block 42\n0x718083\n0x71811e"]
    BB43["Block 43\n0x718120\n0x71812c"]
    BB44["Block 44\n0x718137\n0x71813a"]
    BB45["Block 45\n0x71812e\n0x718135"]
    BB46["Block 46\n0x71813f\n0x718148"]
    BB47["Block 47\n0x71814d\n0x71815e"]
    BB48["Block 48\n0x718164\n0x718174"]
    BB49["Block 49\n0x71817a\n0x71817a"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB13
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB23
    BB32 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB39
    BB48 -->|"branch true"| BB49
    MORE["... 26 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717d30 | 0x717d53 | 0 | 2 |
| 1 | 0x717d59 | 0x717d62 | 1 | 2 |
| 2 | 0x717d69 | 0x717d69 | 1 | 1 |
| 3 | 0x717d64 | 0x717d67 | 1 | 1 |
| 4 | 0x717d6e | 0x717db3 | 2 | 2 |
| 5 | 0x717db9 | 0x717dc8 | 1 | 2 |
| 6 | 0x717dca | 0x717dcd | 1 | 1 |
| 7 | 0x717dd0 | 0x717dd4 | 2 | 2 |
| 8 | 0x717dd6 | 0x717dd6 | 1 | 1 |
| 9 | 0x717dd7 | 0x717dda | 2 | 2 |
| 10 | 0x717ddc | 0x717df5 | 2 | 2 |
| 11 | 0x717dfb | 0x717e0a | 1 | 2 |
| 12 | 0x717e10 | 0x717e10 | 1 | 1 |
| 13 | 0x717e16 | 0x717e31 | 2 | 2 |
| 14 | 0x717e46 | 0x717e46 | 1 | 1 |
| 15 | 0x717e33 | 0x717e44 | 1 | 1 |
| 16 | 0x717e48 | 0x717e50 | 2 | 2 |
| 17 | 0x717e52 | 0x717e60 | 1 | 2 |
| 18 | 0x717e73 | 0x717e79 | 1 | 1 |
| 19 | 0x717e62 | 0x717e71 | 1 | 1 |
| 20 | 0x717e7c | 0x717e89 | 2 | 1 |
| 21 | 0x717e90 | 0x717e99 | 2 | 2 |
| 22 | 0x717e9f | 0x717eaf | 2 | 2 |
| 23 | 0x717eb5 | 0x717ed0 | 2 | 2 |
| 24 | 0x717ee5 | 0x717ee5 | 1 | 1 |
| 25 | 0x717ed2 | 0x717ee3 | 1 | 1 |
| 26 | 0x717ee7 | 0x717f05 | 2 | 2 |
| 27 | 0x717f07 | 0x717f15 | 1 | 2 |
| 28 | 0x717f28 | 0x717f2e | 1 | 1 |
| 29 | 0x717f17 | 0x717f26 | 1 | 1 |
| 30 | 0x717f31 | 0x717f52 | 2 | 1 |
| 31 | 0x717f59 | 0x717f6a | 2 | 2 |
| 32 | 0x717f70 | 0x717f75 | 4 | 2 |
| 33 | 0x71856d | 0x71857f | 1 | 0 |
| 34 | 0x717f7b | 0x717f8c | 2 | 2 |
| 35 | 0x717fab | 0x717fbc | 1 | 1 |
| 36 | 0x717f8e | 0x717fa9 | 1 | 1 |
| 37 | 0x717fc0 | 0x717fd7 | 2 | 2 |
| 38 | 0x717fdd | 0x717fdd | 1 | 1 |
| 39 | 0x717fe3 | 0x718049 | 2 | 2 |
| 40 | 0x71804b | 0x718075 | 1 | 1 |
| 41 | 0x718079 | 0x71807d | 2 | 2 |
| 42 | 0x718083 | 0x71811e | 1 | 2 |
| 43 | 0x718120 | 0x71812c | 1 | 2 |
| 44 | 0x718137 | 0x71813a | 1 | 1 |
| 45 | 0x71812e | 0x718135 | 1 | 1 |
| 46 | 0x71813f | 0x718148 | 3 | 1 |
| 47 | 0x71814d | 0x71815e | 2 | 2 |
| 48 | 0x718164 | 0x718174 | 2 | 2 |
| 49 | 0x71817a | 0x71817a | 1 | 1 |
| 50 | 0x718182 | 0x7181f0 | 2 | 2 |
| 51 | 0x7181f2 | 0x71821c | 1 | 1 |
| 52 | 0x718220 | 0x718229 | 2 | 2 |
| 53 | 0x71822f | 0x7182d8 | 1 | 2 |
| 54 | 0x7182da | 0x7182e6 | 1 | 2 |
| 55 | 0x7182f1 | 0x7182f4 | 1 | 1 |
| 56 | 0x7182e8 | 0x7182ef | 1 | 1 |
| 57 | 0x7182f9 | 0x71830c | 3 | 1 |
| 58 | 0x718311 | 0x71832d | 2 | 2 |
| 59 | 0x718333 | 0x718343 | 2 | 2 |
| 60 | 0x718349 | 0x718349 | 1 | 1 |
| 61 | 0x718351 | 0x7183c8 | 2 | 2 |
| 62 | 0x7183ca | 0x7183f4 | 1 | 1 |
| 63 | 0x7183f8 | 0x718401 | 2 | 2 |
| 64 | 0x718407 | 0x7184b1 | 1 | 2 |
| 65 | 0x7184b3 | 0x7184bf | 1 | 2 |
| 66 | 0x7184ca | 0x7184cd | 1 | 1 |
| 67 | 0x7184c1 | 0x7184c8 | 1 | 1 |
| 68 | 0x7184d2 | 0x7184e5 | 3 | 1 |
| 69 | 0x7184ea | 0x718506 | 2 | 2 |
| 70 | 0x71850c | 0x718513 | 2 | 2 |
| 71 | 0x71851a | 0x71851a | 1 | 1 |
| 72 | 0x718515 | 0x718518 | 1 | 1 |
| 73 | 0x71851f | 0x718564 | 2 | 2 |
| 74 | 0x718566 | 0x718568 | 1 | 1 |
| 75 | 0x71856d | 0x71857f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `fStack_10` | local | 9 |
| `fVar1` | local | 5 |
| `fVar12` | local | 13 |
| `fVar14` | local | 9 |
| `fVar15` | local | 9 |
| `fVar18` | local | 3 |
| `fVar2` | local | 5 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `fVar6` | local | 3 |
| `fVar7` | local | 3 |
| `fVar8` | local | 3 |
| `fVar9` | local | 3 |
| `iStack_58` | local | 6 |
| `iStack_5c` | local | 9 |
| `iVar11` | local | 7 |
| `iVar13` | local | 3 |
| `iVar16` | local | 13 |
| `iVar17` | local | 5 |
| `in_ECX` | local | 1 |
| `pfVar10` | local | 12 |
| `puStack_8` | local | 50 |
| `pvStack_c` | local | 51 |
| `uStack_4` | local | 52 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00717d30["FUN_00717d30"]
    FUN_00718580_caller["FUN_00718580"]
    FUN_00718580_caller --> FUN_00717d30
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_00717d30 -->|"call"| FUN_005a1ee0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_00717d30 -->|"call"| FUN_005a1d70_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00717d30 -->|"call"| FUN_00563220_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_00717d30 -->|"call"| FUN_005a1ee0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_00717d30 -->|"call"| FUN_005a1d70_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00717d30 -->|"call"| FUN_00563220_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00717d30 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00717d30 -->|"call"| FUN_00821b40_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00717d30 -->|"call"| FUN_0059c910_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_00717d30 -->|"call"| FUN_0059bbc0_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_00717d30 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_00717d30 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_00717d30 -->|"call"| FUN_00532b00_callee
    FUN_00542560_callee["FUN_00542560"]
    FUN_00717d30 -->|"call"| FUN_00542560_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00717d30 -->|"call"| FUN_0059c910_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_00717d30 -->|"call"| FUN_0059bbc0_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_00717d30 -->|"call"| FUN_0059ad70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00718580` | `—` | `0x718580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x717e1b` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x717e3f` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x717e7f` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x717eba` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x717ede` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x717f3e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x717f9c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x717fb3` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x718005` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x7180dd` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x718130` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x71813a` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x718141` | No | No |  |
| `FUN_00542560` | `—` | `0x542560` | `0x718148` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7181ac` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x71827e` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x7182ea` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x7182f4` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x718300` | No | No |  |
| `FUN_00542560` | `—` | `0x542560` | `0x71830c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x718384` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x718457` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x7184c3` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x7184cd` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x7184d9` | No | No |  |
| `FUN_00542560` | `—` | `0x542560` | `0x7184e5` | No | No |  |
| `FUN_00717860` | `—` | `0x717860` | `0x718568` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x718599` | FUN_00718580 | — | UNCONDITIONAL_CALL | Yes | Yes |
