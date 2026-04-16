# Function: `FUN_0060d850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60d850` |
| **Signature** | `undefined FUN_0060d850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x60d850\n0x60d85b"]
    BB1["Block 1\n0x60d861\n0x60d869"]
    BB2["Block 2\n0x60d86f\n0x60d87c"]
    BB3["Block 3\n0x60d882\n0x60d88e"]
    BB4["Block 4\n0x60d894\n0x60d8a0"]
    BB5["Block 5\n0x60d8a6\n0x60d8ae"]
    BB6["Block 6\n0x60d8b4\n0x60d8b7"]
    BB7["Block 7\n0x60d8bd\n0x60d8c6"]
    BB8["Block 8\n0x60da7c\n0x60da85"]
    BB9["Block 9\n0x60da8b\n0x60da95"]
    BB10["Block 10\n0x60da9b\n0x60da9f"]
    BB11["Block 11\n0x60daa5\n0x60daa9"]
    BB12["Block 12\n0x60daaf\n0x60dab3"]
    BB13["Block 13\n0x60dab9\n0x60dabd"]
    BB14["Block 14\n0x60dac3\n0x60dad1"]
    BB15["Block 15\n0x60dad4\n0x60dadf"]
    BB16["Block 16\n0x60dae1\n0x60dae1"]
    BB17["Block 17\n0x60dae5\n0x60daf0"]
    BB18["Block 18\n0x60daf6\n0x60db05"]
    BB19["Block 19\n0x60db07\n0x60db1c"]
    BB20["Block 20\n0x60db1e\n0x60db25"]
    BB21["Block 21\n0x60db2b\n0x60db46"]
    BB22["Block 22\n0x60db4c\n0x60db55"]
    BB23["Block 23\n0x60d8cc\n0x60d8d6"]
    BB24["Block 24\n0x60d8dc\n0x60d8e0"]
    BB25["Block 25\n0x60d8e6\n0x60d8ea"]
    BB26["Block 26\n0x60d8f0\n0x60d8f4"]
    BB27["Block 27\n0x60d8fa\n0x60d8fe"]
    BB28["Block 28\n0x60d904\n0x60d908"]
    BB29["Block 29\n0x60d90e\n0x60d912"]
    BB30["Block 30\n0x60d918\n0x60d91c"]
    BB31["Block 31\n0x60d922\n0x60d926"]
    BB32["Block 32\n0x60d92c\n0x60d948"]
    BB33["Block 33\n0x60d948\n0x60d948"]
    BB34["Block 34\n0x60d950\n0x60d95f"]
    BB35["Block 35\n0x60d961\n0x60d976"]
    BB36["Block 36\n0x60d978\n0x60d97f"]
    BB37["Block 37\n0x60d981\n0x60d99c"]
    BB38["Block 38\n0x60d99e\n0x60d9b2"]
    BB39["Block 39\n0x60d9b4\n0x60d9ba"]
    BB40["Block 40\n0x60d9be\n0x60d9de"]
    BB41["Block 41\n0x60d9e4\n0x60d9ee"]
    BB42["Block 42\n0x60d9f0\n0x60da02"]
    BB43["Block 43\n0x60da08\n0x60da1f"]
    BB44["Block 44\n0x60da25\n0x60da2f"]
    BB45["Block 45\n0x60dc3f\n0x60dc41"]
    BB46["Block 46\n0x60da35\n0x60da39"]
    BB47["Block 47\n0x60dc3f\n0x60dc41"]
    BB48["Block 48\n0x60da3f\n0x60da43"]
    BB49["Block 49\n0x60dc3f\n0x60dc41"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB40
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB40
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB40
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB40
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB40
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB40
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB40
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB40
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB40
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB40
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB40
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB40
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB40
    BB22 -->|"fallthrough"| BB15
    BB23 -->|"branch false"| BB40
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB40
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB40
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB40
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB40
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"fallthrough"| BB33
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB48
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60d850 | 0x60d85b | 0 | 2 |
| 1 | 0x60d861 | 0x60d869 | 1 | 2 |
| 2 | 0x60d86f | 0x60d87c | 1 | 2 |
| 3 | 0x60d882 | 0x60d88e | 1 | 2 |
| 4 | 0x60d894 | 0x60d8a0 | 1 | 2 |
| 5 | 0x60d8a6 | 0x60d8ae | 1 | 2 |
| 6 | 0x60d8b4 | 0x60d8b7 | 1 | 2 |
| 7 | 0x60d8bd | 0x60d8c6 | 1 | 2 |
| 8 | 0x60da7c | 0x60da85 | 1 | 2 |
| 9 | 0x60da8b | 0x60da95 | 1 | 2 |
| 10 | 0x60da9b | 0x60da9f | 1 | 2 |
| 11 | 0x60daa5 | 0x60daa9 | 1 | 2 |
| 12 | 0x60daaf | 0x60dab3 | 1 | 2 |
| 13 | 0x60dab9 | 0x60dabd | 1 | 2 |
| 14 | 0x60dac3 | 0x60dad1 | 1 | 1 |
| 15 | 0x60dad4 | 0x60dadf | 2 | 2 |
| 16 | 0x60dae1 | 0x60dae1 | 1 | 1 |
| 17 | 0x60dae5 | 0x60daf0 | 2 | 2 |
| 18 | 0x60daf6 | 0x60db05 | 1 | 2 |
| 19 | 0x60db07 | 0x60db1c | 1 | 2 |
| 20 | 0x60db1e | 0x60db25 | 1 | 2 |
| 21 | 0x60db2b | 0x60db46 | 1 | 2 |
| 22 | 0x60db4c | 0x60db55 | 3 | 1 |
| 23 | 0x60d8cc | 0x60d8d6 | 1 | 2 |
| 24 | 0x60d8dc | 0x60d8e0 | 1 | 2 |
| 25 | 0x60d8e6 | 0x60d8ea | 1 | 2 |
| 26 | 0x60d8f0 | 0x60d8f4 | 1 | 2 |
| 27 | 0x60d8fa | 0x60d8fe | 1 | 2 |
| 28 | 0x60d904 | 0x60d908 | 1 | 2 |
| 29 | 0x60d90e | 0x60d912 | 1 | 2 |
| 30 | 0x60d918 | 0x60d91c | 1 | 2 |
| 31 | 0x60d922 | 0x60d926 | 1 | 2 |
| 32 | 0x60d92c | 0x60d948 | 1 | 1 |
| 33 | 0x60d948 | 0x60d948 | 2 | 2 |
| 34 | 0x60d950 | 0x60d95f | 1 | 2 |
| 35 | 0x60d961 | 0x60d976 | 1 | 2 |
| 36 | 0x60d978 | 0x60d97f | 1 | 2 |
| 37 | 0x60d981 | 0x60d99c | 1 | 2 |
| 38 | 0x60d99e | 0x60d9b2 | 3 | 1 |
| 39 | 0x60d9b4 | 0x60d9ba | 1 | 1 |
| 40 | 0x60d9be | 0x60d9de | 25 | 2 |
| 41 | 0x60d9e4 | 0x60d9ee | 1 | 2 |
| 42 | 0x60d9f0 | 0x60da02 | 1 | 2 |
| 43 | 0x60da08 | 0x60da1f | 2 | 2 |
| 44 | 0x60da25 | 0x60da2f | 1 | 2 |
| 45 | 0x60dc3f | 0x60dc41 | 1 | 0 |
| 46 | 0x60da35 | 0x60da39 | 1 | 2 |
| 47 | 0x60dc3f | 0x60dc41 | 1 | 0 |
| 48 | 0x60da3f | 0x60da43 | 1 | 2 |
| 49 | 0x60dc3f | 0x60dc41 | 1 | 0 |
| 50 | 0x60da49 | 0x60da4d | 1 | 2 |
| 51 | 0x60dc3f | 0x60dc41 | 1 | 0 |
| 52 | 0x60da53 | 0x60da5a | 1 | 2 |
| 53 | 0x60da60 | 0x60da67 | 1 | 2 |
| 54 | 0x60db5a | 0x60db62 | 2 | 1 |
| 55 | 0x60da6d | 0x60da77 | 1 | 1 |
| 56 | 0x60db65 | 0x60db73 | 2 | 1 |
| 57 | 0x60db73 | 0x60db73 | 2 | 2 |
| 58 | 0x60db80 | 0x60db82 | 1 | 2 |
| 59 | 0x60db84 | 0x60db8a | 1 | 2 |
| 60 | 0x60db8c | 0x60db9b | 2 | 2 |
| 61 | 0x60db9d | 0x60db9f | 1 | 2 |
| 62 | 0x60dba1 | 0x60dba3 | 1 | 2 |
| 63 | 0x60dba5 | 0x60dba7 | 1 | 2 |
| 64 | 0x60dba9 | 0x60dbb6 | 4 | 1 |
| 65 | 0x60dbb8 | 0x60dbb8 | 1 | 1 |
| 66 | 0x60dbbc | 0x60dbcb | 9 | 2 |
| 67 | 0x60dbcd | 0x60dbda | 1 | 2 |
| 68 | 0x60dbdc | 0x60dbec | 1 | 2 |
| 69 | 0x60dc3f | 0x60dc41 | 1 | 0 |
| 70 | 0x60dbee | 0x60dbf0 | 1 | 2 |
| 71 | 0x60dc3f | 0x60dc41 | 1 | 0 |
| 72 | 0x60dbf2 | 0x60dc01 | 1 | 2 |
| 73 | 0x60dc03 | 0x60dc08 | 1 | 2 |
| 74 | 0x60dc3f | 0x60dc41 | 1 | 0 |
| 75 | 0x60dc0a | 0x60dc2b | 3 | 2 |
| 76 | 0x60dc2d | 0x60dc3a | 1 | 1 |
| 77 | 0x60dc3f | 0x60dc41 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `cVar5` | local | 16 |
| `iVar6` | local | 7 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 6 |
| `pcVar2` | local | 1 |
| `piVar7` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43d1f0, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (ram, 0x540640, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x73b2a0, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x73def0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x540180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x540610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x73b2a0, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x73def0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000016e, 4) |
| global_write | addr: (unique, 0x1000016e, 4) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x5f0250, 8) |
| call_arg | callee: (ram, 0x60b460, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060d850["FUN_0060d850"]
    thunk_FUN_015635c0_callee["thunk_FUN_015635c0"]
    FUN_0060d850 -->|"call"| thunk_FUN_015635c0_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_0060d850 -->|"call"| FUN_00601110_callee
    FUN_00540640_callee["FUN_00540640"]
    FUN_0060d850 -->|"call"| FUN_00540640_callee
    FUN_0073b2a0_callee["FUN_0073b2a0"]
    FUN_0060d850 -->|"call"| FUN_0073b2a0_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_0060d850 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_0073def0_callee["FUN_0073def0"]
    FUN_0060d850 -->|"call"| FUN_0073def0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0060d850 -->|"call"| FUN_00743c60_callee
    FUN_00540180_callee["FUN_00540180"]
    FUN_0060d850 -->|"call"| FUN_00540180_callee
    FUN_00540610_callee["FUN_00540610"]
    FUN_0060d850 -->|"call"| FUN_00540610_callee
    FUN_0073b2a0_callee["FUN_0073b2a0"]
    FUN_0060d850 -->|"call"| FUN_0073b2a0_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_0060d850 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_0073def0_callee["FUN_0073def0"]
    FUN_0060d850 -->|"call"| FUN_0073def0_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_0060d850 -->|"call"| FUN_00600f70_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_0060d850 -->|"call"| FUN_00600f70_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_0060d850 -->|"call"| FUN_00600f70_callee
    FUN_005f0250_callee["FUN_005f0250"]
    FUN_0060d850 -->|"call"| FUN_005f0250_callee
    FUN_0060b460_callee["FUN_0060b460"]
    FUN_0060d850 -->|"call"| FUN_0060b460_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015635c0` | `—` | `0x43d1f0` | `0x60d854` | No | Yes | FUN_015635c0 |
| `FUN_00601110` | `—` | `0x601110` | `0x60d875` | No | No |  |
| `FUN_00540640` | `—` | `0x540640` | `0x60d8bf` | No | No |  |
| `FUN_0073b2a0` | `—` | `0x73b2a0` | `0x60d96f` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x60d978` | No | Yes | FUN_0156cf30 |
| `FUN_0073def0` | `—` | `0x73def0` | `0x60d995` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x60d9d2` | No | No |  |
| `FUN_00540180` | `—` | `0x540180` | `0x60d9e7` | No | No |  |
| `FUN_00540610` | `—` | `0x540610` | `0x60da7e` | No | No |  |
| `FUN_0073b2a0` | `—` | `0x73b2a0` | `0x60db15` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x60db1e` | No | Yes | FUN_0156cf30 |
| `FUN_0073def0` | `—` | `0x73def0` | `0x60db3f` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x60dbd3` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x60dbe2` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x60dbf8` | No | No |  |
| `FUN_005f0250` | `—` | `0x5f0250` | `0x60dc19` | No | No |  |
| `FUN_0060b460` | `—` | `0x60b460` | `0x60dc3a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60f2e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
