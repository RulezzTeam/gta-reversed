# Function: `FUN_00642ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x642ae0` |
| **Signature** | `undefined FUN_00642ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x642ae0\n0x642af4"]
    BB1["Block 1\n0x642e68\n0x642e6d"]
    BB2["Block 2\n0x642afa\n0x642b11"]
    BB3["Block 3\n0x642b48\n0x642b4e"]
    BB4["Block 4\n0x642b54\n0x642b5a"]
    BB5["Block 5\n0x642b60\n0x642b66"]
    BB6["Block 6\n0x642b6c\n0x642b72"]
    BB7["Block 7\n0x642b74\n0x642b74"]
    BB8["Block 8\n0x642b68\n0x642b6a"]
    BB9["Block 9\n0x642b5c\n0x642b5e"]
    BB10["Block 10\n0x642b50\n0x642b52"]
    BB11["Block 11\n0x642b76\n0x642b76"]
    BB12["Block 12\n0x642b13\n0x642b46"]
    BB13["Block 13\n0x642b7b\n0x642b92"]
    BB14["Block 14\n0x642b94\n0x642b9a"]
    BB15["Block 15\n0x642b9c\n0x642ba4"]
    BB16["Block 16\n0x642ba8\n0x642bbd"]
    BB17["Block 17\n0x642bc3\n0x642bc8"]
    BB18["Block 18\n0x642d87\n0x642d89"]
    BB19["Block 19\n0x642d8f\n0x642d9e"]
    BB20["Block 20\n0x642da0\n0x642db4"]
    BB21["Block 21\n0x642db6\n0x642dc1"]
    BB22["Block 22\n0x642dc7\n0x642dcd"]
    BB23["Block 23\n0x642dd7\n0x642dd7"]
    BB24["Block 24\n0x642dcf\n0x642dd5"]
    BB25["Block 25\n0x642ddd\n0x642e01"]
    BB26["Block 26\n0x642e07\n0x642e16"]
    BB27["Block 27\n0x642e18\n0x642e2c"]
    BB28["Block 28\n0x642e2e\n0x642e44"]
    BB29["Block 29\n0x642bce\n0x642be2"]
    BB30["Block 30\n0x642be8\n0x642bf5"]
    BB31["Block 31\n0x642bfb\n0x642c18"]
    BB32["Block 32\n0x642c1a\n0x642c29"]
    BB33["Block 33\n0x642c2b\n0x642c36"]
    BB34["Block 34\n0x642c38\n0x642c38"]
    BB35["Block 35\n0x642c3a\n0x642c71"]
    BB36["Block 36\n0x642c73\n0x642c82"]
    BB37["Block 37\n0x642c84\n0x642c93"]
    BB38["Block 38\n0x642c99\n0x642cc2"]
    BB39["Block 39\n0x642cc8\n0x642ce7"]
    BB40["Block 40\n0x642d02\n0x642d0d"]
    BB41["Block 41\n0x642e68\n0x642e6d"]
    BB42["Block 42\n0x642d13\n0x642d13"]
    BB43["Block 43\n0x642ce9\n0x642cf4"]
    BB44["Block 44\n0x642e68\n0x642e6d"]
    BB45["Block 45\n0x642cfa\n0x642d00"]
    BB46["Block 46\n0x642d19\n0x642d1e"]
    BB47["Block 47\n0x642d24\n0x642d26"]
    BB48["Block 48\n0x642d30\n0x642d4a"]
    BB49["Block 49\n0x642d6c\n0x642d84"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB29
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB48
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"branch false"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x642ae0 | 0x642af4 | 0 | 2 |
| 1 | 0x642e68 | 0x642e6d | 1 | 0 |
| 2 | 0x642afa | 0x642b11 | 1 | 2 |
| 3 | 0x642b48 | 0x642b4e | 1 | 2 |
| 4 | 0x642b54 | 0x642b5a | 1 | 2 |
| 5 | 0x642b60 | 0x642b66 | 1 | 2 |
| 6 | 0x642b6c | 0x642b72 | 1 | 2 |
| 7 | 0x642b74 | 0x642b74 | 1 | 1 |
| 8 | 0x642b68 | 0x642b6a | 1 | 1 |
| 9 | 0x642b5c | 0x642b5e | 1 | 1 |
| 10 | 0x642b50 | 0x642b52 | 1 | 1 |
| 11 | 0x642b76 | 0x642b76 | 4 | 1 |
| 12 | 0x642b13 | 0x642b46 | 1 | 1 |
| 13 | 0x642b7b | 0x642b92 | 3 | 2 |
| 14 | 0x642b94 | 0x642b9a | 1 | 2 |
| 15 | 0x642b9c | 0x642ba4 | 2 | 1 |
| 16 | 0x642ba8 | 0x642bbd | 2 | 2 |
| 17 | 0x642bc3 | 0x642bc8 | 1 | 2 |
| 18 | 0x642d87 | 0x642d89 | 1 | 2 |
| 19 | 0x642d8f | 0x642d9e | 1 | 2 |
| 20 | 0x642da0 | 0x642db4 | 1 | 2 |
| 21 | 0x642db6 | 0x642dc1 | 1 | 1 |
| 22 | 0x642dc7 | 0x642dcd | 2 | 2 |
| 23 | 0x642dd7 | 0x642dd7 | 1 | 1 |
| 24 | 0x642dcf | 0x642dd5 | 1 | 1 |
| 25 | 0x642ddd | 0x642e01 | 2 | 1 |
| 26 | 0x642e07 | 0x642e16 | 2 | 2 |
| 27 | 0x642e18 | 0x642e2c | 1 | 2 |
| 28 | 0x642e2e | 0x642e44 | 1 | 0 |
| 29 | 0x642bce | 0x642be2 | 1 | 2 |
| 30 | 0x642be8 | 0x642bf5 | 1 | 2 |
| 31 | 0x642bfb | 0x642c18 | 1 | 2 |
| 32 | 0x642c1a | 0x642c29 | 1 | 2 |
| 33 | 0x642c2b | 0x642c36 | 1 | 2 |
| 34 | 0x642c38 | 0x642c38 | 3 | 1 |
| 35 | 0x642c3a | 0x642c71 | 2 | 2 |
| 36 | 0x642c73 | 0x642c82 | 1 | 2 |
| 37 | 0x642c84 | 0x642c93 | 1 | 2 |
| 38 | 0x642c99 | 0x642cc2 | 3 | 2 |
| 39 | 0x642cc8 | 0x642ce7 | 1 | 2 |
| 40 | 0x642d02 | 0x642d0d | 1 | 2 |
| 41 | 0x642e68 | 0x642e6d | 1 | 0 |
| 42 | 0x642d13 | 0x642d13 | 1 | 1 |
| 43 | 0x642ce9 | 0x642cf4 | 1 | 2 |
| 44 | 0x642e68 | 0x642e6d | 1 | 0 |
| 45 | 0x642cfa | 0x642d00 | 1 | 1 |
| 46 | 0x642d19 | 0x642d1e | 2 | 2 |
| 47 | 0x642d24 | 0x642d26 | 1 | 2 |
| 48 | 0x642d30 | 0x642d4a | 2 | 2 |
| 49 | 0x642d6c | 0x642d84 | 1 | 0 |
| 50 | 0x642d4c | 0x642d69 | 1 | 0 |
| 51 | 0x642e68 | 0x642e6d | 7 | 0 |
| 52 | 0x642e47 | 0x642e49 | 1 | 2 |
| 53 | 0x642e4b | 0x642e4b | 1 | 1 |
| 54 | 0x642e52 | 0x642e52 | 2 | 1 |
| 55 | 0x642e55 | 0x642e61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `bVar9` | local | 4 |
| `cVar3` | local | 3 |
| `fVar2` | local | 4 |
| `iVar5` | local | 3 |
| `iVar7` | local | 2 |
| `iVar8` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `uVar10` | local | 3 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6d30b0, 8) |
| call_arg | callee: (ram, 0x6d30b0, 8) |
| call_arg | callee: (ram, 0x6d30b0, 8) |
| call_arg | callee: (ram, 0x6d30b0, 8) |
| call_arg | callee: (ram, 0x6d3080, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x64f110, 8) |
| call_arg | callee: (ram, 0x6c2250, 8) |
| call_arg | callee: (ram, 0x64ee10, 8) |
| call_arg | callee: (ram, 0x6d5cf0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x642760, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00642ae0["FUN_00642ae0"]
    FUN_00642e88_caller["FUN_00642e88"]
    FUN_00642e88_caller --> FUN_00642ae0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00642ae0 -->|"call"| FUN_005df8f0_callee
    FUN_006d30b0_callee["FUN_006d30b0"]
    FUN_00642ae0 -->|"call"| FUN_006d30b0_callee
    FUN_006d30b0_callee["FUN_006d30b0"]
    FUN_00642ae0 -->|"call"| FUN_006d30b0_callee
    FUN_006d30b0_callee["FUN_006d30b0"]
    FUN_00642ae0 -->|"call"| FUN_006d30b0_callee
    FUN_006d30b0_callee["FUN_006d30b0"]
    FUN_00642ae0 -->|"call"| FUN_006d30b0_callee
    FUN_006d3080_callee["FUN_006d3080"]
    FUN_00642ae0 -->|"call"| FUN_006d3080_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00642ae0 -->|"call"| FUN_004d68b0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00642ae0 -->|"call"| FUN_00407180_callee
    FUN_0064f110_callee["FUN_0064f110"]
    FUN_00642ae0 -->|"call"| FUN_0064f110_callee
    FUN_006c2250_callee["FUN_006c2250"]
    FUN_00642ae0 -->|"call"| FUN_006c2250_callee
    FUN_0064ee10_callee["FUN_0064ee10"]
    FUN_00642ae0 -->|"call"| FUN_0064ee10_callee
    thunk_FUN_004011cd_callee["thunk_FUN_004011cd"]
    FUN_00642ae0 -->|"call"| thunk_FUN_004011cd_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00642ae0 -->|"call"| FUN_004d4610_callee
    FUN_00642760_callee["FUN_00642760"]
    FUN_00642ae0 -->|"call"| FUN_00642760_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_00642ae0 -->|"call"| FUN_007eb7c0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00642ae0 -->|"call"| FUN_00407180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00642e88` | `—` | `0x642e88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x642aed` | No | No |  |
| `FUN_006d30b0` | `—` | `0x6d30b0` | `0x642b15` | No | No |  |
| `FUN_006d30b0` | `—` | `0x6d30b0` | `0x642b22` | No | No |  |
| `FUN_006d30b0` | `—` | `0x6d30b0` | `0x642b2f` | No | No |  |
| `FUN_006d30b0` | `—` | `0x6d30b0` | `0x642b3c` | No | No |  |
| `FUN_006d3080` | `—` | `0x6d3080` | `0x642b76` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x642bad` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x642bd5` | No | No |  |
| `FUN_0064f110` | `—` | `0x64f110` | `0x642bfd` | No | No |  |
| `FUN_006c2250` | `—` | `0x6c2250` | `0x642c11` | No | No |  |
| `FUN_0064ee10` | `—` | `0x64ee10` | `0x642c1f` | No | No |  |
| `thunk_FUN_004011cd` | `—` | `0x6d5cf0` | `0x642c2f` | No | Yes | FUN_004011cd |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x642d3c` | No | No |  |
| `FUN_00642760` | `—` | `0x642760` | `0x642d4f` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x642dee` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x642e1f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642f52` | FUN_00642e88 | — | UNCONDITIONAL_CALL | Yes | Yes |
