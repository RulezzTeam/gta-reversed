# Function: `FUN_00465680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465680` |
| **Signature** | `undefined FUN_00465680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x465680\n0x46569e"]
    BB1["Block 1\n0x4656a4\n0x4656a9"]
    BB2["Block 2\n0x4656af\n0x4656c0"]
    BB3["Block 3\n0x4656c6\n0x4656d4"]
    BB4["Block 4\n0x46593f\n0x465944"]
    BB5["Block 5\n0x4656da\n0x4656e2"]
    BB6["Block 6\n0x465918\n0x46591d"]
    BB7["Block 7\n0x465924\n0x465924"]
    BB8["Block 8\n0x46591f\n0x465922"]
    BB9["Block 9\n0x465927\n0x46593d"]
    BB10["Block 10\n0x4656e8\n0x4656f0"]
    BB11["Block 11\n0x4656f2\n0x4656f7"]
    BB12["Block 12\n0x4656fe\n0x4656fe"]
    BB13["Block 13\n0x4656f9\n0x4656fc"]
    BB14["Block 14\n0x465701\n0x465732"]
    BB15["Block 15\n0x46573a\n0x46573a"]
    BB16["Block 16\n0x465734\n0x465738"]
    BB17["Block 17\n0x46573e\n0x46574f"]
    BB18["Block 18\n0x465752\n0x465757"]
    BB19["Block 19\n0x46575d\n0x465764"]
    BB20["Block 20\n0x465766\n0x46576b"]
    BB21["Block 21\n0x46576d\n0x46576d"]
    BB22["Block 22\n0x46576f\n0x465774"]
    BB23["Block 23\n0x465776\n0x465783"]
    BB24["Block 24\n0x465785\n0x465785"]
    BB25["Block 25\n0x465787\n0x46578c"]
    BB26["Block 26\n0x46578e\n0x465794"]
    BB27["Block 27\n0x465796\n0x465798"]
    BB28["Block 28\n0x46579e\n0x4657cf"]
    BB29["Block 29\n0x4657d5\n0x4657da"]
    BB30["Block 30\n0x46583c\n0x465844"]
    BB31["Block 31\n0x46584a\n0x46584a"]
    BB32["Block 32\n0x465850\n0x465856"]
    BB33["Block 33\n0x46585c\n0x465861"]
    BB34["Block 34\n0x465868\n0x465868"]
    BB35["Block 35\n0x465863\n0x465866"]
    BB36["Block 36\n0x46586b\n0x4658d5"]
    BB37["Block 37\n0x4658d7\n0x4658fc"]
    BB38["Block 38\n0x465905\n0x465905"]
    BB39["Block 39\n0x4658fe\n0x465903"]
    BB40["Block 40\n0x465907\n0x465910"]
    BB41["Block 41\n0x4657dc\n0x46581d"]
    BB42["Block 42\n0x465823\n0x465837"]
    BB43["Block 43\n0x465949\n0x465958"]
    BB44["Block 44\n0x46595e\n0x465965"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB43
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB43
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB43
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB43
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB43
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB43
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB41
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB43
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB32
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB1
    BB43 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465680 | 0x46569e | 0 | 1 |
| 1 | 0x4656a4 | 0x4656a9 | 2 | 2 |
| 2 | 0x4656af | 0x4656c0 | 1 | 2 |
| 3 | 0x4656c6 | 0x4656d4 | 1 | 2 |
| 4 | 0x46593f | 0x465944 | 2 | 1 |
| 5 | 0x4656da | 0x4656e2 | 1 | 2 |
| 6 | 0x465918 | 0x46591d | 1 | 2 |
| 7 | 0x465924 | 0x465924 | 1 | 1 |
| 8 | 0x46591f | 0x465922 | 1 | 1 |
| 9 | 0x465927 | 0x46593d | 2 | 1 |
| 10 | 0x4656e8 | 0x4656f0 | 1 | 2 |
| 11 | 0x4656f2 | 0x4656f7 | 1 | 2 |
| 12 | 0x4656fe | 0x4656fe | 1 | 1 |
| 13 | 0x4656f9 | 0x4656fc | 1 | 1 |
| 14 | 0x465701 | 0x465732 | 2 | 2 |
| 15 | 0x46573a | 0x46573a | 1 | 1 |
| 16 | 0x465734 | 0x465738 | 1 | 1 |
| 17 | 0x46573e | 0x46574f | 2 | 1 |
| 18 | 0x465752 | 0x465757 | 2 | 2 |
| 19 | 0x46575d | 0x465764 | 1 | 2 |
| 20 | 0x465766 | 0x46576b | 1 | 2 |
| 21 | 0x46576d | 0x46576d | 1 | 1 |
| 22 | 0x46576f | 0x465774 | 3 | 2 |
| 23 | 0x465776 | 0x465783 | 1 | 2 |
| 24 | 0x465785 | 0x465785 | 1 | 1 |
| 25 | 0x465787 | 0x46578c | 3 | 2 |
| 26 | 0x46578e | 0x465794 | 1 | 2 |
| 27 | 0x465796 | 0x465798 | 2 | 2 |
| 28 | 0x46579e | 0x4657cf | 2 | 2 |
| 29 | 0x4657d5 | 0x4657da | 1 | 2 |
| 30 | 0x46583c | 0x465844 | 1 | 2 |
| 31 | 0x46584a | 0x46584a | 1 | 1 |
| 32 | 0x465850 | 0x465856 | 2 | 2 |
| 33 | 0x46585c | 0x465861 | 1 | 2 |
| 34 | 0x465868 | 0x465868 | 1 | 1 |
| 35 | 0x465863 | 0x465866 | 1 | 1 |
| 36 | 0x46586b | 0x4658d5 | 2 | 2 |
| 37 | 0x4658d7 | 0x4658fc | 1 | 2 |
| 38 | 0x465905 | 0x465905 | 2 | 1 |
| 39 | 0x4658fe | 0x465903 | 1 | 1 |
| 40 | 0x465907 | 0x465910 | 2 | 2 |
| 41 | 0x4657dc | 0x46581d | 1 | 2 |
| 42 | 0x465823 | 0x465837 | 1 | 1 |
| 43 | 0x465949 | 0x465958 | 11 | 2 |
| 44 | 0x46595e | 0x465965 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_48` | local | 18 |
| `bVar2` | local | 9 |
| `bVar8` | local | 4 |
| `cStack_49` | local | 17 |
| `cStack_4a` | local | 17 |
| `cVar3` | local | 3 |
| `fStack_3c` | local | 17 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar7` | local | 6 |
| `pfVar9` | local | 3 |
| `puVar6` | local | 6 |
| `uStack_28` | local | 19 |
| `uStack_2c` | local | 19 |
| `uStack_30` | local | 19 |
| `uStack_38` | local | 18 |
| `uStack_40` | local | 18 |
| `uVar11` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002a5, 4) |
| global_write | addr: (unique, 0x100002a1, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x463830, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x450780, 8) |
| call_arg | callee: (ram, 0x463a60, 8) |
| call_arg | callee: (ram, 0x44f8c0, 8) |
| call_arg | callee: (ram, 0x4505e0, 8) |
| call_arg | callee: (ram, 0x450320, 8) |
| call_arg | callee: (ram, 0x463a60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x463970, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00465680["FUN_00465680"]
    FUN_0046a000_caller["FUN_0046a000"]
    FUN_0046a000_caller --> FUN_00465680
    FUN_00463830_callee["FUN_00463830"]
    FUN_00465680 -->|"call"| FUN_00463830_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_00465680 -->|"call"| FUN_00534250_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_00465680 -->|"call"| FUN_00420d40_callee
    FUN_00450780_callee["FUN_00450780"]
    FUN_00465680 -->|"call"| FUN_00450780_callee
    FUN_00463a60_callee["FUN_00463a60"]
    FUN_00465680 -->|"call"| FUN_00463a60_callee
    FUN_0044f8c0_callee["FUN_0044f8c0"]
    FUN_00465680 -->|"call"| FUN_0044f8c0_callee
    FUN_004505e0_callee["FUN_004505e0"]
    FUN_00465680 -->|"call"| FUN_004505e0_callee
    FUN_00450320_callee["FUN_00450320"]
    FUN_00465680 -->|"call"| FUN_00450320_callee
    FUN_00463a60_callee["FUN_00463a60"]
    FUN_00465680 -->|"call"| FUN_00463a60_callee
    thunk_FUN_015660c0_callee["thunk_FUN_015660c0"]
    FUN_00465680 -->|"call"| thunk_FUN_015660c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046a000` | `—` | `0x46a000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00463830` | `—` | `0x463830` | `0x46577c` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x4657bd` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x4657c8` | No | No |  |
| `FUN_00450780` | `—` | `0x450780` | `0x4657fe` | No | No |  |
| `FUN_00463a60` | `—` | `0x463a60` | `0x465832` | No | No |  |
| `FUN_0044f8c0` | `—` | `0x44f8c0` | `0x46589f` | No | No |  |
| `FUN_004505e0` | `—` | `0x4505e0` | `0x4658b6` | No | No |  |
| `FUN_00450320` | `—` | `0x450320` | `0x4658dd` | No | No |  |
| `FUN_00463a60` | `—` | `0x463a60` | `0x4658f5` | No | No |  |
| `thunk_FUN_015660c0` | `—` | `0x463970` | `0x465944` | No | Yes | FUN_015660c0 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 32 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a04e` | FUN_0046a000 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
