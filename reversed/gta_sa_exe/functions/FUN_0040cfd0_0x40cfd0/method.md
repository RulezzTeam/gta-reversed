# Function: `FUN_0040cfd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40cfd0` |
| **Signature** | `undefined FUN_0040cfd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x40cfd0\n0x40cfe0"]
    BB1["Block 1\n0x40cfe6\n0x40cff2"]
    BB2["Block 2\n0x40cfe2\n0x40cfe4"]
    BB3["Block 3\n0x40cff5\n0x40cfff"]
    BB4["Block 4\n0x40d010\n0x40d02e"]
    BB5["Block 5\n0x40d055\n0x40d05b"]
    BB6["Block 6\n0x40d074\n0x40d07a"]
    BB7["Block 7\n0x40d0b5\n0x40d0bb"]
    BB8["Block 8\n0x40d0bd\n0x40d0c3"]
    BB9["Block 9\n0x40d0fa\n0x40d100"]
    BB10["Block 10\n0x40d102\n0x40d115"]
    BB11["Block 11\n0x40d0c5\n0x40d0d6"]
    BB12["Block 12\n0x40d0d8\n0x40d0e3"]
    BB13["Block 13\n0x40d0e5\n0x40d0f9"]
    BB14["Block 14\n0x40d07c\n0x40d08d"]
    BB15["Block 15\n0x40d093\n0x40d09e"]
    BB16["Block 16\n0x40d0a0\n0x40d0b4"]
    BB17["Block 17\n0x40d05d\n0x40d069"]
    BB18["Block 18\n0x40d260\n0x40d26e"]
    BB19["Block 19\n0x40d11b\n0x40d123"]
    BB20["Block 20\n0x40d129\n0x40d134"]
    BB21["Block 21\n0x40d125\n0x40d127"]
    BB22["Block 22\n0x40d030\n0x40d038"]
    BB23["Block 23\n0x40d041\n0x40d050"]
    BB24["Block 24\n0x40d03a\n0x40d03c"]
    BB25["Block 25\n0x40d137\n0x40d13d"]
    BB26["Block 26\n0x40d143\n0x40d14d"]
    BB27["Block 27\n0x40d14f\n0x40d14f"]
    BB28["Block 28\n0x40d154\n0x40d173"]
    BB29["Block 29\n0x40d175\n0x40d17b"]
    BB30["Block 30\n0x40d17d\n0x40d184"]
    BB31["Block 31\n0x40d18a\n0x40d196"]
    BB32["Block 32\n0x40d198\n0x40d19f"]
    BB33["Block 33\n0x40d1a5\n0x40d1ac"]
    BB34["Block 34\n0x40d1ae\n0x40d1bb"]
    BB35["Block 35\n0x40d1c1\n0x40d1c7"]
    BB36["Block 36\n0x40d1c9\n0x40d1d0"]
    BB37["Block 37\n0x40d1d6\n0x40d1e3"]
    BB38["Block 38\n0x40d1e5\n0x40d1ec"]
    BB39["Block 39\n0x40d1ee\n0x40d1fa"]
    BB40["Block 40\n0x40d1fc\n0x40d203"]
    BB41["Block 41\n0x40d205\n0x40d212"]
    BB42["Block 42\n0x40d214\n0x40d221"]
    BB43["Block 43\n0x40d223\n0x40d22a"]
    BB44["Block 44\n0x40d22c\n0x40d238"]
    BB45["Block 45\n0x40d23a\n0x40d241"]
    BB46["Block 46\n0x40d243\n0x40d249"]
    BB47["Block 47\n0x40d24b\n0x40d252"]
    BB48["Block 48\n0x40d254\n0x40d259"]
    BB49["Block 49\n0x40d269\n0x40d26e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB4
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB49
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB49
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB41
    BB34 -->|"branch false"| BB49
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB49
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40cfd0 | 0x40cfe0 | 0 | 2 |
| 1 | 0x40cfe6 | 0x40cff2 | 1 | 1 |
| 2 | 0x40cfe2 | 0x40cfe4 | 1 | 1 |
| 3 | 0x40cff5 | 0x40cfff | 2 | 2 |
| 4 | 0x40d010 | 0x40d02e | 2 | 2 |
| 5 | 0x40d055 | 0x40d05b | 1 | 2 |
| 6 | 0x40d074 | 0x40d07a | 1 | 2 |
| 7 | 0x40d0b5 | 0x40d0bb | 1 | 2 |
| 8 | 0x40d0bd | 0x40d0c3 | 1 | 2 |
| 9 | 0x40d0fa | 0x40d100 | 2 | 2 |
| 10 | 0x40d102 | 0x40d115 | 1 | 2 |
| 11 | 0x40d0c5 | 0x40d0d6 | 1 | 2 |
| 12 | 0x40d0d8 | 0x40d0e3 | 1 | 2 |
| 13 | 0x40d0e5 | 0x40d0f9 | 1 | 0 |
| 14 | 0x40d07c | 0x40d08d | 1 | 2 |
| 15 | 0x40d093 | 0x40d09e | 1 | 2 |
| 16 | 0x40d0a0 | 0x40d0b4 | 1 | 0 |
| 17 | 0x40d05d | 0x40d069 | 1 | 2 |
| 18 | 0x40d260 | 0x40d26e | 2 | 0 |
| 19 | 0x40d11b | 0x40d123 | 7 | 2 |
| 20 | 0x40d129 | 0x40d134 | 1 | 1 |
| 21 | 0x40d125 | 0x40d127 | 1 | 1 |
| 22 | 0x40d030 | 0x40d038 | 1 | 2 |
| 23 | 0x40d041 | 0x40d050 | 1 | 1 |
| 24 | 0x40d03a | 0x40d03c | 1 | 1 |
| 25 | 0x40d137 | 0x40d13d | 4 | 2 |
| 26 | 0x40d143 | 0x40d14d | 2 | 2 |
| 27 | 0x40d14f | 0x40d14f | 1 | 1 |
| 28 | 0x40d154 | 0x40d173 | 2 | 2 |
| 29 | 0x40d175 | 0x40d17b | 1 | 2 |
| 30 | 0x40d17d | 0x40d184 | 1 | 2 |
| 31 | 0x40d18a | 0x40d196 | 2 | 2 |
| 32 | 0x40d198 | 0x40d19f | 1 | 2 |
| 33 | 0x40d1a5 | 0x40d1ac | 3 | 2 |
| 34 | 0x40d1ae | 0x40d1bb | 1 | 2 |
| 35 | 0x40d1c1 | 0x40d1c7 | 1 | 2 |
| 36 | 0x40d1c9 | 0x40d1d0 | 1 | 2 |
| 37 | 0x40d1d6 | 0x40d1e3 | 2 | 2 |
| 38 | 0x40d1e5 | 0x40d1ec | 1 | 2 |
| 39 | 0x40d1ee | 0x40d1fa | 1 | 2 |
| 40 | 0x40d1fc | 0x40d203 | 2 | 2 |
| 41 | 0x40d205 | 0x40d212 | 4 | 2 |
| 42 | 0x40d214 | 0x40d221 | 1 | 2 |
| 43 | 0x40d223 | 0x40d22a | 1 | 2 |
| 44 | 0x40d22c | 0x40d238 | 1 | 2 |
| 45 | 0x40d23a | 0x40d241 | 2 | 2 |
| 46 | 0x40d243 | 0x40d249 | 3 | 2 |
| 47 | 0x40d24b | 0x40d252 | 1 | 2 |
| 48 | 0x40d254 | 0x40d259 | 2 | 0 |
| 49 | 0x40d269 | 0x40d26e | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 10 |
| `fVar6` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar5` | local | 14 |
| `param_1` | param | 1 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731aa0, 8) |
| call_arg | callee: (ram, 0x409a90, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d4010, 8) |
| call_arg | callee: (ram, 0x407ad0, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x514b80, 8) |
| call_arg | callee: (ram, 0x40b340, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x40c020, 8) |
| call_arg | callee: (ram, 0x409760, 8) |
| call_arg | callee: (ram, 0x40b340, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x40c020, 8) |
| call_arg | callee: (ram, 0x409760, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x40c020, 8) |
| call_arg | callee: (ram, 0x40b340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0040cfd0["FUN_0040cfd0"]
    FUN_0040d7c0_caller["FUN_0040d7c0"]
    FUN_0040d7c0_caller --> FUN_0040cfd0
    FUN_0040e125_caller["FUN_0040e125"]
    FUN_0040e125_caller --> FUN_0040cfd0
    FUN_00731aa0_callee["FUN_00731aa0"]
    FUN_0040cfd0 -->|"call"| FUN_00731aa0_callee
    thunk_FUN_015664b0_callee["thunk_FUN_015664b0"]
    FUN_0040cfd0 -->|"call"| thunk_FUN_015664b0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040cfd0 -->|"call"| FUN_004089a0_callee
    FUN_004d4010_callee["FUN_004d4010"]
    FUN_0040cfd0 -->|"call"| FUN_004d4010_callee
    thunk_FUN_004019b9_callee["thunk_FUN_004019b9"]
    FUN_0040cfd0 -->|"call"| thunk_FUN_004019b9_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040cfd0 -->|"call"| FUN_004089a0_callee
    FUN_00514b80_callee["FUN_00514b80"]
    FUN_0040cfd0 -->|"call"| FUN_00514b80_callee
    thunk_FUN_01566ef0_callee["thunk_FUN_01566ef0"]
    FUN_0040cfd0 -->|"call"| thunk_FUN_01566ef0_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040cfd0 -->|"call"| FUN_00611c30_callee
    FUN_0040c020_callee["FUN_0040c020"]
    FUN_0040cfd0 -->|"call"| FUN_0040c020_callee
    FUN_00409760_callee["FUN_00409760"]
    FUN_0040cfd0 -->|"call"| FUN_00409760_callee
    thunk_FUN_01566ef0_callee["thunk_FUN_01566ef0"]
    FUN_0040cfd0 -->|"call"| thunk_FUN_01566ef0_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040cfd0 -->|"call"| FUN_00611c30_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040cfd0 -->|"call"| FUN_00611c30_callee
    FUN_0040c020_callee["FUN_0040c020"]
    FUN_0040cfd0 -->|"call"| FUN_0040c020_callee
    FUN_00409760_callee["FUN_00409760"]
    FUN_0040cfd0 -->|"call"| FUN_00409760_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040cfd0 -->|"call"| FUN_00611c30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040d7c0` | `—` | `0x40d7c0` |
| `FUN_0040e125` | `—` | `0x40e125` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731aa0` | `—` | `0x731aa0` | `0x40d083` | No | No |  |
| `thunk_FUN_015664b0` | `—` | `0x409a90` | `0x40d094` | No | Yes | FUN_015664b0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40d0a7` | No | No |  |
| `FUN_004d4010` | `—` | `0x4d4010` | `0x40d0cc` | No | No |  |
| `thunk_FUN_004019b9` | `—` | `0x407ad0` | `0x40d0d9` | No | Yes | FUN_004019b9 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40d0ec` | No | No |  |
| `FUN_00514b80` | `—` | `0x514b80` | `0x40d15b` | No | No |  |
| `thunk_FUN_01566ef0` | `—` | `0x40b340` | `0x40d17d` | No | Yes | FUN_01566ef0 |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40d18f` | No | No |  |
| `FUN_0040c020` | `—` | `0x40c020` | `0x40d198` | No | No |  |
| `FUN_00409760` | `—` | `0x409760` | `0x40d1b1` | No | No |  |
| `thunk_FUN_01566ef0` | `—` | `0x40b340` | `0x40d1c9` | No | Yes | FUN_01566ef0 |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40d1db` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40d1f3` | No | No |  |
| `FUN_0040c020` | `—` | `0x40c020` | `0x40d1fc` | No | No |  |
| `FUN_00409760` | `—` | `0x409760` | `0x40d208` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40d219` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40d231` | No | No |  |
| `FUN_0040c020` | `—` | `0x40c020` | `0x40d23a` | No | No |  |
| `thunk_FUN_01566ef0` | `—` | `0x40b340` | `0x40d24b` | No | Yes | FUN_01566ef0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40d261` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e138` | FUN_0040e125 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e103` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e4c5c` | — | FUN_0040cfd0 | — | READ | Yes | Yes |
