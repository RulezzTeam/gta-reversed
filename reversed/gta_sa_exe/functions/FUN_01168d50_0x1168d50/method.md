# Function: `FUN_01168d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168d50` |
| **Signature** | `undefined FUN_01168d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x1168d50\n0x1168d97"]
    BB1["Block 1\n0x1168dba\n0x1168dd2"]
    BB2["Block 2\n0x1168ddd\n0x1168de8"]
    BB3["Block 3\n0x1168dea\n0x1168e23"]
    BB4["Block 4\n0x1168e4c\n0x1168e53"]
    BB5["Block 5\n0x1168e5e\n0x1168e69"]
    BB6["Block 6\n0x1168f78\n0x1168f8e"]
    BB7["Block 7\n0x1168e6f\n0x1168eb3"]
    BB8["Block 8\n0x1168eb7\n0x1168ec1"]
    BB9["Block 9\n0x1168ed2\n0x1168ee0"]
    BB10["Block 10\n0x1168ee6\n0x1168f13"]
    BB11["Block 11\n0x1168ec3\n0x1168f6e"]
    BB12["Block 12\n0x1168e55\n0x1168e5b"]
    BB13["Block 13\n0x1168e2d\n0x1168e42"]
    BB14["Block 14\n0x1168e44\n0x1168e47"]
    BB15["Block 15\n0x1168dd4\n0x1168e4a"]
    BB16["Block 16\n0x1168d99\n0x1168db5"]
    BB17["Block 17\n0x1168f94\n0x1168fa1"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB9
    BB12 -->|"fallthrough"| BB5
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB2
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168d50 | 0x1168d97 | 0 | 2 |
| 1 | 0x1168dba | 0x1168dd2 | 1 | 1 |
| 2 | 0x1168ddd | 0x1168de8 | 2 | 2 |
| 3 | 0x1168dea | 0x1168e23 | 1 | 2 |
| 4 | 0x1168e4c | 0x1168e53 | 2 | 1 |
| 5 | 0x1168e5e | 0x1168e69 | 2 | 2 |
| 6 | 0x1168f78 | 0x1168f8e | 1 | 1 |
| 7 | 0x1168e6f | 0x1168eb3 | 1 | 2 |
| 8 | 0x1168eb7 | 0x1168ec1 | 1 | 1 |
| 9 | 0x1168ed2 | 0x1168ee0 | 2 | 2 |
| 10 | 0x1168ee6 | 0x1168f13 | 1 | 2 |
| 11 | 0x1168ec3 | 0x1168f6e | 1 | 1 |
| 12 | 0x1168e55 | 0x1168e5b | 3 | 1 |
| 13 | 0x1168e2d | 0x1168e42 | 1 | 2 |
| 14 | 0x1168e44 | 0x1168e47 | 1 | 1 |
| 15 | 0x1168dd4 | 0x1168e4a | 2 | 1 |
| 16 | 0x1168d99 | 0x1168db5 | 1 | 1 |
| 17 | 0x1168f94 | 0x1168fa1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 21 |
| `iStack_244` | local | 24 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 23 |
| `pvStack_10` | local | 24 |
| `uStack_13c` | local | 23 |
| `uStack_14` | local | 19 |
| `uStack_140` | local | 23 |
| `uStack_1c` | local | 21 |
| `uStack_248` | local | 23 |
| `uStack_24c` | local | 21 |
| `uStack_34` | local | 23 |
| `uStack_38` | local | 23 |
| `uStack_8` | local | 26 |
| `uVar1` | local | 3 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3cd0, 8) |
| call_arg | callee: (ram, 0x12a3ad0, 8) |
| call_arg | callee: (ram, 0x11689e0, 8) |
| call_arg | callee: (ram, 0x155782e, 4) |
| call_arg | callee: (ram, 0x12a3d80, 8) |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x115d302, 8) |
| call_arg | callee: (ram, 0x12a3d80, 8) |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x115d302, 8) |
| call_arg | callee: (ram, 0x12a3da0, 8) |
| call_arg | callee: (ram, 0x12a3de0, 8) |
| call_arg | callee: (ram, 0x116a360, 8) |
| call_arg | callee: (ram, 0x116a320, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x1169c90, 8) |
| call_arg | callee: (ram, 0x11689e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01168d50["FUN_01168d50"]
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> FUN_01168d50
    FUN_012a3cd0_callee["FUN_012a3cd0"]
    FUN_01168d50 -->|"call"| FUN_012a3cd0_callee
    FUN_012a3ad0_callee["FUN_012a3ad0"]
    FUN_01168d50 -->|"call"| FUN_012a3ad0_callee
    FUN_011689e0_callee["FUN_011689e0"]
    FUN_01168d50 -->|"call"| FUN_011689e0_callee
    None_callee[""]
    FUN_01168d50 --->|"indirect"| None_callee
    FUN_012a3d80_callee["FUN_012a3d80"]
    FUN_01168d50 -->|"call"| FUN_012a3d80_callee
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_01168d50 -->|"call"| FUN_012a3ec0_callee
    _atol_callee["_atol"]
    FUN_01168d50 -->|"call"| _atol_callee
    FUN_012a3d80_callee["FUN_012a3d80"]
    FUN_01168d50 -->|"call"| FUN_012a3d80_callee
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_01168d50 -->|"call"| FUN_012a3ec0_callee
    _atol_callee["_atol"]
    FUN_01168d50 -->|"call"| _atol_callee
    FUN_012a3da0_callee["FUN_012a3da0"]
    FUN_01168d50 -->|"call"| FUN_012a3da0_callee
    FUN_012a3de0_callee["FUN_012a3de0"]
    FUN_01168d50 -->|"call"| FUN_012a3de0_callee
    FUN_0116a360_callee["FUN_0116a360"]
    FUN_01168d50 -->|"call"| FUN_0116a360_callee
    FUN_0116a320_callee["FUN_0116a320"]
    FUN_01168d50 -->|"call"| FUN_0116a320_callee
    _sprintf_callee["_sprintf"]
    FUN_01168d50 -->|"call"| _sprintf_callee
    FUN_01169c90_callee["FUN_01169c90"]
    FUN_01168d50 -->|"call"| FUN_01169c90_callee
    FUN_011689e0_callee["FUN_011689e0"]
    FUN_01168d50 -->|"call"| FUN_011689e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010216f0` | `—` | `0x10216f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3cd0` | `—` | `0x12a3cd0` | `0x1168d77` | No | No |  |
