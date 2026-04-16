# Function: `FUN_0082bb1e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82bb1e` |
| **Signature** | `undefined FUN_0082bb1e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x82bb1e\n0x82bb32"]
    BB1["Block 1\n0x82bb34\n0x82bb4d"]
    BB2["Block 2\n0x82bb57\n0x82bb60"]
    BB3["Block 3\n0x82bb62\n0x82bb62"]
    BB4["Block 4\n0x82bb4f\n0x82bb55"]
    BB5["Block 5\n0x82bb6c\n0x82bb6f"]
    BB6["Block 6\n0x82bb77\n0x82bb7a"]
    BB7["Block 7\n0x82bb7c\n0x82bb7f"]
    BB8["Block 8\n0x82bb81\n0x82bb81"]
    BB9["Block 9\n0x82bb84\n0x82bb89"]
    BB10["Block 10\n0x82bb8c\n0x82bb94"]
    BB11["Block 11\n0x82bb9a\n0x82bb9c"]
    BB12["Block 12\n0x82bba2\n0x82bba5"]
    BB13["Block 13\n0x82bbab\n0x82bbb9"]
    BB14["Block 14\n0x82bbbb\n0x82bbc0"]
    BB15["Block 15\n0x82bbc3\n0x82bbeb"]
    BB16["Block 16\n0x82bbf1\n0x82bc32"]
    BB17["Block 17\n0x82bc34\n0x82bc43"]
    BB18["Block 18\n0x82bda9\n0x82bed9"]
    BB19["Block 19\n0x82bc49\n0x82bc49"]
    BB20["Block 20\n0x82bc50\n0x82bc67"]
    BB21["Block 21\n0x82bc6d\n0x82bc86"]
    BB22["Block 22\n0x82bc8c\n0x82bc90"]
    BB23["Block 23\n0x82bcbf\n0x82bd00"]
    BB24["Block 24\n0x82bd02\n0x82bd11"]
    BB25["Block 25\n0x82bd13\n0x82bd13"]
    BB26["Block 26\n0x82bd1a\n0x82bd30"]
    BB27["Block 27\n0x82bd32\n0x82bd37"]
    BB28["Block 28\n0x82bd3d\n0x82bd40"]
    BB29["Block 29\n0x82bd39\n0x82bd3b"]
    BB30["Block 30\n0x82bd43\n0x82bd51"]
    BB31["Block 31\n0x82bc92\n0x82bc95"]
    BB32["Block 32\n0x82bc9b\n0x82bc9e"]
    BB33["Block 33\n0x82bca4\n0x82bcba"]
    BB34["Block 34\n0x82bd53\n0x82bd56"]
    BB35["Block 35\n0x82bd58\n0x82bd5b"]
    BB36["Block 36\n0x82bd61\n0x82bd64"]
    BB37["Block 37\n0x82bed1\n0x82bed9"]
    BB38["Block 38\n0x82bd66\n0x82bd69"]
    BB39["Block 39\n0x82bda9\n0x82bed9"]
    BB40["Block 40\n0x82bd76\n0x82bd81"]
    BB41["Block 41\n0x82bd83\n0x82bd88"]
    BB42["Block 42\n0x82bd8b\n0x82bd8e"]
    BB43["Block 43\n0x82bd90\n0x82bd95"]
    BB44["Block 44\n0x82bd98\n0x82bda7"]
    BB45["Block 45\n0x82bda9\n0x82bed9"]
    BB46["Block 46\n0x82bdb0\n0x82bdb3"]
    BB47["Block 47\n0x82bea7\n0x82bebf"]
    BB48["Block 48\n0x82bdb9\n0x82bdd3"]
    BB49["Block 49\n0x82bda9\n0x82bed9"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB40
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB40
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB49
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB49
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB49
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB34
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB34
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB34
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch true"| BB38
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82bb1e | 0x82bb32 | 0 | 2 |
| 1 | 0x82bb34 | 0x82bb4d | 1 | 2 |
| 2 | 0x82bb57 | 0x82bb60 | 1 | 2 |
| 3 | 0x82bb62 | 0x82bb62 | 1 | 1 |
| 4 | 0x82bb4f | 0x82bb55 | 1 | 1 |
| 5 | 0x82bb6c | 0x82bb6f | 4 | 2 |
| 6 | 0x82bb77 | 0x82bb7a | 2 | 2 |
| 7 | 0x82bb7c | 0x82bb7f | 1 | 2 |
| 8 | 0x82bb81 | 0x82bb81 | 1 | 1 |
| 9 | 0x82bb84 | 0x82bb89 | 2 | 1 |
| 10 | 0x82bb8c | 0x82bb94 | 2 | 2 |
| 11 | 0x82bb9a | 0x82bb9c | 1 | 2 |
| 12 | 0x82bba2 | 0x82bba5 | 1 | 2 |
| 13 | 0x82bbab | 0x82bbb9 | 1 | 2 |
| 14 | 0x82bbbb | 0x82bbc0 | 1 | 1 |
| 15 | 0x82bbc3 | 0x82bbeb | 2 | 2 |
| 16 | 0x82bbf1 | 0x82bc32 | 1 | 2 |
| 17 | 0x82bc34 | 0x82bc43 | 1 | 2 |
| 18 | 0x82bda9 | 0x82bed9 | 1 | 0 |
| 19 | 0x82bc49 | 0x82bc49 | 1 | 1 |
| 20 | 0x82bc50 | 0x82bc67 | 2 | 2 |
| 21 | 0x82bc6d | 0x82bc86 | 1 | 2 |
| 22 | 0x82bc8c | 0x82bc90 | 1 | 2 |
| 23 | 0x82bcbf | 0x82bd00 | 1 | 2 |
| 24 | 0x82bd02 | 0x82bd11 | 1 | 2 |
| 25 | 0x82bd13 | 0x82bd13 | 1 | 1 |
| 26 | 0x82bd1a | 0x82bd30 | 2 | 2 |
| 27 | 0x82bd32 | 0x82bd37 | 1 | 2 |
| 28 | 0x82bd3d | 0x82bd40 | 1 | 1 |
| 29 | 0x82bd39 | 0x82bd3b | 1 | 1 |
| 30 | 0x82bd43 | 0x82bd51 | 2 | 1 |
| 31 | 0x82bc92 | 0x82bc95 | 1 | 2 |
| 32 | 0x82bc9b | 0x82bc9e | 1 | 2 |
| 33 | 0x82bca4 | 0x82bcba | 1 | 1 |
| 34 | 0x82bd53 | 0x82bd56 | 8 | 2 |
| 35 | 0x82bd58 | 0x82bd5b | 1 | 0 |
| 36 | 0x82bd61 | 0x82bd64 | 1 | 2 |
| 37 | 0x82bed1 | 0x82bed9 | 1 | 0 |
| 38 | 0x82bd66 | 0x82bd69 | 1 | 0 |
| 39 | 0x82bda9 | 0x82bed9 | 2 | 0 |
| 40 | 0x82bd76 | 0x82bd81 | 2 | 2 |
| 41 | 0x82bd83 | 0x82bd88 | 1 | 1 |
| 42 | 0x82bd8b | 0x82bd8e | 2 | 2 |
| 43 | 0x82bd90 | 0x82bd95 | 1 | 1 |
| 44 | 0x82bd98 | 0x82bda7 | 2 | 2 |
| 45 | 0x82bda9 | 0x82bed9 | 1 | 0 |
| 46 | 0x82bdb0 | 0x82bdb3 | 1 | 2 |
| 47 | 0x82bea7 | 0x82bebf | 1 | 1 |
| 48 | 0x82bdb9 | 0x82bdd3 | 1 | 2 |
| 49 | 0x82bda9 | 0x82bed9 | 1 | 0 |
| 50 | 0x82bdd5 | 0x82bdee | 1 | 2 |
| 51 | 0x82bdf4 | 0x82be2d | 1 | 2 |
| 52 | 0x82be2f | 0x82be3c | 1 | 2 |
| 53 | 0x82be3e | 0x82be4b | 1 | 1 |
| 54 | 0x82be52 | 0x82be6d | 2 | 2 |
| 55 | 0x82be73 | 0x82be94 | 1 | 1 |
| 56 | 0x82be6f | 0x82be71 | 2 | 1 |
| 57 | 0x82be99 | 0x82be9c | 3 | 2 |
| 58 | 0x82be9e | 0x82be9f | 1 | 0 |
| 59 | 0x82bec1 | 0x82bec4 | 2 | 2 |
| 60 | 0x82bed1 | 0x82bed9 | 1 | 0 |
| 61 | 0x82bec6 | 0x82bec9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar4` | local | 1 |
| `UVar8` | local | 1 |
| `_Size` | local | 1 |
| `bVar1` | local | 9 |
| `bVar2` | local | 3 |
| `iVar3` | local | 11 |
| `iVar7` | local | 3 |
| `pCStack_38` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 5 |
| `param_8` | param | 1 |
| `pcVar5` | local | 3 |
| `uStackY_74` | local | 79 |
| `uStack_4c` | local | 6 |
| `uVar13` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | typedef LCID DWORD |
| parameter | param_8 | int |
| parameter | param_7 | typedef UINT uint |
| parameter | param_6 | int |
| parameter | param_5 | typedef LPSTR CHAR * |
| parameter | param_4 | int |
| parameter | param_3 | typedef LPCSTR CHAR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8581c4, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| global_write | addr: (unique, 0x1000078f, 4) |
| global_write | addr: (unique, 0x10000793, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x1000079b, 4) |
| global_write | addr: (unique, 0x1000079f, 4) |
| global_write | addr: (unique, 0x100007a3, 4) |
| global_write | addr: (unique, 0x100007a7, 4) |
| global_write | addr: (unique, 0x100007ab, 4) |
| global_write | addr: (unique, 0x100007af, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| global_write | addr: (unique, 0x100007db, 4) |
| global_write | addr: (unique, 0x100007df, 4) |
| global_write | addr: (unique, 0x100007e3, 4) |
| global_write | addr: (unique, 0x100007e7, 4) |
| global_write | addr: (unique, 0x100007eb, 4) |
| global_write | addr: (unique, 0x100007ef, 4) |
| global_write | addr: (unique, 0x100007f3, 4) |
| call_arg | callee: (ram, 0x8581c4, 8) |
| global_write | addr: (unique, 0x100008ab, 4) |
| global_write | addr: (unique, 0x100008af, 4) |
| global_write | addr: (unique, 0x100008b3, 4) |
| global_write | addr: (unique, 0x100008b7, 4) |
| global_write | addr: (unique, 0x100008bb, 4) |
| global_write | addr: (unique, 0x100008bf, 4) |
| global_write | addr: (unique, 0x100008c3, 4) |
| call_arg | callee: (ram, 0x8581c4, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0082bb1e["FUN_0082bb1e"]
    __mbctoupper_caller["__mbctoupper"]
    __mbctoupper_caller --> FUN_0082bb1e
    FUN_00832f9d_caller["FUN_00832f9d"]
    FUN_00832f9d_caller --> FUN_0082bb1e
    FUN_00836c58_caller["FUN_00836c58"]
    FUN_00836c58_caller --> FUN_0082bb1e
    FUN_00825c88_caller["FUN_00825c88"]
    FUN_00825c88_caller --> FUN_0082bb1e
    FUN_00823945_caller["FUN_00823945"]
    FUN_00823945_caller --> FUN_0082bb1e
    FUN_00836fba_caller["FUN_00836fba"]
    FUN_00836fba_caller --> FUN_0082bb1e
    None_callee[""]
    FUN_0082bb1e -->|"call"| None_callee
    None_callee[""]
    FUN_0082bb1e -->|"call"| None_callee
    None_callee[""]
    FUN_0082bb1e -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_0082bb1e -->|"call"| _malloc_callee
    None_callee[""]
    FUN_0082bb1e -->|"call"| None_callee
    None_callee[""]
    FUN_0082bb1e -->|"call"| None_callee
    None_callee[""]
    FUN_0082bb1e -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_0082bb1e -->|"call"| _malloc_callee
    None_callee[""]
    FUN_0082bb1e -->|"call"| None_callee
    None_callee[""]
    FUN_0082bb1e -->|"call"| None_callee
    _free_callee["_free"]
    FUN_0082bb1e -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0082bb1e -->|"call"| _free_callee
    FUN_008344ca_callee["FUN_008344ca"]
    FUN_0082bb1e -->|"call"| FUN_008344ca_callee
    FUN_00834513_callee["FUN_00834513"]
    FUN_0082bb1e -->|"call"| FUN_00834513_callee
    None_callee[""]
    FUN_0082bb1e -->|"call"| None_callee
    _memset_callee["_memset"]
    FUN_0082bb1e -->|"call"| _memset_callee
    _malloc_callee["_malloc"]
    FUN_0082bb1e -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__mbctoupper` | `—` | `0x8370d0` |
| `FUN_00832f9d` | `—` | `0x832f9d` |
| `FUN_00836c58` | `—` | `0x836c58` |
| `FUN_00825c88` | `—` | `0x825c88` |
| `FUN_00823945` | `—` | `0x823945` |
| `FUN_00836fba` | `—` | `0x836fba` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8581c4` | `—` | `0x8581c4` | `0x82bb45` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x82bb57` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x82bbde` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82bc38` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x82bc5f` | No | No |  |
| `0x8581c4` | `—` | `0x8581c4` | `0x82bc79` | No | No |  |
| `0x8581c4` | `—` | `0x8581c4` | `0x82bcb4` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82bd06` | No | No |  |
| `0x8581c4` | `—` | `0x8581c4` | `0x82bd28` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x82bd4b` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82bd5b` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82bd69` | No | No |  |
| `FUN_008344ca` | `—` | `0x8344ca` | `0x82bd9b` | No | No |  |
| `FUN_00834513` | `—` | `0x834513` | `0x82bdc6` | No | No |  |
| `0x8581c8` | `—` | `0x8581c8` | `0x82bde1` | No | No |  |
| `_memset` | `—` | `0x82d4c0` | `0x82be0d` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82be32` | No | No |  |
| `_memset` | `—` | `0x82d4c0` | `0x82be43` | No | No |  |
| `0x8581c8` | `—` | `0x8581c8` | `0x82be62` | No | No |  |
| `FUN_00834513` | `—` | `0x834513` | `0x82be84` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82be9f` | No | No |  |
| `0x8581c8` | `—` | `0x8581c8` | `0x82beb9` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82bec9` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825d19` | FUN_00825c88 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8239d7` | FUN_00823945 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833065` | FUN_00832f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83308d` | FUN_00832f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837124` | __mbctoupper | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836cc7` | FUN_00836c58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836d3d` | FUN_00836c58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837029` | FUN_00836fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83709f` | FUN_00836fba | — | UNCONDITIONAL_CALL | Yes | Yes |
