# Function: `FUN_00cbf050`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbf050` |
| **Signature** | `undefined FUN_00cbf050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0xcbf050\n0xcbf083"]
    BB1["Block 1\n0xcbf085\n0xcbf0c0"]
    BB2["Block 2\n0xcbf0c2\n0xcbf0c8"]
    BB3["Block 3\n0xcbf0ce\n0xcbf0f8"]
    BB4["Block 4\n0xcbf0fa\n0xcbf101"]
    BB5["Block 5\n0xcbf103\n0xcbf2db"]
    BB6["Block 6\n0xcbf12c\n0xcbf156"]
    BB7["Block 7\n0xcbf158\n0xcbf15f"]
    BB8["Block 8\n0xcbf161\n0xcbf2db"]
    BB9["Block 9\n0xcbf196\n0xcbf1ac"]
    BB10["Block 10\n0xcbf1b7\n0xcbf1bd"]
    BB11["Block 11\n0xcbf1bf\n0xcbf1cb"]
    BB12["Block 12\n0xcbf1cd\n0xcbf1d3"]
    BB13["Block 13\n0xcbf1ae\n0xcbf1d6"]
    BB14["Block 14\n0xcbf1d8\n0xcbf1ee"]
    BB15["Block 15\n0xcbf1f9\n0xcbf1ff"]
    BB16["Block 16\n0xcbf201\n0xcbf20d"]
    BB17["Block 17\n0xcbf20f\n0xcbf215"]
    BB18["Block 18\n0xcbf1f0\n0xcbf218"]
    BB19["Block 19\n0xcbf21a\n0xcbf232"]
    BB20["Block 20\n0xcbf234\n0xcbf25a"]
    BB21["Block 21\n0xcbf25c\n0xcbf260"]
    BB22["Block 22\n0xcbf262\n0xcbf274"]
    BB23["Block 23\n0xcbf276\n0xcbf289"]
    BB24["Block 24\n0xcbf28b\n0xcbf29e"]
    BB25["Block 25\n0xcbf2a0\n0xcbf2a0"]
    BB26["Block 26\n0xcbf2a7\n0xcbf2db"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB10
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB15
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbf050 | 0xcbf083 | 0 | 2 |
| 1 | 0xcbf085 | 0xcbf0c0 | 1 | 2 |
| 2 | 0xcbf0c2 | 0xcbf0c8 | 1 | 1 |
| 3 | 0xcbf0ce | 0xcbf0f8 | 3 | 2 |
| 4 | 0xcbf0fa | 0xcbf101 | 1 | 2 |
| 5 | 0xcbf103 | 0xcbf2db | 2 | 0 |
| 6 | 0xcbf12c | 0xcbf156 | 1 | 2 |
| 7 | 0xcbf158 | 0xcbf15f | 1 | 2 |
| 8 | 0xcbf161 | 0xcbf2db | 2 | 0 |
| 9 | 0xcbf196 | 0xcbf1ac | 1 | 1 |
| 10 | 0xcbf1b7 | 0xcbf1bd | 2 | 2 |
| 11 | 0xcbf1bf | 0xcbf1cb | 1 | 2 |
| 12 | 0xcbf1cd | 0xcbf1d3 | 1 | 1 |
| 13 | 0xcbf1ae | 0xcbf1d6 | 2 | 1 |
| 14 | 0xcbf1d8 | 0xcbf1ee | 1 | 1 |
| 15 | 0xcbf1f9 | 0xcbf1ff | 2 | 2 |
| 16 | 0xcbf201 | 0xcbf20d | 1 | 2 |
| 17 | 0xcbf20f | 0xcbf215 | 1 | 1 |
| 18 | 0xcbf1f0 | 0xcbf218 | 2 | 1 |
| 19 | 0xcbf21a | 0xcbf232 | 1 | 2 |
| 20 | 0xcbf234 | 0xcbf25a | 1 | 2 |
| 21 | 0xcbf25c | 0xcbf260 | 1 | 2 |
| 22 | 0xcbf262 | 0xcbf274 | 1 | 2 |
| 23 | 0xcbf276 | 0xcbf289 | 1 | 2 |
| 24 | 0xcbf28b | 0xcbf29e | 1 | 2 |
| 25 | 0xcbf2a0 | 0xcbf2a0 | 2 | 1 |
| 26 | 0xcbf2a7 | 0xcbf2db | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `_Str` | local | 1 |
| `_Str1` | local | 1 |
| `_Str2` | local | 1 |
| `_Str_00` | local | 1 |
| `bVar5` | local | 3 |
| `iStack_10` | local | 6 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `sVar3` | local | 2 |
| `uStack_14` | local | 3 |
| `uVar1` | local | 3 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x1139ca0, 8) |
| call_arg | callee: (ram, 0x1139cb0, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x1557626, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x13018b0, 4) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x15576ca, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x13018b0, 4) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x15576ca, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x12aa551, 8) |
| call_arg | callee: (ram, 0x115b5f0, 8) |
| call_arg | callee: (ram, 0x115b5f0, 8) |
| call_arg | callee: (ram, 0x12aa551, 8) |
| call_arg | callee: (ram, 0x115b560, 8) |
| call_arg | callee: (ram, 0x115b560, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbf050["FUN_00cbf050"]
    FUN_00cbfce0_caller["FUN_00cbfce0"]
    FUN_00cbfce0_caller --> FUN_00cbf050
    FUN_00cc0260_caller["FUN_00cc0260"]
    FUN_00cc0260_caller --> FUN_00cbf050
    FUN_00cc0190_caller["FUN_00cc0190"]
    FUN_00cc0190_caller --> FUN_00cbf050
    FUN_00cbefd0_caller["FUN_00cbefd0"]
    FUN_00cbefd0_caller --> FUN_00cbf050
    FUN_00cbfc50_caller["FUN_00cbfc50"]
    FUN_00cbfc50_caller --> FUN_00cbf050
    FUN_00cbf320_caller["FUN_00cbf320"]
    FUN_00cbf320_caller --> FUN_00cbf050
    FUN_00cbf6d0_caller["FUN_00cbf6d0"]
    FUN_00cbf6d0_caller --> FUN_00cbf050
    _malloc_callee["_malloc"]
    FUN_00cbf050 -->|"call"| _malloc_callee
    FUN_01139ca0_callee["FUN_01139ca0"]
    FUN_00cbf050 -->|"call"| FUN_01139ca0_callee
    FUN_01139cb0_callee["FUN_01139cb0"]
    FUN_00cbf050 -->|"call"| FUN_01139cb0_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_00cbf050 -->|"call"| FUN_01134db0_callee
    None_callee[""]
    FUN_00cbf050 --->|"indirect"| None_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_00cbf050 -->|"call"| FUN_01134db0_callee
    None_callee[""]
    FUN_00cbf050 --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    FUN_00cbf050 -->|"call"| _malloc_callee
    None_callee[""]
    FUN_00cbf050 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00cbf050 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00cbf050 -->|"call"| _free_callee
    None_callee[""]
    FUN_00cbf050 --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    FUN_00cbf050 -->|"call"| _malloc_callee
    None_callee[""]
    FUN_00cbf050 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00cbf050 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00cbf050 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00cbf050 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbfce0` | `—` | `0xcbfce0` |
