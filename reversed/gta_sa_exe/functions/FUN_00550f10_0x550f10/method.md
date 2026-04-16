# Function: `FUN_00550f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x550f10` |
| **Signature** | `undefined FUN_00550f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x550f10\n0x550f3e"]
    BB1["Block 1\n0x550f53\n0x550f53"]
    BB2["Block 2\n0x550f40\n0x550f51"]
    BB3["Block 3\n0x550f55\n0x550f7a"]
    BB4["Block 4\n0x550f8f\n0x550f8f"]
    BB5["Block 5\n0x550f7c\n0x550f8d"]
    BB6["Block 6\n0x550f91\n0x550fb2"]
    BB7["Block 7\n0x550fc7\n0x550fc7"]
    BB8["Block 8\n0x550fb4\n0x550fc5"]
    BB9["Block 9\n0x550fc9\n0x550fea"]
    BB10["Block 10\n0x550fff\n0x550fff"]
    BB11["Block 11\n0x550fec\n0x550ffd"]
    BB12["Block 12\n0x551001\n0x551022"]
    BB13["Block 13\n0x551034\n0x551034"]
    BB14["Block 14\n0x551024\n0x551032"]
    BB15["Block 15\n0x551036\n0x551057"]
    BB16["Block 16\n0x55106c\n0x55106c"]
    BB17["Block 17\n0x551059\n0x55106a"]
    BB18["Block 18\n0x55106e\n0x55108f"]
    BB19["Block 19\n0x5510a4\n0x5510a4"]
    BB20["Block 20\n0x551091\n0x5510a2"]
    BB21["Block 21\n0x5510a6\n0x5510c7"]
    BB22["Block 22\n0x5510dc\n0x5510dc"]
    BB23["Block 23\n0x5510c9\n0x5510da"]
    BB24["Block 24\n0x5510de\n0x5510ff"]
    BB25["Block 25\n0x551114\n0x551114"]
    BB26["Block 26\n0x551101\n0x551112"]
    BB27["Block 27\n0x551116\n0x551137"]
    BB28["Block 28\n0x55114c\n0x55114c"]
    BB29["Block 29\n0x551139\n0x55114a"]
    BB30["Block 30\n0x55114e\n0x55116f"]
    BB31["Block 31\n0x551184\n0x551184"]
    BB32["Block 32\n0x551171\n0x551182"]
    BB33["Block 33\n0x551186\n0x5511a7"]
    BB34["Block 34\n0x5511b9\n0x5511b9"]
    BB35["Block 35\n0x5511a9\n0x5511b7"]
    BB36["Block 36\n0x5511bb\n0x5511dc"]
    BB37["Block 37\n0x5511ee\n0x5511ee"]
    BB38["Block 38\n0x5511de\n0x5511ec"]
    BB39["Block 39\n0x5511f0\n0x551211"]
    BB40["Block 40\n0x551223\n0x551223"]
    BB41["Block 41\n0x551213\n0x551221"]
    BB42["Block 42\n0x551225\n0x551246"]
    BB43["Block 43\n0x551258\n0x551258"]
    BB44["Block 44\n0x551248\n0x551256"]
    BB45["Block 45\n0x55125a\n0x55127b"]
    BB46["Block 46\n0x551290\n0x551290"]
    BB47["Block 47\n0x55127d\n0x55128e"]
    BB48["Block 48\n0x551292\n0x5512b4"]
    BB49["Block 49\n0x5512d8\n0x5512ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x550f10 | 0x550f3e | 0 | 2 |
| 1 | 0x550f53 | 0x550f53 | 1 | 1 |
| 2 | 0x550f40 | 0x550f51 | 1 | 1 |
| 3 | 0x550f55 | 0x550f7a | 2 | 2 |
| 4 | 0x550f8f | 0x550f8f | 1 | 1 |
| 5 | 0x550f7c | 0x550f8d | 1 | 1 |
| 6 | 0x550f91 | 0x550fb2 | 2 | 2 |
| 7 | 0x550fc7 | 0x550fc7 | 1 | 1 |
| 8 | 0x550fb4 | 0x550fc5 | 1 | 1 |
| 9 | 0x550fc9 | 0x550fea | 2 | 2 |
| 10 | 0x550fff | 0x550fff | 1 | 1 |
| 11 | 0x550fec | 0x550ffd | 1 | 1 |
| 12 | 0x551001 | 0x551022 | 2 | 2 |
| 13 | 0x551034 | 0x551034 | 1 | 1 |
| 14 | 0x551024 | 0x551032 | 1 | 1 |
| 15 | 0x551036 | 0x551057 | 2 | 2 |
| 16 | 0x55106c | 0x55106c | 1 | 1 |
| 17 | 0x551059 | 0x55106a | 1 | 1 |
| 18 | 0x55106e | 0x55108f | 2 | 2 |
| 19 | 0x5510a4 | 0x5510a4 | 1 | 1 |
| 20 | 0x551091 | 0x5510a2 | 1 | 1 |
| 21 | 0x5510a6 | 0x5510c7 | 2 | 2 |
| 22 | 0x5510dc | 0x5510dc | 1 | 1 |
| 23 | 0x5510c9 | 0x5510da | 1 | 1 |
| 24 | 0x5510de | 0x5510ff | 2 | 2 |
| 25 | 0x551114 | 0x551114 | 1 | 1 |
| 26 | 0x551101 | 0x551112 | 1 | 1 |
| 27 | 0x551116 | 0x551137 | 2 | 2 |
| 28 | 0x55114c | 0x55114c | 1 | 1 |
| 29 | 0x551139 | 0x55114a | 1 | 1 |
| 30 | 0x55114e | 0x55116f | 2 | 2 |
| 31 | 0x551184 | 0x551184 | 1 | 1 |
| 32 | 0x551171 | 0x551182 | 1 | 1 |
| 33 | 0x551186 | 0x5511a7 | 2 | 2 |
| 34 | 0x5511b9 | 0x5511b9 | 1 | 1 |
| 35 | 0x5511a9 | 0x5511b7 | 1 | 1 |
| 36 | 0x5511bb | 0x5511dc | 2 | 2 |
| 37 | 0x5511ee | 0x5511ee | 1 | 1 |
| 38 | 0x5511de | 0x5511ec | 1 | 1 |
| 39 | 0x5511f0 | 0x551211 | 2 | 2 |
| 40 | 0x551223 | 0x551223 | 1 | 1 |
| 41 | 0x551213 | 0x551221 | 1 | 1 |
| 42 | 0x551225 | 0x551246 | 2 | 2 |
| 43 | 0x551258 | 0x551258 | 1 | 1 |
| 44 | 0x551248 | 0x551256 | 1 | 1 |
| 45 | 0x55125a | 0x55127b | 2 | 2 |
| 46 | 0x551290 | 0x551290 | 1 | 1 |
| 47 | 0x55127d | 0x55128e | 1 | 1 |
| 48 | 0x551292 | 0x5512b4 | 2 | 2 |
| 49 | 0x5512d8 | 0x5512ed | 1 | 0 |
| 50 | 0x5512b6 | 0x5512d7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 51 |
| `pvStack_c` | local | 51 |
| `pvVar1` | local | 17 |
| `uStack_4` | local | 68 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x550180, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x550250, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x550320, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5503f0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5504c0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x550570, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x550640, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5506f0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5507c0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x550890, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x550960, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x550a30, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x550b00, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x550bd0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x550ca0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00550f10["FUN_00550f10"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_00550f10
    operator_new_callee["operator_new"]
    FUN_00550f10 -->|"call"| operator_new_callee
    FUN_00550180_callee["FUN_00550180"]
    FUN_00550f10 -->|"call"| FUN_00550180_callee
    operator_new_callee["operator_new"]
    FUN_00550f10 -->|"call"| operator_new_callee
    FUN_00550250_callee["FUN_00550250"]
    FUN_00550f10 -->|"call"| FUN_00550250_callee
    operator_new_callee["operator_new"]
    FUN_00550f10 -->|"call"| operator_new_callee
    FUN_00550320_callee["FUN_00550320"]
    FUN_00550f10 -->|"call"| FUN_00550320_callee
    operator_new_callee["operator_new"]
    FUN_00550f10 -->|"call"| operator_new_callee
    FUN_005503f0_callee["FUN_005503f0"]
    FUN_00550f10 -->|"call"| FUN_005503f0_callee
    operator_new_callee["operator_new"]
    FUN_00550f10 -->|"call"| operator_new_callee
    FUN_005504c0_callee["FUN_005504c0"]
    FUN_00550f10 -->|"call"| FUN_005504c0_callee
    operator_new_callee["operator_new"]
    FUN_00550f10 -->|"call"| operator_new_callee
    FUN_00550570_callee["FUN_00550570"]
    FUN_00550f10 -->|"call"| FUN_00550570_callee
    operator_new_callee["operator_new"]
    FUN_00550f10 -->|"call"| operator_new_callee
    FUN_00550640_callee["FUN_00550640"]
    FUN_00550f10 -->|"call"| FUN_00550640_callee
    operator_new_callee["operator_new"]
    FUN_00550f10 -->|"call"| operator_new_callee
    FUN_005506f0_callee["FUN_005506f0"]
    FUN_00550f10 -->|"call"| FUN_005506f0_callee
    operator_new_callee["operator_new"]
    FUN_00550f10 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x550f28` | No | No |  |
