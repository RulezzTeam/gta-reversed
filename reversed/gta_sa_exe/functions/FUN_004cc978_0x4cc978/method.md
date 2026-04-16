# Function: `FUN_004cc978`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc978` |
| **Signature** | `undefined FUN_004cc978(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc978\n0x4cc986"]
    BB1["Block 1\n0x4ccd47\n0x4ccd4d"]
    BB2["Block 2\n0x4cc990\n0x4cc9a4"]
    BB3["Block 3\n0x4cc9aa\n0x4cc9b7"]
    BB4["Block 4\n0x4cca29\n0x4cca2d"]
    BB5["Block 5\n0x4cca33\n0x4cca5d"]
    BB6["Block 6\n0x4cca78\n0x4cca90"]
    BB7["Block 7\n0x4cca5f\n0x4cca76"]
    BB8["Block 8\n0x4cca93\n0x4cca97"]
    BB9["Block 9\n0x4cca9d\n0x4ccaa3"]
    BB10["Block 10\n0x4ccaa9\n0x4ccac7"]
    BB11["Block 11\n0x4ccadf\n0x4ccaf4"]
    BB12["Block 12\n0x4ccac9\n0x4ccadd"]
    BB13["Block 13\n0x4ccaf7\n0x4ccb19"]
    BB14["Block 14\n0x4ccc11\n0x4ccc16"]
    BB15["Block 15\n0x4ccca8\n0x4cccb0"]
    BB16["Block 16\n0x4cccb2\n0x4cccbd"]
    BB17["Block 17\n0x4cccbf\n0x4cccc6"]
    BB18["Block 18\n0x4cccc9\n0x4cccd1"]
    BB19["Block 19\n0x4cccd3\n0x4cccde"]
    BB20["Block 20\n0x4ccce0\n0x4ccce7"]
    BB21["Block 21\n0x4cccea\n0x4ccd07"]
    BB22["Block 22\n0x4ccd0a\n0x4ccd20"]
    BB23["Block 23\n0x4ccc1c\n0x4ccc29"]
    BB24["Block 24\n0x4ccc2d\n0x4ccc2d"]
    BB25["Block 25\n0x4ccc2d\n0x4ccc2d"]
    BB26["Block 26\n0x4ccc2f\n0x4ccc81"]
    BB27["Block 27\n0x4ccc87\n0x4ccca6"]
    BB28["Block 28\n0x4ccb1e\n0x4ccb22"]
    BB29["Block 29\n0x4ccbdb\n0x4ccc0c"]
    BB30["Block 30\n0x4ccb28\n0x4ccb30"]
    BB31["Block 31\n0x4ccb48\n0x4ccb4b"]
    BB32["Block 32\n0x4ccb4d\n0x4ccb59"]
    BB33["Block 33\n0x4ccb64\n0x4ccb70"]
    BB34["Block 34\n0x4ccb7b\n0x4ccb8c"]
    BB35["Block 35\n0x4ccb72\n0x4ccb79"]
    BB36["Block 36\n0x4ccb5b\n0x4ccb62"]
    BB37["Block 37\n0x4ccb32\n0x4ccb46"]
    BB38["Block 38\n0x4ccb8f\n0x4ccb8f"]
    BB39["Block 39\n0x4ccb92\n0x4ccb9d"]
    BB40["Block 40\n0x4ccb9f\n0x4ccb9f"]
    BB41["Block 41\n0x4ccba1\n0x4ccbac"]
    BB42["Block 42\n0x4ccbae\n0x4ccbae"]
    BB43["Block 43\n0x4ccbb0\n0x4ccbd6"]
    BB44["Block 44\n0x4cc9be\n0x4cc9c6"]
    BB45["Block 45\n0x4cca01\n0x4cca06"]
    BB46["Block 46\n0x4cca0c\n0x4cca24"]
    BB47["Block 47\n0x4cc9c8\n0x4cc9ce"]
    BB48["Block 48\n0x4cc9d4\n0x4cc9d7"]
    BB49["Block 49\n0x4cc9dd\n0x4cc9fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB3 -->|"switch case"| BB44
    BB3 -->|"switch case"| BB28
    BB3 -->|"switch case"| BB14
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB37
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc978 | 0x4cc986 | 0 | 2 |
| 1 | 0x4ccd47 | 0x4ccd4d | 1 | 0 |
| 2 | 0x4cc990 | 0x4cc9a4 | 2 | 2 |
| 3 | 0x4cc9aa | 0x4cc9b7 | 1 | 5 |
| 4 | 0x4cca29 | 0x4cca2d | 1 | 2 |
| 5 | 0x4cca33 | 0x4cca5d | 1 | 2 |
| 6 | 0x4cca78 | 0x4cca90 | 1 | 1 |
| 7 | 0x4cca5f | 0x4cca76 | 1 | 1 |
| 8 | 0x4cca93 | 0x4cca97 | 2 | 2 |
| 9 | 0x4cca9d | 0x4ccaa3 | 1 | 2 |
| 10 | 0x4ccaa9 | 0x4ccac7 | 1 | 2 |
| 11 | 0x4ccadf | 0x4ccaf4 | 1 | 1 |
| 12 | 0x4ccac9 | 0x4ccadd | 1 | 1 |
| 13 | 0x4ccaf7 | 0x4ccb19 | 2 | 1 |
| 14 | 0x4ccc11 | 0x4ccc16 | 1 | 2 |
| 15 | 0x4ccca8 | 0x4cccb0 | 1 | 2 |
| 16 | 0x4cccb2 | 0x4cccbd | 1 | 2 |
| 17 | 0x4cccbf | 0x4cccc6 | 1 | 1 |
| 18 | 0x4cccc9 | 0x4cccd1 | 3 | 2 |
| 19 | 0x4cccd3 | 0x4cccde | 1 | 2 |
| 20 | 0x4ccce0 | 0x4ccce7 | 1 | 1 |
| 21 | 0x4cccea | 0x4ccd07 | 3 | 1 |
| 22 | 0x4ccd0a | 0x4ccd20 | 2 | 1 |
| 23 | 0x4ccc1c | 0x4ccc29 | 1 | 1 |
| 24 | 0x4ccc2d | 0x4ccc2d | 2 | 2 |
| 25 | 0x4ccc2d | 0x4ccc2d | 1 | 1 |
| 26 | 0x4ccc2f | 0x4ccc81 | 1 | 2 |
| 27 | 0x4ccc87 | 0x4ccca6 | 1 | 1 |
| 28 | 0x4ccb1e | 0x4ccb22 | 1 | 2 |
| 29 | 0x4ccbdb | 0x4ccc0c | 1 | 1 |
| 30 | 0x4ccb28 | 0x4ccb30 | 1 | 2 |
| 31 | 0x4ccb48 | 0x4ccb4b | 1 | 2 |
| 32 | 0x4ccb4d | 0x4ccb59 | 1 | 2 |
| 33 | 0x4ccb64 | 0x4ccb70 | 1 | 2 |
| 34 | 0x4ccb7b | 0x4ccb8c | 1 | 1 |
| 35 | 0x4ccb72 | 0x4ccb79 | 1 | 1 |
| 36 | 0x4ccb5b | 0x4ccb62 | 1 | 1 |
| 37 | 0x4ccb32 | 0x4ccb46 | 1 | 1 |
| 38 | 0x4ccb8f | 0x4ccb8f | 2 | 1 |
| 39 | 0x4ccb92 | 0x4ccb9d | 4 | 2 |
| 40 | 0x4ccb9f | 0x4ccb9f | 1 | 1 |
| 41 | 0x4ccba1 | 0x4ccbac | 2 | 2 |
| 42 | 0x4ccbae | 0x4ccbae | 1 | 1 |
| 43 | 0x4ccbb0 | 0x4ccbd6 | 2 | 1 |
| 44 | 0x4cc9be | 0x4cc9c6 | 1 | 2 |
| 45 | 0x4cca01 | 0x4cca06 | 1 | 2 |
| 46 | 0x4cca0c | 0x4cca24 | 1 | 1 |
| 47 | 0x4cc9c8 | 0x4cc9ce | 1 | 2 |
| 48 | 0x4cc9d4 | 0x4cc9d7 | 1 | 2 |
| 49 | 0x4cc9dd | 0x4cc9fc | 1 | 1 |
| 50 | 0x4ccd23 | 0x4ccd25 | 14 | 2 |
| 51 | 0x4ccd27 | 0x4ccd27 | 1 | 1 |
| 52 | 0x4ccd2f | 0x4ccd35 | 3 | 2 |
| 53 | 0x4ccd3b | 0x4ccd46 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 2 |
| `hWnd` | local | 1 |
| `iVar3` | local | 9 |
| `iVar5` | local | 25 |
| `in_EAX` | local | 1 |
| `in_stack_00000010` | local | 25 |
| `in_stack_00000014` | local | 25 |
| `in_stack_00000020` | local | 25 |
| `in_stack_00000024` | local | 25 |
| `in_stack_00000028` | local | 28 |
| `in_stack_0000002c` | local | 28 |
| `in_stack_00000030` | local | 27 |
| `in_stack_00000044` | local | 26 |
| `in_stack_0000004c` | local | 28 |
| `piStack00000004` | local | 26 |
| `piVar1` | local | 1 |
| `piVar2` | local | 2 |
| `puVar6` | local | 3 |
| `puVar8` | local | 3 |
| `uVar7` | local | 1 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbd80, 8) |
| call_arg | callee: (ram, 0x4cbd80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbd80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbd80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x858304, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x858304, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004cc978["FUN_004cc978"]
    FUN_004059b5_caller["FUN_004059b5"]
    FUN_004059b5_caller --> FUN_004cc978
    None_callee[""]
    FUN_004cc978 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cc978 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cc978 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cc978 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cc978 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cc978 --->|"indirect"| None_callee
    FUN_004cbd80_callee["FUN_004cbd80"]
    FUN_004cc978 -->|"call"| FUN_004cbd80_callee
    FUN_004cbd80_callee["FUN_004cbd80"]
    FUN_004cc978 -->|"call"| FUN_004cbd80_callee
    FUN_004cbd80_callee["FUN_004cbd80"]
    FUN_004cc978 -->|"call"| FUN_004cbd80_callee
    FUN_004cbd80_callee["FUN_004cbd80"]
    FUN_004cc978 -->|"call"| FUN_004cbd80_callee
    None_callee[""]
    FUN_004cc978 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cc978 -->|"call"| None_callee
    None_callee[""]
    FUN_004cc978 -->|"call"| None_callee
    None_callee[""]
    FUN_004cc978 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cc978 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cc978 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004059b5` | `—` | `0x4059b5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cc9f7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cca1c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cca73` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cca90` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ccada` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ccaf4` | Yes | No |  |
| `FUN_004cbd80` | `—` | `0x4cbd80` | `0x4ccb34` | No | No |  |
| `FUN_004cbd80` | `—` | `0x4cbd80` | `0x4ccb4f` | No | No |  |
| `FUN_004cbd80` | `—` | `0x4cbd80` | `0x4ccb66` | No | No |  |
| `FUN_004cbd80` | `—` | `0x4cbd80` | `0x4ccb7d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ccbd1` | Yes | No |  |
| `0x858304` | `—` | `0x858304` | `0x4ccbe7` | No | No |  |
| `0x858304` | `—` | `0x858304` | `0x4ccc39` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ccc7c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ccc91` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ccc9c` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 59 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4059c8` | FUN_004059b5 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 6 | 0 |