| `FUN_012a3ad0` | `—` | `0x12a3ad0` | `0x1168d90` | No | No |  |
| `FUN_011689e0` | `—` | `0x11689e0` | `0x1168daa` | No | No |  |
| `(ram, 0x155782e, 4)` | `—` | `(ram, 0x155782e, 4)` | `0x1168dba` | Yes | No |  |
| `FUN_012a3d80` | `—` | `0x12a3d80` | `0x1168de0` | No | No |  |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x1168e05` | No | No |  |
| `_atol` | `—` | `0x115d302` | `0x1168e11` | No | Yes | _atol |
| `FUN_012a3d80` | `—` | `0x12a3d80` | `0x1168e61` | No | No |  |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x1168e90` | No | No |  |
| `_atol` | `—` | `0x115d302` | `0x1168e9c` | No | Yes | _atol |
| `FUN_012a3da0` | `—` | `0x12a3da0` | `0x1168ed5` | No | No |  |
| `FUN_012a3de0` | `—` | `0x12a3de0` | `0x1168f0c` | No | No |  |
| `FUN_0116a360` | `—` | `0x116a360` | `0x1168f1c` | No | No |  |
| `FUN_0116a320` | `—` | `0x116a320` | `0x1168f33` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1168f48` | No | No |  |
| `FUN_01169c90` | `—` | `0x1169c90` | `0x1168f62` | No | No |  |
| `FUN_011689e0` | `—` | `0x11689e0` | `0x1168f89` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1021824` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
