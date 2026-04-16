# Function: `FUN_004d3cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3cc0` |
| **Signature** | `undefined FUN_004d3cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3cc0\n0x4d3cd1"]
    BB1["Block 1\n0x4d3cd7\n0x4d3cda"]
    BB2["Block 2\n0x4d3ce0\n0x4d3ce9"]
    BB3["Block 3\n0x4d3cef\n0x4d3cef"]
    BB4["Block 4\n0x4d3cf4\n0x4d3d03"]
    BB5["Block 5\n0x4d3d17\n0x4d3d22"]
    BB6["Block 6\n0x4d3d28\n0x4d3d2d"]
    BB7["Block 7\n0x4d3d33\n0x4d3d3e"]
    BB8["Block 8\n0x4d3d44\n0x4d3d50"]
    BB9["Block 9\n0x4d3d52\n0x4d3d6e"]
    BB10["Block 10\n0x4d3d71\n0x4d3db5"]
    BB11["Block 11\n0x4d3db7\n0x4d3ddd"]
    BB12["Block 12\n0x4d3de3\n0x4d3de5"]
    BB13["Block 13\n0x4d3de7\n0x4d3df2"]
    BB14["Block 14\n0x4d3df4\n0x4d3e07"]
    BB15["Block 15\n0x4d3e09\n0x4d3e16"]
    BB16["Block 16\n0x4d3e19\n0x4d3e1f"]
    BB17["Block 17\n0x4d3d05\n0x4d3d10"]
    BB18["Block 18\n0x4d3e22\n0x4d3e39"]
    BB19["Block 19\n0x4d3e42\n0x4d3e46"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB4
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3cc0 | 0x4d3cd1 | 0 | 2 |
| 1 | 0x4d3cd7 | 0x4d3cda | 1 | 1 |
| 2 | 0x4d3ce0 | 0x4d3ce9 | 2 | 2 |
| 3 | 0x4d3cef | 0x4d3cef | 1 | 1 |
| 4 | 0x4d3cf4 | 0x4d3d03 | 2 | 2 |
| 5 | 0x4d3d17 | 0x4d3d22 | 1 | 2 |
| 6 | 0x4d3d28 | 0x4d3d2d | 1 | 2 |
| 7 | 0x4d3d33 | 0x4d3d3e | 1 | 2 |
| 8 | 0x4d3d44 | 0x4d3d50 | 1 | 2 |
| 9 | 0x4d3d52 | 0x4d3d6e | 1 | 1 |
| 10 | 0x4d3d71 | 0x4d3db5 | 2 | 2 |
| 11 | 0x4d3db7 | 0x4d3ddd | 2 | 2 |
| 12 | 0x4d3de3 | 0x4d3de5 | 2 | 2 |
| 13 | 0x4d3de7 | 0x4d3df2 | 1 | 2 |
| 14 | 0x4d3df4 | 0x4d3e07 | 1 | 2 |
| 15 | 0x4d3e09 | 0x4d3e16 | 1 | 1 |
| 16 | 0x4d3e19 | 0x4d3e1f | 3 | 1 |
| 17 | 0x4d3d05 | 0x4d3d10 | 1 | 2 |
| 18 | 0x4d3e22 | 0x4d3e39 | 7 | 2 |
| 19 | 0x4d3e42 | 0x4d3e46 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | local | 3 |
| `iStack_4` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar1` | local | 2 |
| `iVar3` | local | 3 |
| `iVar4` | local | 6 |
| `puVar2` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d6720, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4ce6e0, 8) |
| call_arg | callee: (ram, 0x4ce090, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3cc0["FUN_004d3cc0"]
    FUN_004d5620_caller["FUN_004d5620"]
    FUN_004d5620_caller --> FUN_004d3cc0
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_004d3cc0
    __stricmp_callee["__stricmp"]
    FUN_004d3cc0 -->|"call"| __stricmp_callee
    None_callee[""]
    FUN_004d3cc0 --->|"indirect"| None_callee
    FUN_004d6720_callee["FUN_004d6720"]
    FUN_004d3cc0 -->|"call"| FUN_004d6720_callee
    FUN_004ce6e0_callee["FUN_004ce6e0"]
    FUN_004d3cc0 -->|"call"| FUN_004ce6e0_callee
    FUN_004ce090_callee["FUN_004ce090"]
    FUN_004d3cc0 -->|"call"| FUN_004ce090_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_004d3cc0 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004d3cc0 -->|"call"| FUN_007c7550_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004d3cc0 -->|"call"| FUN_00749b70_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_004d3cc0 -->|"call"| FUN_0074a310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d5620` | `—` | `0x4d5620` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x4d3cf9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d3d5d` | Yes | No |  |
| `FUN_004d6720` | `—` | `0x4d6720` | `0x4d3d65` | No | No |  |
| `FUN_004ce6e0` | `—` | `0x4ce6e0` | `0x4d3da3` | No | No |  |
| `FUN_004ce090` | `—` | `0x4ce090` | `0x4d3dc4` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x4d3de8` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4d3df8` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4d3e11` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x4d3e1a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ca84` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d56c5` | FUN_004d5620 | — | UNCONDITIONAL_CALL | Yes | Yes |
