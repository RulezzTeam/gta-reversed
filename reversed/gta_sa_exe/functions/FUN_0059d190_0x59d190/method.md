# Function: `FUN_0059d190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59d190` |
| **Signature** | `undefined FUN_0059d190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x59d190\n0x59d1cd"]
    BB1["Block 1\n0x59d1d3\n0x59d1dd"]
    BB2["Block 2\n0x59d1e0\n0x59d1ec"]
    BB3["Block 3\n0x59d1ee\n0x59d1f1"]
    BB4["Block 4\n0x59d1f5\n0x59d201"]
    BB5["Block 5\n0x59d203\n0x59d206"]
    BB6["Block 6\n0x59d20a\n0x59d216"]
    BB7["Block 7\n0x59d218\n0x59d21b"]
    BB8["Block 8\n0x59d21f\n0x59d22b"]
    BB9["Block 9\n0x59d22d\n0x59d230"]
    BB10["Block 10\n0x59d234\n0x59d23f"]
    BB11["Block 11\n0x59d241\n0x59d243"]
    BB12["Block 12\n0x59d247\n0x59d24e"]
    BB13["Block 13\n0x59d250\n0x59d252"]
    BB14["Block 14\n0x59d254\n0x59d260"]
    BB15["Block 15\n0x59d262\n0x59d265"]
    BB16["Block 16\n0x59d269\n0x59d275"]
    BB17["Block 17\n0x59d277\n0x59d27a"]
    BB18["Block 18\n0x59d27e\n0x59d28a"]
    BB19["Block 19\n0x59d28c\n0x59d28f"]
    BB20["Block 20\n0x59d293\n0x59d29f"]
    BB21["Block 21\n0x59d2a1\n0x59d2a4"]
    BB22["Block 22\n0x59d2a8\n0x59d2b4"]
    BB23["Block 23\n0x59d2b6\n0x59d2b9"]
    BB24["Block 24\n0x59d2bd\n0x59d2c5"]
    BB25["Block 25\n0x59d2c7\n0x59d2c9"]
    BB26["Block 26\n0x59d2cc\n0x59d2d8"]
    BB27["Block 27\n0x59d2da\n0x59d2dd"]
    BB28["Block 28\n0x59d2e1\n0x59d2ed"]
    BB29["Block 29\n0x59d2ef\n0x59d2f2"]
    BB30["Block 30\n0x59d2f6\n0x59d302"]
    BB31["Block 31\n0x59d304\n0x59d307"]
    BB32["Block 32\n0x59d30b\n0x59d317"]
    BB33["Block 33\n0x59d319\n0x59d31c"]
    BB34["Block 34\n0x59d320\n0x59d32c"]
    BB35["Block 35\n0x59d32e\n0x59d331"]
    BB36["Block 36\n0x59d335\n0x59d33d"]
    BB37["Block 37\n0x59d33f\n0x59d341"]
    BB38["Block 38\n0x59d344\n0x59d348"]
    BB39["Block 39\n0x59d34e\n0x59d386"]
    BB40["Block 40\n0x59d38c\n0x59d38e"]
    BB41["Block 41\n0x59d390\n0x59d430"]
    BB42["Block 42\n0x59d436\n0x59d4d6"]
    BB43["Block 43\n0x59d4d8\n0x59d4e5"]
    BB44["Block 44\n0x59d502\n0x59d50b"]
    BB45["Block 45\n0x59d50d\n0x59d516"]
    BB46["Block 46\n0x59d52d\n0x59d53a"]
    BB47["Block 47\n0x59d53c\n0x59d549"]
    BB48["Block 48\n0x59d54b\n0x59d559"]
    BB49["Block 49\n0x59d55c\n0x59d561"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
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
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB2
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59d190 | 0x59d1cd | 0 | 2 |
| 1 | 0x59d1d3 | 0x59d1dd | 1 | 1 |
| 2 | 0x59d1e0 | 0x59d1ec | 2 | 2 |
| 3 | 0x59d1ee | 0x59d1f1 | 1 | 1 |
| 4 | 0x59d1f5 | 0x59d201 | 2 | 2 |
| 5 | 0x59d203 | 0x59d206 | 1 | 1 |
| 6 | 0x59d20a | 0x59d216 | 2 | 2 |
| 7 | 0x59d218 | 0x59d21b | 1 | 1 |
| 8 | 0x59d21f | 0x59d22b | 2 | 2 |
| 9 | 0x59d22d | 0x59d230 | 1 | 1 |
| 10 | 0x59d234 | 0x59d23f | 2 | 2 |
| 11 | 0x59d241 | 0x59d243 | 1 | 1 |
| 12 | 0x59d247 | 0x59d24e | 2 | 2 |
| 13 | 0x59d250 | 0x59d252 | 1 | 1 |
| 14 | 0x59d254 | 0x59d260 | 2 | 2 |
| 15 | 0x59d262 | 0x59d265 | 1 | 1 |
| 16 | 0x59d269 | 0x59d275 | 2 | 2 |
| 17 | 0x59d277 | 0x59d27a | 1 | 1 |
| 18 | 0x59d27e | 0x59d28a | 2 | 2 |
| 19 | 0x59d28c | 0x59d28f | 1 | 1 |
| 20 | 0x59d293 | 0x59d29f | 2 | 2 |
| 21 | 0x59d2a1 | 0x59d2a4 | 1 | 1 |
| 22 | 0x59d2a8 | 0x59d2b4 | 2 | 2 |
| 23 | 0x59d2b6 | 0x59d2b9 | 1 | 1 |
| 24 | 0x59d2bd | 0x59d2c5 | 2 | 2 |
| 25 | 0x59d2c7 | 0x59d2c9 | 1 | 1 |
| 26 | 0x59d2cc | 0x59d2d8 | 2 | 2 |
| 27 | 0x59d2da | 0x59d2dd | 1 | 1 |
| 28 | 0x59d2e1 | 0x59d2ed | 2 | 2 |
| 29 | 0x59d2ef | 0x59d2f2 | 1 | 1 |
| 30 | 0x59d2f6 | 0x59d302 | 2 | 2 |
| 31 | 0x59d304 | 0x59d307 | 1 | 1 |
| 32 | 0x59d30b | 0x59d317 | 2 | 2 |
| 33 | 0x59d319 | 0x59d31c | 1 | 1 |
| 34 | 0x59d320 | 0x59d32c | 2 | 2 |
| 35 | 0x59d32e | 0x59d331 | 1 | 1 |
| 36 | 0x59d335 | 0x59d33d | 2 | 2 |
| 37 | 0x59d33f | 0x59d341 | 1 | 1 |
| 38 | 0x59d344 | 0x59d348 | 2 | 2 |
| 39 | 0x59d34e | 0x59d386 | 2 | 2 |
| 40 | 0x59d38c | 0x59d38e | 1 | 1 |
| 41 | 0x59d390 | 0x59d430 | 2 | 2 |
| 42 | 0x59d436 | 0x59d4d6 | 2 | 2 |
| 43 | 0x59d4d8 | 0x59d4e5 | 1 | 2 |
| 44 | 0x59d502 | 0x59d50b | 2 | 2 |
| 45 | 0x59d50d | 0x59d516 | 1 | 2 |
| 46 | 0x59d52d | 0x59d53a | 2 | 2 |
| 47 | 0x59d53c | 0x59d549 | 1 | 2 |
| 48 | 0x59d54b | 0x59d559 | 1 | 1 |
| 49 | 0x59d55c | 0x59d561 | 3 | 0 |
| 50 | 0x59d518 | 0x59d52a | 1 | 0 |
| 51 | 0x59d4e7 | 0x59d4ff | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 2 |
| `fStack_18` | local | 2 |
| `fStack_20` | local | 11 |
| `fStack_24` | local | 11 |
| `fStack_28` | local | 10 |
| `fStack_2c` | local | 10 |
| `fStack_30` | local | 10 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar3` | local | 11 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7eddc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059d190["FUN_0059d190"]
    FUN_0059d570_caller["FUN_0059d570"]
    FUN_0059d570_caller --> FUN_0059d190
    FUN_007eddc0_callee["FUN_007eddc0"]
    FUN_0059d190 -->|"call"| FUN_007eddc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059d570` | `—` | `0x59d570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007eddc0` | `—` | `0x7eddc0` | `0x59d485` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59d5a8` | FUN_0059d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