| `FUN_00cc0260` | `—` | `0xcc0260` |
| `FUN_00cc0190` | `—` | `0xcc0190` |
| `FUN_00cbefd0` | `—` | `0xcbefd0` |
| `FUN_00cbfc50` | `—` | `0xcbfc50` |
| `FUN_00cbf320` | `—` | `0xcbf320` |
| `FUN_00cbf6d0` | `—` | `0xcbf6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0xcbf05b` | No | No |  |
| `FUN_01139ca0` | `—` | `0x1139ca0` | `0xcbf071` | No | No |  |
| `FUN_01139cb0` | `—` | `0x1139cb0` | `0xcbf077` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0xcbf08a` | No | No |  |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0xcbf093` | Yes | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0xcbf0a1` | No | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0xcbf0ae` | Yes | No |  |
| `_malloc` | `—` | `0x115b447` | `0xcbf0d3` | No | No |  |
| `(ram, 0x13018b0, 4)` | `—` | `(ram, 0x13018b0, 4)` | `0xcbf0eb` | Yes | No |  |
| `_free` | `—` | `0x115b39d` | `0xcbf107` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0xcbf113` | No | No |  |
| `(ram, 0x15576ca, 4)` | `—` | `(ram, 0x15576ca, 4)` | `0xcbf11f` | Yes | No |  |
| `_malloc` | `—` | `0x115b447` | `0xcbf131` | No | No |  |
| `(ram, 0x13018b0, 4)` | `—` | `(ram, 0x13018b0, 4)` | `0xcbf149` | Yes | No |  |
| `_free` | `—` | `0x115b39d` | `0xcbf165` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0xcbf171` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0xcbf17d` | No | No |  |
| `(ram, 0x15576ca, 4)` | `—` | `(ram, 0x15576ca, 4)` | `0xcbf189` | Yes | No |  |
| `_strlen` | `—` | `0x115b620` | `0xcbf19a` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0xcbf1dc` | No | No |  |
| `__stricmp` | `—` | `0x12aa551` | `0xcbf222` | No | No |  |
| `_strrchr` | `—` | `0x115b5f0` | `0xcbf23a` | No | No |  |
| `_strrchr` | `—` | `0x115b5f0` | `0xcbf24b` | No | No |  |
| `__stricmp` | `—` | `0x12aa551` | `0xcbf26a` | No | No |  |
| `FUN_0115b560` | `—` | `0x115b560` | `0xcbf27f` | No | No |  |
| `FUN_0115b560` | `—` | `0x115b560` | `0xcbf294` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0xcbf2ab` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0xcbf2b7` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0xcbf2c3` | No | No |  |
| `(ram, 0x15576ca, 4)` | `—` | `(ram, 0x15576ca, 4)` | `0xcbf2cf` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbeffe` | FUN_00cbefd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf34e` | FUN_00cbf320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf702` | FUN_00cbf6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfc92` | FUN_00cbfc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfd46` | FUN_00cbfce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc01c2` | FUN_00cc0190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc02b6` | FUN_00cc0260 | — | UNCONDITIONAL_CALL | Yes | Yes |
