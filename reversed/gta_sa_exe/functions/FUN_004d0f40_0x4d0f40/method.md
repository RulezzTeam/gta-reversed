# Function: `FUN_004d0f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0f40` |
| **Signature** | `undefined FUN_004d0f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0f40\n0x4d0f4b"]
    BB1["Block 1\n0x4d0f51\n0x4d0f60"]
    BB2["Block 2\n0x4d106a\n0x4d106c"]
    BB3["Block 3\n0x4d1074\n0x4d1087"]
    BB4["Block 4\n0x4d106e\n0x4d1072"]
    BB5["Block 5\n0x4d108b\n0x4d1094"]
    BB6["Block 6\n0x4d1096\n0x4d109d"]
    BB7["Block 7\n0x4d10a0\n0x4d110b"]
    BB8["Block 8\n0x4d110d\n0x4d1115"]
    BB9["Block 9\n0x4d1123\n0x4d1127"]
    BB10["Block 10\n0x4d1117\n0x4d111b"]
    BB11["Block 11\n0x4d0f66\n0x4d0f68"]
    BB12["Block 12\n0x4d0f70\n0x4d0f81"]
    BB13["Block 13\n0x4d0f6a\n0x4d0f6e"]
    BB14["Block 14\n0x4d0f85\n0x4d0f8e"]
    BB15["Block 15\n0x4d0f94\n0x4d0f9e"]
    BB16["Block 16\n0x4d0fa0\n0x4d1041"]
    BB17["Block 17\n0x4d1047\n0x4d1050"]
    BB18["Block 18\n0x4d105e\n0x4d1065"]
    BB19["Block 19\n0x4d112a\n0x4d1133"]
    BB20["Block 20\n0x4d1142\n0x4d1146"]
    BB21["Block 21\n0x4d114a\n0x4d114c"]
    BB22["Block 22\n0x4d1135\n0x4d113f"]
    BB23["Block 23\n0x4d1052\n0x4d1056"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0f40 | 0x4d0f4b | 0 | 2 |
| 1 | 0x4d0f51 | 0x4d0f60 | 1 | 2 |
| 2 | 0x4d106a | 0x4d106c | 1 | 2 |
| 3 | 0x4d1074 | 0x4d1087 | 1 | 1 |
| 4 | 0x4d106e | 0x4d1072 | 1 | 1 |
| 5 | 0x4d108b | 0x4d1094 | 2 | 2 |
| 6 | 0x4d1096 | 0x4d109d | 1 | 1 |
| 7 | 0x4d10a0 | 0x4d110b | 2 | 2 |
| 8 | 0x4d110d | 0x4d1115 | 2 | 2 |
| 9 | 0x4d1123 | 0x4d1127 | 1 | 1 |
| 10 | 0x4d1117 | 0x4d111b | 1 | 0 |
| 11 | 0x4d0f66 | 0x4d0f68 | 1 | 2 |
| 12 | 0x4d0f70 | 0x4d0f81 | 1 | 1 |
| 13 | 0x4d0f6a | 0x4d0f6e | 1 | 1 |
| 14 | 0x4d0f85 | 0x4d0f8e | 2 | 2 |
| 15 | 0x4d0f94 | 0x4d0f9e | 1 | 1 |
| 16 | 0x4d0fa0 | 0x4d1041 | 2 | 2 |
| 17 | 0x4d1047 | 0x4d1050 | 2 | 2 |
| 18 | 0x4d105e | 0x4d1065 | 1 | 1 |
| 19 | 0x4d112a | 0x4d1133 | 2 | 2 |
| 20 | 0x4d1142 | 0x4d1146 | 1 | 1 |
| 21 | 0x4d114a | 0x4d114c | 2 | 0 |
| 22 | 0x4d1135 | 0x4d113f | 1 | 0 |
| 23 | 0x4d1052 | 0x4d1056 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 6 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 6 |
| `sVar1` | local | 1 |
| `uVar2` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f420, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0f40["FUN_004d0f40"]
    FUN_004d12a0_caller["FUN_004d12a0"]
    FUN_004d12a0_caller --> FUN_004d0f40
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004d0f40 -->|"call"| FUN_0072f420_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    _free_callee["_free"]
    FUN_004d0f40 -->|"call"| _free_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004d0f40 -->|"call"| FUN_0072f420_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d0f40 -->|"call"| FUN_00821b40_callee
    _free_callee["_free"]
    FUN_004d0f40 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d12a0` | `—` | `0x4d12a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4d0f79` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d0fa9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d0fbb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d0fcd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d0fdf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d0ff7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d1009` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d101b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d102c` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x4d1056` | No | Yes | _free |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4d107f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d10a9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d10bb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d10cc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d10dd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d10f5` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x4d111b` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d12a7` | FUN_004d12a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
