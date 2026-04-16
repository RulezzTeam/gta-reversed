# Function: `FUN_0063a890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63a890` |
| **Signature** | `undefined FUN_0063a890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x63a890\n0x63a8c1"]
    BB1["Block 1\n0x63a8c7\n0x63a8cb"]
    BB2["Block 2\n0x63a8d1\n0x63a8d6"]
    BB3["Block 3\n0x63a8dc\n0x63a8f0"]
    BB4["Block 4\n0x63a8f6\n0x63a8fb"]
    BB5["Block 5\n0x63a901\n0x63a903"]
    BB6["Block 6\n0x63a909\n0x63a914"]
    BB7["Block 7\n0x63a91a\n0x63a927"]
    BB8["Block 8\n0x63a929\n0x63a936"]
    BB9["Block 9\n0x63a938\n0x63a943"]
    BB10["Block 10\n0x63a945\n0x63a95d"]
    BB11["Block 11\n0x63a968\n0x63a968"]
    BB12["Block 12\n0x63a95f\n0x63a966"]
    BB13["Block 13\n0x63a96a\n0x63a99e"]
    BB14["Block 14\n0x63a9a3\n0x63a9a8"]
    BB15["Block 15\n0x63a9aa\n0x63a9b9"]
    BB16["Block 16\n0x63a9bb\n0x63a9c5"]
    BB17["Block 17\n0x63a9ce\n0x63a9d1"]
    BB18["Block 18\n0x63a9c7\n0x63a9cc"]
    BB19["Block 19\n0x63a9d3\n0x63a9d3"]
    BB20["Block 20\n0x63a9d6\n0x63a9db"]
    BB21["Block 21\n0x63a9e1\n0x63a9ec"]
    BB22["Block 22\n0x63a9f2\n0x63a9fd"]
    BB23["Block 23\n0x63aa03\n0x63aa07"]
    BB24["Block 24\n0x63aa09\n0x63aa12"]
    BB25["Block 25\n0x63aa18\n0x63aa25"]
    BB26["Block 26\n0x63aa3c\n0x63aa41"]
    BB27["Block 27\n0x63aa27\n0x63aa27"]
    BB28["Block 28\n0x63aa29\n0x63aa2e"]
    BB29["Block 29\n0x63aa30\n0x63aa35"]
    BB30["Block 30\n0x63aa47\n0x63aa50"]
    BB31["Block 31\n0x63aa56\n0x63aa6d"]
    BB32["Block 32\n0x63aa73\n0x63aa78"]
    BB33["Block 33\n0x63aa7e\n0x63aa80"]
    BB34["Block 34\n0x63aa86\n0x63aa91"]
    BB35["Block 35\n0x63aa93\n0x63aaa0"]
    BB36["Block 36\n0x63aaa2\n0x63aaad"]
    BB37["Block 37\n0x63aaaf\n0x63aac7"]
    BB38["Block 38\n0x63aad2\n0x63aad2"]
    BB39["Block 39\n0x63aac9\n0x63aad0"]
    BB40["Block 40\n0x63aad4\n0x63ab08"]
    BB41["Block 41\n0x63ab0d\n0x63ab15"]
    BB42["Block 42\n0x63ab17\n0x63ab25"]
    BB43["Block 43\n0x63ab28\n0x63ab35"]
    BB44["Block 44\n0x63ab37\n0x63ab3f"]
    BB45["Block 45\n0x63ab41\n0x63ab54"]
    BB46["Block 46\n0x63ab57\n0x63ab6c"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB42
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB42
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB42
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB43
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB43
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB43
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63a890 | 0x63a8c1 | 0 | 2 |
| 1 | 0x63a8c7 | 0x63a8cb | 1 | 2 |
| 2 | 0x63a8d1 | 0x63a8d6 | 1 | 2 |
| 3 | 0x63a8dc | 0x63a8f0 | 1 | 2 |
| 4 | 0x63a8f6 | 0x63a8fb | 1 | 2 |
| 5 | 0x63a901 | 0x63a903 | 1 | 2 |
| 6 | 0x63a909 | 0x63a914 | 1 | 2 |
| 7 | 0x63a91a | 0x63a927 | 1 | 2 |
| 8 | 0x63a929 | 0x63a936 | 1 | 2 |
| 9 | 0x63a938 | 0x63a943 | 1 | 2 |
| 10 | 0x63a945 | 0x63a95d | 1 | 2 |
| 11 | 0x63a968 | 0x63a968 | 1 | 1 |
| 12 | 0x63a95f | 0x63a966 | 1 | 1 |
| 13 | 0x63a96a | 0x63a99e | 2 | 1 |
| 14 | 0x63a9a3 | 0x63a9a8 | 7 | 2 |
| 15 | 0x63a9aa | 0x63a9b9 | 1 | 2 |
| 16 | 0x63a9bb | 0x63a9c5 | 1 | 2 |
| 17 | 0x63a9ce | 0x63a9d1 | 3 | 1 |
| 18 | 0x63a9c7 | 0x63a9cc | 1 | 1 |
| 19 | 0x63a9d3 | 0x63a9d3 | 2 | 1 |
| 20 | 0x63a9d6 | 0x63a9db | 5 | 2 |
| 21 | 0x63a9e1 | 0x63a9ec | 1 | 2 |
| 22 | 0x63a9f2 | 0x63a9fd | 1 | 2 |
| 23 | 0x63aa03 | 0x63aa07 | 1 | 2 |
| 24 | 0x63aa09 | 0x63aa12 | 1 | 2 |
| 25 | 0x63aa18 | 0x63aa25 | 2 | 2 |
| 26 | 0x63aa3c | 0x63aa41 | 1 | 2 |
| 27 | 0x63aa27 | 0x63aa27 | 1 | 2 |
| 28 | 0x63aa29 | 0x63aa2e | 1 | 2 |
| 29 | 0x63aa30 | 0x63aa35 | 1 | 2 |
| 30 | 0x63aa47 | 0x63aa50 | 4 | 2 |
| 31 | 0x63aa56 | 0x63aa6d | 1 | 2 |
| 32 | 0x63aa73 | 0x63aa78 | 1 | 2 |
| 33 | 0x63aa7e | 0x63aa80 | 1 | 2 |
| 34 | 0x63aa86 | 0x63aa91 | 1 | 2 |
| 35 | 0x63aa93 | 0x63aaa0 | 1 | 2 |
| 36 | 0x63aaa2 | 0x63aaad | 1 | 2 |
| 37 | 0x63aaaf | 0x63aac7 | 1 | 2 |
| 38 | 0x63aad2 | 0x63aad2 | 1 | 1 |
| 39 | 0x63aac9 | 0x63aad0 | 1 | 1 |
| 40 | 0x63aad4 | 0x63ab08 | 2 | 1 |
| 41 | 0x63ab0d | 0x63ab15 | 6 | 1 |
| 42 | 0x63ab17 | 0x63ab25 | 3 | 1 |
| 43 | 0x63ab28 | 0x63ab35 | 7 | 2 |
| 44 | 0x63ab37 | 0x63ab3f | 1 | 2 |
| 45 | 0x63ab41 | 0x63ab54 | 1 | 1 |
| 46 | 0x63ab57 | 0x63ab6c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `cVar1` | local | 11 |
| `iVar3` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 39 |
| `pvStack_c` | local | 39 |
| `uStack_38` | local | 3 |
| `uStack_4` | local | 45 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x64f240, 8) |
| call_arg | callee: (ram, 0x5f7e40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69c0, 8) |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x63a110, 8) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| call_arg | callee: (ram, 0x64f070, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x64eec0, 8) |
| call_arg | callee: (ram, 0x64eee0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x64f240, 8) |
| call_arg | callee: (ram, 0x5f7e40, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69c0, 8) |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x63a110, 8) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0063a890["FUN_0063a890"]
    FUN_00640530_caller["FUN_00640530"]
    FUN_00640530_caller --> FUN_0063a890
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0063a890 -->|"call"| FUN_005df8f0_callee
    FUN_0064f240_callee["FUN_0064f240"]
    FUN_0063a890 -->|"call"| FUN_0064f240_callee
    FUN_005f7e40_callee["FUN_005f7e40"]
    FUN_0063a890 -->|"call"| FUN_005f7e40_callee
    None_callee[""]
    FUN_0063a890 --->|"indirect"| None_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_0063a890 -->|"call"| FUN_005f7e80_callee
    FUN_005f69c0_callee["FUN_005f69c0"]
    FUN_0063a890 -->|"call"| FUN_005f69c0_callee
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_0063a890 -->|"call"| FUN_004b5620_callee
    FUN_0063a110_callee["FUN_0063a110"]
    FUN_0063a890 -->|"call"| FUN_0063a110_callee
    FUN_004adfd0_callee["FUN_004adfd0"]
    FUN_0063a890 -->|"call"| FUN_004adfd0_callee
    FUN_005f7470_callee["FUN_005f7470"]
    FUN_0063a890 -->|"call"| FUN_005f7470_callee
    FUN_004ae070_callee["FUN_004ae070"]
    FUN_0063a890 -->|"call"| FUN_004ae070_callee
    FUN_0064f070_callee["FUN_0064f070"]
    FUN_0063a890 -->|"call"| FUN_0064f070_callee
    FUN_0064eec0_callee["FUN_0064eec0"]
    FUN_0063a890 -->|"call"| FUN_0064eec0_callee
    FUN_0064eee0_callee["FUN_0064eee0"]
    FUN_0063a890 -->|"call"| FUN_0064eee0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0063a890 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_0063a890 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0063a890 -->|"call"| FUN_005df8f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00640530` | `—` | `0x640530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63a8ba` | No | No |  |