| `FUN_00550180` | `—` | `0x550180` | `0x550f4c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x550f64` | No | No |  |
| `FUN_00550250` | `—` | `0x550250` | `0x550f88` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x550f9c` | No | No |  |
| `FUN_00550320` | `—` | `0x550320` | `0x550fc0` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x550fd4` | No | No |  |
| `FUN_005503f0` | `—` | `0x5503f0` | `0x550ff8` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x55100c` | No | No |  |
| `FUN_005504c0` | `—` | `0x5504c0` | `0x55102d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x551041` | No | No |  |
| `FUN_00550570` | `—` | `0x550570` | `0x551065` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x551079` | No | No |  |
| `FUN_00550640` | `—` | `0x550640` | `0x55109d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5510b1` | No | No |  |
| `FUN_005506f0` | `—` | `0x5506f0` | `0x5510d5` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5510e9` | No | No |  |
| `FUN_005507c0` | `—` | `0x5507c0` | `0x55110d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x551121` | No | No |  |
| `FUN_00550890` | `—` | `0x550890` | `0x551145` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x551159` | No | No |  |
| `FUN_00550960` | `—` | `0x550960` | `0x55117d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x551191` | No | No |  |
| `FUN_00550a30` | `—` | `0x550a30` | `0x5511b2` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5511c6` | No | No |  |
| `FUN_00550b00` | `—` | `0x550b00` | `0x5511e7` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5511fb` | No | No |  |
| `FUN_00550bd0` | `—` | `0x550bd0` | `0x55121c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x551230` | No | No |  |
| `FUN_00550ca0` | `—` | `0x550ca0` | `0x551251` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x551265` | No | No |  |
| `FUN_00550d70` | `—` | `0x550d70` | `0x551289` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x55129d` | No | No |  |
| `FUN_00550e40` | `—` | `0x550e40` | `0x5512bf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf85b` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
