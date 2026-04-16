# Function: `FUN_004f99d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f99d0` |
| **Signature** | `undefined FUN_004f99d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x4f99d0\n0x4f9a18"]
    BB1["Block 1\n0x4f9b64\n0x4f9b68"]
    BB2["Block 2\n0x4f9c36\n0x4f9c3c"]
    BB3["Block 3\n0x4f9c3e\n0x4f9c46"]
    BB4["Block 4\n0x4f9c48\n0x4f9c53"]
    BB5["Block 5\n0x4f9b6e\n0x4f9b74"]
    BB6["Block 6\n0x4f9b7a\n0x4f9b7c"]
    BB7["Block 7\n0x4f9e84\n0x4f9e8b"]
    BB8["Block 8\n0x4f9b82\n0x4f9b84"]
    BB9["Block 9\n0x4f9e84\n0x4f9e8b"]
    BB10["Block 10\n0x4f9b8a\n0x4f9baa"]
    BB11["Block 11\n0x4f9bac\n0x4f9bbf"]
    BB12["Block 12\n0x4f9e84\n0x4f9e8b"]
    BB13["Block 13\n0x4f9bc5\n0x4f9bcb"]
    BB14["Block 14\n0x4f9e84\n0x4f9e8b"]
    BB15["Block 15\n0x4f9bd1\n0x4f9bd9"]
    BB16["Block 16\n0x4f9be0\n0x4f9be0"]
    BB17["Block 17\n0x4f9bdb\n0x4f9bde"]
    BB18["Block 18\n0x4f9be3\n0x4f9c31"]
    BB19["Block 19\n0x4f9a1e\n0x4f9a22"]
    BB20["Block 20\n0x4f9a28\n0x4f9a2e"]
    BB21["Block 21\n0x4f9b08\n0x4f9b1f"]
    BB22["Block 22\n0x4f9b21\n0x4f9b23"]
    BB23["Block 23\n0x4f9b29\n0x4f9b37"]
    BB24["Block 24\n0x4f9b3d\n0x4f9b48"]
    BB25["Block 25\n0x4f9b52\n0x4f9b5f"]
    BB26["Block 26\n0x4f9b4a\n0x4f9b4d"]
    BB27["Block 27\n0x4f9a34\n0x4f9a3c"]
    BB28["Block 28\n0x4f9a3e\n0x4f9a43"]
    BB29["Block 29\n0x4f9a49\n0x4f9a63"]
    BB30["Block 30\n0x4f9a65\n0x4f9a78"]
    BB31["Block 31\n0x4f9e84\n0x4f9e8b"]
    BB32["Block 32\n0x4f9a7e\n0x4f9a86"]
    BB33["Block 33\n0x4f9a8d\n0x4f9a8d"]
    BB34["Block 34\n0x4f9a88\n0x4f9a8b"]
    BB35["Block 35\n0x4f9a90\n0x4f9ad5"]
    BB36["Block 36\n0x4f9adc\n0x4f9b03"]
    BB37["Block 37\n0x4f9c57\n0x4f9c5b"]
    BB38["Block 38\n0x4f9c5d\n0x4f9c61"]
    BB39["Block 39\n0x4f9c67\n0x4f9c67"]
    BB40["Block 40\n0x4f9c63\n0x4f9c65"]
    BB41["Block 41\n0x4f9c69\n0x4f9c6f"]
    BB42["Block 42\n0x4f9c71\n0x4f9c77"]
    BB43["Block 43\n0x4f9c7d\n0x4f9c7d"]
    BB44["Block 44\n0x4f9c79\n0x4f9c7b"]
    BB45["Block 45\n0x4f9c7f\n0x4f9c85"]
    BB46["Block 46\n0x4f9d96\n0x4f9d98"]
    BB47["Block 47\n0x4f9d9a\n0x4f9da2"]
    BB48["Block 48\n0x4f9da4\n0x4f9da9"]
    BB49["Block 49\n0x4f9c8b\n0x4f9c8d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB37
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB37
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB37
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB36
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB37
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB37
    BB26 -->|"fallthrough"| BB37
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f99d0 | 0x4f9a18 | 0 | 2 |
| 1 | 0x4f9b64 | 0x4f9b68 | 1 | 2 |
| 2 | 0x4f9c36 | 0x4f9c3c | 1 | 2 |
| 3 | 0x4f9c3e | 0x4f9c46 | 1 | 2 |
| 4 | 0x4f9c48 | 0x4f9c53 | 1 | 1 |
| 5 | 0x4f9b6e | 0x4f9b74 | 1 | 2 |
| 6 | 0x4f9b7a | 0x4f9b7c | 1 | 2 |
| 7 | 0x4f9e84 | 0x4f9e8b | 1 | 0 |
| 8 | 0x4f9b82 | 0x4f9b84 | 1 | 2 |
| 9 | 0x4f9e84 | 0x4f9e8b | 1 | 0 |
| 10 | 0x4f9b8a | 0x4f9baa | 1 | 2 |
| 11 | 0x4f9bac | 0x4f9bbf | 1 | 2 |
| 12 | 0x4f9e84 | 0x4f9e8b | 1 | 0 |
| 13 | 0x4f9bc5 | 0x4f9bcb | 2 | 2 |
| 14 | 0x4f9e84 | 0x4f9e8b | 1 | 0 |
| 15 | 0x4f9bd1 | 0x4f9bd9 | 1 | 2 |
| 16 | 0x4f9be0 | 0x4f9be0 | 1 | 1 |
| 17 | 0x4f9bdb | 0x4f9bde | 1 | 1 |
| 18 | 0x4f9be3 | 0x4f9c31 | 2 | 1 |
| 19 | 0x4f9a1e | 0x4f9a22 | 1 | 2 |
| 20 | 0x4f9a28 | 0x4f9a2e | 1 | 2 |
| 21 | 0x4f9b08 | 0x4f9b1f | 2 | 2 |
| 22 | 0x4f9b21 | 0x4f9b23 | 1 | 1 |
| 23 | 0x4f9b29 | 0x4f9b37 | 2 | 2 |
| 24 | 0x4f9b3d | 0x4f9b48 | 1 | 2 |
| 25 | 0x4f9b52 | 0x4f9b5f | 1 | 1 |
| 26 | 0x4f9b4a | 0x4f9b4d | 1 | 1 |
| 27 | 0x4f9a34 | 0x4f9a3c | 1 | 2 |
| 28 | 0x4f9a3e | 0x4f9a43 | 1 | 1 |
| 29 | 0x4f9a49 | 0x4f9a63 | 2 | 2 |
| 30 | 0x4f9a65 | 0x4f9a78 | 1 | 2 |
| 31 | 0x4f9e84 | 0x4f9e8b | 1 | 0 |
| 32 | 0x4f9a7e | 0x4f9a86 | 2 | 2 |
| 33 | 0x4f9a8d | 0x4f9a8d | 1 | 1 |
| 34 | 0x4f9a88 | 0x4f9a8b | 1 | 1 |
| 35 | 0x4f9a90 | 0x4f9ad5 | 2 | 1 |
| 36 | 0x4f9adc | 0x4f9b03 | 2 | 1 |
| 37 | 0x4f9c57 | 0x4f9c5b | 8 | 2 |
| 38 | 0x4f9c5d | 0x4f9c61 | 1 | 2 |
| 39 | 0x4f9c67 | 0x4f9c67 | 2 | 1 |
| 40 | 0x4f9c63 | 0x4f9c65 | 1 | 1 |
| 41 | 0x4f9c69 | 0x4f9c6f | 2 | 2 |
| 42 | 0x4f9c71 | 0x4f9c77 | 1 | 2 |
| 43 | 0x4f9c7d | 0x4f9c7d | 2 | 1 |
| 44 | 0x4f9c79 | 0x4f9c7b | 1 | 1 |
| 45 | 0x4f9c7f | 0x4f9c85 | 2 | 2 |
| 46 | 0x4f9d96 | 0x4f9d98 | 1 | 2 |
| 47 | 0x4f9d9a | 0x4f9da2 | 1 | 2 |
| 48 | 0x4f9da4 | 0x4f9da9 | 1 | 1 |
| 49 | 0x4f9c8b | 0x4f9c8d | 1 | 2 |
| 50 | 0x4f9c93 | 0x4f9ca3 | 1 | 2 |
| 51 | 0x4f9e84 | 0x4f9e8b | 1 | 0 |
| 52 | 0x4f9ca9 | 0x4f9caf | 1 | 2 |
| 53 | 0x4f9e84 | 0x4f9e8b | 1 | 0 |
| 54 | 0x4f9cb5 | 0x4f9cc2 | 1 | 2 |
| 55 | 0x4f9d1c | 0x4f9d24 | 1 | 2 |
| 56 | 0x4f9d2b | 0x4f9d2b | 1 | 1 |
| 57 | 0x4f9d26 | 0x4f9d29 | 1 | 1 |
| 58 | 0x4f9d2e | 0x4f9d5a | 2 | 1 |
| 59 | 0x4f9cc4 | 0x4f9cd4 | 1 | 2 |
| 60 | 0x4f9e84 | 0x4f9e8b | 1 | 0 |
| 61 | 0x4f9cda | 0x4f9ce2 | 1 | 2 |
| 62 | 0x4f9ce9 | 0x4f9ce9 | 1 | 1 |
| 63 | 0x4f9ce4 | 0x4f9ce7 | 1 | 1 |
| 64 | 0x4f9cec | 0x4f9d1a | 2 | 1 |
| 65 | 0x4f9d5c | 0x4f9d94 | 2 | 1 |
| 66 | 0x4f9daf | 0x4f9db9 | 5 | 2 |
| 67 | 0x4f9e6b | 0x4f9e6d | 1 | 2 |
| 68 | 0x4f9e6f | 0x4f9e77 | 1 | 2 |
| 69 | 0x4f9e79 | 0x4f9e7e | 1 | 1 |
| 70 | 0x4f9dbf | 0x4f9dc1 | 1 | 2 |
| 71 | 0x4f9dc7 | 0x4f9dd7 | 1 | 2 |
| 72 | 0x4f9ddd | 0x4f9de3 | 1 | 2 |
| 73 | 0x4f9de9 | 0x4f9df1 | 1 | 2 |
| 74 | 0x4f9df8 | 0x4f9df8 | 1 | 1 |
| 75 | 0x4f9df3 | 0x4f9df6 | 1 | 1 |
| 76 | 0x4f9dfb | 0x4f9e68 | 2 | 0 |
| 77 | 0x4f9e84 | 0x4f9e8b | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `bVar6` | local | 3 |
| `cVar1` | local | 1 |
| `cVar2` | local | 1 |
| `cVar7` | local | 8 |
| `fStack_44` | local | 22 |
| `fVar4` | local | 3 |
| `iStack_28` | local | 35 |
| `iVar3` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar9` | local | 15 |
| `uStack_20` | local | 32 |
| `uStack_24` | local | 29 |
| `uStack_2c` | local | 29 |
| `uStack_30` | local | 27 |
| `uStack_34` | local | 22 |
| `uStack_38` | local | 22 |
| `uStack_3c` | local | 22 |
| `uStack_40` | local | 22 |
| `uStack_48` | local | 24 |
| `uStack_4c` | local | 24 |
| `uStack_50` | local | 24 |
| `uVar10` | local | 3 |
| `uVar8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | char |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004f99d0["FUN_004f99d0"]
    FUN_005002dd_caller["FUN_005002dd"]
    FUN_005002dd_caller --> FUN_004f99d0
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004f99d0 -->|"call"| FUN_004ef850_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f99d0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f99d0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f99d0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f99d0 -->|"call"| FUN_004efb10_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004f99d0 -->|"call"| FUN_004ef850_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f99d0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f99d0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f99d0 -->|"call"| FUN_004efe50_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004f99d0 -->|"call"| FUN_004ef850_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f99d0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f99d0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f99d0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f99d0 -->|"call"| FUN_004efb10_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004f99d0 -->|"call"| FUN_004ef850_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f99d0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f99d0 -->|"call"| FUN_004efe50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005002dd` | `—` | `0x5002dd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4f9a3e` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f9a5c` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f9a71` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f9ad0` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f9af8` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4f9b54` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f9ba3` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f9bb8` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f9c23` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4f9c48` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f9c9c` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f9ccd` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f9d61` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f9d89` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4f9da4` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f9dd0` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f9e2e` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f9e56` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4f9e79` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x500366` | FUN_005002dd | — | UNCONDITIONAL_CALL | Yes | Yes |
