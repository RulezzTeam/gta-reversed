# Function: `FUN_007f8640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8640` |
| **Signature** | `undefined FUN_007f8640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8640\n0x7f864e"]
    BB1["Block 1\n0x7f8a5f\n0x7f8a6b"]
    BB2["Block 2\n0x7f8654\n0x7f865a"]
    BB3["Block 3\n0x7f8a5f\n0x7f8a6b"]
    BB4["Block 4\n0x7f8660\n0x7f8666"]
    BB5["Block 5\n0x7f8a5f\n0x7f8a6b"]
    BB6["Block 6\n0x7f866c\n0x7f8672"]
    BB7["Block 7\n0x7f8a5f\n0x7f8a6b"]
    BB8["Block 8\n0x7f8678\n0x7f8682"]
    BB9["Block 9\n0x7f8686\n0x7f8686"]
    BB10["Block 10\n0x7f8686\n0x7f8686"]
    BB11["Block 11\n0x7f8688\n0x7f86d1"]
    BB12["Block 12\n0x7f86d7\n0x7f871b"]
    BB13["Block 13\n0x7f871d\n0x7f8724"]
    BB14["Block 14\n0x7f8726\n0x7f8734"]
    BB15["Block 15\n0x7f8736\n0x7f8774"]
    BB16["Block 16\n0x7f8776\n0x7f877a"]
    BB17["Block 17\n0x7f877c\n0x7f8783"]
    BB18["Block 18\n0x7f8785\n0x7f878c"]
    BB19["Block 19\n0x7f8795\n0x7f8795"]
    BB20["Block 20\n0x7f878e\n0x7f8793"]
    BB21["Block 21\n0x7f8797\n0x7f879e"]
    BB22["Block 22\n0x7f87a0\n0x7f87a0"]
    BB23["Block 23\n0x7f87a2\n0x7f87a4"]
    BB24["Block 24\n0x7f88ad\n0x7f88fb"]
    BB25["Block 25\n0x7f8910\n0x7f8910"]
    BB26["Block 26\n0x7f8909\n0x7f890e"]
    BB27["Block 27\n0x7f8902\n0x7f8907"]
    BB28["Block 28\n0x7f8912\n0x7f891e"]
    BB29["Block 29\n0x7f8924\n0x7f89a5"]
    BB30["Block 30\n0x7f89a6\n0x7f8a6b"]
    BB31["Block 31\n0x7f87aa\n0x7f87aa"]
    BB32["Block 32\n0x7f87af\n0x7f87bd"]
    BB33["Block 33\n0x7f87c2\n0x7f87c2"]
    BB34["Block 34\n0x7f87c2\n0x7f87c2"]
    BB35["Block 35\n0x7f87c4\n0x7f87d1"]
    BB36["Block 36\n0x7f87d3\n0x7f87dc"]
    BB37["Block 37\n0x7f87dd\n0x7f8822"]
    BB38["Block 38\n0x7f8824\n0x7f882b"]
    BB39["Block 39\n0x7f882d\n0x7f883b"]
    BB40["Block 40\n0x7f883d\n0x7f883d"]
    BB41["Block 41\n0x7f883f\n0x7f887d"]
    BB42["Block 42\n0x7f887f\n0x7f8881"]
    BB43["Block 43\n0x7f8883\n0x7f888a"]
    BB44["Block 44\n0x7f888c\n0x7f888c"]
    BB45["Block 45\n0x7f8891\n0x7f8898"]
    BB46["Block 46\n0x7f889e\n0x7f88ac"]
    BB47["Block 47\n0x7f8a5f\n0x7f8a6b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB47
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB47
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB47
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB47
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB32
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"switch case"| BB27
    BB24 -->|"switch case"| BB26
    BB24 -->|"switch case"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8640 | 0x7f864e | 0 | 2 |
| 1 | 0x7f8a5f | 0x7f8a6b | 1 | 0 |
| 2 | 0x7f8654 | 0x7f865a | 1 | 2 |
| 3 | 0x7f8a5f | 0x7f8a6b | 1 | 0 |
| 4 | 0x7f8660 | 0x7f8666 | 1 | 2 |
| 5 | 0x7f8a5f | 0x7f8a6b | 1 | 0 |
| 6 | 0x7f866c | 0x7f8672 | 1 | 2 |
| 7 | 0x7f8a5f | 0x7f8a6b | 1 | 0 |
| 8 | 0x7f8678 | 0x7f8682 | 1 | 1 |
| 9 | 0x7f8686 | 0x7f8686 | 2 | 2 |
| 10 | 0x7f8686 | 0x7f8686 | 1 | 1 |
| 11 | 0x7f8688 | 0x7f86d1 | 1 | 2 |
| 12 | 0x7f86d7 | 0x7f871b | 1 | 2 |
| 13 | 0x7f871d | 0x7f8724 | 1 | 2 |
| 14 | 0x7f8726 | 0x7f8734 | 1 | 2 |
| 15 | 0x7f8736 | 0x7f8774 | 2 | 2 |
| 16 | 0x7f8776 | 0x7f877a | 1 | 2 |
| 17 | 0x7f877c | 0x7f8783 | 2 | 2 |
| 18 | 0x7f8785 | 0x7f878c | 1 | 2 |
| 19 | 0x7f8795 | 0x7f8795 | 5 | 1 |
| 20 | 0x7f878e | 0x7f8793 | 1 | 1 |
| 21 | 0x7f8797 | 0x7f879e | 2 | 2 |
| 22 | 0x7f87a0 | 0x7f87a0 | 1 | 1 |
| 23 | 0x7f87a2 | 0x7f87a4 | 2 | 2 |
| 24 | 0x7f88ad | 0x7f88fb | 1 | 3 |
| 25 | 0x7f8910 | 0x7f8910 | 1 | 1 |
| 26 | 0x7f8909 | 0x7f890e | 1 | 1 |
| 27 | 0x7f8902 | 0x7f8907 | 1 | 1 |
| 28 | 0x7f8912 | 0x7f891e | 3 | 2 |
| 29 | 0x7f8924 | 0x7f89a5 | 1 | 0 |
| 30 | 0x7f89a6 | 0x7f8a6b | 1 | 0 |
| 31 | 0x7f87aa | 0x7f87aa | 1 | 1 |
| 32 | 0x7f87af | 0x7f87bd | 2 | 1 |
| 33 | 0x7f87c2 | 0x7f87c2 | 2 | 2 |
| 34 | 0x7f87c2 | 0x7f87c2 | 1 | 1 |
| 35 | 0x7f87c4 | 0x7f87d1 | 1 | 2 |
| 36 | 0x7f87d3 | 0x7f87dc | 1 | 0 |
| 37 | 0x7f87dd | 0x7f8822 | 1 | 2 |
| 38 | 0x7f8824 | 0x7f882b | 1 | 2 |
| 39 | 0x7f882d | 0x7f883b | 1 | 2 |
| 40 | 0x7f883d | 0x7f883d | 1 | 1 |
| 41 | 0x7f883f | 0x7f887d | 2 | 2 |
| 42 | 0x7f887f | 0x7f8881 | 1 | 2 |
| 43 | 0x7f8883 | 0x7f888a | 2 | 2 |
| 44 | 0x7f888c | 0x7f888c | 1 | 1 |
| 45 | 0x7f8891 | 0x7f8898 | 5 | 2 |
| 46 | 0x7f889e | 0x7f88ac | 1 | 0 |
| 47 | 0x7f8a5f | 0x7f8a6b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar4` | local | 6 |
| `DVar6` | local | 2 |
| `bVar1` | local | 3 |
| `iVar10` | local | 4 |
| `iVar2` | local | 1 |
| `iVar7` | local | 23 |
| `iVar8` | local | 6 |
| `pHVar5` | local | 2 |
| `param_1` | param | 1 |
| `piVar3` | local | 2 |
| `puVar11` | local | 6 |
| `puVar9` | local | 6 |
| `uVar12` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f7f70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f6cb0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cc970, 8) |
| call_arg | callee: (ram, 0x7f58d0, 8) |
| call_arg | callee: (ram, 0x7fd100, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fb480, 8) |
| call_arg | callee: (ram, 0x80e020, 8) |
| call_arg | callee: (ram, 0xc980b0, 4) |
| call_arg | callee: (ram, 0x7f7f70, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cc970, 8) |
| call_arg | callee: (ram, 0x7f58d0, 8) |
| call_arg | callee: (ram, 0x7fd100, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007f8640["FUN_007f8640"]
    FUN_00745c70_caller["FUN_00745c70"]
    FUN_00745c70_caller --> FUN_007f8640
    FUN_007f7f70_callee["FUN_007f7f70"]
    FUN_007f8640 -->|"call"| FUN_007f7f70_callee
    None_callee[""]
    FUN_007f8640 --->|"indirect"| None_callee
    FUN_007f6cb0_callee["FUN_007f6cb0"]
    FUN_007f8640 -->|"call"| FUN_007f6cb0_callee
    None_callee[""]
    FUN_007f8640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8640 --->|"indirect"| None_callee
    FUN_004cc970_callee["FUN_004cc970"]
    FUN_007f8640 -->|"call"| FUN_004cc970_callee
    FUN_007f58d0_callee["FUN_007f58d0"]
    FUN_007f8640 -->|"call"| FUN_007f58d0_callee
    FUN_007fd100_callee["FUN_007fd100"]
    FUN_007f8640 -->|"call"| FUN_007fd100_callee
    None_callee[""]
    FUN_007f8640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8640 --->|"indirect"| None_callee
    FUN_007fb480_callee["FUN_007fb480"]
    FUN_007f8640 -->|"call"| FUN_007fb480_callee
    FUN_0080e020_callee["FUN_0080e020"]
    FUN_007f8640 -->|"call"| FUN_0080e020_callee
    None_callee[""]
    FUN_007f8640 --->|"indirect"| None_callee
    FUN_007f7f70_callee["FUN_007f7f70"]
    FUN_007f8640 -->|"call"| FUN_007f7f70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00745c70` | `—` | `0x745c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f7f70` | `—` | `0x7f7f70` | `0x7f8688` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8695` | Yes | No |  |
| `FUN_007f6cb0` | `—` | `0x7f6cb0` | `0x7f86b5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f86ca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f86e5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f86f3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8703` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8711` | Yes | No |  |
| `FUN_004cc970` | `—` | `0x4cc970` | `0x7f8714` | No | No |  |
| `FUN_007f58d0` | `—` | `0x7f58d0` | `0x7f871d` | No | No |  |
| `FUN_007fd100` | `—` | `0x7fd100` | `0x7f8726` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8748` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8762` | Yes | No |  |
| `FUN_007fb480` | `—` | `0x7fb480` | `0x7f877c` | No | No |  |
| `FUN_0080e020` | `—` | `0x80e020` | `0x7f8785` | No | No |  |
| `(ram, 0xc980b0, 4)` | `—` | `(ram, 0xc980b0, 4)` | `0x7f87a0` | Yes | No |  |
| `FUN_007f7f70` | `—` | `0x7f7f70` | `0x7f87aa` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f87cc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f87ec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f87fa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f880a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8818` | Yes | No |  |
| `FUN_004cc970` | `—` | `0x4cc970` | `0x7f881b` | No | No |  |
| `FUN_007f58d0` | `—` | `0x7f58d0` | `0x7f8824` | No | No |  |
| `FUN_007fd100` | `—` | `0x7fd100` | `0x7f882d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8851` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f886b` | Yes | No |  |
| `FUN_007fb480` | `—` | `0x7fb480` | `0x7f8883` | No | No |  |
| `FUN_0080e020` | `—` | `0x80e020` | `0x7f888c` | No | No |  |
| `(ram, 0xc980b0, 4)` | `—` | `(ram, 0xc980b0, 4)` | `0x7f889e` | Yes | No |  |
| `0x858260` | `—` | `0x858260` | `0x7f8942` | No | No |  |
| `0x858264` | `—` | `0x858264` | `0x7f894c` | No | No |  |
| `0x858260` | `—` | `0x858260` | `0x7f8962` | No | No |  |
| `0x858268` | `—` | `0x858268` | `0x7f896a` | No | No |  |
| `0x8582e0` | `—` | `0x8582e0` | `0x7f8993` | No | No |  |
| `0x858274` | `—` | `0x858274` | `0x7f89b4` | No | No |  |
| `0x858260` | `—` | `0x858260` | `0x7f89e4` | No | No |  |
| `0x858264` | `—` | `0x858264` | `0x7f89ee` | No | No |  |
| `0x858260` | `—` | `0x858260` | `0x7f8a03` | No | No |  |
| `0x858268` | `—` | `0x858268` | `0x7f8a0b` | No | No |  |
| `0x8582e0` | `—` | `0x8582e0` | `0x7f8a34` | No | No |  |
| `0x858304` | `—` | `0x858304` | `0x7f8a46` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 49 |
| `DAT_00c97c2c` | `0xc97c2c` | .data | 213 |
| `DAT_00c97c30` | `0xc97c30` | .data | 160 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x745c75` | FUN_00745c70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97c38` | — | FUN_007f8640 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 14 | 0 |