| `FUN_0064f240` | `—` | `0x64f240` | `0x63a8e6` | No | No |  |
| `FUN_005f7e40` | `—` | `0x5f7e40` | `0x63a90a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a91f` | Yes | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x63a92a` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x63a93c` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x63a947` | No | No |  |
| `FUN_0063a110` | `—` | `0x63a110` | `0x63a961` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x63a978` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x63a98d` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x63a99e` | No | No |  |
| `FUN_0064f070` | `—` | `0x64f070` | `0x63a9af` | No | No |  |
| `FUN_0064eec0` | `—` | `0x64eec0` | `0x63a9e2` | No | No |  |
| `FUN_0064eee0` | `—` | `0x64eee0` | `0x63a9f3` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63aa0b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63aa1d` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63aa49` | No | No |  |
| `FUN_0064f240` | `—` | `0x64f240` | `0x63aa63` | No | No |  |
| `FUN_005f7e40` | `—` | `0x5f7e40` | `0x63aa87` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x63aa94` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x63aaa6` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x63aab1` | No | No |  |
| `FUN_0063a110` | `—` | `0x63a110` | `0x63aacb` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x63aae2` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x63aaf7` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x63ab08` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63ab25` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63ab2d` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x640578` | FUN_00640530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86e718` | — | — | DATA | No | Yes |
| `0x86ead4` | — | — | DATA | No | Yes |
| `0x86eb04` | — | — | DATA | No | Yes |
| `0x86eb34` | — | — | DATA | No | Yes |
| `0x86eb64` | — | — | DATA | No | Yes |
