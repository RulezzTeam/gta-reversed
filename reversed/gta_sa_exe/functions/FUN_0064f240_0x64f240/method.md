# Function: `FUN_0064f240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f240` |
| **Signature** | `undefined FUN_0064f240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x64f240\n0x64f26a"]
    BB1["Block 1\n0x64f270\n0x64f27a"]
    BB2["Block 2\n0x64f2dc\n0x64f2f1"]
    BB3["Block 3\n0x64f27c\n0x64f281"]
    BB4["Block 4\n0x64f283\n0x64f288"]
    BB5["Block 5\n0x64f2be\n0x64f2c3"]
    BB6["Block 6\n0x64f2c9\n0x64f2ce"]
    BB7["Block 7\n0x64f2d0\n0x64f2d5"]
    BB8["Block 8\n0x64f28a\n0x64f28a"]
    BB9["Block 9\n0x64f28c\n0x64f291"]
    BB10["Block 10\n0x64f293\n0x64f296"]
    BB11["Block 11\n0x64f298\n0x64f29d"]
    BB12["Block 12\n0x64f2a3\n0x64f2a3"]
    BB13["Block 13\n0x64f2a5\n0x64f2ad"]
    BB14["Block 14\n0x64f2af\n0x64f2af"]
    BB15["Block 15\n0x64f2b2\n0x64f2b7"]
    BB16["Block 16\n0x64f2f8\n0x64f2f8"]
    BB17["Block 17\n0x64f2b9\n0x64f2bc"]
    BB18["Block 18\n0x64f2fb\n0x64f326"]
    BB19["Block 19\n0x64f349\n0x64f34b"]
    BB20["Block 20\n0x64f359\n0x64f359"]
    BB21["Block 21\n0x64f34d\n0x64f357"]
    BB22["Block 22\n0x64f35c\n0x64f35c"]
    BB23["Block 23\n0x64f328\n0x64f32a"]
    BB24["Block 24\n0x64f33e\n0x64f347"]
    BB25["Block 25\n0x64f32c\n0x64f33c"]
    BB26["Block 26\n0x64f362\n0x64f374"]
    BB27["Block 27\n0x64f376\n0x64f38f"]
    BB28["Block 28\n0x64f391\n0x64f39b"]
    BB29["Block 29\n0x64f39f\n0x64f3ae"]
    BB30["Block 30\n0x64f3b0\n0x64f3ba"]
    BB31["Block 31\n0x64f3bc\n0x64f3cb"]
    BB32["Block 32\n0x64f3cd\n0x64f3d1"]
    BB33["Block 33\n0x64f3db\n0x64f3e3"]
    BB34["Block 34\n0x64f504\n0x64f50d"]
    BB35["Block 35\n0x64f3e9\n0x64f3f1"]
    BB36["Block 36\n0x64f3f7\n0x64f3f9"]
    BB37["Block 37\n0x64f412\n0x64f426"]
    BB38["Block 38\n0x64f428\n0x64f428"]
    BB39["Block 39\n0x64f42e\n0x64f439"]
    BB40["Block 40\n0x64f510\n0x64f519"]
    BB41["Block 41\n0x64f3fb\n0x64f406"]
    BB42["Block 42\n0x64f408\n0x64f411"]
    BB43["Block 43\n0x64f43f\n0x64f4b9"]
    BB44["Block 44\n0x64f4c5\n0x64f4d8"]
    BB45["Block 45\n0x64f4da\n0x64f4dc"]
    BB46["Block 46\n0x64f4bb\n0x64f4c3"]
    BB47["Block 47\n0x64f4e4\n0x64f4ef"]
    BB48["Block 48\n0x64f4f1\n0x64f502"]
    BB49["Block 49\n0x64f504\n0x64f50d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB33
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB33
    BB2 -->|"switch case"| BB12
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB33
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB33
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB33
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB49
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB41
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f240 | 0x64f26a | 0 | 2 |
| 1 | 0x64f270 | 0x64f27a | 1 | 2 |
| 2 | 0x64f2dc | 0x64f2f1 | 1 | 3 |
| 3 | 0x64f27c | 0x64f281 | 1 | 2 |
| 4 | 0x64f283 | 0x64f288 | 1 | 2 |
| 5 | 0x64f2be | 0x64f2c3 | 1 | 2 |
| 6 | 0x64f2c9 | 0x64f2ce | 1 | 2 |
| 7 | 0x64f2d0 | 0x64f2d5 | 1 | 2 |
| 8 | 0x64f28a | 0x64f28a | 1 | 2 |
| 9 | 0x64f28c | 0x64f291 | 1 | 2 |
| 10 | 0x64f293 | 0x64f296 | 1 | 2 |
| 11 | 0x64f298 | 0x64f29d | 1 | 2 |
| 12 | 0x64f2a3 | 0x64f2a3 | 3 | 1 |
| 13 | 0x64f2a5 | 0x64f2ad | 7 | 2 |
| 14 | 0x64f2af | 0x64f2af | 1 | 1 |
| 15 | 0x64f2b2 | 0x64f2b7 | 2 | 2 |
| 16 | 0x64f2f8 | 0x64f2f8 | 1 | 1 |
| 17 | 0x64f2b9 | 0x64f2bc | 1 | 1 |
| 18 | 0x64f2fb | 0x64f326 | 2 | 2 |
| 19 | 0x64f349 | 0x64f34b | 1 | 2 |
| 20 | 0x64f359 | 0x64f359 | 1 | 1 |
| 21 | 0x64f34d | 0x64f357 | 1 | 1 |
| 22 | 0x64f35c | 0x64f35c | 2 | 1 |
| 23 | 0x64f328 | 0x64f32a | 1 | 2 |
| 24 | 0x64f33e | 0x64f347 | 1 | 1 |
| 25 | 0x64f32c | 0x64f33c | 1 | 1 |
| 26 | 0x64f362 | 0x64f374 | 3 | 2 |
| 27 | 0x64f376 | 0x64f38f | 1 | 2 |
| 28 | 0x64f391 | 0x64f39b | 1 | 1 |
| 29 | 0x64f39f | 0x64f3ae | 2 | 2 |
| 30 | 0x64f3b0 | 0x64f3ba | 1 | 1 |
| 31 | 0x64f3bc | 0x64f3cb | 2 | 2 |
| 32 | 0x64f3cd | 0x64f3d1 | 1 | 1 |
| 33 | 0x64f3db | 0x64f3e3 | 8 | 2 |
| 34 | 0x64f504 | 0x64f50d | 1 | 0 |
| 35 | 0x64f3e9 | 0x64f3f1 | 1 | 2 |
| 36 | 0x64f3f7 | 0x64f3f9 | 1 | 2 |
| 37 | 0x64f412 | 0x64f426 | 1 | 2 |
| 38 | 0x64f428 | 0x64f428 | 1 | 1 |
| 39 | 0x64f42e | 0x64f439 | 2 | 2 |
| 40 | 0x64f510 | 0x64f519 | 1 | 0 |
| 41 | 0x64f3fb | 0x64f406 | 1 | 2 |
| 42 | 0x64f408 | 0x64f411 | 1 | 0 |
| 43 | 0x64f43f | 0x64f4b9 | 2 | 2 |
| 44 | 0x64f4c5 | 0x64f4d8 | 1 | 2 |
| 45 | 0x64f4da | 0x64f4dc | 1 | 1 |
| 46 | 0x64f4bb | 0x64f4c3 | 1 | 1 |
| 47 | 0x64f4e4 | 0x64f4ef | 3 | 2 |
| 48 | 0x64f4f1 | 0x64f502 | 1 | 2 |
| 49 | 0x64f504 | 0x64f50d | 1 | 0 |
| 50 | 0x64f510 | 0x64f519 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `bVar5` | local | 9 |
| `cVar6` | local | 1 |
| `fVar1` | local | 14 |
| `fVar12` | local | 13 |
| `fVar3` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar10` | local | 3 |
| `pfVar11` | local | 3 |
| `pfVar2` | local | 1 |
| `sVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_4 | int * |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x540390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x53fd30, 8) |
| call_arg | callee: (ram, 0x53fc90, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f240["FUN_0064f240"]
    FUN_0064e3b0_caller["FUN_0064e3b0"]
    FUN_0064e3b0_caller --> FUN_0064f240
    FUN_0063a890_caller["FUN_0063a890"]
    FUN_0063a890_caller --> FUN_0064f240
    FUN_00654370_caller["FUN_00654370"]
    FUN_00654370_caller --> FUN_0064f240
    FUN_00609560_callee["FUN_00609560"]
    FUN_0064f240 -->|"call"| FUN_00609560_callee
    None_callee[""]
    FUN_0064f240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0064f240 -->|"call"| None_callee
    None_callee[""]
    FUN_0064f240 -->|"call"| None_callee
    FUN_00540390_callee["FUN_00540390"]
    FUN_0064f240 -->|"call"| FUN_00540390_callee
    FUN_0053fd30_callee["FUN_0053fd30"]
    FUN_0064f240 -->|"call"| FUN_0053fd30_callee
    FUN_0053fc90_callee["FUN_0053fc90"]
    FUN_0064f240 -->|"call"| FUN_0053fc90_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0064f240 -->|"call"| FUN_0053cbe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064e3b0` | `—` | `0x64e3b0` |
| `FUN_0063a890` | `—` | `0x63a890` |
| `FUN_00654370` | `—` | `0x654370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609560` | `—` | `0x609560` | `0x64f24d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64f272` | Yes | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x64f334` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x64f355` | No | No |  |
| `FUN_00540390` | `—` | `0x540390` | `0x64f3ff` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x64f441` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x64f457` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x64f47e` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63a8e6` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aa63` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6543be` | FUN_00654370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e3d4` | FUN_0064e3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
