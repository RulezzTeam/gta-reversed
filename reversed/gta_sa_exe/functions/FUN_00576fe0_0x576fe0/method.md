# Function: `FUN_00576fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x576fe0` |
| **Signature** | `undefined FUN_00576fe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x576fe0\n0x576ff6"]
    BB1["Block 1\n0x577344\n0x577347"]
    BB2["Block 2\n0x576ffc\n0x57702e"]
    BB3["Block 3\n0x5771b8\n0x5771c0"]
    BB4["Block 4\n0x5771d3\n0x5771d5"]
    BB5["Block 5\n0x5771d7\n0x5771de"]
    BB6["Block 6\n0x5771e0\n0x5771e0"]
    BB7["Block 7\n0x5771c2\n0x5771c4"]
    BB8["Block 8\n0x5771c6\n0x5771cd"]
    BB9["Block 9\n0x5771cf\n0x5771d1"]
    BB10["Block 10\n0x5771e2\n0x5771e2"]
    BB11["Block 11\n0x5771e8\n0x577209"]
    BB12["Block 12\n0x577083\n0x577098"]
    BB13["Block 13\n0x57720c\n0x57721c"]
    BB14["Block 14\n0x57721e\n0x57721e"]
    BB15["Block 15\n0x577221\n0x577224"]
    BB16["Block 16\n0x577226\n0x577226"]
    BB17["Block 17\n0x57722d\n0x577237"]
    BB18["Block 18\n0x57705a\n0x577068"]
    BB19["Block 19\n0x5771aa\n0x5771b5"]
    BB20["Block 20\n0x5770c2\n0x5770e2"]
    BB21["Block 21\n0x5770e5\n0x577105"]
    BB22["Block 22\n0x57706b\n0x577080"]
    BB23["Block 23\n0x577042\n0x577057"]
    BB24["Block 24\n0x5770b1\n0x5770bf"]
    BB25["Block 25\n0x57709b\n0x5770ae"]
    BB26["Block 26\n0x577108\n0x577116"]
    BB27["Block 27\n0x577161\n0x577165"]
    BB28["Block 28\n0x57718c\n0x57718f"]
    BB29["Block 29\n0x577191\n0x577198"]
    BB30["Block 30\n0x57719a\n0x57719a"]
    BB31["Block 31\n0x5771a1\n0x5771a7"]
    BB32["Block 32\n0x577167\n0x57716a"]
    BB33["Block 33\n0x57717c\n0x577189"]
    BB34["Block 34\n0x57716c\n0x577179"]
    BB35["Block 35\n0x577118\n0x57711c"]
    BB36["Block 36\n0x577143\n0x577146"]
    BB37["Block 37\n0x577148\n0x57714f"]
    BB38["Block 38\n0x577151\n0x577151"]
    BB39["Block 39\n0x577158\n0x57715e"]
    BB40["Block 40\n0x57711e\n0x577121"]
    BB41["Block 41\n0x577133\n0x577140"]
    BB42["Block 42\n0x577123\n0x577130"]
    BB43["Block 43\n0x5772f0\n0x5772f9"]
    BB44["Block 44\n0x5772fb\n0x5772fe"]
    BB45["Block 45\n0x577300\n0x577317"]
    BB46["Block 46\n0x577332\n0x57733b"]
    BB47["Block 47\n0x577340\n0x577340"]
    BB48["Block 48\n0x57727e\n0x577287"]
    BB49["Block 49\n0x57728d\n0x577290"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"switch case"| BB48
    BB2 -->|"switch case"| BB46
    BB2 -->|"switch case"| BB47
    BB2 -->|"switch case"| BB43
    BB2 -->|"switch case"| BB26
    BB2 -->|"switch case"| BB25
    BB2 -->|"switch case"| BB24
    BB2 -->|"switch case"| BB23
    BB2 -->|"switch case"| BB22
    BB2 -->|"switch case"| BB21
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB40
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB46 -->|"fallthrough"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x576fe0 | 0x576ff6 | 0 | 2 |
| 1 | 0x577344 | 0x577347 | 1 | 0 |
| 2 | 0x576ffc | 0x57702e | 1 | 22 |
| 3 | 0x5771b8 | 0x5771c0 | 1 | 2 |
| 4 | 0x5771d3 | 0x5771d5 | 1 | 2 |
| 5 | 0x5771d7 | 0x5771de | 1 | 1 |
| 6 | 0x5771e0 | 0x5771e0 | 1 | 1 |
| 7 | 0x5771c2 | 0x5771c4 | 1 | 2 |
| 8 | 0x5771c6 | 0x5771cd | 1 | 1 |
| 9 | 0x5771cf | 0x5771d1 | 1 | 1 |
| 10 | 0x5771e2 | 0x5771e2 | 2 | 1 |
| 11 | 0x5771e8 | 0x577209 | 3 | 0 |
| 12 | 0x577083 | 0x577098 | 1 | 0 |
| 13 | 0x57720c | 0x57721c | 1 | 2 |
| 14 | 0x57721e | 0x57721e | 1 | 1 |
| 15 | 0x577221 | 0x577224 | 2 | 2 |
| 16 | 0x577226 | 0x577226 | 1 | 1 |
| 17 | 0x57722d | 0x577237 | 2 | 0 |
| 18 | 0x57705a | 0x577068 | 1 | 0 |
| 19 | 0x5771aa | 0x5771b5 | 1 | 0 |
| 20 | 0x5770c2 | 0x5770e2 | 1 | 0 |
| 21 | 0x5770e5 | 0x577105 | 1 | 0 |
| 22 | 0x57706b | 0x577080 | 1 | 0 |
| 23 | 0x577042 | 0x577057 | 1 | 0 |
| 24 | 0x5770b1 | 0x5770bf | 1 | 0 |
| 25 | 0x57709b | 0x5770ae | 1 | 0 |
| 26 | 0x577108 | 0x577116 | 1 | 2 |
| 27 | 0x577161 | 0x577165 | 1 | 2 |
| 28 | 0x57718c | 0x57718f | 1 | 2 |
| 29 | 0x577191 | 0x577198 | 1 | 2 |
| 30 | 0x57719a | 0x57719a | 1 | 1 |
| 31 | 0x5771a1 | 0x5771a7 | 2 | 0 |
| 32 | 0x577167 | 0x57716a | 1 | 2 |
| 33 | 0x57717c | 0x577189 | 1 | 0 |
| 34 | 0x57716c | 0x577179 | 2 | 0 |
| 35 | 0x577118 | 0x57711c | 1 | 2 |
| 36 | 0x577143 | 0x577146 | 1 | 2 |
| 37 | 0x577148 | 0x57714f | 1 | 2 |
| 38 | 0x577151 | 0x577151 | 1 | 1 |
| 39 | 0x577158 | 0x57715e | 2 | 0 |
| 40 | 0x57711e | 0x577121 | 1 | 2 |
| 41 | 0x577133 | 0x577140 | 1 | 0 |
| 42 | 0x577123 | 0x577130 | 2 | 0 |
| 43 | 0x5772f0 | 0x5772f9 | 1 | 2 |
| 44 | 0x5772fb | 0x5772fe | 1 | 2 |
| 45 | 0x577300 | 0x577317 | 1 | 0 |
| 46 | 0x577332 | 0x57733b | 1 | 1 |
| 47 | 0x577340 | 0x577340 | 2 | 1 |
| 48 | 0x57727e | 0x577287 | 1 | 2 |
| 49 | 0x57728d | 0x577290 | 1 | 2 |
| 50 | 0x577296 | 0x5772a4 | 1 | 2 |
| 51 | 0x5772cd | 0x5772da | 1 | 2 |
| 52 | 0x5772dc | 0x5772df | 1 | 2 |
| 53 | 0x5772e1 | 0x5772ed | 1 | 0 |
| 54 | 0x5772a6 | 0x5772a7 | 1 | 2 |
| 55 | 0x5772ad | 0x5772b8 | 1 | 2 |
| 56 | 0x5772be | 0x5772ca | 1 | 0 |
| 57 | 0x57731a | 0x57732f | 1 | 0 |
| 58 | 0x57724f | 0x57726e | 1 | 0 |
| 59 | 0x577271 | 0x57727b | 1 | 0 |
| 60 | 0x577344 | 0x577347 | 10 | 0 |
| 61 | 0x57723a | 0x57724c | 1 | 0 |
| 62 | 0x577035 | 0x57703f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar4` | local | 5 |
| `cVar5` | local | 4 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57cd50, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506f80, 8) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506f90, 8) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x1000016b, 4) |
| global_write | addr: (unique, 0x1000016f, 4) |
| global_write | addr: (unique, 0x10000173, 4) |
| global_write | addr: (unique, 0x10000177, 4) |
| global_write | addr: (register, 0x4, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00576fe0["FUN_00576fe0"]
    FUN_0057b480_caller["FUN_0057b480"]
    FUN_0057b480_caller --> FUN_00576fe0
    FUN_0057cd50_callee["FUN_0057cd50"]
    FUN_00576fe0 -->|"call"| FUN_0057cd50_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00576fe0 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00576fe0 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00576fe0 -->|"call"| FUN_0057c660_callee
    FUN_00506f80_callee["FUN_00506f80"]
    FUN_00576fe0 -->|"call"| FUN_00506f80_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00576fe0 -->|"call"| FUN_0057c660_callee
    FUN_00506f90_callee["FUN_00506f90"]
    FUN_00576fe0 -->|"call"| FUN_00506f90_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00576fe0 -->|"call"| FUN_0057c660_callee
    FUN_00573a00_callee["FUN_00573a00"]
    FUN_00576fe0 -->|"call"| FUN_00573a00_callee
    FUN_00573260_callee["FUN_00573260"]
    FUN_00576fe0 -->|"call"| FUN_00573260_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00576fe0 -->|"call"| FUN_0057c660_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_00576fe0 -->|"call"| FUN_0057c660_callee
    FUN_00573680_callee["FUN_00573680"]
    FUN_00576fe0 -->|"call"| FUN_00573680_callee
    FUN_00573680_callee["FUN_00573680"]
    FUN_00576fe0 -->|"call"| FUN_00573680_callee
    FUN_0057d520_callee["FUN_0057d520"]
    FUN_00576fe0 -->|"call"| FUN_0057d520_callee
    FUN_00573680_callee["FUN_00573680"]
    FUN_00576fe0 -->|"call"| FUN_00573680_callee
    FUN_00573680_callee["FUN_00573680"]
    FUN_00576fe0 -->|"call"| FUN_00573680_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b480` | `—` | `0x57b480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0057cd50` | `—` | `0x57cd50` | `0x576fef` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57704f` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x577078` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x577090` | No | No |  |
| `FUN_00506f80` | `—` | `0x506f80` | `0x5770d3` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x5770da` | No | No |  |
| `FUN_00506f90` | `—` | `0x506f90` | `0x5770f6` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x5770fd` | No | No |  |
| `FUN_00573a00` | `—` | `0x573a00` | `0x5771ad` | No | No |  |
| `FUN_00573260` | `—` | `0x573260` | `0x5771fa` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x577201` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57722f` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x577244` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x577266` | No | No |  |
| `FUN_0057d520` | `—` | `0x57d520` | `0x577273` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x5772c2` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x5772e5` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x57730f` | No | No |  |
| `FUN_00573330` | `—` | `0x573330` | `0x577327` | No | No |  |
| `FUN_00573330` | `—` | `0x573330` | `0x57733b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57b66f` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b702` | FUN_0057b480 | — | UNCONDITIONAL_CALL | Yes | Yes |
