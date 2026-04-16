# Function: `parse_cmdline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14915b0` |
| **Signature** | `undefined parse_cmdline(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _parse_cmdline

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x14915b0\n0x14915c8"]
    BB1["Block 1\n0x14915ca\n0x14915d1"]
    BB2["Block 2\n0x14915d3\n0x14915d6"]
    BB3["Block 3\n0x14915e6\n0x14915ea"]
    BB4["Block 4\n0x14915ec\n0x14915f0"]
    BB5["Block 5\n0x14915f1\n0x14915fe"]
    BB6["Block 6\n0x1491600\n0x1491604"]
    BB7["Block 7\n0x1491606\n0x149160a"]
    BB8["Block 8\n0x149160b\n0x149160b"]
    BB9["Block 9\n0x149160c\n0x1491611"]
    BB10["Block 10\n0x1491645\n0x1491646"]
    BB11["Block 11\n0x14915d8\n0x14915e4"]
    BB12["Block 12\n0x1491613\n0x1491615"]
    BB13["Block 13\n0x1491617\n0x149161a"]
    BB14["Block 14\n0x149161c\n0x149161f"]
    BB15["Block 15\n0x1491621\n0x1491623"]
    BB16["Block 16\n0x1491625\n0x1491625"]
    BB17["Block 17\n0x1491629\n0x1491629"]
    BB18["Block 18\n0x149162d\n0x1491630"]
    BB19["Block 19\n0x1491636\n0x149163b"]
    BB20["Block 20\n0x149163d\n0x1491640"]
    BB21["Block 21\n0x1491642\n0x1491643"]
    BB22["Block 22\n0x1491648\n0x149164b"]
    BB23["Block 23\n0x1491651\n0x1491655"]
    BB24["Block 24\n0x1491657\n0x149165e"]
    BB25["Block 25\n0x1491660\n0x1491660"]
    BB26["Block 26\n0x1491662\n0x1491667"]
    BB27["Block 27\n0x149166b\n0x149166e"]
    BB28["Block 28\n0x1491669\n0x149166a"]
    BB29["Block 29\n0x1491670\n0x1491673"]
    BB30["Block 30\n0x1491675\n0x1491678"]
    BB31["Block 31\n0x149167a\n0x149167e"]
    BB32["Block 32\n0x1491680\n0x1491686"]
    BB33["Block 33\n0x149168c\n0x149168c"]
    BB34["Block 34\n0x149168e\n0x1491696"]
    BB35["Block 35\n0x1491699\n0x1491699"]
    BB36["Block 36\n0x149169d\n0x149169d"]
    BB37["Block 37\n0x149169f\n0x14916a1"]
    BB38["Block 38\n0x14916a3\n0x14916a6"]
    BB39["Block 39\n0x14916a7\n0x14916aa"]
    BB40["Block 40\n0x14916ac\n0x14916b0"]
    BB41["Block 41\n0x14916b2\n0x14916b6"]
    BB42["Block 42\n0x14916b8\n0x14916bb"]
    BB43["Block 43\n0x14916bd\n0x14916c0"]
    BB44["Block 44\n0x14916fa\n0x14916fc"]
    BB45["Block 45\n0x14916fe\n0x1491701"]
    BB46["Block 46\n0x1491702\n0x1491707"]
    BB47["Block 47\n0x14916c2\n0x14916c4"]
    BB48["Block 48\n0x14916c6\n0x14916c8"]
    BB49["Block 49\n0x14916e3\n0x14916ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB19
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB36
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB18
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14915b0 | 0x14915c8 | 0 | 2 |
| 1 | 0x14915ca | 0x14915d1 | 1 | 1 |
| 2 | 0x14915d3 | 0x14915d6 | 4 | 2 |
| 3 | 0x14915e6 | 0x14915ea | 1 | 2 |
| 4 | 0x14915ec | 0x14915f0 | 1 | 1 |
| 5 | 0x14915f1 | 0x14915fe | 2 | 2 |
| 6 | 0x1491600 | 0x1491604 | 1 | 2 |
| 7 | 0x1491606 | 0x149160a | 1 | 1 |
| 8 | 0x149160b | 0x149160b | 2 | 1 |
| 9 | 0x149160c | 0x1491611 | 2 | 2 |
| 10 | 0x1491645 | 0x1491646 | 1 | 1 |
| 11 | 0x14915d8 | 0x14915e4 | 1 | 1 |
| 12 | 0x1491613 | 0x1491615 | 2 | 2 |
| 13 | 0x1491617 | 0x149161a | 1 | 2 |
| 14 | 0x149161c | 0x149161f | 1 | 2 |
| 15 | 0x1491621 | 0x1491623 | 2 | 2 |
| 16 | 0x1491625 | 0x1491625 | 1 | 1 |
| 17 | 0x1491629 | 0x1491629 | 3 | 1 |
| 18 | 0x149162d | 0x1491630 | 2 | 2 |
| 19 | 0x1491636 | 0x149163b | 2 | 2 |
| 20 | 0x149163d | 0x1491640 | 1 | 2 |
| 21 | 0x1491642 | 0x1491643 | 2 | 1 |
| 22 | 0x1491648 | 0x149164b | 1 | 2 |
| 23 | 0x1491651 | 0x1491655 | 1 | 2 |
| 24 | 0x1491657 | 0x149165e | 1 | 1 |
| 25 | 0x1491660 | 0x1491660 | 2 | 1 |
| 26 | 0x1491662 | 0x1491667 | 2 | 1 |
| 27 | 0x149166b | 0x149166e | 2 | 2 |
| 28 | 0x1491669 | 0x149166a | 1 | 1 |
| 29 | 0x1491670 | 0x1491673 | 1 | 2 |
| 30 | 0x1491675 | 0x1491678 | 1 | 2 |
| 31 | 0x149167a | 0x149167e | 1 | 2 |
| 32 | 0x1491680 | 0x1491686 | 1 | 2 |
| 33 | 0x149168c | 0x149168c | 2 | 1 |
| 34 | 0x149168e | 0x1491696 | 2 | 1 |
| 35 | 0x1491699 | 0x1491699 | 2 | 1 |
| 36 | 0x149169d | 0x149169d | 3 | 2 |
| 37 | 0x149169f | 0x14916a1 | 1 | 2 |
| 38 | 0x14916a3 | 0x14916a6 | 1 | 1 |
| 39 | 0x14916a7 | 0x14916aa | 2 | 1 |
| 40 | 0x14916ac | 0x14916b0 | 1 | 2 |
| 41 | 0x14916b2 | 0x14916b6 | 1 | 2 |
| 42 | 0x14916b8 | 0x14916bb | 1 | 2 |
| 43 | 0x14916bd | 0x14916c0 | 1 | 2 |
| 44 | 0x14916fa | 0x14916fc | 3 | 2 |
| 45 | 0x14916fe | 0x1491701 | 1 | 1 |
| 46 | 0x1491702 | 0x1491707 | 2 | 1 |
| 47 | 0x14916c2 | 0x14916c4 | 2 | 2 |
| 48 | 0x14916c6 | 0x14916c8 | 1 | 2 |
| 49 | 0x14916e3 | 0x14916ed | 1 | 2 |
| 50 | 0x14916ef | 0x14916f0 | 1 | 1 |
| 51 | 0x14916ca | 0x14916d4 | 1 | 2 |
| 52 | 0x14916d6 | 0x14916da | 1 | 1 |
| 53 | 0x14916dc | 0x14916e1 | 2 | 1 |
| 54 | 0x14916f2 | 0x14916f2 | 3 | 1 |
| 55 | 0x14916f4 | 0x14916f5 | 2 | 1 |
| 56 | 0x149170c | 0x1491711 | 2 | 2 |
| 57 | 0x1491713 | 0x1491713 | 1 | 1 |
| 58 | 0x1491716 | 0x149171b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 10 |
| `bVar2` | local | 5 |
| `bVar5` | local | 4 |
| `in_EAX` | local | 5 |
| `in_ECX` | local | 21 |
| `param_1` | param | 8 |
| `param_2` | param | 1 |
| `pbVar3` | local | 23 |
| `pbVar4` | local | 5 |
| `uVar6` | local | 6 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    parse_cmdline["parse_cmdline"]
    __setargv_caller["__setargv"]
    __setargv_caller --> parse_cmdline
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__setargv` | `—` | `0x149171c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1491770` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14917a1` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |
