# Function: `FUN_0069fbf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69fbf0` |
| **Signature** | `undefined FUN_0069fbf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x69fbf0\n0x69fc01"]
    BB1["Block 1\n0x69ff05\n0x69ff09"]
    BB2["Block 2\n0x69fc07\n0x69fc1b"]
    BB3["Block 3\n0x69fc1d\n0x69fc1e"]
    BB4["Block 4\n0x69fc29\n0x69fc31"]
    BB5["Block 5\n0x69fc33\n0x69fc34"]
    BB6["Block 6\n0x69fc3f\n0x69fc62"]
    BB7["Block 7\n0x69fc65\n0x69fc6a"]
    BB8["Block 8\n0x69fc6c\n0x69fc77"]
    BB9["Block 9\n0x69ff05\n0x69ff09"]
    BB10["Block 10\n0x69fc80\n0x69fc86"]
    BB11["Block 11\n0x69fc88\n0x69fc9a"]
    BB12["Block 12\n0x69fca0\n0x69fca5"]
    BB13["Block 13\n0x69fca7\n0x69fcac"]
    BB14["Block 14\n0x69fcae\n0x69fcc2"]
    BB15["Block 15\n0x69fccb\n0x69fccb"]
    BB16["Block 16\n0x69fcc4\n0x69fcc9"]
    BB17["Block 17\n0x69fccc\n0x69fcd3"]
    BB18["Block 18\n0x69fcd5\n0x69fcdb"]
    BB19["Block 19\n0x69ff05\n0x69ff09"]
    BB20["Block 20\n0x69fce1\n0x69fcfa"]
    BB21["Block 21\n0x69fd2c\n0x69fd2c"]
    BB22["Block 22\n0x69fd20\n0x69fd2a"]
    BB23["Block 23\n0x69fd14\n0x69fd1e"]
    BB24["Block 24\n0x69fd0d\n0x69fd12"]
    BB25["Block 25\n0x69fd01\n0x69fd0b"]
    BB26["Block 26\n0x69fd36\n0x69fd3b"]
    BB27["Block 27\n0x69fd3e\n0x69fd7c"]
    BB28["Block 28\n0x69fd80\n0x69fd8e"]
    BB29["Block 29\n0x69fd90\n0x69fda1"]
    BB30["Block 30\n0x69fda4\n0x69fdaa"]
    BB31["Block 31\n0x69fdac\n0x69fdb2"]
    BB32["Block 32\n0x69fdb8\n0x69fdba"]
    BB33["Block 33\n0x69fdc0\n0x69fdd3"]
    BB34["Block 34\n0x69fdd5\n0x69fde6"]
    BB35["Block 35\n0x69fde8\n0x69fdf2"]
    BB36["Block 36\n0x69fdf4\n0x69fe0a"]
    BB37["Block 37\n0x69fe32\n0x69fe48"]
    BB38["Block 38\n0x69fe70\n0x69fe78"]
    BB39["Block 39\n0x69fe7e\n0x69fe7e"]
    BB40["Block 40\n0x69fe80\n0x69fe9b"]
    BB41["Block 41\n0x69fe4a\n0x69fe6b"]
    BB42["Block 42\n0x69fe0c\n0x69fe2d"]
    BB43["Block 43\n0x69fea6\n0x69feb9"]
    BB44["Block 44\n0x69fec0\n0x69fecb"]
    BB45["Block 45\n0x69fecd\n0x69feee"]
    BB46["Block 46\n0x69fef0\n0x69fef8"]
    BB47["Block 47\n0x69fefa\n0x69ff09"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB20
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB10
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"switch case"| BB25
    BB20 -->|"switch case"| BB24
    BB20 -->|"switch case"| BB23
    BB20 -->|"switch case"| BB22
    BB20 -->|"switch case"| BB21
    BB20 -->|"switch case"| BB27
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB43
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB33
    BB35 -->|"branch false"| BB30
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB42
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB30
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB30
    BB40 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB30
    BB42 -->|"fallthrough"| BB30
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB44
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69fbf0 | 0x69fc01 | 0 | 2 |
| 1 | 0x69ff05 | 0x69ff09 | 1 | 0 |
| 2 | 0x69fc07 | 0x69fc1b | 1 | 2 |
| 3 | 0x69fc1d | 0x69fc1e | 1 | 0 |
| 4 | 0x69fc29 | 0x69fc31 | 1 | 2 |
| 5 | 0x69fc33 | 0x69fc34 | 1 | 0 |
| 6 | 0x69fc3f | 0x69fc62 | 1 | 1 |
| 7 | 0x69fc65 | 0x69fc6a | 2 | 2 |
| 8 | 0x69fc6c | 0x69fc77 | 1 | 2 |
| 9 | 0x69ff05 | 0x69ff09 | 1 | 0 |
| 10 | 0x69fc80 | 0x69fc86 | 2 | 2 |
| 11 | 0x69fc88 | 0x69fc9a | 1 | 1 |
| 12 | 0x69fca0 | 0x69fca5 | 2 | 2 |
| 13 | 0x69fca7 | 0x69fcac | 1 | 2 |
| 14 | 0x69fcae | 0x69fcc2 | 1 | 2 |
| 15 | 0x69fccb | 0x69fccb | 2 | 1 |
| 16 | 0x69fcc4 | 0x69fcc9 | 1 | 1 |
| 17 | 0x69fccc | 0x69fcd3 | 2 | 2 |
| 18 | 0x69fcd5 | 0x69fcdb | 1 | 2 |
| 19 | 0x69ff05 | 0x69ff09 | 1 | 0 |
| 20 | 0x69fce1 | 0x69fcfa | 2 | 6 |
| 21 | 0x69fd2c | 0x69fd2c | 1 | 1 |
| 22 | 0x69fd20 | 0x69fd2a | 1 | 1 |
| 23 | 0x69fd14 | 0x69fd1e | 1 | 1 |
| 24 | 0x69fd0d | 0x69fd12 | 1 | 1 |
| 25 | 0x69fd01 | 0x69fd0b | 1 | 1 |
| 26 | 0x69fd36 | 0x69fd3b | 5 | 1 |
| 27 | 0x69fd3e | 0x69fd7c | 2 | 1 |
| 28 | 0x69fd80 | 0x69fd8e | 2 | 2 |
| 29 | 0x69fd90 | 0x69fda1 | 1 | 1 |
| 30 | 0x69fda4 | 0x69fdaa | 6 | 2 |
| 31 | 0x69fdac | 0x69fdb2 | 1 | 2 |
| 32 | 0x69fdb8 | 0x69fdba | 2 | 1 |
| 33 | 0x69fdc0 | 0x69fdd3 | 2 | 2 |
| 34 | 0x69fdd5 | 0x69fde6 | 1 | 2 |
| 35 | 0x69fde8 | 0x69fdf2 | 2 | 2 |
| 36 | 0x69fdf4 | 0x69fe0a | 1 | 2 |
| 37 | 0x69fe32 | 0x69fe48 | 1 | 2 |
| 38 | 0x69fe70 | 0x69fe78 | 1 | 2 |
| 39 | 0x69fe7e | 0x69fe7e | 1 | 1 |
| 40 | 0x69fe80 | 0x69fe9b | 2 | 2 |
| 41 | 0x69fe4a | 0x69fe6b | 1 | 1 |
| 42 | 0x69fe0c | 0x69fe2d | 1 | 1 |
| 43 | 0x69fea6 | 0x69feb9 | 1 | 2 |
| 44 | 0x69fec0 | 0x69fecb | 2 | 2 |
| 45 | 0x69fecd | 0x69feee | 2 | 1 |
| 46 | 0x69fef0 | 0x69fef8 | 2 | 2 |
| 47 | 0x69fefa | 0x69ff09 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Str1` | local | 1 |
| `bVar3` | local | 4 |
| `bVar4` | local | 3 |
| `bVar5` | local | 3 |
| `cVar1` | local | 3 |
| `iStack_2c` | local | 28 |
| `iStack_30` | local | 17 |
| `iVar8` | local | 16 |
| `iVar9` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 30 |
| `pcVar13` | local | 10 |
| `pcVar6` | local | 6 |
| `pcVar7` | local | 3 |
| `piVar10` | local | 3 |
| `uStack_24` | local | 27 |
| `uVar11` | local | 7 |
| `uVar12` | local | 8 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69edc0, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538990, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x69f490, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x69f5d0, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0069fbf0["FUN_0069fbf0"]
    FUN_00573260_caller["FUN_00573260"]
    FUN_00573260_caller --> FUN_0069fbf0
    FUN_0069edc0_callee["FUN_0069edc0"]
    FUN_0069fbf0 -->|"call"| FUN_0069edc0_callee
    _free_callee["_free"]
    FUN_0069fbf0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0069fbf0 -->|"call"| _free_callee
    _strncmp_callee["_strncmp"]
    FUN_0069fbf0 -->|"call"| _strncmp_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_0069fbf0 -->|"call"| FUN_005387d0_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0069fbf0 -->|"call"| FUN_00821bb5_callee
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_0069fbf0 -->|"call"| FUN_005619d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0069fbf0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538990_callee["FUN_00538990"]
    FUN_0069fbf0 -->|"call"| FUN_00538990_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0069fbf0 -->|"call"| FUN_00538950_callee
    _strncmp_callee["_strncmp"]
    FUN_0069fbf0 -->|"call"| _strncmp_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0069fbf0 -->|"call"| FUN_00538950_callee
    _strncmp_callee["_strncmp"]
    FUN_0069fbf0 -->|"call"| _strncmp_callee
    FUN_0069f490_callee["FUN_0069f490"]
    FUN_0069fbf0 -->|"call"| FUN_0069f490_callee
    _strncmp_callee["_strncmp"]
    FUN_0069fbf0 -->|"call"| _strncmp_callee
    FUN_0069f5d0_callee["FUN_0069f5d0"]
    FUN_0069fbf0 -->|"call"| FUN_0069f5d0_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0069fbf0 -->|"call"| FUN_00538950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573260` | `—` | `0x573260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069edc0` | `—` | `0x69edc0` | `0x69fc0c` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x69fc1e` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x69fc34` | No | Yes | _free |
| `_strncmp` | `—` | `0x8214d0` | `0x69fcb8` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x69fce6` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x69fd36` | No | No |  |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x69fd3e` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x69fd5a` | No | Yes | FUN_008232d8 |
| `FUN_00538990` | `—` | `0x538990` | `0x69fd65` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x69fd84` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x69fd9c` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x69fdc8` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x69fe00` | No | No |  |
| `FUN_0069f490` | `—` | `0x69f490` | `0x69fe1f` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x69fe3e` | No | No |  |
| `FUN_0069f5d0` | `—` | `0x69f5d0` | `0x69fe5d` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x69fe88` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x69fece` | No | Yes | _fclose |
| `FUN_00561a00` | `—` | `0x561a00` | `0x69fed3` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x69fedd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5732ba` | FUN_00573260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d59f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
