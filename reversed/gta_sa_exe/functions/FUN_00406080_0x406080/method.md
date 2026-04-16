# Function: `FUN_00406080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406080` |
| **Signature** | `undefined FUN_00406080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x406080\n0x406098"]
    BB1["Block 1\n0x4060a2\n0x4060af"]
    BB2["Block 2\n0x40609a\n0x4060a0"]
    BB3["Block 3\n0x4060b1\n0x4060bc"]
    BB4["Block 4\n0x4060be\n0x4060c9"]
    BB5["Block 5\n0x406185\n0x406193"]
    BB6["Block 6\n0x406195\n0x40619f"]
    BB7["Block 7\n0x4061a3\n0x4061b9"]
    BB8["Block 8\n0x40628c\n0x4062a0"]
    BB9["Block 9\n0x4062a0\n0x4062a0"]
    BB10["Block 10\n0x4062a6\n0x4062aa"]
    BB11["Block 11\n0x4062b0\n0x4062b3"]
    BB12["Block 12\n0x4062b5\n0x4062b7"]
    BB13["Block 13\n0x4062d7\n0x4062da"]
    BB14["Block 14\n0x4062dc\n0x4062e0"]
    BB15["Block 15\n0x4062e2\n0x4062e6"]
    BB16["Block 16\n0x4062ec\n0x406305"]
    BB17["Block 17\n0x406316\n0x406316"]
    BB18["Block 18\n0x406307\n0x406314"]
    BB19["Block 19\n0x40631d\n0x40632b"]
    BB20["Block 20\n0x4062e8\n0x4062ea"]
    BB21["Block 21\n0x4062b9\n0x4062bc"]
    BB22["Block 22\n0x4062be\n0x4062c2"]
    BB23["Block 23\n0x4062c4\n0x4062c8"]
    BB24["Block 24\n0x4062ca\n0x4062ce"]
    BB25["Block 25\n0x4062d0\n0x4062d5"]
    BB26["Block 26\n0x40632e\n0x406342"]
    BB27["Block 27\n0x4061bf\n0x4061cd"]
    BB28["Block 28\n0x4061cf\n0x4061dc"]
    BB29["Block 29\n0x4061e0\n0x4061ff"]
    BB30["Block 30\n0x406210\n0x406210"]
    BB31["Block 31\n0x406201\n0x40620e"]
    BB32["Block 32\n0x406217\n0x406235"]
    BB33["Block 33\n0x40623f\n0x406246"]
    BB34["Block 34\n0x40624c\n0x406258"]
    BB35["Block 35\n0x406260\n0x406279"]
    BB36["Block 36\n0x40627b\n0x40628b"]
    BB37["Block 37\n0x406348\n0x406354"]
    BB38["Block 38\n0x4060cf\n0x4060e6"]
    BB39["Block 39\n0x4060ec\n0x4060f4"]
    BB40["Block 40\n0x406122\n0x406146"]
    BB41["Block 41\n0x4060f6\n0x406120"]
    BB42["Block 42\n0x40614c\n0x40615f"]
    BB43["Block 43\n0x406160\n0x406160"]
    BB44["Block 44\n0x406160\n0x406160"]
    BB45["Block 45\n0x406162\n0x406172"]
    BB46["Block 46\n0x406177\n0x406184"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB38
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB38
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB27
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB37
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB9
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB29
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB44
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406080 | 0x406098 | 0 | 2 |
| 1 | 0x4060a2 | 0x4060af | 1 | 1 |
| 2 | 0x40609a | 0x4060a0 | 1 | 1 |
| 3 | 0x4060b1 | 0x4060bc | 2 | 2 |
| 4 | 0x4060be | 0x4060c9 | 1 | 2 |
| 5 | 0x406185 | 0x406193 | 1 | 2 |
| 6 | 0x406195 | 0x40619f | 1 | 1 |
| 7 | 0x4061a3 | 0x4061b9 | 2 | 2 |
| 8 | 0x40628c | 0x4062a0 | 1 | 1 |
| 9 | 0x4062a0 | 0x4062a0 | 2 | 2 |
| 10 | 0x4062a6 | 0x4062aa | 1 | 2 |
| 11 | 0x4062b0 | 0x4062b3 | 1 | 2 |
| 12 | 0x4062b5 | 0x4062b7 | 1 | 2 |
| 13 | 0x4062d7 | 0x4062da | 1 | 2 |
| 14 | 0x4062dc | 0x4062e0 | 1 | 2 |
| 15 | 0x4062e2 | 0x4062e6 | 1 | 2 |
| 16 | 0x4062ec | 0x406305 | 3 | 2 |
| 17 | 0x406316 | 0x406316 | 1 | 1 |
| 18 | 0x406307 | 0x406314 | 1 | 1 |
| 19 | 0x40631d | 0x40632b | 2 | 1 |
| 20 | 0x4062e8 | 0x4062ea | 1 | 1 |
| 21 | 0x4062b9 | 0x4062bc | 1 | 2 |
| 22 | 0x4062be | 0x4062c2 | 1 | 2 |
| 23 | 0x4062c4 | 0x4062c8 | 1 | 2 |
| 24 | 0x4062ca | 0x4062ce | 1 | 2 |
| 25 | 0x4062d0 | 0x4062d5 | 1 | 1 |
| 26 | 0x40632e | 0x406342 | 9 | 1 |
| 27 | 0x4061bf | 0x4061cd | 1 | 2 |
| 28 | 0x4061cf | 0x4061dc | 1 | 2 |
| 29 | 0x4061e0 | 0x4061ff | 2 | 2 |
| 30 | 0x406210 | 0x406210 | 1 | 1 |
| 31 | 0x406201 | 0x40620e | 1 | 1 |
| 32 | 0x406217 | 0x406235 | 2 | 2 |
| 33 | 0x40623f | 0x406246 | 3 | 2 |
| 34 | 0x40624c | 0x406258 | 1 | 2 |
| 35 | 0x406260 | 0x406279 | 2 | 2 |
| 36 | 0x40627b | 0x40628b | 1 | 0 |
| 37 | 0x406348 | 0x406354 | 3 | 0 |
| 38 | 0x4060cf | 0x4060e6 | 2 | 2 |
| 39 | 0x4060ec | 0x4060f4 | 1 | 2 |
| 40 | 0x406122 | 0x406146 | 1 | 1 |
| 41 | 0x4060f6 | 0x406120 | 1 | 1 |
| 42 | 0x40614c | 0x40615f | 2 | 1 |
| 43 | 0x406160 | 0x406160 | 2 | 2 |
| 44 | 0x406160 | 0x406160 | 1 | 1 |
| 45 | 0x406162 | 0x406172 | 1 | 1 |
| 46 | 0x406177 | 0x406184 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 5 |
| `cVar3` | local | 2 |
| `fVar1` | local | 3 |
| `iStack_4` | local | 3 |
| `iVar6` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar5` | local | 5 |
| `pfStack_8` | local | 3 |
| `pfVar8` | local | 3 |
| `pfVar9` | local | 3 |
| `piVar4` | local | 2 |
| `uStack_28` | local | 22 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405c00, 8) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5b2ed0, 8) |
| call_arg | callee: (ram, 0x552cd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x8214d0, 8) |
| global_write | addr: (unique, 0x100002a1, 4) |
| call_arg | callee: (ram, 0x538090, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x404c90, 8) |
| global_write | addr: (unique, 0x100002cd, 4) |
| call_arg | callee: (ram, 0x537990, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x536fe0, 8) |
| call_arg | callee: (ram, 0x538690, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00406080["FUN_00406080"]
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_00406080
    FUN_00405c00_callee["FUN_00405c00"]
    FUN_00406080 -->|"call"| FUN_00405c00_callee
    FUN_005b2ed0_callee["FUN_005b2ed0"]
    FUN_00406080 -->|"call"| FUN_005b2ed0_callee
    FUN_00552cd0_callee["FUN_00552cd0"]
    FUN_00406080 -->|"call"| FUN_00552cd0_callee
    _strncmp_callee["_strncmp"]
    FUN_00406080 -->|"call"| _strncmp_callee
    FUN_00538090_callee["FUN_00538090"]
    FUN_00406080 -->|"call"| FUN_00538090_callee
    None_callee[""]
    FUN_00406080 --->|"indirect"| None_callee
    thunk_FUN_01563730_callee["thunk_FUN_01563730"]
    FUN_00406080 -->|"call"| thunk_FUN_01563730_callee
    FUN_00537990_callee["FUN_00537990"]
    FUN_00406080 -->|"call"| FUN_00537990_callee
    FUN_00536fe0_callee["FUN_00536fe0"]
    FUN_00406080 -->|"call"| FUN_00536fe0_callee
    FUN_00538690_callee["FUN_00538690"]
    FUN_00406080 -->|"call"| FUN_00538690_callee
    None_callee[""]
    FUN_00406080 --->|"indirect"| None_callee
    thunk_FUN_01563730_callee["thunk_FUN_01563730"]
    FUN_00406080 -->|"call"| thunk_FUN_01563730_callee
    FUN_00536fe0_callee["FUN_00536fe0"]
    FUN_00406080 -->|"call"| FUN_00536fe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405c00` | `—` | `0x405c00` | `0x4060da` | No | No |  |
| `FUN_005b2ed0` | `—` | `0x5b2ed0` | `0x406162` | No | No |  |
| `FUN_00552cd0` | `—` | `0x552cd0` | `0x406172` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4061af` | No | No |  |
| `FUN_00538090` | `—` | `0x538090` | `0x4061e8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40621b` | Yes | No |  |
| `thunk_FUN_01563730` | `—` | `0x404c90` | `0x406224` | No | Yes | FUN_01563730 |
| `FUN_00537990` | `—` | `0x537990` | `0x406267` | No | No |  |
| `FUN_00536fe0` | `—` | `0x536fe0` | `0x406296` | No | No |  |
| `FUN_00538690` | `—` | `0x538690` | `0x4062f2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x406321` | Yes | No |  |
| `thunk_FUN_01563730` | `—` | `0x404c90` | `0x406326` | No | Yes | FUN_01563730 |
| `FUN_00536fe0` | `—` | `0x536fe0` | `0x406338` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 9 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c9da` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | — | FUN_00406080 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
