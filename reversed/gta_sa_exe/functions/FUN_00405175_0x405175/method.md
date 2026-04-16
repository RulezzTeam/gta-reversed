# Function: `FUN_00405175`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405175` |
| **Signature** | `undefined FUN_00405175(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x405175\n0x40517a"]
    BB1["Block 1\n0x405180\n0x40518c"]
    BB2["Block 2\n0x405192\n0x405198"]
    BB3["Block 3\n0x40519a\n0x4051a8"]
    BB4["Block 4\n0x4051aa\n0x4051d8"]
    BB5["Block 5\n0x4051da\n0x4051dc"]
    BB6["Block 6\n0x4051e2\n0x405201"]
    BB7["Block 7\n0x405203\n0x405205"]
    BB8["Block 8\n0x40520b\n0x40520f"]
    BB9["Block 9\n0x405213\n0x405229"]
    BB10["Block 10\n0x40522b\n0x40523c"]
    BB11["Block 11\n0x40523f\n0x40524e"]
    BB12["Block 12\n0x405250\n0x405258"]
    BB13["Block 13\n0x4052ac\n0x4052ae"]
    BB14["Block 14\n0x4052b4\n0x4052c5"]
    BB15["Block 15\n0x405311\n0x405313"]
    BB16["Block 16\n0x4052c7\n0x4052d3"]
    BB17["Block 17\n0x4052d5\n0x4052dd"]
    BB18["Block 18\n0x4052df\n0x4052e8"]
    BB19["Block 19\n0x4052ea\n0x4052ed"]
    BB20["Block 20\n0x40525a\n0x40526b"]
    BB21["Block 21\n0x405271\n0x40527d"]
    BB22["Block 22\n0x405283\n0x40528b"]
    BB23["Block 23\n0x405291\n0x40529a"]
    BB24["Block 24\n0x40529c\n0x40529f"]
    BB25["Block 25\n0x4052a1\n0x4052a4"]
    BB26["Block 26\n0x4052ef\n0x4052f1"]
    BB27["Block 27\n0x4052f3\n0x4052f9"]
    BB28["Block 28\n0x4052fb\n0x40530a"]
    BB29["Block 29\n0x405315\n0x405315"]
    BB30["Block 30\n0x40530c\n0x40530f"]
    BB31["Block 31\n0x405318\n0x405340"]
    BB32["Block 32\n0x405346\n0x40534f"]
    BB33["Block 33\n0x405355\n0x40535a"]
    BB34["Block 34\n0x405360\n0x40536c"]
    BB35["Block 35\n0x40536e\n0x405375"]
    BB36["Block 36\n0x405377\n0x40537c"]
    BB37["Block 37\n0x40537e\n0x405386"]
    BB38["Block 38\n0x4053a3\n0x4053a5"]
    BB39["Block 39\n0x4053a7\n0x4053bb"]
    BB40["Block 40\n0x4053bd\n0x4053bd"]
    BB41["Block 41\n0x405388\n0x40538a"]
    BB42["Block 42\n0x40538c\n0x40539a"]
    BB43["Block 43\n0x40539d\n0x4053a1"]
    BB44["Block 44\n0x4053c1\n0x4053cb"]
    BB45["Block 45\n0x4053cd\n0x4053d6"]
    BB46["Block 46\n0x4053d8\n0x4053d8"]
    BB47["Block 47\n0x4053df\n0x4053e2"]
    BB0 -->|"branch false"| BB47
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB32
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB26
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB32
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB32
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB32
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB32
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB12
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB34
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405175 | 0x40517a | 0 | 2 |
| 1 | 0x405180 | 0x40518c | 1 | 2 |
| 2 | 0x405192 | 0x405198 | 1 | 2 |
| 3 | 0x40519a | 0x4051a8 | 1 | 2 |
| 4 | 0x4051aa | 0x4051d8 | 1 | 2 |
| 5 | 0x4051da | 0x4051dc | 1 | 1 |
| 6 | 0x4051e2 | 0x405201 | 2 | 2 |
| 7 | 0x405203 | 0x405205 | 1 | 1 |
| 8 | 0x40520b | 0x40520f | 2 | 1 |
| 9 | 0x405213 | 0x405229 | 4 | 2 |
| 10 | 0x40522b | 0x40523c | 1 | 1 |
| 11 | 0x40523f | 0x40524e | 2 | 1 |
| 12 | 0x405250 | 0x405258 | 2 | 2 |
| 13 | 0x4052ac | 0x4052ae | 1 | 2 |
| 14 | 0x4052b4 | 0x4052c5 | 1 | 2 |
| 15 | 0x405311 | 0x405313 | 1 | 1 |
| 16 | 0x4052c7 | 0x4052d3 | 1 | 2 |
| 17 | 0x4052d5 | 0x4052dd | 1 | 2 |
| 18 | 0x4052df | 0x4052e8 | 1 | 2 |
| 19 | 0x4052ea | 0x4052ed | 1 | 2 |
| 20 | 0x40525a | 0x40526b | 1 | 2 |
| 21 | 0x405271 | 0x40527d | 1 | 2 |
| 22 | 0x405283 | 0x40528b | 1 | 2 |
| 23 | 0x405291 | 0x40529a | 1 | 2 |
| 24 | 0x40529c | 0x40529f | 1 | 2 |
| 25 | 0x4052a1 | 0x4052a4 | 1 | 2 |
| 26 | 0x4052ef | 0x4052f1 | 5 | 2 |
| 27 | 0x4052f3 | 0x4052f9 | 1 | 2 |
| 28 | 0x4052fb | 0x40530a | 1 | 2 |
| 29 | 0x405315 | 0x405315 | 1 | 1 |
| 30 | 0x40530c | 0x40530f | 1 | 1 |
| 31 | 0x405318 | 0x405340 | 2 | 1 |
| 32 | 0x405346 | 0x40534f | 12 | 2 |
| 33 | 0x405355 | 0x40535a | 1 | 1 |
| 34 | 0x405360 | 0x40536c | 2 | 2 |
| 35 | 0x40536e | 0x405375 | 1 | 2 |
| 36 | 0x405377 | 0x40537c | 1 | 2 |
| 37 | 0x40537e | 0x405386 | 1 | 2 |
| 38 | 0x4053a3 | 0x4053a5 | 1 | 2 |
| 39 | 0x4053a7 | 0x4053bb | 1 | 2 |
| 40 | 0x4053bd | 0x4053bd | 1 | 1 |
| 41 | 0x405388 | 0x40538a | 1 | 2 |
| 42 | 0x40538c | 0x40539a | 1 | 1 |
| 43 | 0x40539d | 0x4053a1 | 2 | 1 |
| 44 | 0x4053c1 | 0x4053cb | 7 | 2 |
| 45 | 0x4053cd | 0x4053d6 | 1 | 2 |
| 46 | 0x4053d8 | 0x4053d8 | 1 | 1 |
| 47 | 0x4053df | 0x4053e2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 1 |
| `fStack_8` | local | 17 |
| `fStack_c` | local | 17 |
| `fVar2` | local | 6 |
| `iVar1` | local | 1 |
| `iVar3` | local | 8 |
| `iVar4` | local | 9 |
| `in_AL` | local | 1 |
| `param_1` | param | 16 |
| `param_2` | param | 16 |
| `param_4` | param | 15 |
| `pfVar5` | local | 3 |
| `piVar7` | local | 10 |
| `piVar8` | local | 10 |
| `uStack_4` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_4 | char |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x404700, 8) |
| call_arg | callee: (ram, 0x404700, 8) |
| call_arg | callee: (ram, 0x5529f0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405175["FUN_00405175"]
    thunk_FUN_00405175_caller["thunk_FUN_00405175"]
    thunk_FUN_00405175_caller --> FUN_00405175
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00405175 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00405175 -->|"call"| FUN_0056e0d0_callee
    FUN_00404700_callee["FUN_00404700"]
    FUN_00405175 -->|"call"| FUN_00404700_callee
    FUN_00404700_callee["FUN_00404700"]
    FUN_00405175 -->|"call"| FUN_00404700_callee
    FUN_005529f0_callee["FUN_005529f0"]
    FUN_00405175 -->|"call"| FUN_005529f0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00405175 -->|"call"| FUN_004087e0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00405175 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00405175` | `—` | `0x403803` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x405182` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x40519e` | No | No |  |
| `FUN_00404700` | `—` | `0x404700` | `0x40521a` | No | No |  |
| `FUN_00404700` | `—` | `0x404700` | `0x405237` | No | No |  |
| `FUN_005529f0` | `—` | `0x5529f0` | `0x405335` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x405395` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x4053ae` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 297 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403808` | thunk_FUN_00405175 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
