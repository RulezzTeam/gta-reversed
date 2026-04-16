# Function: `FUN_00554230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x554230` |
| **Signature** | `undefined FUN_00554230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x554230\n0x554259"]
    BB1["Block 1\n0x55425b\n0x554260"]
    BB2["Block 2\n0x554262\n0x55426a"]
    BB3["Block 3\n0x55426c\n0x554272"]
    BB4["Block 4\n0x554274\n0x55427c"]
    BB5["Block 5\n0x55427e\n0x554284"]
    BB6["Block 6\n0x554286\n0x55428d"]
    BB7["Block 7\n0x55428e\n0x554295"]
    BB8["Block 8\n0x554431\n0x554436"]
    BB9["Block 9\n0x5544d1\n0x5544d9"]
    BB10["Block 10\n0x5544db\n0x5544e0"]
    BB11["Block 11\n0x55441c\n0x554424"]
    BB12["Block 12\n0x5544e6\n0x5544e8"]
    BB13["Block 13\n0x5544ea\n0x5544f1"]
    BB14["Block 14\n0x55441c\n0x554424"]
    BB15["Block 15\n0x5544f7\n0x5544fc"]
    BB16["Block 16\n0x55441c\n0x554424"]
    BB17["Block 17\n0x554502\n0x55450b"]
    BB18["Block 18\n0x554511\n0x55451a"]
    BB19["Block 19\n0x554380\n0x55438b"]
    BB20["Block 20\n0x554520\n0x554526"]
    BB21["Block 21\n0x55452c\n0x554531"]
    BB22["Block 22\n0x554538\n0x554538"]
    BB23["Block 23\n0x554533\n0x554536"]
    BB24["Block 24\n0x55453b\n0x554575"]
    BB25["Block 25\n0x554425\n0x554430"]
    BB26["Block 26\n0x554380\n0x55438b"]
    BB27["Block 27\n0x55443c\n0x55445c"]
    BB28["Block 28\n0x5544b8\n0x5544bb"]
    BB29["Block 29\n0x5544bd\n0x5544c9"]
    BB30["Block 30\n0x5544cb\n0x5544cf"]
    BB31["Block 31\n0x55445e\n0x554461"]
    BB32["Block 32\n0x554463\n0x55446f"]
    BB33["Block 33\n0x5544a8\n0x5544b7"]
    BB34["Block 34\n0x554471\n0x554471"]
    BB35["Block 35\n0x55429b\n0x5542a0"]
    BB36["Block 36\n0x5542a6\n0x5542af"]
    BB37["Block 37\n0x5542b5\n0x5542c5"]
    BB38["Block 38\n0x5542cb\n0x5542d2"]
    BB39["Block 39\n0x5542d8\n0x5542df"]
    BB40["Block 40\n0x5542e5\n0x55430d"]
    BB41["Block 41\n0x55430f\n0x554323"]
    BB42["Block 42\n0x554325\n0x554328"]
    BB43["Block 43\n0x554380\n0x55438b"]
    BB44["Block 44\n0x55432a\n0x554332"]
    BB45["Block 45\n0x554380\n0x55438b"]
    BB46["Block 46\n0x554334\n0x554338"]
    BB47["Block 47\n0x554380\n0x55438b"]
    BB48["Block 48\n0x55433a\n0x554342"]
    BB49["Block 49\n0x554380\n0x55438b"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB35
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB48
    MORE["... 43 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x554230 | 0x554259 | 0 | 2 |
| 1 | 0x55425b | 0x554260 | 1 | 2 |
| 2 | 0x554262 | 0x55426a | 1 | 2 |
| 3 | 0x55426c | 0x554272 | 1 | 2 |
| 4 | 0x554274 | 0x55427c | 2 | 2 |
| 5 | 0x55427e | 0x554284 | 1 | 2 |
| 6 | 0x554286 | 0x55428d | 2 | 0 |
| 7 | 0x55428e | 0x554295 | 4 | 2 |
| 8 | 0x554431 | 0x554436 | 1 | 2 |
| 9 | 0x5544d1 | 0x5544d9 | 1 | 2 |
| 10 | 0x5544db | 0x5544e0 | 1 | 2 |
| 11 | 0x55441c | 0x554424 | 1 | 0 |
| 12 | 0x5544e6 | 0x5544e8 | 1 | 2 |
| 13 | 0x5544ea | 0x5544f1 | 1 | 2 |
| 14 | 0x55441c | 0x554424 | 1 | 0 |
| 15 | 0x5544f7 | 0x5544fc | 1 | 2 |
| 16 | 0x55441c | 0x554424 | 1 | 0 |
| 17 | 0x554502 | 0x55450b | 2 | 2 |
| 18 | 0x554511 | 0x55451a | 1 | 2 |
| 19 | 0x554380 | 0x55438b | 1 | 0 |
| 20 | 0x554520 | 0x554526 | 1 | 2 |
| 21 | 0x55452c | 0x554531 | 1 | 2 |
| 22 | 0x554538 | 0x554538 | 1 | 1 |
| 23 | 0x554533 | 0x554536 | 1 | 1 |
| 24 | 0x55453b | 0x554575 | 2 | 0 |
| 25 | 0x554425 | 0x554430 | 1 | 0 |
| 26 | 0x554380 | 0x55438b | 1 | 0 |
| 27 | 0x55443c | 0x55445c | 1 | 2 |
| 28 | 0x5544b8 | 0x5544bb | 1 | 2 |
| 29 | 0x5544bd | 0x5544c9 | 1 | 2 |
| 30 | 0x5544cb | 0x5544cf | 1 | 1 |
| 31 | 0x55445e | 0x554461 | 1 | 2 |
| 32 | 0x554463 | 0x55446f | 1 | 2 |
| 33 | 0x5544a8 | 0x5544b7 | 2 | 0 |
| 34 | 0x554471 | 0x554471 | 1 | 1 |
| 35 | 0x55429b | 0x5542a0 | 1 | 2 |
| 36 | 0x5542a6 | 0x5542af | 1 | 2 |
| 37 | 0x5542b5 | 0x5542c5 | 1 | 2 |
| 38 | 0x5542cb | 0x5542d2 | 1 | 2 |
| 39 | 0x5542d8 | 0x5542df | 1 | 2 |
| 40 | 0x5542e5 | 0x55430d | 1 | 2 |
| 41 | 0x55430f | 0x554323 | 1 | 2 |
| 42 | 0x554325 | 0x554328 | 2 | 2 |
| 43 | 0x554380 | 0x55438b | 1 | 0 |
| 44 | 0x55432a | 0x554332 | 1 | 2 |
| 45 | 0x554380 | 0x55438b | 1 | 0 |
| 46 | 0x554334 | 0x554338 | 1 | 2 |
| 47 | 0x554380 | 0x55438b | 1 | 0 |
| 48 | 0x55433a | 0x554342 | 1 | 2 |
| 49 | 0x554380 | 0x55438b | 1 | 0 |
| 50 | 0x554344 | 0x554346 | 1 | 2 |
| 51 | 0x554348 | 0x554357 | 1 | 2 |
| 52 | 0x554380 | 0x55438b | 1 | 0 |
| 53 | 0x554359 | 0x554360 | 1 | 2 |
| 54 | 0x554362 | 0x554366 | 1 | 2 |
| 55 | 0x554368 | 0x55436c | 1 | 2 |
| 56 | 0x55436e | 0x554372 | 1 | 2 |
| 57 | 0x554374 | 0x554378 | 1 | 2 |
| 58 | 0x55437a | 0x55438b | 6 | 0 |
| 59 | 0x55438c | 0x554391 | 5 | 2 |
| 60 | 0x554397 | 0x55439a | 1 | 2 |
| 61 | 0x55439c | 0x5543a3 | 1 | 2 |
| 62 | 0x5543a5 | 0x5543aa | 1 | 2 |
| 63 | 0x5543ac | 0x5543b5 | 2 | 2 |
| 64 | 0x5543b7 | 0x5543be | 1 | 2 |
| 65 | 0x5543c0 | 0x5543c9 | 2 | 2 |
| 66 | 0x5543cb | 0x5543d4 | 1 | 2 |
| 67 | 0x5543d6 | 0x5543dc | 1 | 2 |
| 68 | 0x554425 | 0x554430 | 1 | 0 |
| 69 | 0x5543de | 0x5543eb | 1 | 2 |
| 70 | 0x5543f2 | 0x5543f2 | 1 | 1 |
| 71 | 0x5543ed | 0x5543f0 | 1 | 1 |
| 72 | 0x5543f5 | 0x554424 | 2 | 0 |
| 73 | 0x554380 | 0x55438b | 2 | 0 |
| 74 | 0x55441c | 0x554424 | 1 | 0 |
| 75 | 0x55441c | 0x554424 | 1 | 0 |
| 76 | 0x55441c | 0x554424 | 1 | 0 |
| 77 | 0x55441c | 0x554424 | 1 | 0 |
| 78 | 0x554476 | 0x554484 | 7 | 2 |
| 79 | 0x554486 | 0x554488 | 1 | 2 |
| 80 | 0x55448a | 0x55448f | 2 | 2 |
| 81 | 0x55457b | 0x554580 | 1 | 2 |
| 82 | 0x554587 | 0x554587 | 1 | 1 |
| 83 | 0x554582 | 0x554585 | 1 | 1 |
| 84 | 0x554495 | 0x55449a | 1 | 2 |
| 85 | 0x554576 | 0x554579 | 1 | 1 |
| 86 | 0x5544a0 | 0x5544a3 | 1 | 1 |
| 87 | 0x55458a | 0x5545f1 | 4 | 2 |
| 88 | 0x5545f3 | 0x55460f | 1 | 2 |
| 89 | 0x554611 | 0x554624 | 1 | 2 |
| 90 | 0x554626 | 0x554634 | 1 | 1 |
| 91 | 0x554636 | 0x55464e | 4 | 0 |
| 92 | 0x55441c | 0x554424 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 9 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar12` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar6` | local | 4 |
| `iVar8` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar10` | local | 5 |
| `piVar7` | local | 8 |
| `puVar9` | local | 1 |
| `sVar1` | local | 1 |
| `uStack_10` | local | 3 |
| `uVar11` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x407000, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x71fae0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x5534b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00554230["FUN_00554230"]
    None_callee[""]
    FUN_00554230 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00554230 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00554230 --->|"indirect"| None_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00554230 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00554230 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00554230 -->|"call"| FUN_0056e0d0_callee
    thunk_FUN_01562960_callee["thunk_FUN_01562960"]
    FUN_00554230 -->|"call"| thunk_FUN_01562960_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00554230 -->|"call"| FUN_00534540_callee
    FUN_0071fae0_callee["FUN_0071fae0"]
    FUN_00554230 -->|"call"| FUN_0071fae0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00554230 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00554230 -->|"call"| FUN_004082c0_callee
    FUN_005534b0_callee["FUN_005534b0"]
    FUN_00554230 -->|"call"| FUN_005534b0_callee
    None_callee[""]
    FUN_00554230 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00554230 --->|"indirect"| None_callee
    FUN_0052cee0_callee["FUN_0052cee0"]
    FUN_00554230 -->|"call"| FUN_0052cee0_callee
    None_callee[""]
    FUN_00554230 --->|"indirect"| None_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00554230 -->|"call"| FUN_00534540_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x554248` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55429b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5542aa` | Yes | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5542b9` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5542fc` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x554313` | No | No |  |
| `thunk_FUN_01562960` | `—` | `0x407000` | `0x5543ae` | No | Yes | FUN_01562960 |
| `FUN_00534540` | `—` | `0x534540` | `0x5543c2` | No | No |  |
| `FUN_0071fae0` | `—` | `0x71fae0` | `0x5543cd` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x554400` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x55440a` | No | No |  |
| `FUN_005534b0` | `—` | `0x5534b0` | `0x554414` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x554431` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x554440` | Yes | No |  |
| `FUN_0052cee0` | `—` | `0x52cee0` | `0x554452` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5544ac` | Yes | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x554504` | No | No |  |
| `FUN_0071fae0` | `—` | `0x71fae0` | `0x554513` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x554546` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x554550` | No | No |  |
| `FUN_00734570` | `—` | `0x734570` | `0x55455a` | No | No |  |
| `FUN_00553f60` | `—` | `0x553f60` | `0x554640` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x554937` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
