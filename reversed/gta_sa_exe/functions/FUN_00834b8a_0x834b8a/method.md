# Function: `FUN_00834b8a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x834b8a` |
| **Signature** | `undefined FUN_00834b8a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x834b8a\n0x834bac"]
    BB1["Block 1\n0x834bae\n0x834bc1"]
    BB2["Block 2\n0x834bcb\n0x834bd4"]
    BB3["Block 3\n0x834bd6\n0x834bd6"]
    BB4["Block 4\n0x834bc3\n0x834bc9"]
    BB5["Block 5\n0x834be0\n0x834be3"]
    BB6["Block 6\n0x834be5\n0x834bf1"]
    BB7["Block 7\n0x834bf4\n0x834bf9"]
    BB8["Block 8\n0x834bfb\n0x834c05"]
    BB9["Block 9\n0x834c08\n0x834c13"]
    BB10["Block 10\n0x834c19\n0x834c1b"]
    BB11["Block 11\n0x834e52\n0x834e58"]
    BB12["Block 12\n0x834e5a\n0x834e5f"]
    BB13["Block 13\n0x834e62\n0x834e67"]
    BB14["Block 14\n0x834e69\n0x834e69"]
    BB15["Block 15\n0x834e6f\n0x834e7d"]
    BB16["Block 16\n0x834e83\n0x834e85"]
    BB17["Block 17\n0x834e87\n0x834ea0"]
    BB18["Block 18\n0x834e7f\n0x834f13"]
    BB19["Block 19\n0x834ea2\n0x834ebc"]
    BB20["Block 20\n0x834ebe\n0x834ebf"]
    BB21["Block 21\n0x834ed0\n0x834eec"]
    BB22["Block 22\n0x834f00\n0x834f13"]
    BB23["Block 23\n0x834eee\n0x834eef"]
    BB24["Block 24\n0x834c21\n0x834c23"]
    BB25["Block 25\n0x834c29\n0x834c35"]
    BB26["Block 26\n0x834c37\n0x834c3d"]
    BB27["Block 27\n0x834c40\n0x834c43"]
    BB28["Block 28\n0x834c45\n0x834c47"]
    BB29["Block 29\n0x834c4d\n0x834c50"]
    BB30["Block 30\n0x834f00\n0x834f13"]
    BB31["Block 31\n0x834c59\n0x834c5b"]
    BB32["Block 32\n0x834f00\n0x834f13"]
    BB33["Block 33\n0x834c61\n0x834c64"]
    BB34["Block 34\n0x834c66\n0x834f13"]
    BB35["Block 35\n0x834c6e\n0x834c7d"]
    BB36["Block 36\n0x834e7f\n0x834f13"]
    BB37["Block 37\n0x834c83\n0x834c86"]
    BB38["Block 38\n0x834c88\n0x834c8b"]
    BB39["Block 39\n0x834c8d\n0x834c94"]
    BB40["Block 40\n0x834c94\n0x834c94"]
    BB41["Block 41\n0x834c96\n0x834c9b"]
    BB42["Block 42\n0x834c9d\n0x834ca4"]
    BB43["Block 43\n0x834ca6\n0x834ca8"]
    BB44["Block 44\n0x834f00\n0x834f13"]
    BB45["Block 45\n0x834caa\n0x834caf"]
    BB46["Block 46\n0x834c66\n0x834f13"]
    BB47["Block 47\n0x834c66\n0x834f13"]
    BB48["Block 48\n0x834c66\n0x834f13"]
    BB49["Block 49\n0x834cb3\n0x834cb6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch true"| BB23
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB48
    BB35 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB48
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB48
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB45 -->|"fallthrough"| BB40
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x834b8a | 0x834bac | 0 | 2 |
| 1 | 0x834bae | 0x834bc1 | 1 | 2 |
| 2 | 0x834bcb | 0x834bd4 | 1 | 2 |
| 3 | 0x834bd6 | 0x834bd6 | 1 | 1 |
| 4 | 0x834bc3 | 0x834bc9 | 1 | 1 |
| 5 | 0x834be0 | 0x834be3 | 4 | 2 |
| 6 | 0x834be5 | 0x834bf1 | 1 | 1 |
| 7 | 0x834bf4 | 0x834bf9 | 2 | 2 |
| 8 | 0x834bfb | 0x834c05 | 1 | 1 |
| 9 | 0x834c08 | 0x834c13 | 2 | 2 |
| 10 | 0x834c19 | 0x834c1b | 1 | 2 |
| 11 | 0x834e52 | 0x834e58 | 2 | 2 |
| 12 | 0x834e5a | 0x834e5f | 1 | 1 |
| 13 | 0x834e62 | 0x834e67 | 2 | 2 |
| 14 | 0x834e69 | 0x834e69 | 1 | 1 |
| 15 | 0x834e6f | 0x834e7d | 2 | 2 |
| 16 | 0x834e83 | 0x834e85 | 1 | 2 |
| 17 | 0x834e87 | 0x834ea0 | 1 | 2 |
| 18 | 0x834e7f | 0x834f13 | 1 | 0 |
| 19 | 0x834ea2 | 0x834ebc | 1 | 2 |
| 20 | 0x834ebe | 0x834ebf | 1 | 0 |
| 21 | 0x834ed0 | 0x834eec | 2 | 2 |
| 22 | 0x834f00 | 0x834f13 | 1 | 0 |
| 23 | 0x834eee | 0x834eef | 1 | 0 |
| 24 | 0x834c21 | 0x834c23 | 1 | 2 |
| 25 | 0x834c29 | 0x834c35 | 1 | 2 |
| 26 | 0x834c37 | 0x834c3d | 1 | 1 |
| 27 | 0x834c40 | 0x834c43 | 2 | 2 |
| 28 | 0x834c45 | 0x834c47 | 1 | 2 |
| 29 | 0x834c4d | 0x834c50 | 2 | 2 |
| 30 | 0x834f00 | 0x834f13 | 1 | 0 |
| 31 | 0x834c59 | 0x834c5b | 1 | 2 |
| 32 | 0x834f00 | 0x834f13 | 1 | 0 |
| 33 | 0x834c61 | 0x834c64 | 1 | 2 |
| 34 | 0x834c66 | 0x834f13 | 1 | 0 |
| 35 | 0x834c6e | 0x834c7d | 1 | 2 |
| 36 | 0x834e7f | 0x834f13 | 1 | 0 |
| 37 | 0x834c83 | 0x834c86 | 1 | 2 |
| 38 | 0x834c88 | 0x834c8b | 1 | 2 |
| 39 | 0x834c8d | 0x834c94 | 1 | 1 |
| 40 | 0x834c94 | 0x834c94 | 2 | 2 |
| 41 | 0x834c96 | 0x834c9b | 1 | 2 |
| 42 | 0x834c9d | 0x834ca4 | 1 | 2 |
| 43 | 0x834ca6 | 0x834ca8 | 1 | 2 |
| 44 | 0x834f00 | 0x834f13 | 1 | 0 |
| 45 | 0x834caa | 0x834caf | 2 | 1 |
| 46 | 0x834c66 | 0x834f13 | 1 | 0 |
| 47 | 0x834c66 | 0x834f13 | 1 | 0 |
| 48 | 0x834c66 | 0x834f13 | 1 | 0 |
| 49 | 0x834cb3 | 0x834cb6 | 1 | 2 |
| 50 | 0x834cb8 | 0x834cbb | 1 | 2 |
| 51 | 0x834f00 | 0x834f13 | 1 | 0 |
| 52 | 0x834cc1 | 0x834cc8 | 1 | 2 |
| 53 | 0x834f00 | 0x834f13 | 1 | 0 |
| 54 | 0x834cce | 0x834cd3 | 2 | 2 |
| 55 | 0x834f00 | 0x834f13 | 1 | 0 |
| 56 | 0x834cd9 | 0x834ce0 | 1 | 2 |
| 57 | 0x834ce2 | 0x834ce4 | 1 | 2 |
| 58 | 0x834f00 | 0x834f13 | 1 | 0 |
| 59 | 0x834cea | 0x834cef | 2 | 2 |
| 60 | 0x834f00 | 0x834f13 | 1 | 0 |
| 61 | 0x834cf6 | 0x834d10 | 2 | 2 |
| 62 | 0x834d16 | 0x834d56 | 1 | 2 |
| 63 | 0x834d58 | 0x834d67 | 1 | 2 |
| 64 | 0x834e7f | 0x834f13 | 1 | 0 |
| 65 | 0x834d6d | 0x834d6d | 1 | 1 |
| 66 | 0x834d70 | 0x834d84 | 2 | 2 |
| 67 | 0x834d8a | 0x834da6 | 1 | 2 |
| 68 | 0x834dac | 0x834de9 | 1 | 2 |
| 69 | 0x834deb | 0x834df9 | 1 | 2 |
| 70 | 0x834dfb | 0x834dfb | 1 | 1 |
| 71 | 0x834e02 | 0x834e17 | 2 | 2 |
| 72 | 0x834e19 | 0x834e2b | 1 | 1 |
| 73 | 0x834e2e | 0x834e32 | 2 | 2 |
| 74 | 0x834e34 | 0x834e35 | 1 | 0 |
| 75 | 0x834e3b | 0x834e3f | 4 | 2 |
| 76 | 0x834f00 | 0x834f13 | 1 | 0 |
| 77 | 0x834e41 | 0x834e44 | 1 | 0 |
| 78 | 0x834e7f | 0x834f13 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar3` | local | 1 |
| `DVar2` | local | 1 |
| `UVar11` | local | 1 |
| `_Memory` | local | 3 |
| `_Stack_40` | local | 9 |
| `iStack_24` | local | 52 |
| `iStack_28` | local | 52 |
| `iStack_2c` | local | 53 |
| `iVar1` | local | 3 |
| `iVar10` | local | 2 |
| `iVar7` | local | 3 |
| `pBVar4` | local | 6 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 3 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `param_7` | param | 5 |
| `puStack_1c` | local | 48 |
| `puStack_8` | local | 66 |
| `puVar8` | local | 1 |
| `uStackY_7c` | local | 60 |
| `uStack_20` | local | 65 |
| `uStack_c` | local | 65 |
| `unaff_EDI` | local | 6 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef LCID DWORD |
| parameter | param_2 | typedef DWORD ulong |
| parameter | param_3 | byte * |
| parameter | param_4 | char * |
| parameter | param_5 | byte * |
| parameter | param_6 | char * |
| parameter | param_7 | typedef UINT uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858230, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x834b6e, 8) |
| call_arg | callee: (ram, 0x834b6e, 8) |
| call_arg | callee: (ram, 0x858058, 8) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| global_write | addr: (unique, 0x100006a2, 4) |
| global_write | addr: (unique, 0x100006a6, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x100006ae, 4) |
| global_write | addr: (unique, 0x100006b2, 4) |
| global_write | addr: (unique, 0x100006b6, 4) |
| global_write | addr: (unique, 0x100006ba, 4) |
| global_write | addr: (unique, 0x100006be, 4) |
| global_write | addr: (unique, 0x100006c2, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| global_write | addr: (unique, 0x100006ee, 4) |
| global_write | addr: (unique, 0x100006f2, 4) |
| global_write | addr: (unique, 0x100006f6, 4) |
| global_write | addr: (unique, 0x100006fa, 4) |
| global_write | addr: (unique, 0x100006fe, 4) |
| global_write | addr: (unique, 0x10000702, 4) |
| global_write | addr: (unique, 0x10000706, 4) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| global_write | addr: (unique, 0x10000726, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x1000072e, 4) |
| global_write | addr: (unique, 0x10000732, 4) |
| global_write | addr: (unique, 0x10000736, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00834b8a["FUN_00834b8a"]
    __mbsnbicoll_caller["__mbsnbicoll"]
    __mbsnbicoll_caller --> FUN_00834b8a
    None_callee[""]
    FUN_00834b8a -->|"call"| None_callee
    None_callee[""]
    FUN_00834b8a -->|"call"| None_callee
    _strncnt_callee["_strncnt"]
    FUN_00834b8a -->|"call"| _strncnt_callee
    _strncnt_callee["_strncnt"]
    FUN_00834b8a -->|"call"| _strncnt_callee
    None_callee[""]
    FUN_00834b8a -->|"call"| None_callee
    None_callee[""]
    FUN_00834b8a -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_00834b8a -->|"call"| _malloc_callee
    None_callee[""]
    FUN_00834b8a -->|"call"| None_callee
    None_callee[""]
    FUN_00834b8a -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_00834b8a -->|"call"| _malloc_callee
    None_callee[""]
    FUN_00834b8a -->|"call"| None_callee
    None_callee[""]
    FUN_00834b8a -->|"call"| None_callee
    _free_callee["_free"]
    FUN_00834b8a -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00834b8a -->|"call"| _free_callee
    FUN_008344ca_callee["FUN_008344ca"]
    FUN_00834b8a -->|"call"| FUN_008344ca_callee
    FUN_00834513_callee["FUN_00834513"]
    FUN_00834b8a -->|"call"| FUN_00834513_callee
    FUN_00834513_callee["FUN_00834513"]
    FUN_00834b8a -->|"call"| FUN_00834513_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__mbsnbicoll` | `—` | `0x82c39e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858230` | `—` | `0x858230` | `0x834bb9` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x834bcb` | No | No |  |
| `_strncnt` | `—` | `0x834b6e` | `0x834beb` | No | No |  |
| `_strncnt` | `—` | `0x834b6e` | `0x834bff` | No | No |  |
| `0x858058` | `—` | `0x858058` | `0x834c75` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x834d03` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x834d5c` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x834d7c` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x834d99` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x834def` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x834e0f` | No | No |  |
| `0x858230` | `—` | `0x858230` | `0x834e25` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x834e35` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x834e44` | No | No |  |
| `FUN_008344ca` | `—` | `0x8344ca` | `0x834e72` | No | No |  |
| `FUN_00834513` | `—` | `0x834513` | `0x834e94` | No | No |  |
| `FUN_00834513` | `—` | `0x834513` | `0x834eaf` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x834ebf` | No | No |  |
| `0x85822c` | `—` | `0x85822c` | `0x834ee2` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x834eef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82c3d4` | __mbsnbicoll | — | UNCONDITIONAL_CALL | Yes | Yes |
