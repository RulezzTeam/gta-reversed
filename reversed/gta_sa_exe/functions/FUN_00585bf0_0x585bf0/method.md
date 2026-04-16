# Function: `FUN_00585bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585bf0` |
| **Signature** | `undefined FUN_00585bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x585bf0\n0x585bfd"]
    BB1["Block 1\n0x585c02\n0x585c09"]
    BB2["Block 2\n0x585c0f\n0x585c47"]
    BB3["Block 3\n0x585c4e\n0x585c55"]
    BB4["Block 4\n0x585c5b\n0x585c61"]
    BB5["Block 5\n0x585c63\n0x585c65"]
    BB6["Block 6\n0x585c6b\n0x585c77"]
    BB7["Block 7\n0x585c7d\n0x585c82"]
    BB8["Block 8\n0x585c84\n0x585c93"]
    BB9["Block 9\n0x585c95\n0x585c9a"]
    BB10["Block 10\n0x585ca0\n0x585caf"]
    BB11["Block 11\n0x585cb5\n0x585ce9"]
    BB12["Block 12\n0x585e6f\n0x585e75"]
    BB13["Block 13\n0x585e77\n0x585e79"]
    BB14["Block 14\n0x585e7f\n0x585ea0"]
    BB15["Block 15\n0x585ee9\n0x585efc"]
    BB16["Block 16\n0x585efe\n0x585f0e"]
    BB17["Block 17\n0x585ea2\n0x585eb3"]
    BB18["Block 18\n0x585ec1\n0x585ec1"]
    BB19["Block 19\n0x585eb5\n0x585ebf"]
    BB20["Block 20\n0x585ec3\n0x585edd"]
    BB21["Block 21\n0x585ee4\n0x585ee7"]
    BB22["Block 22\n0x585edf\n0x585ee2"]
    BB23["Block 23\n0x585f13\n0x585f23"]
    BB24["Block 24\n0x585f27\n0x585f2e"]
    BB25["Block 25\n0x585f30\n0x585f3f"]
    BB26["Block 26\n0x585f51\n0x585f59"]
    BB27["Block 27\n0x585f41\n0x585f4f"]
    BB28["Block 28\n0x585f5f\n0x585f96"]
    BB29["Block 29\n0x585db4\n0x585dc8"]
    BB30["Block 30\n0x585dca\n0x585dd6"]
    BB31["Block 31\n0x585deb\n0x585deb"]
    BB32["Block 32\n0x585dd8\n0x585de1"]
    BB33["Block 33\n0x585de3\n0x585de9"]
    BB34["Block 34\n0x585ded\n0x585df3"]
    BB35["Block 35\n0x585df5\n0x585df8"]
    BB36["Block 36\n0x585dfe\n0x585e03"]
    BB37["Block 37\n0x585e0a\n0x585e0a"]
    BB38["Block 38\n0x585e05\n0x585e08"]
    BB39["Block 39\n0x585e0d\n0x585e6a"]
    BB40["Block 40\n0x585cee\n0x585d02"]
    BB41["Block 41\n0x585d12\n0x585d12"]
    BB42["Block 42\n0x585d04\n0x585d10"]
    BB43["Block 43\n0x585d14\n0x585d1a"]
    BB44["Block 44\n0x585d1c\n0x585d1f"]
    BB45["Block 45\n0x585d25\n0x585d34"]
    BB46["Block 46\n0x585d3b\n0x585d3b"]
    BB47["Block 47\n0x585d36\n0x585d39"]
    BB48["Block 48\n0x585d3e\n0x585d58"]
    BB49["Block 49\n0x585d62\n0x585d62"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB40
    BB2 -->|"switch case"| BB29
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585bf0 | 0x585bfd | 0 | 1 |
| 1 | 0x585c02 | 0x585c09 | 2 | 2 |
| 2 | 0x585c0f | 0x585c47 | 1 | 5 |
| 3 | 0x585c4e | 0x585c55 | 1 | 2 |
| 4 | 0x585c5b | 0x585c61 | 1 | 2 |
| 5 | 0x585c63 | 0x585c65 | 1 | 2 |
| 6 | 0x585c6b | 0x585c77 | 2 | 2 |
| 7 | 0x585c7d | 0x585c82 | 1 | 2 |
| 8 | 0x585c84 | 0x585c93 | 1 | 2 |
| 9 | 0x585c95 | 0x585c9a | 1 | 2 |
| 10 | 0x585ca0 | 0x585caf | 2 | 2 |
| 11 | 0x585cb5 | 0x585ce9 | 2 | 1 |
| 12 | 0x585e6f | 0x585e75 | 1 | 2 |
| 13 | 0x585e77 | 0x585e79 | 1 | 2 |
| 14 | 0x585e7f | 0x585ea0 | 2 | 2 |
| 15 | 0x585ee9 | 0x585efc | 1 | 2 |
| 16 | 0x585efe | 0x585f0e | 1 | 1 |
| 17 | 0x585ea2 | 0x585eb3 | 1 | 2 |
| 18 | 0x585ec1 | 0x585ec1 | 1 | 1 |
| 19 | 0x585eb5 | 0x585ebf | 1 | 1 |
| 20 | 0x585ec3 | 0x585edd | 2 | 2 |
| 21 | 0x585ee4 | 0x585ee7 | 1 | 1 |
| 22 | 0x585edf | 0x585ee2 | 1 | 1 |
| 23 | 0x585f13 | 0x585f23 | 3 | 1 |
| 24 | 0x585f27 | 0x585f2e | 2 | 2 |
| 25 | 0x585f30 | 0x585f3f | 1 | 2 |
| 26 | 0x585f51 | 0x585f59 | 2 | 1 |
| 27 | 0x585f41 | 0x585f4f | 1 | 1 |
| 28 | 0x585f5f | 0x585f96 | 2 | 1 |
| 29 | 0x585db4 | 0x585dc8 | 1 | 2 |
| 30 | 0x585dca | 0x585dd6 | 1 | 2 |
| 31 | 0x585deb | 0x585deb | 2 | 1 |
| 32 | 0x585dd8 | 0x585de1 | 1 | 2 |
| 33 | 0x585de3 | 0x585de9 | 1 | 1 |
| 34 | 0x585ded | 0x585df3 | 3 | 2 |
| 35 | 0x585df5 | 0x585df8 | 1 | 2 |
| 36 | 0x585dfe | 0x585e03 | 2 | 2 |
| 37 | 0x585e0a | 0x585e0a | 1 | 1 |
| 38 | 0x585e05 | 0x585e08 | 1 | 1 |
| 39 | 0x585e0d | 0x585e6a | 2 | 1 |
| 40 | 0x585cee | 0x585d02 | 1 | 2 |
| 41 | 0x585d12 | 0x585d12 | 1 | 1 |
| 42 | 0x585d04 | 0x585d10 | 1 | 1 |
| 43 | 0x585d14 | 0x585d1a | 2 | 2 |
| 44 | 0x585d1c | 0x585d1f | 1 | 2 |
| 45 | 0x585d25 | 0x585d34 | 2 | 2 |
| 46 | 0x585d3b | 0x585d3b | 1 | 1 |
| 47 | 0x585d36 | 0x585d39 | 1 | 1 |
| 48 | 0x585d3e | 0x585d58 | 2 | 2 |
| 49 | 0x585d62 | 0x585d62 | 1 | 1 |
| 50 | 0x585d5a | 0x585d60 | 1 | 1 |
| 51 | 0x585d68 | 0x585daf | 2 | 1 |
| 52 | 0x585f9a | 0x585f9a | 3 | 1 |
| 53 | 0x585fa2 | 0x585fb4 | 12 | 2 |
| 54 | 0x585fba | 0x585fc1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `cVar4` | local | 1 |
| `fStack_10` | local | 22 |
| `fStack_1c` | local | 22 |
| `fStack_28` | local | 24 |
| `fStack_34` | local | 4 |
| `fVar3` | local | 3 |
| `iVar6` | local | 1 |
| `iVar7` | local | 18 |
| `pbVar9` | local | 3 |
| `puVar8` | local | 14 |
| `uStack_14` | local | 22 |
| `uStack_18` | local | 22 |
| `uStack_20` | local | 22 |
| `uStack_24` | local | 22 |
| `uStack_2c` | local | 22 |
| `uStack_30` | local | 22 |
| `uStack_38` | local | 3 |
| `uVar10` | local | 4 |
| `uVar2` | local | 4 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584770, 8) |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x725ba0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x4552a0, 8) |
| call_arg | callee: (ram, 0x4549a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x726d40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00585bf0["FUN_00585bf0"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_00585bf0
    FUN_00584770_callee["FUN_00584770"]
    FUN_00585bf0 -->|"call"| FUN_00584770_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_00585bf0 -->|"call"| thunk_FUN_0156aa10_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00585bf0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00585bf0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00585bf0 -->|"call"| FUN_0056e210_callee
    thunk_FUN_00402085_callee["thunk_FUN_00402085"]
    FUN_00585bf0 -->|"call"| thunk_FUN_00402085_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00585bf0 -->|"call"| FUN_00535300_callee
    thunk_FUN_01564bb0_callee["thunk_FUN_01564bb0"]
    FUN_00585bf0 -->|"call"| thunk_FUN_01564bb0_callee
    FUN_004549a0_callee["FUN_004549a0"]
    FUN_00585bf0 -->|"call"| FUN_004549a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00585bf0 -->|"call"| FUN_0056e210_callee
    FUN_00726d40_callee["FUN_00726d40"]
    FUN_00585bf0 -->|"call"| FUN_00726d40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00584770` | `—` | `0x584770` | `0x585c27` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x585c4e` | No | Yes | FUN_0156aa10 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x585c6d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x585c86` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x585ca2` | No | No |  |
| `thunk_FUN_00402085` | `—` | `0x725ba0` | `0x585ce4` | No | Yes | FUN_00402085 |
| `FUN_00535300` | `—` | `0x535300` | `0x585d27` | No | No |  |
| `thunk_FUN_01564bb0` | `—` | `0x4552a0` | `0x585ef2` | No | Yes | FUN_01564bb0 |
| `FUN_004549a0` | `—` | `0x4549a0` | `0x585f0e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x585f32` | No | No |  |
| `FUN_00726d40` | `—` | `0x726d40` | `0x585f9a` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 202 |
| `DAT_00b74490` | `0xb74490` | .data | 278 |
| `DAT_00b7449c` | `0xb7449c` | .data | 347 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fcb8` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
