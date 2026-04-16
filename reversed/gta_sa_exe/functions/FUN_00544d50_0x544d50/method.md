# Function: `FUN_00544d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544d50` |
| **Signature** | `undefined FUN_00544d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x544d50\n0x544d69"]
    BB1["Block 1\n0x544d6b\n0x544d72"]
    BB2["Block 2\n0x544d74\n0x544d76"]
    BB3["Block 3\n0x544d78\n0x544d7f"]
    BB4["Block 4\n0x544d81\n0x544d96"]
    BB5["Block 5\n0x544d9b\n0x544d9f"]
    BB6["Block 6\n0x544da5\n0x544dc8"]
    BB7["Block 7\n0x544dce\n0x544e51"]
    BB8["Block 8\n0x544e56\n0x544e5f"]
    BB9["Block 9\n0x544e62\n0x544eb0"]
    BB10["Block 10\n0x544eb2\n0x544ebb"]
    BB11["Block 11\n0x544ebd\n0x544ec1"]
    BB12["Block 12\n0x544ec3\n0x544ef3"]
    BB13["Block 13\n0x544ef9\n0x544f39"]
    BB14["Block 14\n0x544e56\n0x544e5f"]
    BB15["Block 15\n0x544f3f\n0x544f5c"]
    BB16["Block 16\n0x544f5e\n0x544f8a"]
    BB17["Block 17\n0x544f8e\n0x545023"]
    BB18["Block 18\n0x545032\n0x545034"]
    BB19["Block 19\n0x545036\n0x54503c"]
    BB20["Block 20\n0x54503e\n0x545047"]
    BB21["Block 21\n0x545049\n0x54504f"]
    BB22["Block 22\n0x545051\n0x545054"]
    BB23["Block 23\n0x545063\n0x545066"]
    BB24["Block 24\n0x545075\n0x545086"]
    BB25["Block 25\n0x545088\n0x54508e"]
    BB26["Block 26\n0x545068\n0x545073"]
    BB27["Block 27\n0x545056\n0x545061"]
    BB28["Block 28\n0x545025\n0x545030"]
    BB29["Block 29\n0x545093\n0x54509a"]
    BB30["Block 30\n0x5450a1\n0x5450b4"]
    BB31["Block 31\n0x54515d\n0x545161"]
    BB32["Block 32\n0x545163\n0x545174"]
    BB33["Block 33\n0x545176\n0x545187"]
    BB34["Block 34\n0x545189\n0x54519e"]
    BB35["Block 35\n0x5451a4\n0x5451c1"]
    BB36["Block 36\n0x5451c6\n0x5451ca"]
    BB37["Block 37\n0x545237\n0x54523b"]
    BB38["Block 38\n0x545241\n0x545252"]
    BB39["Block 39\n0x545258\n0x545269"]
    BB40["Block 40\n0x54526f\n0x545284"]
    BB41["Block 41\n0x54528a\n0x5452a7"]
    BB42["Block 42\n0x5451cc\n0x5451dd"]
    BB43["Block 43\n0x5451e3\n0x5451f4"]
    BB44["Block 44\n0x5451fa\n0x54520f"]
    BB45["Block 45\n0x545215\n0x545232"]
    BB46["Block 46\n0x5450ba\n0x5450c2"]
    BB47["Block 47\n0x5450c4\n0x5450d5"]
    BB48["Block 48\n0x5450d7\n0x5450e8"]
    BB49["Block 49\n0x5450ea\n0x5450ff"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB46
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 21 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544d50 | 0x544d69 | 0 | 2 |
| 1 | 0x544d6b | 0x544d72 | 1 | 2 |
| 2 | 0x544d74 | 0x544d76 | 1 | 2 |
| 3 | 0x544d78 | 0x544d7f | 1 | 2 |
| 4 | 0x544d81 | 0x544d96 | 1 | 1 |
| 5 | 0x544d9b | 0x544d9f | 5 | 2 |
| 6 | 0x544da5 | 0x544dc8 | 1 | 2 |
| 7 | 0x544dce | 0x544e51 | 1 | 0 |
| 8 | 0x544e56 | 0x544e5f | 1 | 0 |
| 9 | 0x544e62 | 0x544eb0 | 1 | 2 |
| 10 | 0x544eb2 | 0x544ebb | 1 | 2 |
| 11 | 0x544ebd | 0x544ec1 | 1 | 2 |
| 12 | 0x544ec3 | 0x544ef3 | 1 | 1 |
| 13 | 0x544ef9 | 0x544f39 | 4 | 2 |
| 14 | 0x544e56 | 0x544e5f | 1 | 0 |
| 15 | 0x544f3f | 0x544f5c | 1 | 2 |
| 16 | 0x544f5e | 0x544f8a | 1 | 1 |
| 17 | 0x544f8e | 0x545023 | 2 | 2 |
| 18 | 0x545032 | 0x545034 | 1 | 2 |
| 19 | 0x545036 | 0x54503c | 1 | 2 |
| 20 | 0x54503e | 0x545047 | 1 | 2 |
| 21 | 0x545049 | 0x54504f | 1 | 2 |
| 22 | 0x545051 | 0x545054 | 1 | 2 |
| 23 | 0x545063 | 0x545066 | 2 | 2 |
| 24 | 0x545075 | 0x545086 | 1 | 2 |
| 25 | 0x545088 | 0x54508e | 1 | 1 |
| 26 | 0x545068 | 0x545073 | 1 | 1 |
| 27 | 0x545056 | 0x545061 | 2 | 1 |
| 28 | 0x545025 | 0x545030 | 1 | 1 |
| 29 | 0x545093 | 0x54509a | 4 | 1 |
| 30 | 0x5450a1 | 0x5450b4 | 4 | 2 |
| 31 | 0x54515d | 0x545161 | 1 | 2 |
| 32 | 0x545163 | 0x545174 | 1 | 2 |
| 33 | 0x545176 | 0x545187 | 1 | 2 |
| 34 | 0x545189 | 0x54519e | 1 | 2 |
| 35 | 0x5451a4 | 0x5451c1 | 1 | 1 |
| 36 | 0x5451c6 | 0x5451ca | 1 | 2 |
| 37 | 0x545237 | 0x54523b | 1 | 2 |
| 38 | 0x545241 | 0x545252 | 1 | 2 |
| 39 | 0x545258 | 0x545269 | 1 | 2 |
| 40 | 0x54526f | 0x545284 | 1 | 2 |
| 41 | 0x54528a | 0x5452a7 | 1 | 1 |
| 42 | 0x5451cc | 0x5451dd | 1 | 2 |
| 43 | 0x5451e3 | 0x5451f4 | 1 | 2 |
| 44 | 0x5451fa | 0x54520f | 1 | 2 |
| 45 | 0x545215 | 0x545232 | 1 | 1 |
| 46 | 0x5450ba | 0x5450c2 | 1 | 2 |
| 47 | 0x5450c4 | 0x5450d5 | 1 | 2 |
| 48 | 0x5450d7 | 0x5450e8 | 1 | 2 |
| 49 | 0x5450ea | 0x5450ff | 1 | 2 |
| 50 | 0x545101 | 0x545117 | 1 | 1 |
| 51 | 0x545119 | 0x545122 | 15 | 2 |
| 52 | 0x545128 | 0x54512f | 1 | 2 |
| 53 | 0x545135 | 0x545139 | 1 | 2 |
| 54 | 0x54513b | 0x54514a | 1 | 2 |
| 55 | 0x5452a9 | 0x5452a9 | 3 | 1 |
| 56 | 0x545150 | 0x545158 | 2 | 1 |
| 57 | 0x5452af | 0x5452bd | 2 | 1 |
| 58 | 0x5452bf | 0x5452e4 | 4 | 2 |
| 59 | 0x54543c | 0x545472 | 1 | 1 |
| 60 | 0x5452ea | 0x54530c | 1 | 2 |
| 61 | 0x5453b0 | 0x5453bc | 1 | 1 |
| 62 | 0x545312 | 0x54531a | 1 | 2 |
| 63 | 0x54531c | 0x54532f | 1 | 2 |
| 64 | 0x545331 | 0x54533a | 1 | 2 |
| 65 | 0x54533c | 0x545340 | 1 | 2 |
| 66 | 0x545349 | 0x545374 | 3 | 1 |
| 67 | 0x545342 | 0x545347 | 2 | 1 |
| 68 | 0x545378 | 0x5453ae | 2 | 1 |
| 69 | 0x5453c1 | 0x54543a | 2 | 1 |
| 70 | 0x545477 | 0x5454b0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `extraout_EDX` | local | 1 |
| `fStack_1c` | local | 22 |
| `fStack_20` | local | 22 |
| `fStack_24` | local | 22 |
| `fStack_28` | local | 17 |
| `fStack_2c` | local | 17 |
| `fStack_30` | local | 17 |
| `fStack_34` | local | 28 |
| `fStack_38` | local | 27 |
| `fStack_3c` | local | 27 |
| `fStack_40` | local | 17 |
| `fStack_44` | local | 17 |
| `fStack_48` | local | 17 |
| `fStack_4c` | local | 24 |
| `fStack_50` | local | 25 |
| `fStack_54` | local | 25 |
| `fStack_58` | local | 20 |
| `fStack_5c` | local | 20 |
| `fStack_60` | local | 20 |
| `fVar1` | local | 8 |
| `fVar11` | local | 1 |
| `fVar3` | local | 7 |
| `fVar4` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 28 |
| `param_3` | param | 24 |
| `pfVar5` | local | 1 |
| `pfVar7` | local | 3 |
| `pfVar8` | local | 4 |
| `sVar10` | local | 7 |
| `uStack_64` | local | 7 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x543890, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x506eb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x4119d0, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x4119d0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x542b50, 8) |
| call_arg | callee: (ram, 0x506eb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00544d50["FUN_00544d50"]
    FUN_0054c928_caller["FUN_0054c928"]
    FUN_0054c928_caller --> FUN_00544d50
    FUN_00543890_callee["FUN_00543890"]
    FUN_00544d50 -->|"call"| FUN_00543890_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_00544d50 -->|"call"| FUN_005429f0_callee
    FUN_00506eb0_callee["FUN_00506eb0"]
    FUN_00544d50 -->|"call"| FUN_00506eb0_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_00544d50 -->|"call"| FUN_00542ce0_callee
    None_callee[""]
    FUN_00544d50 --->|"indirect"| None_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00544d50 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00544d50 -->|"call"| FUN_0059c730_callee
    FUN_004119d0_callee["FUN_004119d0"]
    FUN_00544d50 -->|"call"| FUN_004119d0_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00544d50 -->|"call"| FUN_00406da0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00544d50 -->|"call"| FUN_00411a00_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00544d50 -->|"call"| FUN_00411a00_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00544d50 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00544d50 -->|"call"| FUN_0059c730_callee
    FUN_004119d0_callee["FUN_004119d0"]
    FUN_00544d50 -->|"call"| FUN_004119d0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00544d50 -->|"call"| FUN_00411a00_callee
    FUN_00542b50_callee["FUN_00542b50"]
    FUN_00544d50 -->|"call"| FUN_00542b50_callee
    FUN_00506eb0_callee["FUN_00506eb0"]
    FUN_00544d50 -->|"call"| FUN_00506eb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054c928` | `—` | `0x54c928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00543890` | `—` | `0x543890` | `0x544d96` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x544e14` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x544e43` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x544ea4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x544ed1` | Yes | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x544f4f` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x544fc1` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x5452fb` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x54531f` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x54537f` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x5453bc` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5453d1` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x545413` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x545421` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x545435` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x545472` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x5454a2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54c9fa` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cac2` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
