# Function: `FUN_0065ef80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ef80` |
| **Signature** | `undefined FUN_0065ef80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x65ef80\n0x65efe2"]
    BB1["Block 1\n0x65efe4\n0x65eff3"]
    BB2["Block 2\n0x65eff5\n0x65f00d"]
    BB3["Block 3\n0x65f00f\n0x65f011"]
    BB4["Block 4\n0x65f017\n0x65f04a"]
    BB5["Block 5\n0x65f04d\n0x65f054"]
    BB6["Block 6\n0x65f056\n0x65f058"]
    BB7["Block 7\n0x65f05a\n0x65f05e"]
    BB8["Block 8\n0x65f063\n0x65f065"]
    BB9["Block 9\n0x65f067\n0x65f06b"]
    BB10["Block 10\n0x65f070\n0x65f072"]
    BB11["Block 11\n0x65f074\n0x65f078"]
    BB12["Block 12\n0x65f07d\n0x65f07d"]
    BB13["Block 13\n0x65f084\n0x65f09a"]
    BB14["Block 14\n0x65f09c\n0x65f09e"]
    BB15["Block 15\n0x65f0a0\n0x65f0b7"]
    BB16["Block 16\n0x65f0ba\n0x65f0bc"]
    BB17["Block 17\n0x65f0be\n0x65f0c5"]
    BB18["Block 18\n0x65f0c7\n0x65f0c9"]
    BB19["Block 19\n0x65f0cb\n0x65f0d1"]
    BB20["Block 20\n0x65f0d3\n0x65f0d5"]
    BB21["Block 21\n0x65f0d7\n0x65f0dd"]
    BB22["Block 22\n0x65f0df\n0x65f0f8"]
    BB23["Block 23\n0x65f0fb\n0x65f0fd"]
    BB24["Block 24\n0x65f0ff\n0x65f101"]
    BB25["Block 25\n0x65f103\n0x65f107"]
    BB26["Block 26\n0x65f10c\n0x65f10e"]
    BB27["Block 27\n0x65f110\n0x65f114"]
    BB28["Block 28\n0x65f119\n0x65f121"]
    BB29["Block 29\n0x65f123\n0x65f129"]
    BB30["Block 30\n0x65f12b\n0x65f136"]
    BB31["Block 31\n0x65f138\n0x65f14a"]
    BB32["Block 32\n0x65f1a8\n0x65f1b6"]
    BB33["Block 33\n0x65f259\n0x65f267"]
    BB34["Block 34\n0x65f321\n0x65f328"]
    BB35["Block 35\n0x65f26d\n0x65f26f"]
    BB36["Block 36\n0x65f271\n0x65f278"]
    BB37["Block 37\n0x65f27a\n0x65f27c"]
    BB38["Block 38\n0x65f27e\n0x65f29c"]
    BB39["Block 39\n0x65f2a3\n0x65f2c5"]
    BB40["Block 40\n0x65f2c7\n0x65f2e5"]
    BB41["Block 41\n0x65f2ec\n0x65f309"]
    BB42["Block 42\n0x65f1bc\n0x65f1be"]
    BB43["Block 43\n0x65f1c0\n0x65f1dd"]
    BB44["Block 44\n0x65f1e4\n0x65f201"]
    BB45["Block 45\n0x65f203\n0x65f221"]
    BB46["Block 46\n0x65f228\n0x65f245"]
    BB47["Block 47\n0x65f247\n0x65f24d"]
    BB48["Block 48\n0x65f24f\n0x65f254"]
    BB49["Block 49\n0x65f14c\n0x65f14e"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB49
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB42
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65ef80 | 0x65efe2 | 0 | 2 |
| 1 | 0x65efe4 | 0x65eff3 | 1 | 2 |
| 2 | 0x65eff5 | 0x65f00d | 1 | 2 |
| 3 | 0x65f00f | 0x65f011 | 1 | 1 |
| 4 | 0x65f017 | 0x65f04a | 2 | 0 |
| 5 | 0x65f04d | 0x65f054 | 2 | 2 |
| 6 | 0x65f056 | 0x65f058 | 1 | 2 |
| 7 | 0x65f05a | 0x65f05e | 1 | 1 |
| 8 | 0x65f063 | 0x65f065 | 2 | 2 |
| 9 | 0x65f067 | 0x65f06b | 1 | 1 |
| 10 | 0x65f070 | 0x65f072 | 2 | 2 |
| 11 | 0x65f074 | 0x65f078 | 1 | 1 |
| 12 | 0x65f07d | 0x65f07d | 2 | 1 |
| 13 | 0x65f084 | 0x65f09a | 2 | 2 |
| 14 | 0x65f09c | 0x65f09e | 1 | 2 |
| 15 | 0x65f0a0 | 0x65f0b7 | 1 | 1 |
| 16 | 0x65f0ba | 0x65f0bc | 2 | 2 |
| 17 | 0x65f0be | 0x65f0c5 | 1 | 1 |
| 18 | 0x65f0c7 | 0x65f0c9 | 2 | 2 |
| 19 | 0x65f0cb | 0x65f0d1 | 1 | 1 |
| 20 | 0x65f0d3 | 0x65f0d5 | 2 | 2 |
| 21 | 0x65f0d7 | 0x65f0dd | 1 | 1 |
| 22 | 0x65f0df | 0x65f0f8 | 2 | 0 |
| 23 | 0x65f0fb | 0x65f0fd | 1 | 2 |
| 24 | 0x65f0ff | 0x65f101 | 1 | 2 |
| 25 | 0x65f103 | 0x65f107 | 1 | 1 |
| 26 | 0x65f10c | 0x65f10e | 2 | 2 |
| 27 | 0x65f110 | 0x65f114 | 1 | 1 |
| 28 | 0x65f119 | 0x65f121 | 2 | 1 |
| 29 | 0x65f123 | 0x65f129 | 2 | 2 |
| 30 | 0x65f12b | 0x65f136 | 1 | 1 |
| 31 | 0x65f138 | 0x65f14a | 2 | 2 |
| 32 | 0x65f1a8 | 0x65f1b6 | 1 | 2 |
| 33 | 0x65f259 | 0x65f267 | 1 | 2 |
| 34 | 0x65f321 | 0x65f328 | 1 | 0 |
| 35 | 0x65f26d | 0x65f26f | 1 | 2 |
| 36 | 0x65f271 | 0x65f278 | 1 | 1 |
| 37 | 0x65f27a | 0x65f27c | 2 | 2 |
| 38 | 0x65f27e | 0x65f29c | 1 | 1 |
| 39 | 0x65f2a3 | 0x65f2c5 | 2 | 2 |
| 40 | 0x65f2c7 | 0x65f2e5 | 1 | 1 |
| 41 | 0x65f2ec | 0x65f309 | 2 | 1 |
| 42 | 0x65f1bc | 0x65f1be | 1 | 2 |
| 43 | 0x65f1c0 | 0x65f1dd | 1 | 1 |
| 44 | 0x65f1e4 | 0x65f201 | 2 | 2 |
| 45 | 0x65f203 | 0x65f221 | 1 | 1 |
| 46 | 0x65f228 | 0x65f245 | 2 | 2 |
| 47 | 0x65f247 | 0x65f24d | 1 | 1 |
| 48 | 0x65f24f | 0x65f254 | 2 | 1 |
| 49 | 0x65f14c | 0x65f14e | 1 | 2 |
| 50 | 0x65f150 | 0x65f16d | 1 | 1 |
| 51 | 0x65f174 | 0x65f188 | 2 | 2 |
| 52 | 0x65f18a | 0x65f190 | 1 | 1 |
| 53 | 0x65f192 | 0x65f194 | 2 | 2 |
| 54 | 0x65f196 | 0x65f19c | 1 | 1 |
| 55 | 0x65f19e | 0x65f1a3 | 2 | 1 |
| 56 | 0x65f30c | 0x65f328 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar8` | local | 9 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 5 |
| `puVar3` | local | 5 |
| `puVar4` | local | 3 |
| `puVar5` | local | 1 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6923f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0065ef80["FUN_0065ef80"]
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0065ef80 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0065ef80 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0065ef80 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0065ef80 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0065ef80 -->|"call"| FUN_004d68b0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0065ef80 -->|"call"| FUN_006010a0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0065ef80 -->|"call"| FUN_006010a0_callee
    FUN_006923f0_callee["FUN_006923f0"]
    FUN_0065ef80 -->|"call"| FUN_006923f0_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0065ef80 -->|"call"| FUN_004cea80_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0065ef80 -->|"call"| FUN_004cea80_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0065ef80 -->|"call"| FUN_004cea80_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0065ef80 -->|"call"| FUN_004d4610_callee
    None_callee[""]
    FUN_0065ef80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0065ef80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0065ef80 --->|"indirect"| None_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0065ef80 -->|"call"| FUN_004cea80_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0065ef80 -->|"call"| FUN_004cea80_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x65ef95` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x65efa4` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x65efb1` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x65efbe` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x65efcb` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x65efec` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x65f037` | No | No |  |
| `FUN_006923f0` | `—` | `0x6923f0` | `0x65f03e` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x65f05e` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x65f06b` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x65f078` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x65f0b2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65f0c5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65f0d1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65f0dd` | Yes | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x65f107` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x65f114` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65f121` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65f136` | Yes | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x65f15c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65f190` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65f19c` | Yes | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x65f1cc` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x65f210` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65f24d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65f278` | Yes | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x65f28b` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x65f2d4` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x65f30f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6635d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
