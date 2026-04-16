# Function: `FUN_007810c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7810c0` |
| **Signature** | `undefined FUN_007810c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x7810c0\n0x7810ed"]
    BB1["Block 1\n0x7810ef\n0x7810f2"]
    BB2["Block 2\n0x7810f5\n0x7810fb"]
    BB3["Block 3\n0x7812b7\n0x7812bc"]
    BB4["Block 4\n0x7812c2\n0x7812ce"]
    BB5["Block 5\n0x7812d3\n0x7812e9"]
    BB6["Block 6\n0x7812ef\n0x7812ef"]
    BB7["Block 7\n0x7812ef\n0x7812ef"]
    BB8["Block 8\n0x7812f1\n0x7812fe"]
    BB9["Block 9\n0x781301\n0x781301"]
    BB10["Block 10\n0x781301\n0x781301"]
    BB11["Block 11\n0x781308\n0x781308"]
    BB12["Block 12\n0x78130e\n0x781322"]
    BB13["Block 13\n0x781324\n0x781324"]
    BB14["Block 14\n0x78132a\n0x781384"]
    BB15["Block 15\n0x781386\n0x78138e"]
    BB16["Block 16\n0x781394\n0x7813e9"]
    BB17["Block 17\n0x7813eb\n0x7813fb"]
    BB18["Block 18\n0x781404\n0x781408"]
    BB19["Block 19\n0x78145b\n0x781469"]
    BB20["Block 20\n0x78146b\n0x781479"]
    BB21["Block 21\n0x78147c\n0x781491"]
    BB22["Block 22\n0x781493\n0x78149e"]
    BB23["Block 23\n0x7814a1\n0x7814a1"]
    BB24["Block 24\n0x7814a1\n0x7814a1"]
    BB25["Block 25\n0x7814a3\n0x7814a5"]
    BB26["Block 26\n0x7814a8\n0x7814a8"]
    BB27["Block 27\n0x7814a8\n0x7814a8"]
    BB28["Block 28\n0x78140a\n0x781415"]
    BB29["Block 29\n0x781418\n0x781418"]
    BB30["Block 30\n0x781418\n0x781418"]
    BB31["Block 31\n0x78141a\n0x78141c"]
    BB32["Block 32\n0x78141f\n0x78141f"]
    BB33["Block 33\n0x78141f\n0x78141f"]
    BB34["Block 34\n0x781421\n0x78142f"]
    BB35["Block 35\n0x781431\n0x78143f"]
    BB36["Block 36\n0x781442\n0x781457"]
    BB37["Block 37\n0x7814aa\n0x7814bd"]
    BB38["Block 38\n0x781101\n0x781106"]
    BB39["Block 39\n0x78110c\n0x78110c"]
    BB40["Block 40\n0x78110f\n0x781146"]
    BB41["Block 41\n0x781146\n0x781146"]
    BB42["Block 42\n0x78114c\n0x781160"]
    BB43["Block 43\n0x781162\n0x781162"]
    BB44["Block 44\n0x781168\n0x781225"]
    BB45["Block 45\n0x78122e\n0x781235"]
    BB46["Block 46\n0x781264\n0x781283"]
    BB47["Block 47\n0x781286\n0x781286"]
    BB48["Block 48\n0x781286\n0x781286"]
    BB49["Block 49\n0x781288\n0x78128d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB38
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB11
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch true"| BB5
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB41
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB48
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7810c0 | 0x7810ed | 0 | 2 |
| 1 | 0x7810ef | 0x7810f2 | 1 | 1 |
| 2 | 0x7810f5 | 0x7810fb | 2 | 2 |
| 3 | 0x7812b7 | 0x7812bc | 1 | 2 |
| 4 | 0x7812c2 | 0x7812ce | 1 | 1 |
| 5 | 0x7812d3 | 0x7812e9 | 2 | 1 |
| 6 | 0x7812ef | 0x7812ef | 2 | 2 |
| 7 | 0x7812ef | 0x7812ef | 1 | 1 |
| 8 | 0x7812f1 | 0x7812fe | 1 | 1 |
| 9 | 0x781301 | 0x781301 | 2 | 2 |
| 10 | 0x781301 | 0x781301 | 1 | 1 |
| 11 | 0x781308 | 0x781308 | 2 | 2 |
| 12 | 0x78130e | 0x781322 | 1 | 2 |
| 13 | 0x781324 | 0x781324 | 1 | 1 |
| 14 | 0x78132a | 0x781384 | 2 | 2 |
| 15 | 0x781386 | 0x78138e | 1 | 1 |
| 16 | 0x781394 | 0x7813e9 | 2 | 2 |
| 17 | 0x7813eb | 0x7813fb | 2 | 1 |
| 18 | 0x781404 | 0x781408 | 1 | 2 |
| 19 | 0x78145b | 0x781469 | 1 | 2 |
| 20 | 0x78146b | 0x781479 | 1 | 1 |
| 21 | 0x78147c | 0x781491 | 2 | 2 |
| 22 | 0x781493 | 0x78149e | 2 | 1 |
| 23 | 0x7814a1 | 0x7814a1 | 2 | 2 |
| 24 | 0x7814a1 | 0x7814a1 | 1 | 1 |
| 25 | 0x7814a3 | 0x7814a5 | 1 | 1 |
| 26 | 0x7814a8 | 0x7814a8 | 2 | 2 |
| 27 | 0x7814a8 | 0x7814a8 | 1 | 1 |
| 28 | 0x78140a | 0x781415 | 1 | 1 |
| 29 | 0x781418 | 0x781418 | 2 | 2 |
| 30 | 0x781418 | 0x781418 | 1 | 1 |
| 31 | 0x78141a | 0x78141c | 1 | 1 |
| 32 | 0x78141f | 0x78141f | 2 | 2 |
| 33 | 0x78141f | 0x78141f | 1 | 1 |
| 34 | 0x781421 | 0x78142f | 1 | 2 |
| 35 | 0x781431 | 0x78143f | 1 | 1 |
| 36 | 0x781442 | 0x781457 | 2 | 2 |
| 37 | 0x7814aa | 0x7814bd | 3 | 2 |
| 38 | 0x781101 | 0x781106 | 1 | 2 |
| 39 | 0x78110c | 0x78110c | 1 | 1 |
| 40 | 0x78110f | 0x781146 | 2 | 1 |
| 41 | 0x781146 | 0x781146 | 2 | 2 |
| 42 | 0x78114c | 0x781160 | 1 | 2 |
| 43 | 0x781162 | 0x781162 | 1 | 1 |
| 44 | 0x781168 | 0x781225 | 2 | 1 |
| 45 | 0x78122e | 0x781235 | 1 | 2 |
| 46 | 0x781264 | 0x781283 | 1 | 1 |
| 47 | 0x781286 | 0x781286 | 2 | 2 |
| 48 | 0x781286 | 0x781286 | 1 | 1 |
| 49 | 0x781288 | 0x78128d | 1 | 1 |
| 50 | 0x781290 | 0x781290 | 2 | 2 |
| 51 | 0x781290 | 0x781290 | 1 | 1 |
| 52 | 0x781237 | 0x78123f | 1 | 1 |
| 53 | 0x781242 | 0x781242 | 2 | 2 |
| 54 | 0x781242 | 0x781242 | 1 | 1 |
| 55 | 0x781244 | 0x781249 | 1 | 1 |
| 56 | 0x78124c | 0x78124c | 2 | 2 |
| 57 | 0x78124c | 0x78124c | 1 | 1 |
| 58 | 0x78124e | 0x781262 | 1 | 1 |
| 59 | 0x781292 | 0x7812ac | 2 | 2 |
| 60 | 0x7814c3 | 0x7814c7 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_344` | local | 6 |
| `fStack_10` | local | 21 |
| `fStack_14` | local | 21 |
| `fStack_18` | local | 23 |
| `fStack_1c` | local | 23 |
| `fStack_20` | local | 23 |
| `fStack_24` | local | 22 |
| `fStack_28` | local | 22 |
| `fStack_2c` | local | 23 |
| `fStack_c` | local | 19 |
| `fVar2` | local | 14 |
| `iStack_30` | local | 17 |
| `iStack_34` | local | 16 |
| `iVar5` | local | 4 |
| `param_1` | param | 1 |
| `param_10` | param | 7 |
| `param_11` | param | 9 |
| `param_12` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 5 |
| `param_4` | param | 5 |
| `param_5` | param | 10 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 4 |
| `pfVar3` | local | 2 |
| `pfVar9` | local | 17 |
| `piVar1` | local | 2 |
| `piVar6` | local | 6 |
| `puStack_8` | local | 22 |
| `puVar10` | local | 24 |
| `puVar11` | local | 24 |
| `uStack_38` | local | 15 |
| `uVar4` | local | 30 |
| `uVar7` | local | 1 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | uint |
| parameter | param_6 | int |
| parameter | param_3 | int |
| parameter | param_4 | float * |
| parameter | param_9 | uint |
| parameter | param_10 | undefined4 * |
| parameter | param_7 | int * |
| parameter | param_8 | int * |
| parameter | param_11 | float * |
| parameter | param_12 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824f34, 8) |
| call_arg | callee: (ram, 0x766a32, 8) |
| call_arg | callee: (ram, 0x766ab7, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000666, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000064e, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100005c2, 4) |
| call_arg | callee: (ram, 0x824f34, 8) |
| call_arg | callee: (ram, 0x766a32, 8) |
| call_arg | callee: (ram, 0x766ab7, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007810c0["FUN_007810c0"]
    __ftol_callee["__ftol"]
    FUN_007810c0 -->|"call"| __ftol_callee
    thunk_FUN_00766a25_callee["thunk_FUN_00766a25"]
    FUN_007810c0 -->|"call"| thunk_FUN_00766a25_callee
    thunk_FUN_00766a87_callee["thunk_FUN_00766a87"]
    FUN_007810c0 -->|"call"| thunk_FUN_00766a87_callee
    __ftol_callee["__ftol"]
    FUN_007810c0 -->|"call"| __ftol_callee
    thunk_FUN_00766a25_callee["thunk_FUN_00766a25"]
    FUN_007810c0 -->|"call"| thunk_FUN_00766a25_callee
    thunk_FUN_00766a87_callee["thunk_FUN_00766a87"]
    FUN_007810c0 -->|"call"| thunk_FUN_00766a87_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ftol` | `—` | `0x824f34` | `0x78114e` | No | No |  |
| `thunk_FUN_00766a25` | `—` | `0x766a32` | `0x78117f` | No | Yes | FUN_00766a25 |
| `thunk_FUN_00766a87` | `—` | `0x766ab7` | `0x781193` | No | Yes | FUN_00766a87 |
| `__ftol` | `—` | `0x824f34` | `0x781310` | No | No |  |
| `thunk_FUN_00766a25` | `—` | `0x766a32` | `0x781341` | No | Yes | FUN_00766a25 |
| `thunk_FUN_00766a87` | `—` | `0x766ab7` | `0x7813a4` | No | Yes | FUN_00766a87 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d76c4` | — | — | DATA | No | Yes |
