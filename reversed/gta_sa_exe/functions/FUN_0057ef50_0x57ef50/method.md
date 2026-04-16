# Function: `FUN_0057ef50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57ef50` |
| **Signature** | `undefined FUN_0057ef50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x57ef50\n0x57ef5b"]
    BB1["Block 1\n0x57f2f8\n0x57f2f9"]
    BB2["Block 2\n0x57ef61\n0x57ef69"]
    BB3["Block 3\n0x57ef6b\n0x57ef75"]
    BB4["Block 4\n0x57ef7e\n0x57ef91"]
    BB5["Block 5\n0x57ef77\n0x57ef78"]
    BB6["Block 6\n0x57ef93\n0x57ef93"]
    BB7["Block 7\n0x57ef7a\n0x57ef7c"]
    BB8["Block 8\n0x57ef97\n0x57efa9"]
    BB9["Block 9\n0x57efab\n0x57efb3"]
    BB10["Block 10\n0x57efb5\n0x57efbd"]
    BB11["Block 11\n0x57efbf\n0x57efc7"]
    BB12["Block 12\n0x57efc9\n0x57efce"]
    BB13["Block 13\n0x57efd0\n0x57efdf"]
    BB14["Block 14\n0x57efe1\n0x57efe6"]
    BB15["Block 15\n0x57efe8\n0x57eff3"]
    BB16["Block 16\n0x57eff6\n0x57f008"]
    BB17["Block 17\n0x57f00a\n0x57f012"]
    BB18["Block 18\n0x57f014\n0x57f01b"]
    BB19["Block 19\n0x57f01d\n0x57f025"]
    BB20["Block 20\n0x57f051\n0x57f051"]
    BB21["Block 21\n0x57f027\n0x57f04f"]
    BB22["Block 22\n0x57f058\n0x57f06a"]
    BB23["Block 23\n0x57f06c\n0x57f080"]
    BB24["Block 24\n0x57f086\n0x57f098"]
    BB25["Block 25\n0x57f09a\n0x57f0ad"]
    BB26["Block 26\n0x57f0af\n0x57f0be"]
    BB27["Block 27\n0x57f0c0\n0x57f0c5"]
    BB28["Block 28\n0x57f0ec\n0x57f0ec"]
    BB29["Block 29\n0x57f0c7\n0x57f0d8"]
    BB30["Block 30\n0x57f0da\n0x57f0e1"]
    BB31["Block 31\n0x57f0e3\n0x57f0ea"]
    BB32["Block 32\n0x57f0f3\n0x57f0fb"]
    BB33["Block 33\n0x57f0fd\n0x57f118"]
    BB34["Block 34\n0x57f126\n0x57f126"]
    BB35["Block 35\n0x57f128\n0x57f12f"]
    BB36["Block 36\n0x57f11a\n0x57f124"]
    BB37["Block 37\n0x57f131\n0x57f131"]
    BB38["Block 38\n0x57f138\n0x57f14a"]
    BB39["Block 39\n0x57f14c\n0x57f15f"]
    BB40["Block 40\n0x57f161\n0x57f170"]
    BB41["Block 41\n0x57f172\n0x57f177"]
    BB42["Block 42\n0x57f19e\n0x57f19e"]
    BB43["Block 43\n0x57f179\n0x57f18a"]
    BB44["Block 44\n0x57f18c\n0x57f193"]
    BB45["Block 45\n0x57f195\n0x57f19c"]
    BB46["Block 46\n0x57f1a5\n0x57f1ad"]
    BB47["Block 47\n0x57f1af\n0x57f1d0"]
    BB48["Block 48\n0x57f1de\n0x57f1de"]
    BB49["Block 49\n0x57f1e0\n0x57f1e7"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 21 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57ef50 | 0x57ef5b | 0 | 2 |
| 1 | 0x57f2f8 | 0x57f2f9 | 1 | 0 |
| 2 | 0x57ef61 | 0x57ef69 | 1 | 2 |
| 3 | 0x57ef6b | 0x57ef75 | 1 | 2 |
| 4 | 0x57ef7e | 0x57ef91 | 1 | 1 |
| 5 | 0x57ef77 | 0x57ef78 | 1 | 2 |
| 6 | 0x57ef93 | 0x57ef93 | 2 | 1 |
| 7 | 0x57ef7a | 0x57ef7c | 1 | 1 |
| 8 | 0x57ef97 | 0x57efa9 | 3 | 2 |
| 9 | 0x57efab | 0x57efb3 | 1 | 2 |
| 10 | 0x57efb5 | 0x57efbd | 2 | 2 |
| 11 | 0x57efbf | 0x57efc7 | 1 | 2 |
| 12 | 0x57efc9 | 0x57efce | 2 | 2 |
| 13 | 0x57efd0 | 0x57efdf | 3 | 2 |
| 14 | 0x57efe1 | 0x57efe6 | 1 | 2 |
| 15 | 0x57efe8 | 0x57eff3 | 2 | 1 |
| 16 | 0x57eff6 | 0x57f008 | 3 | 2 |
| 17 | 0x57f00a | 0x57f012 | 1 | 2 |
| 18 | 0x57f014 | 0x57f01b | 1 | 2 |
| 19 | 0x57f01d | 0x57f025 | 1 | 2 |
| 20 | 0x57f051 | 0x57f051 | 4 | 1 |
| 21 | 0x57f027 | 0x57f04f | 1 | 1 |
| 22 | 0x57f058 | 0x57f06a | 2 | 2 |
| 23 | 0x57f06c | 0x57f080 | 1 | 1 |
| 24 | 0x57f086 | 0x57f098 | 2 | 2 |
| 25 | 0x57f09a | 0x57f0ad | 1 | 2 |
| 26 | 0x57f0af | 0x57f0be | 1 | 2 |
| 27 | 0x57f0c0 | 0x57f0c5 | 1 | 2 |
| 28 | 0x57f0ec | 0x57f0ec | 3 | 1 |
| 29 | 0x57f0c7 | 0x57f0d8 | 2 | 2 |
| 30 | 0x57f0da | 0x57f0e1 | 1 | 2 |
| 31 | 0x57f0e3 | 0x57f0ea | 1 | 1 |
| 32 | 0x57f0f3 | 0x57f0fb | 2 | 2 |
| 33 | 0x57f0fd | 0x57f118 | 1 | 2 |
| 34 | 0x57f126 | 0x57f126 | 1 | 2 |
| 35 | 0x57f128 | 0x57f12f | 1 | 1 |
| 36 | 0x57f11a | 0x57f124 | 1 | 1 |
| 37 | 0x57f131 | 0x57f131 | 2 | 1 |
| 38 | 0x57f138 | 0x57f14a | 5 | 2 |
| 39 | 0x57f14c | 0x57f15f | 1 | 2 |
| 40 | 0x57f161 | 0x57f170 | 1 | 2 |
| 41 | 0x57f172 | 0x57f177 | 1 | 2 |
| 42 | 0x57f19e | 0x57f19e | 3 | 1 |
| 43 | 0x57f179 | 0x57f18a | 2 | 2 |
| 44 | 0x57f18c | 0x57f193 | 1 | 2 |
| 45 | 0x57f195 | 0x57f19c | 1 | 1 |
| 46 | 0x57f1a5 | 0x57f1ad | 2 | 2 |
| 47 | 0x57f1af | 0x57f1d0 | 1 | 2 |
| 48 | 0x57f1de | 0x57f1de | 1 | 2 |
| 49 | 0x57f1e0 | 0x57f1e7 | 1 | 1 |
| 50 | 0x57f1d2 | 0x57f1dc | 1 | 1 |
| 51 | 0x57f1e9 | 0x57f1e9 | 2 | 1 |
| 52 | 0x57f1f0 | 0x57f207 | 5 | 2 |
| 53 | 0x57f209 | 0x57f211 | 1 | 2 |
| 54 | 0x57f213 | 0x57f222 | 2 | 2 |
| 55 | 0x57f224 | 0x57f229 | 1 | 2 |
| 56 | 0x57f22b | 0x57f232 | 2 | 1 |
| 57 | 0x57f235 | 0x57f24b | 3 | 2 |
| 58 | 0x57f24d | 0x57f254 | 1 | 2 |
| 59 | 0x57f256 | 0x57f25c | 1 | 2 |
| 60 | 0x57f25e | 0x57f25e | 1 | 1 |
| 61 | 0x57f261 | 0x57f272 | 4 | 2 |
| 62 | 0x57f274 | 0x57f27b | 1 | 2 |
| 63 | 0x57f27d | 0x57f284 | 1 | 2 |
| 64 | 0x57f286 | 0x57f299 | 1 | 1 |
| 65 | 0x57f2a3 | 0x57f2a7 | 4 | 2 |
| 66 | 0x57f2a9 | 0x57f2b1 | 1 | 2 |
| 67 | 0x57f2f1 | 0x57f2f1 | 1 | 1 |
| 68 | 0x57f2b3 | 0x57f2d7 | 1 | 2 |
| 69 | 0x57f2d9 | 0x57f2ee | 1 | 0 |
| 70 | 0x57f2f8 | 0x57f2f9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 4 |
| `cVar1` | local | 2 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540950, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540980, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057ef50["FUN_0057ef50"]
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_0057ef50
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_00407271_callee["thunk_FUN_00407271"]
    FUN_0057ef50 -->|"call"| thunk_FUN_00407271_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_00540980_callee["FUN_00540980"]
    FUN_0057ef50 -->|"call"| FUN_00540980_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057ef50 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057fd70` | `—` | `0x57fd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57ef99` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57efd2` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57eff8` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f088` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f09c` | No | No |  |
| `thunk_FUN_00407271` | `—` | `0x540950` | `0x57f0a6` | No | Yes | FUN_00407271 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f0b1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f0c9` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f13a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f14e` | No | No |  |
| `FUN_00540980` | `—` | `0x540980` | `0x57f158` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f163` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f17b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f1f3` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f215` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f237` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57f263` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57f294` | No | No |  |
| `FUN_0057e6e0` | `—` | `0x57e6e0` | `0x57f2ca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58006c` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
