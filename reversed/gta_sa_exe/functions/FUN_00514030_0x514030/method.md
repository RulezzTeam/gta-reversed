# Function: `FUN_00514030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x514030` |
| **Signature** | `undefined FUN_00514030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x514030\n0x5140ce"]
    BB1["Block 1\n0x5140d0\n0x5140df"]
    BB2["Block 2\n0x5140e1\n0x5140ef"]
    BB3["Block 3\n0x5140fb\n0x514116"]
    BB4["Block 4\n0x514118\n0x514127"]
    BB5["Block 5\n0x514129\n0x51413b"]
    BB6["Block 6\n0x51413d\n0x51413d"]
    BB7["Block 7\n0x514141\n0x5141fd"]
    BB8["Block 8\n0x514203\n0x51422e"]
    BB9["Block 9\n0x514234\n0x514259"]
    BB10["Block 10\n0x51425f\n0x51429c"]
    BB11["Block 11\n0x5142b6\n0x5142ed"]
    BB12["Block 12\n0x5142ef\n0x514302"]
    BB13["Block 13\n0x51429e\n0x5142b4"]
    BB14["Block 14\n0x514305\n0x514333"]
    BB15["Block 15\n0x514335\n0x51436e"]
    BB16["Block 16\n0x514370\n0x51437b"]
    BB17["Block 17\n0x514391\n0x5143a9"]
    BB18["Block 18\n0x51437d\n0x51438f"]
    BB19["Block 19\n0x5143ad\n0x51445d"]
    BB20["Block 20\n0x514463\n0x5144ca"]
    BB21["Block 21\n0x5144cc\n0x5144d7"]
    BB22["Block 22\n0x5144d9\n0x5144ee"]
    BB23["Block 23\n0x514502\n0x514502"]
    BB24["Block 24\n0x514510\n0x514516"]
    BB25["Block 25\n0x514519\n0x5145c5"]
    BB26["Block 26\n0x5145c7\n0x5145f9"]
    BB27["Block 27\n0x5145fd\n0x51466f"]
    BB28["Block 28\n0x514675\n0x51467c"]
    BB29["Block 29\n0x514682\n0x51469d"]
    BB30["Block 30\n0x5146a3\n0x5146ce"]
    BB31["Block 31\n0x5146f7\n0x514728"]
    BB32["Block 32\n0x51472a\n0x51473b"]
    BB33["Block 33\n0x51473d\n0x51473d"]
    BB34["Block 34\n0x514743\n0x514749"]
    BB35["Block 35\n0x5146d0\n0x5146e1"]
    BB36["Block 36\n0x5146e3\n0x5146e3"]
    BB37["Block 37\n0x5146e9\n0x5146f5"]
    BB38["Block 38\n0x51474f\n0x51474f"]
    BB39["Block 39\n0x514755\n0x51475c"]
    BB40["Block 40\n0x51475e\n0x514769"]
    BB41["Block 41\n0x514770\n0x514770"]
    BB42["Block 42\n0x51476b\n0x51476e"]
    BB43["Block 43\n0x514773\n0x5147a3"]
    BB44["Block 44\n0x5147b0\n0x5147b0"]
    BB45["Block 45\n0x5147a5\n0x5147ae"]
    BB46["Block 46\n0x5147b9\n0x514851"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB46
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB46
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB46
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB46
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x514030 | 0x5140ce | 0 | 2 |
| 1 | 0x5140d0 | 0x5140df | 1 | 2 |
| 2 | 0x5140e1 | 0x5140ef | 1 | 1 |
| 3 | 0x5140fb | 0x514116 | 3 | 2 |
| 4 | 0x514118 | 0x514127 | 1 | 2 |
| 5 | 0x514129 | 0x51413b | 2 | 1 |
| 6 | 0x51413d | 0x51413d | 1 | 1 |
| 7 | 0x514141 | 0x5141fd | 2 | 2 |
| 8 | 0x514203 | 0x51422e | 1 | 2 |
| 9 | 0x514234 | 0x514259 | 1 | 2 |
| 10 | 0x51425f | 0x51429c | 1 | 2 |
| 11 | 0x5142b6 | 0x5142ed | 1 | 2 |
| 12 | 0x5142ef | 0x514302 | 1 | 1 |
| 13 | 0x51429e | 0x5142b4 | 1 | 1 |
| 14 | 0x514305 | 0x514333 | 6 | 2 |
| 15 | 0x514335 | 0x51436e | 1 | 2 |
| 16 | 0x514370 | 0x51437b | 1 | 2 |
| 17 | 0x514391 | 0x5143a9 | 1 | 1 |
| 18 | 0x51437d | 0x51438f | 1 | 1 |
| 19 | 0x5143ad | 0x51445d | 4 | 2 |
| 20 | 0x514463 | 0x5144ca | 1 | 2 |
| 21 | 0x5144cc | 0x5144d7 | 1 | 2 |
| 22 | 0x5144d9 | 0x5144ee | 1 | 1 |
| 23 | 0x514502 | 0x514502 | 3 | 2 |
| 24 | 0x514510 | 0x514516 | 1 | 1 |
| 25 | 0x514519 | 0x5145c5 | 2 | 2 |
| 26 | 0x5145c7 | 0x5145f9 | 1 | 1 |
| 27 | 0x5145fd | 0x51466f | 2 | 2 |
| 28 | 0x514675 | 0x51467c | 1 | 2 |
| 29 | 0x514682 | 0x51469d | 1 | 2 |
| 30 | 0x5146a3 | 0x5146ce | 1 | 2 |
| 31 | 0x5146f7 | 0x514728 | 1 | 2 |
| 32 | 0x51472a | 0x51473b | 1 | 2 |
| 33 | 0x51473d | 0x51473d | 1 | 1 |
| 34 | 0x514743 | 0x514749 | 2 | 1 |
| 35 | 0x5146d0 | 0x5146e1 | 1 | 2 |
| 36 | 0x5146e3 | 0x5146e3 | 1 | 1 |
| 37 | 0x5146e9 | 0x5146f5 | 2 | 1 |
| 38 | 0x51474f | 0x51474f | 2 | 1 |
| 39 | 0x514755 | 0x51475c | 2 | 2 |
| 40 | 0x51475e | 0x514769 | 1 | 2 |
| 41 | 0x514770 | 0x514770 | 1 | 1 |
| 42 | 0x51476b | 0x51476e | 1 | 1 |
| 43 | 0x514773 | 0x5147a3 | 2 | 2 |
| 44 | 0x5147b0 | 0x5147b0 | 1 | 1 |
| 45 | 0x5147a5 | 0x5147ae | 1 | 1 |
| 46 | 0x5147b9 | 0x514851 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fStack_24` | local | 7 |
| `fStack_28` | local | 7 |
| `fStack_2c` | local | 7 |
| `fStack_30` | local | 24 |
| `fStack_34` | local | 23 |
| `fStack_3c` | local | 24 |
| `fStack_40` | local | 16 |
| `fStack_44` | local | 16 |
| `fStack_48` | local | 26 |
| `fStack_4c` | local | 26 |
| `fStack_50` | local | 26 |
| `fStack_54` | local | 29 |
| `fStack_58` | local | 28 |
| `fStack_5c` | local | 28 |
| `fStack_60` | local | 18 |
| `fStack_64` | local | 18 |
| `fStack_68` | local | 18 |
| `fStack_6c` | local | 27 |
| `fVar1` | local | 8 |
| `fVar10` | local | 6 |
| `fVar11` | local | 3 |
| `fVar2` | local | 5 |
| `fVar6` | local | 5 |
| `fVar7` | local | 4 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar4` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_70` | local | 22 |
| `uStack_7c` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_4 | float |
| parameter | param_3 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (const, 0x67, 4) |
| call_arg | callee: (ram, 0x569e20, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00514030["FUN_00514030"]
    FUN_00518500_caller["FUN_00518500"]
    FUN_00518500_caller --> FUN_00514030
    FUN_00517500_caller["FUN_00517500"]
    FUN_00517500_caller --> FUN_00514030
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_00514030
    FUN_00519250_caller["FUN_00519250"]
    FUN_00519250_caller --> FUN_00514030
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00514030 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00514030 -->|"call"| FUN_0053cc70_callee
    None_callee[""]
    FUN_00514030 -->|"call"| None_callee
    None_callee[""]
    FUN_00514030 -->|"call"| None_callee
    None_callee[""]
    FUN_00514030 -->|"call"| None_callee
    None_callee[""]
    FUN_00514030 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00514030 -->|"call"| FUN_0059c910_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00514030 -->|"call"| FUN_0056ba00_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00514030 -->|"call"| FUN_0056ba00_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00514030 -->|"call"| FUN_0056e210_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00514030 -->|"call"| FUN_007ee1d0_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00514030 -->|"call"| FUN_007ee1d0_callee
    None_callee[""]
    FUN_00514030 -->|"call"| None_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_00514030 -->|"call"| FUN_00569e20_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00514030 -->|"call"| FUN_007ee1d0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00514030 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00514030 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00518500` | `—` | `0x518500` |
| `FUN_00517500` | `—` | `0x517500` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_00519250` | `—` | `0x519250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x5140fb` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x514133` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x51414a` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x514152` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51415e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x514168` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5141c2` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x5141f3` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51424f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x514329` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x514387` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x5143a1` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x5143d1` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x514453` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x514511` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x514543` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x514569` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x5146a3` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x5146fd` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51477f` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x51478d` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5147c5` | No | No |  |
| `FUN_00509ae0` | `—` | `0x509ae0` | `0x5147f0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5175b9` | FUN_00517500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5197ef` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a0c0` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518776` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51910c` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51915c` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
