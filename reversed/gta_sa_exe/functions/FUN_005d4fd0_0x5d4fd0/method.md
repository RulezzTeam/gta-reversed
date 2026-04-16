# Function: `FUN_005d4fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4fd0` |
| **Signature** | `undefined FUN_005d4fd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4fd0\n0x5d4ffb"]
    BB1["Block 1\n0x5d4ffd\n0x5d501c"]
    BB2["Block 2\n0x5d5020\n0x5d503b"]
    BB3["Block 3\n0x5d503d\n0x5d5052"]
    BB4["Block 4\n0x5d5057\n0x5d5066"]
    BB5["Block 5\n0x5d5068\n0x5d5083"]
    BB6["Block 6\n0x5d5085\n0x5d50c2"]
    BB7["Block 7\n0x5d5101\n0x5d5101"]
    BB8["Block 8\n0x5d50c4\n0x5d50c5"]
    BB9["Block 9\n0x5d50fb\n0x5d50ff"]
    BB10["Block 10\n0x5d50c7\n0x5d50c8"]
    BB11["Block 11\n0x5d50ca\n0x5d50e0"]
    BB12["Block 12\n0x5d50ec\n0x5d50f9"]
    BB13["Block 13\n0x5d50e2\n0x5d50ea"]
    BB14["Block 14\n0x5d5107\n0x5d510f"]
    BB15["Block 15\n0x5d5111\n0x5d512a"]
    BB16["Block 16\n0x5d512d\n0x5d5136"]
    BB17["Block 17\n0x5d513c\n0x5d5143"]
    BB18["Block 18\n0x5d5148\n0x5d516c"]
    BB19["Block 19\n0x5d51c1\n0x5d51d7"]
    BB20["Block 20\n0x5d51d9\n0x5d51db"]
    BB21["Block 21\n0x5d519d\n0x5d51b3"]
    BB22["Block 22\n0x5d51b9\n0x5d51bf"]
    BB23["Block 23\n0x5d51b5\n0x5d51b7"]
    BB24["Block 24\n0x5d5181\n0x5d5197"]
    BB25["Block 25\n0x5d51dd\n0x5d51dd"]
    BB26["Block 26\n0x5d51e0\n0x5d51e0"]
    BB27["Block 27\n0x5d5199\n0x5d519b"]
    BB28["Block 28\n0x5d51e2\n0x5d51e2"]
    BB29["Block 29\n0x5d517b\n0x5d517f"]
    BB30["Block 30\n0x5d5173\n0x5d5179"]
    BB31["Block 31\n0x5d51e8\n0x5d51f0"]
    BB32["Block 32\n0x5d51f2\n0x5d51fb"]
    BB33["Block 33\n0x5d51fe\n0x5d5204"]
    BB34["Block 34\n0x5d520a\n0x5d520f"]
    BB35["Block 35\n0x5d5214\n0x5d5223"]
    BB36["Block 36\n0x5d5225\n0x5d522a"]
    BB37["Block 37\n0x5d5230\n0x5d523f"]
    BB38["Block 38\n0x5d5241\n0x5d524b"]
    BB39["Block 39\n0x5d5250\n0x5d5260"]
    BB40["Block 40\n0x5d5262\n0x5d526c"]
    BB41["Block 41\n0x5d526f\n0x5d5273"]
    BB42["Block 42\n0x5d5275\n0x5d52d7"]
    BB43["Block 43\n0x5d52d7\n0x5d52d7"]
    BB44["Block 44\n0x5d52e0\n0x5d52ed"]
    BB45["Block 45\n0x5d52ef\n0x5d5304"]
    BB46["Block 46\n0x5d5310\n0x5d535e"]
    BB47["Block 47\n0x5d5363\n0x5d5378"]
    BB48["Block 48\n0x5d537e\n0x5d5384"]
    BB49["Block 49\n0x5d537a\n0x5d537c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB6
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"switch case"| BB30
    BB18 -->|"switch case"| BB29
    BB18 -->|"switch case"| BB24
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB19
    BB18 -->|"switch case"| BB31
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"fallthrough"| BB28
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB18
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB39
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB43
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4fd0 | 0x5d4ffb | 0 | 2 |
| 1 | 0x5d4ffd | 0x5d501c | 1 | 1 |
| 2 | 0x5d5020 | 0x5d503b | 2 | 2 |
| 3 | 0x5d503d | 0x5d5052 | 2 | 1 |
| 4 | 0x5d5057 | 0x5d5066 | 2 | 2 |
| 5 | 0x5d5068 | 0x5d5083 | 1 | 1 |
| 6 | 0x5d5085 | 0x5d50c2 | 2 | 2 |
| 7 | 0x5d5101 | 0x5d5101 | 1 | 1 |
| 8 | 0x5d50c4 | 0x5d50c5 | 1 | 2 |
| 9 | 0x5d50fb | 0x5d50ff | 1 | 1 |
| 10 | 0x5d50c7 | 0x5d50c8 | 1 | 2 |
| 11 | 0x5d50ca | 0x5d50e0 | 1 | 2 |
| 12 | 0x5d50ec | 0x5d50f9 | 1 | 1 |
| 13 | 0x5d50e2 | 0x5d50ea | 1 | 1 |
| 14 | 0x5d5107 | 0x5d510f | 5 | 2 |
| 15 | 0x5d5111 | 0x5d512a | 1 | 1 |
| 16 | 0x5d512d | 0x5d5136 | 2 | 2 |
| 17 | 0x5d513c | 0x5d5143 | 1 | 1 |
| 18 | 0x5d5148 | 0x5d516c | 2 | 6 |
| 19 | 0x5d51c1 | 0x5d51d7 | 1 | 2 |
| 20 | 0x5d51d9 | 0x5d51db | 1 | 1 |
| 21 | 0x5d519d | 0x5d51b3 | 1 | 2 |
| 22 | 0x5d51b9 | 0x5d51bf | 1 | 1 |
| 23 | 0x5d51b5 | 0x5d51b7 | 1 | 1 |
| 24 | 0x5d5181 | 0x5d5197 | 1 | 2 |
| 25 | 0x5d51dd | 0x5d51dd | 2 | 1 |
| 26 | 0x5d51e0 | 0x5d51e0 | 2 | 1 |
| 27 | 0x5d5199 | 0x5d519b | 1 | 1 |
| 28 | 0x5d51e2 | 0x5d51e2 | 4 | 1 |
| 29 | 0x5d517b | 0x5d517f | 1 | 1 |
| 30 | 0x5d5173 | 0x5d5179 | 1 | 1 |
| 31 | 0x5d51e8 | 0x5d51f0 | 4 | 2 |
| 32 | 0x5d51f2 | 0x5d51fb | 1 | 1 |
| 33 | 0x5d51fe | 0x5d5204 | 2 | 2 |
| 34 | 0x5d520a | 0x5d520f | 1 | 1 |
| 35 | 0x5d5214 | 0x5d5223 | 2 | 2 |
| 36 | 0x5d5225 | 0x5d522a | 1 | 1 |
| 37 | 0x5d5230 | 0x5d523f | 2 | 2 |
| 38 | 0x5d5241 | 0x5d524b | 1 | 1 |
| 39 | 0x5d5250 | 0x5d5260 | 2 | 2 |
| 40 | 0x5d5262 | 0x5d526c | 1 | 1 |
| 41 | 0x5d526f | 0x5d5273 | 2 | 2 |
| 42 | 0x5d5275 | 0x5d52d7 | 1 | 1 |
| 43 | 0x5d52d7 | 0x5d52d7 | 2 | 2 |
| 44 | 0x5d52e0 | 0x5d52ed | 1 | 1 |
| 45 | 0x5d52ef | 0x5d5304 | 1 | 2 |
| 46 | 0x5d5310 | 0x5d535e | 2 | 1 |
| 47 | 0x5d5363 | 0x5d5378 | 2 | 2 |
| 48 | 0x5d537e | 0x5d5384 | 1 | 1 |
| 49 | 0x5d537a | 0x5d537c | 1 | 1 |
| 50 | 0x5d5386 | 0x5d538a | 2 | 2 |
| 51 | 0x5d538c | 0x5d5393 | 1 | 2 |
| 52 | 0x5d5399 | 0x5d53a0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 46 |
| `iStack_14` | local | 23 |
| `iStack_18` | local | 49 |
| `iStack_20` | local | 49 |
| `iStack_8` | local | 6 |
| `iVar10` | local | 28 |
| `iVar5` | local | 3 |
| `piVar9` | local | 12 |
| `puVar1` | local | 2 |
| `puVar6` | local | 3 |
| `puVar8` | local | 10 |
| `uStack_1c` | local | 11 |
| `uStack_4` | local | 46 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x468d50, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (ram, 0x403ec0, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x474800, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005d4fd0["FUN_005d4fd0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d4fd0
    FUN_00468d50_callee["FUN_00468d50"]
    FUN_005d4fd0 -->|"call"| FUN_00468d50_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_005d4fd0 -->|"call"| FUN_00563280_callee
    FUN_00403ec0_callee["FUN_00403ec0"]
    FUN_005d4fd0 -->|"call"| FUN_00403ec0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005d4fd0 -->|"call"| FUN_00563220_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4fd0 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00468d50` | `—` | `0x468d50` | `0x5d4fd7` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4fe3` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d502c` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5045` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d505a` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d506f` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d507b` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d508c` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5098` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d50a6` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d50b4` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x5d5112` | No | No |  |
| `FUN_00403ec0` | `—` | `0x403ec0` | `0x5d511f` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5d5125` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d514f` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d515b` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5217` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5233` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5253` | No | No |  |
| `FUN_00474800` | `—` | `0x474800` | `0x5d5267` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d527c` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5288` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5294` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d52a0` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d52ac` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d52b8` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d52c4` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d52f6` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5317` | No | No |  |
| `thunk_FUN_0156e210` | `—` | `0x464c90` | `0x5d5323` | No | Yes | FUN_0156e210 |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5335` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5346` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d536a` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74498` | `0xb74498` | .data | 219 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d18f0` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
