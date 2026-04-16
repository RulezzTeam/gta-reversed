# Function: `FUN_005e3c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e3c30` |
| **Signature** | `undefined FUN_005e3c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x5e3c30\n0x5e3c45"]
    BB1["Block 1\n0x5e3c47\n0x5e3c4f"]
    BB2["Block 2\n0x5e3c51\n0x5e3c57"]
    BB3["Block 3\n0x5e3c65\n0x5e3c6b"]
    BB4["Block 4\n0x5e3c71\n0x5e3c77"]
    BB5["Block 5\n0x5e3e4c\n0x5e3e5b"]
    BB6["Block 6\n0x5e3e5d\n0x5e3e5f"]
    BB7["Block 7\n0x5e3c7d\n0x5e3c85"]
    BB8["Block 8\n0x5e3c8b\n0x5e3c93"]
    BB9["Block 9\n0x5e3e43\n0x5e3e4a"]
    BB10["Block 10\n0x5e3c99\n0x5e3c9b"]
    BB11["Block 11\n0x5e3c9d\n0x5e3c9f"]
    BB12["Block 12\n0x5e3cad\n0x5e3cb3"]
    BB13["Block 13\n0x5e3d07\n0x5e3d0a"]
    BB14["Block 14\n0x5e3e14\n0x5e3e1a"]
    BB15["Block 15\n0x5e3e25\n0x5e3e2e"]
    BB16["Block 16\n0x5e3e30\n0x5e3e38"]
    BB17["Block 17\n0x5e3e3a\n0x5e3e41"]
    BB18["Block 18\n0x5e3e1c\n0x5e3e23"]
    BB19["Block 19\n0x5e3d10\n0x5e3d12"]
    BB20["Block 20\n0x5e3de1\n0x5e3de9"]
    BB21["Block 21\n0x5e3deb\n0x5e3def"]
    BB22["Block 22\n0x5e3df1\n0x5e3df5"]
    BB23["Block 23\n0x5e3e0b\n0x5e3e12"]
    BB24["Block 24\n0x5e3df7\n0x5e3e00"]
    BB25["Block 25\n0x5e3e02\n0x5e3e09"]
    BB26["Block 26\n0x5e3d18\n0x5e3d21"]
    BB27["Block 27\n0x5e3d23\n0x5e3d34"]
    BB28["Block 28\n0x5e3d42\n0x5e3d48"]
    BB29["Block 29\n0x5e3d4a\n0x5e3d5b"]
    BB30["Block 30\n0x5e3d69\n0x5e3d7d"]
    BB31["Block 31\n0x5e3d7f\n0x5e3d82"]
    BB32["Block 32\n0x5e3d84\n0x5e3d94"]
    BB33["Block 33\n0x5e3d96\n0x5e3da6"]
    BB34["Block 34\n0x5e3da8\n0x5e3db8"]
    BB35["Block 35\n0x5e3dc6\n0x5e3dcf"]
    BB36["Block 36\n0x5e3dd5\n0x5e3ddc"]
    BB37["Block 37\n0x5e3dba\n0x5e3dc1"]
    BB38["Block 38\n0x5e3d5d\n0x5e3d64"]
    BB39["Block 39\n0x5e3d36\n0x5e3d3d"]
    BB40["Block 40\n0x5e3cb5\n0x5e3cb8"]
    BB41["Block 41\n0x5e3cba\n0x5e3cc0"]
    BB42["Block 42\n0x5e3cfb\n0x5e3d02"]
    BB43["Block 43\n0x5e3cc2\n0x5e3cc8"]
    BB44["Block 44\n0x5e3cd6\n0x5e3cde"]
    BB45["Block 45\n0x5e3ce0\n0x5e3ce9"]
    BB46["Block 46\n0x5e3cef\n0x5e3cf6"]
    BB47["Block 47\n0x5e3cca\n0x5e3cd1"]
    BB48["Block 48\n0x5e3e61\n0x5e3e61"]
    BB49["Block 49\n0x5e3ca1\n0x5e3ca8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB48
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB48
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB49
    BB12 -->|"branch false"| BB40
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB48
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB48
    BB18 -->|"fallthrough"| BB48
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB48
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB38 -->|"fallthrough"| BB48
    BB39 -->|"fallthrough"| BB48
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB48
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e3c30 | 0x5e3c45 | 0 | 2 |
| 1 | 0x5e3c47 | 0x5e3c4f | 1 | 2 |
| 2 | 0x5e3c51 | 0x5e3c57 | 1 | 2 |
| 3 | 0x5e3c65 | 0x5e3c6b | 3 | 2 |
| 4 | 0x5e3c71 | 0x5e3c77 | 1 | 2 |
| 5 | 0x5e3e4c | 0x5e3e5b | 2 | 2 |
| 6 | 0x5e3e5d | 0x5e3e5f | 1 | 2 |
| 7 | 0x5e3c7d | 0x5e3c85 | 1 | 2 |
| 8 | 0x5e3c8b | 0x5e3c93 | 1 | 2 |
| 9 | 0x5e3e43 | 0x5e3e4a | 2 | 1 |
| 10 | 0x5e3c99 | 0x5e3c9b | 1 | 2 |
| 11 | 0x5e3c9d | 0x5e3c9f | 1 | 2 |
| 12 | 0x5e3cad | 0x5e3cb3 | 2 | 2 |
| 13 | 0x5e3d07 | 0x5e3d0a | 1 | 2 |
| 14 | 0x5e3e14 | 0x5e3e1a | 1 | 2 |
| 15 | 0x5e3e25 | 0x5e3e2e | 1 | 2 |
| 16 | 0x5e3e30 | 0x5e3e38 | 1 | 2 |
| 17 | 0x5e3e3a | 0x5e3e41 | 2 | 1 |
| 18 | 0x5e3e1c | 0x5e3e23 | 1 | 1 |
| 19 | 0x5e3d10 | 0x5e3d12 | 1 | 2 |
| 20 | 0x5e3de1 | 0x5e3de9 | 1 | 2 |
| 21 | 0x5e3deb | 0x5e3def | 1 | 2 |
| 22 | 0x5e3df1 | 0x5e3df5 | 1 | 2 |
| 23 | 0x5e3e0b | 0x5e3e12 | 3 | 1 |
| 24 | 0x5e3df7 | 0x5e3e00 | 1 | 2 |
| 25 | 0x5e3e02 | 0x5e3e09 | 1 | 1 |
| 26 | 0x5e3d18 | 0x5e3d21 | 1 | 2 |
| 27 | 0x5e3d23 | 0x5e3d34 | 1 | 2 |
| 28 | 0x5e3d42 | 0x5e3d48 | 2 | 2 |
| 29 | 0x5e3d4a | 0x5e3d5b | 1 | 2 |
| 30 | 0x5e3d69 | 0x5e3d7d | 2 | 2 |
| 31 | 0x5e3d7f | 0x5e3d82 | 1 | 2 |
| 32 | 0x5e3d84 | 0x5e3d94 | 2 | 2 |
| 33 | 0x5e3d96 | 0x5e3da6 | 1 | 2 |
| 34 | 0x5e3da8 | 0x5e3db8 | 1 | 2 |
| 35 | 0x5e3dc6 | 0x5e3dcf | 4 | 2 |
| 36 | 0x5e3dd5 | 0x5e3ddc | 1 | 1 |
| 37 | 0x5e3dba | 0x5e3dc1 | 1 | 1 |
| 38 | 0x5e3d5d | 0x5e3d64 | 1 | 1 |
| 39 | 0x5e3d36 | 0x5e3d3d | 1 | 1 |
| 40 | 0x5e3cb5 | 0x5e3cb8 | 1 | 2 |
| 41 | 0x5e3cba | 0x5e3cc0 | 1 | 2 |
| 42 | 0x5e3cfb | 0x5e3d02 | 2 | 1 |
| 43 | 0x5e3cc2 | 0x5e3cc8 | 1 | 2 |
| 44 | 0x5e3cd6 | 0x5e3cde | 1 | 2 |
| 45 | 0x5e3ce0 | 0x5e3ce9 | 1 | 2 |
| 46 | 0x5e3cef | 0x5e3cf6 | 2 | 1 |
| 47 | 0x5e3cca | 0x5e3cd1 | 1 | 1 |
| 48 | 0x5e3e61 | 0x5e3e61 | 12 | 1 |
| 49 | 0x5e3ca1 | 0x5e3ca8 | 1 | 1 |
| 50 | 0x5e3c59 | 0x5e3c60 | 1 | 1 |
| 51 | 0x5e3e64 | 0x5e3e6c | 10 | 2 |
| 52 | 0x5e3e6e | 0x5e3e71 | 1 | 2 |
| 53 | 0x5e3e73 | 0x5e3e80 | 2 | 2 |
| 54 | 0x5e3e82 | 0x5e3e82 | 1 | 1 |
| 55 | 0x5e3e85 | 0x5e3e88 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `sVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined1 * |
| parameter | param_4 | undefined1 * |
| parameter | param_5 | undefined1 * |
| parameter | param_2 | char |
| parameter | param_3 | undefined1 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x601180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e3c30["FUN_005e3c30"]
    FUN_00601180_callee["FUN_00601180"]
    FUN_005e3c30 -->|"call"| FUN_00601180_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00601180` | `—` | `0x601180` | `0x5e3e79` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c0e4` | — | — | DATA | No | Yes |
| `0x86c15c` | — | — | DATA | No | Yes |
| `0x86c23c` | — | — | DATA | No | Yes |
| `0x86c394` | — | — | DATA | No | Yes |
| `0x86d1a4` | — | — | DATA | No | Yes |
