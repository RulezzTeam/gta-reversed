# Function: `FUN_00580800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x580800` |
| **Signature** | `undefined FUN_00580800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x580800\n0x580807"]
    BB1["Block 1\n0x580809\n0x58080b"]
    BB2["Block 2\n0x580810\n0x58081b"]
    BB3["Block 3\n0x58081b\n0x58081b"]
    BB4["Block 4\n0x580820\n0x580822"]
    BB5["Block 5\n0x580824\n0x580831"]
    BB6["Block 6\n0x580838\n0x58083a"]
    BB7["Block 7\n0x58083c\n0x58083e"]
    BB8["Block 8\n0x580843\n0x58084e"]
    BB9["Block 9\n0x58084e\n0x58084e"]
    BB10["Block 10\n0x580850\n0x580852"]
    BB11["Block 11\n0x580854\n0x580861"]
    BB12["Block 12\n0x580868\n0x580877"]
    BB13["Block 13\n0x580879\n0x58087e"]
    BB14["Block 14\n0x580880\n0x580887"]
    BB15["Block 15\n0x580889\n0x580890"]
    BB16["Block 16\n0x580892\n0x5808a0"]
    BB17["Block 17\n0x5808a5\n0x5808ba"]
    BB18["Block 18\n0x5808bc\n0x5808c1"]
    BB19["Block 19\n0x5808c3\n0x5808ca"]
    BB20["Block 20\n0x5808cc\n0x5808d3"]
    BB21["Block 21\n0x5808d5\n0x5808e7"]
    BB22["Block 22\n0x5808e9\n0x5808fb"]
    BB23["Block 23\n0x5808fd\n0x580904"]
    BB24["Block 24\n0x580906\n0x58090d"]
    BB25["Block 25\n0x58090f\n0x58091d"]
    BB26["Block 26\n0x580922\n0x58093d"]
    BB27["Block 27\n0x58093f\n0x58093f"]
    BB28["Block 28\n0x580945\n0x58095b"]
    BB29["Block 29\n0x58095d\n0x58095d"]
    BB30["Block 30\n0x580964\n0x580972"]
    BB31["Block 31\n0x580978\n0x58098b"]
    BB32["Block 32\n0x58098d\n0x58099c"]
    BB33["Block 33\n0x58099e\n0x5809ad"]
    BB34["Block 34\n0x5809af\n0x5809b4"]
    BB35["Block 35\n0x5809b6\n0x5809bd"]
    BB36["Block 36\n0x5809bf\n0x5809c6"]
    BB37["Block 37\n0x5809c8\n0x5809da"]
    BB38["Block 38\n0x5809dc\n0x5809ee"]
    BB39["Block 39\n0x5809f0\n0x580a0a"]
    BB40["Block 40\n0x580a10\n0x580a31"]
    BB41["Block 41\n0x580a33\n0x580a3c"]
    BB42["Block 42\n0x580a3e\n0x580a40"]
    BB43["Block 43\n0x580a42\n0x580a56"]
    BB44["Block 44\n0x580a58\n0x580a67"]
    BB45["Block 45\n0x580a69\n0x580a78"]
    BB46["Block 46\n0x580a7a\n0x580a7f"]
    BB47["Block 47\n0x580a81\n0x580a88"]
    BB48["Block 48\n0x580a8a\n0x580a91"]
    BB49["Block 49\n0x580a97\n0x580aa9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB9
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB39
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 18 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x580800 | 0x580807 | 0 | 2 |
| 1 | 0x580809 | 0x58080b | 1 | 1 |
| 2 | 0x580810 | 0x58081b | 2 | 1 |
| 3 | 0x58081b | 0x58081b | 2 | 2 |
| 4 | 0x580820 | 0x580822 | 1 | 2 |
| 5 | 0x580824 | 0x580831 | 1 | 1 |
| 6 | 0x580838 | 0x58083a | 2 | 2 |
| 7 | 0x58083c | 0x58083e | 1 | 1 |
| 8 | 0x580843 | 0x58084e | 2 | 1 |
| 9 | 0x58084e | 0x58084e | 2 | 2 |
| 10 | 0x580850 | 0x580852 | 1 | 2 |
| 11 | 0x580854 | 0x580861 | 1 | 1 |
| 12 | 0x580868 | 0x580877 | 2 | 2 |
| 13 | 0x580879 | 0x58087e | 1 | 2 |
| 14 | 0x580880 | 0x580887 | 1 | 2 |
| 15 | 0x580889 | 0x580890 | 1 | 2 |
| 16 | 0x580892 | 0x5808a0 | 1 | 1 |
| 17 | 0x5808a5 | 0x5808ba | 5 | 2 |
| 18 | 0x5808bc | 0x5808c1 | 1 | 2 |
| 19 | 0x5808c3 | 0x5808ca | 2 | 2 |
| 20 | 0x5808cc | 0x5808d3 | 1 | 2 |
| 21 | 0x5808d5 | 0x5808e7 | 2 | 2 |
| 22 | 0x5808e9 | 0x5808fb | 1 | 2 |
| 23 | 0x5808fd | 0x580904 | 2 | 2 |
| 24 | 0x580906 | 0x58090d | 1 | 2 |
| 25 | 0x58090f | 0x58091d | 1 | 1 |
| 26 | 0x580922 | 0x58093d | 3 | 2 |
| 27 | 0x58093f | 0x58093f | 1 | 1 |
| 28 | 0x580945 | 0x58095b | 5 | 2 |
| 29 | 0x58095d | 0x58095d | 1 | 1 |
| 30 | 0x580964 | 0x580972 | 2 | 2 |
| 31 | 0x580978 | 0x58098b | 1 | 2 |
| 32 | 0x58098d | 0x58099c | 1 | 2 |
| 33 | 0x58099e | 0x5809ad | 1 | 2 |
| 34 | 0x5809af | 0x5809b4 | 1 | 2 |
| 35 | 0x5809b6 | 0x5809bd | 3 | 2 |
| 36 | 0x5809bf | 0x5809c6 | 1 | 2 |
| 37 | 0x5809c8 | 0x5809da | 2 | 2 |
| 38 | 0x5809dc | 0x5809ee | 1 | 2 |
| 39 | 0x5809f0 | 0x580a0a | 3 | 1 |
| 40 | 0x580a10 | 0x580a31 | 2 | 2 |
| 41 | 0x580a33 | 0x580a3c | 1 | 2 |
| 42 | 0x580a3e | 0x580a40 | 2 | 2 |
| 43 | 0x580a42 | 0x580a56 | 5 | 2 |
| 44 | 0x580a58 | 0x580a67 | 1 | 2 |
| 45 | 0x580a69 | 0x580a78 | 1 | 2 |
| 46 | 0x580a7a | 0x580a7f | 1 | 2 |
| 47 | 0x580a81 | 0x580a88 | 3 | 2 |
| 48 | 0x580a8a | 0x580a91 | 1 | 2 |
| 49 | 0x580a97 | 0x580aa9 | 2 | 2 |
| 50 | 0x580aab | 0x580abd | 1 | 2 |
| 51 | 0x580abf | 0x580ad9 | 3 | 1 |
| 52 | 0x580ae0 | 0x580af9 | 2 | 2 |
| 53 | 0x580afb | 0x580b04 | 1 | 2 |
| 54 | 0x580b06 | 0x580b0f | 2 | 2 |
| 55 | 0x580b11 | 0x580b19 | 1 | 1 |
| 56 | 0x580b1b | 0x580b2a | 5 | 2 |
| 57 | 0x580b2c | 0x580b2c | 1 | 1 |
| 58 | 0x580b32 | 0x580b53 | 2 | 2 |
| 59 | 0x580b55 | 0x580b5e | 1 | 2 |
| 60 | 0x580b60 | 0x580b62 | 2 | 2 |
| 61 | 0x580b64 | 0x580b7b | 3 | 2 |
| 62 | 0x580b7d | 0x580b84 | 1 | 1 |
| 63 | 0x580b90 | 0x580ba9 | 2 | 2 |
| 64 | 0x580bab | 0x580bb4 | 1 | 2 |
| 65 | 0x580bb6 | 0x580bbf | 2 | 2 |
| 66 | 0x580bc1 | 0x580bc9 | 1 | 1 |
| 67 | 0x580bcc | 0x580bce | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 14 |
| `iVar2` | local | 15 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540950, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540980, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00580800["FUN_00580800"]
    FUN_00582630_caller["FUN_00582630"]
    FUN_00582630_caller --> FUN_00580800
    FUN_005825d0_caller["FUN_005825d0"]
    FUN_005825d0_caller --> FUN_00580800
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00580800 -->|"call"| FUN_00506ea0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00580800 -->|"call"| FUN_00506ea0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_00407271_callee["thunk_FUN_00407271"]
    FUN_00580800 -->|"call"| thunk_FUN_00407271_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00580800 -->|"call"| FUN_00506ea0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
    FUN_00540980_callee["FUN_00540980"]
    FUN_00580800 -->|"call"| FUN_00540980_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580800 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00582630` | `—` | `0x582630` |
| `FUN_005825d0` | `—` | `0x5825d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x58086a` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x5808a0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5808a9` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5808d7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5808eb` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x58091d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x58097a` | No | No |  |
| `thunk_FUN_00407271` | `—` | `0x540950` | `0x580984` | No | Yes | FUN_00407271 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5809a0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5809ca` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5809de` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x5809fe` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580a45` | No | No |  |
| `FUN_00540980` | `—` | `0x540980` | `0x580a4f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580a6b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580a99` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580aad` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x580acd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x582722` | FUN_00582630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5825f7` | FUN_005825d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba82e2` | — | FUN_00580800 | — | READ | Yes | Yes |
