# Function: `FUN_006e0050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0050` |
| **Signature** | `undefined FUN_006e0050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0050\n0x6e005e"]
    BB1["Block 1\n0x6e0064\n0x6e00a6"]
    BB2["Block 2\n0x6e00ac\n0x6e00c6"]
    BB3["Block 3\n0x6e00cc\n0x6e00f8"]
    BB4["Block 4\n0x6e00fa\n0x6e00fe"]
    BB5["Block 5\n0x6e0100\n0x6e0113"]
    BB6["Block 6\n0x6e0119\n0x6e0124"]
    BB7["Block 7\n0x6e012b\n0x6e012b"]
    BB8["Block 8\n0x6e0126\n0x6e0129"]
    BB9["Block 9\n0x6e012e\n0x6e0153"]
    BB10["Block 10\n0x6e015a\n0x6e015a"]
    BB11["Block 11\n0x6e0155\n0x6e0158"]
    BB12["Block 12\n0x6e015d\n0x6e01ef"]
    BB13["Block 13\n0x6e01f5\n0x6e023f"]
    BB14["Block 14\n0x6e0241\n0x6e028f"]
    BB15["Block 15\n0x6e0293\n0x6e02a0"]
    BB16["Block 16\n0x6e02a2\n0x6e02ac"]
    BB17["Block 17\n0x6e02ae\n0x6e02e3"]
    BB18["Block 18\n0x6e02e8\n0x6e03ef"]
    BB19["Block 19\n0x6e03f6\n0x6e03fa"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0050 | 0x6e005e | 0 | 2 |
| 1 | 0x6e0064 | 0x6e00a6 | 1 | 2 |
| 2 | 0x6e00ac | 0x6e00c6 | 1 | 2 |
| 3 | 0x6e00cc | 0x6e00f8 | 1 | 2 |
| 4 | 0x6e00fa | 0x6e00fe | 1 | 2 |
| 5 | 0x6e0100 | 0x6e0113 | 2 | 2 |
| 6 | 0x6e0119 | 0x6e0124 | 2 | 2 |
| 7 | 0x6e012b | 0x6e012b | 1 | 1 |
| 8 | 0x6e0126 | 0x6e0129 | 1 | 1 |
| 9 | 0x6e012e | 0x6e0153 | 2 | 2 |
| 10 | 0x6e015a | 0x6e015a | 1 | 1 |
| 11 | 0x6e0155 | 0x6e0158 | 1 | 1 |
| 12 | 0x6e015d | 0x6e01ef | 2 | 2 |
| 13 | 0x6e01f5 | 0x6e023f | 1 | 2 |
| 14 | 0x6e0241 | 0x6e028f | 1 | 1 |
| 15 | 0x6e0293 | 0x6e02a0 | 3 | 2 |
| 16 | 0x6e02a2 | 0x6e02ac | 1 | 2 |
| 17 | 0x6e02ae | 0x6e02e3 | 1 | 1 |
| 18 | 0x6e02e8 | 0x6e03ef | 3 | 1 |
| 19 | 0x6e03f6 | 0x6e03fa | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_10` | local | 5 |
| `cStack_14` | local | 5 |
| `cVar5` | local | 2 |
| `fStack_28` | local | 14 |
| `fStack_2c` | local | 14 |
| `fStack_30` | local | 14 |
| `fStack_34` | local | 5 |
| `fStack_38` | local | 5 |
| `fStack_3c` | local | 5 |
| `fStack_40` | local | 5 |
| `fStack_44` | local | 5 |
| `fStack_48` | local | 5 |
| `fStack_4c` | local | 17 |
| `fStack_50` | local | 17 |
| `fStack_54` | local | 17 |
| `fStack_58` | local | 20 |
| `fStack_5c` | local | 19 |
| `fStack_60` | local | 19 |
| `fStack_64` | local | 17 |
| `fStack_68` | local | 17 |
| `fStack_6c` | local | 17 |
| `fVar10` | local | 10 |
| `fVar11` | local | 10 |
| `fVar12` | local | 16 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 10 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar6` | local | 8 |
| `uVar7` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x420800, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x4119d0, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x406d70, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x542b50, 8) |
| global_write | addr: (unique, 0x10000438, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e0050["FUN_006e0050"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006e0050
    None_callee[""]
    FUN_006e0050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e0050 --->|"indirect"| None_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006e0050 -->|"call"| FUN_00542ce0_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006e0050 -->|"call"| FUN_00542ce0_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_006e0050 -->|"call"| FUN_00420800_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006e0050 -->|"call"| FUN_0040fe90_callee
    FUN_004119d0_callee["FUN_004119d0"]
    FUN_006e0050 -->|"call"| FUN_004119d0_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006e0050 -->|"call"| FUN_0040fe90_callee
    FUN_00406d70_callee["FUN_00406d70"]
    FUN_006e0050 -->|"call"| FUN_00406d70_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006e0050 -->|"call"| FUN_0059c790_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006e0050 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006e0050 -->|"call"| FUN_0059c730_callee
    FUN_00542b50_callee["FUN_00542b50"]
    FUN_006e0050 -->|"call"| FUN_00542b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e009e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e00be` | Yes | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6e019b` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6e01c0` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6e024d` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6e0269` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x6e0277` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6e02d6` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x6e02e3` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6e02f8` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6e031c` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6e0354` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x6e03ea` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b3266` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3291` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cffac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
