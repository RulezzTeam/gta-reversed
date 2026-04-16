# Function: `FUN_006259e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6259e0` |
| **Signature** | `undefined FUN_006259e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6259e0\n0x625a0f"]
    BB1["Block 1\n0x625a30\n0x625a36"]
    BB2["Block 2\n0x625a38\n0x625a40"]
    BB3["Block 3\n0x625a42\n0x625a42"]
    BB4["Block 4\n0x625a45\n0x625a4a"]
    BB5["Block 5\n0x625a51\n0x625a51"]
    BB6["Block 6\n0x625a4c\n0x625a4f"]
    BB7["Block 7\n0x625a54\n0x625a85"]
    BB8["Block 8\n0x625a8b\n0x625ab6"]
    BB9["Block 9\n0x625ab8\n0x625abd"]
    BB10["Block 10\n0x625ac4\n0x625ac4"]
    BB11["Block 11\n0x625abf\n0x625ac2"]
    BB12["Block 12\n0x625ac7\n0x625af8"]
    BB13["Block 13\n0x625afa\n0x625aff"]
    BB14["Block 14\n0x625b01\n0x625b13"]
    BB15["Block 15\n0x625b29\n0x625b3a"]
    BB16["Block 16\n0x625b15\n0x625b27"]
    BB17["Block 17\n0x625b3b\n0x625b43"]
    BB18["Block 18\n0x625a11\n0x625a2b"]
    BB19["Block 19\n0x625b44\n0x625b5a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6259e0 | 0x625a0f | 0 | 2 |
| 1 | 0x625a30 | 0x625a36 | 1 | 2 |
| 2 | 0x625a38 | 0x625a40 | 1 | 2 |
| 3 | 0x625a42 | 0x625a42 | 1 | 1 |
| 4 | 0x625a45 | 0x625a4a | 2 | 2 |
| 5 | 0x625a51 | 0x625a51 | 1 | 1 |
| 6 | 0x625a4c | 0x625a4f | 1 | 1 |
| 7 | 0x625a54 | 0x625a85 | 2 | 2 |
| 8 | 0x625a8b | 0x625ab6 | 2 | 2 |
| 9 | 0x625ab8 | 0x625abd | 1 | 2 |
| 10 | 0x625ac4 | 0x625ac4 | 1 | 1 |
| 11 | 0x625abf | 0x625ac2 | 1 | 1 |
| 12 | 0x625ac7 | 0x625af8 | 2 | 2 |
| 13 | 0x625afa | 0x625aff | 2 | 2 |
| 14 | 0x625b01 | 0x625b13 | 1 | 2 |
| 15 | 0x625b29 | 0x625b3a | 2 | 1 |
| 16 | 0x625b15 | 0x625b27 | 3 | 1 |
| 17 | 0x625b3b | 0x625b43 | 2 | 1 |
| 18 | 0x625a11 | 0x625a2b | 1 | 1 |
| 19 | 0x625b44 | 0x625b5a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar8` | local | 3 |
| `pfVar9` | local | 6 |
| `uStack_4` | local | 10 |
| `uStack_8` | local | 10 |
| `uStack_c` | local | 10 |
| `uVar10` | local | 3 |
| `uVar11` | local | 3 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x509760, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006259e0["FUN_006259e0"]
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_006259e0 -->|"call"| FUN_00743c60_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006259e0 -->|"call"| FUN_004d4610_callee
    FUN_00509760_callee["FUN_00509760"]
    FUN_006259e0 -->|"call"| FUN_00509760_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006259e0 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_006259e0 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x625a00` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x625a23` | No | No |  |
| `FUN_00509760` | `—` | `0x509760` | `0x625aac` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x625b3b` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x625b4f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62afa1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
