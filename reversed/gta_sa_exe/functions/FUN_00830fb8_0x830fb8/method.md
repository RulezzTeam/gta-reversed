# Function: `FUN_00830fb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x830fb8` |
| **Signature** | `undefined FUN_00830fb8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x830fb8\n0x830fcc"]
    BB1["Block 1\n0x830fce\n0x830fe4"]
    BB2["Block 2\n0x830fee\n0x830ff7"]
    BB3["Block 3\n0x830ff9\n0x830ff9"]
    BB4["Block 4\n0x830fe6\n0x830fec"]
    BB5["Block 5\n0x831003\n0x83100b"]
    BB6["Block 6\n0x831011\n0x831013"]
    BB7["Block 7\n0x8310fb\n0x831100"]
    BB8["Block 8\n0x831102\n0x831102"]
    BB9["Block 9\n0x831108\n0x83110d"]
    BB10["Block 10\n0x83110f\n0x83110f"]
    BB11["Block 11\n0x831115\n0x83111f"]
    BB12["Block 12\n0x831125\n0x831127"]
    BB13["Block 13\n0x831129\n0x831142"]
    BB14["Block 14\n0x831121\n0x831171"]
    BB15["Block 15\n0x831147\n0x83115e"]
    BB16["Block 16\n0x831169\n0x831171"]
    BB17["Block 17\n0x831160\n0x831161"]
    BB18["Block 18\n0x831019\n0x83101c"]
    BB19["Block 19\n0x831022\n0x83102b"]
    BB20["Block 20\n0x83102d\n0x831032"]
    BB21["Block 21\n0x831035\n0x83105d"]
    BB22["Block 22\n0x831063\n0x8310a8"]
    BB23["Block 23\n0x8310aa\n0x8310b8"]
    BB24["Block 24\n0x831121\n0x831171"]
    BB25["Block 25\n0x8310ba\n0x8310ba"]
    BB26["Block 26\n0x8310c1\n0x8310d6"]
    BB27["Block 27\n0x8310d8\n0x8310e6"]
    BB28["Block 28\n0x8310e9\n0x8310ed"]
    BB29["Block 29\n0x831169\n0x831171"]
    BB30["Block 30\n0x8310ef\n0x8310f0"]
    BB31["Block 31\n0x831121\n0x831171"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB31
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB31
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB31
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x830fb8 | 0x830fcc | 0 | 2 |
| 1 | 0x830fce | 0x830fe4 | 1 | 2 |
| 2 | 0x830fee | 0x830ff7 | 1 | 2 |
| 3 | 0x830ff9 | 0x830ff9 | 1 | 1 |
| 4 | 0x830fe6 | 0x830fec | 1 | 1 |
| 5 | 0x831003 | 0x83100b | 4 | 2 |
| 6 | 0x831011 | 0x831013 | 1 | 2 |
| 7 | 0x8310fb | 0x831100 | 2 | 2 |
| 8 | 0x831102 | 0x831102 | 1 | 1 |
| 9 | 0x831108 | 0x83110d | 2 | 2 |
| 10 | 0x83110f | 0x83110f | 1 | 1 |
| 11 | 0x831115 | 0x83111f | 2 | 2 |
| 12 | 0x831125 | 0x831127 | 1 | 2 |
| 13 | 0x831129 | 0x831142 | 1 | 2 |
| 14 | 0x831121 | 0x831171 | 1 | 0 |
| 15 | 0x831147 | 0x83115e | 2 | 2 |
| 16 | 0x831169 | 0x831171 | 1 | 0 |
| 17 | 0x831160 | 0x831161 | 1 | 0 |
| 18 | 0x831019 | 0x83101c | 1 | 2 |
| 19 | 0x831022 | 0x83102b | 1 | 2 |
| 20 | 0x83102d | 0x831032 | 1 | 1 |
| 21 | 0x831035 | 0x83105d | 2 | 2 |
| 22 | 0x831063 | 0x8310a8 | 1 | 2 |
| 23 | 0x8310aa | 0x8310b8 | 1 | 2 |
| 24 | 0x831121 | 0x831171 | 1 | 0 |
| 25 | 0x8310ba | 0x8310ba | 1 | 1 |
| 26 | 0x8310c1 | 0x8310d6 | 2 | 2 |
| 27 | 0x8310d8 | 0x8310e6 | 1 | 1 |
| 28 | 0x8310e9 | 0x8310ed | 2 | 2 |
| 29 | 0x831169 | 0x831171 | 1 | 0 |
| 30 | 0x8310ef | 0x8310f0 | 1 | 0 |
| 31 | 0x831121 | 0x831171 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BStack_24` | local | 3 |
| `BVar3` | local | 2 |
| `DVar4` | local | 1 |
| `UVar8` | local | 1 |
| `_Memory` | local | 3 |
| `bVar2` | local | 3 |
| `iVar1` | local | 1 |
| `iVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 5 |
| `param_6` | param | 3 |
| `param_7` | param | 1 |
| `puStack_1c` | local | 29 |
| `puStack_8` | local | 40 |
| `uStackY_58` | local | 27 |
| `uStack_c` | local | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | int |
| parameter | param_6 | typedef LCID DWORD |
| parameter | param_5 | typedef UINT uint |
| parameter | param_4 | typedef LPWORD WORD * |
| parameter | param_3 | int |
| parameter | param_2 | typedef LPCSTR CHAR * |
| parameter | param_1 | typedef DWORD ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858040, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100004ef, 4) |
| global_write | addr: (unique, 0x100004f3, 4) |
| global_write | addr: (unique, 0x100004f7, 4) |
| call_arg | callee: (ram, 0x82d4c0, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000513, 4) |
| global_write | addr: (unique, 0x10000517, 4) |
| call_arg | callee: (ram, 0x824416, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x1000052f, 4) |
| global_write | addr: (unique, 0x10000533, 4) |
| global_write | addr: (unique, 0x10000537, 4) |
| global_write | addr: (unique, 0x1000053b, 4) |
| global_write | addr: (unique, 0x1000053f, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x8580f4, 8) |
| global_write | addr: (unique, 0x1000056f, 4) |
| global_write | addr: (unique, 0x10000573, 4) |
| global_write | addr: (unique, 0x10000577, 4) |
| global_write | addr: (unique, 0x1000057b, 4) |
| global_write | addr: (unique, 0x1000057f, 4) |
| call_arg | callee: (ram, 0x858040, 8) |
| global_write | addr: (unique, 0x10000593, 4) |
| global_write | addr: (unique, 0x10000597, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00830fb8["FUN_00830fb8"]
    FUN_0082567c_caller["FUN_0082567c"]
    FUN_0082567c_caller --> FUN_00830fb8
    FUN_00830380_caller["FUN_00830380"]
    FUN_00830380_caller --> FUN_00830fb8
    FUN_00832f9d_caller["FUN_00832f9d"]
    FUN_00832f9d_caller --> FUN_00830fb8
    FUN_0082aae2_caller["FUN_0082aae2"]
    FUN_0082aae2_caller --> FUN_00830fb8
    None_callee[""]
    FUN_00830fb8 -->|"call"| None_callee
    None_callee[""]
    FUN_00830fb8 -->|"call"| None_callee
    None_callee[""]
    FUN_00830fb8 -->|"call"| None_callee
    _memset_callee["_memset"]
    FUN_00830fb8 -->|"call"| _memset_callee
    _calloc_callee["_calloc"]
    FUN_00830fb8 -->|"call"| _calloc_callee
    None_callee[""]
    FUN_00830fb8 -->|"call"| None_callee
    None_callee[""]
    FUN_00830fb8 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_00830fb8 -->|"call"| _free_callee
    FUN_008344ca_callee["FUN_008344ca"]
    FUN_00830fb8 -->|"call"| FUN_008344ca_callee
    FUN_00834513_callee["FUN_00834513"]
    FUN_00830fb8 -->|"call"| FUN_00834513_callee
    None_callee[""]
    FUN_00830fb8 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_00830fb8 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082567c` | `—` | `0x82567c` |
| `FUN_00830380` | `—` | `0x830380` |
| `FUN_00832f9d` | `—` | `0x832f9d` |
| `FUN_0082aae2` | `—` | `0x82aae2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858040` | `—` | `0x858040` | `0x830fdc` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x830fee` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x831050` | No | No |  |
| `_memset` | `—` | `0x82d4c0` | `0x831083` | No | No |  |
| `_calloc` | `—` | `0x824416` | `0x8310ad` | No | No |  |
| `0x8580f4` | `—` | `0x8580f4` | `0x8310ce` | No | No |  |
| `0x858040` | `—` | `0x858040` | `0x8310e0` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8310f0` | No | No |  |
| `FUN_008344ca` | `—` | `0x8344ca` | `0x831116` | No | No |  |
| `FUN_00834513` | `—` | `0x834513` | `0x831136` | No | No |  |
| `0x858044` | `—` | `0x858044` | `0x831154` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x831161` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82ab42` | FUN_0082aae2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833041` | FUN_00832f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8257ea` | FUN_0082567c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830494` | FUN_00830380 | — | UNCONDITIONAL_CALL | Yes | Yes |
