# Function: `FUN_004e9820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e9820` |
| **Signature** | `undefined FUN_004e9820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4e9820\n0x4e9830"]
    BB1["Block 1\n0x4e9832\n0x4e9835"]
    BB2["Block 2\n0x4e9837\n0x4e983a"]
    BB3["Block 3\n0x4e9840\n0x4e9847"]
    BB4["Block 4\n0x4e9849\n0x4e9850"]
    BB5["Block 5\n0x4e9852\n0x4e9858"]
    BB6["Block 6\n0x4e985a\n0x4e985a"]
    BB7["Block 7\n0x4e9861\n0x4e998a"]
    BB8["Block 8\n0x4e998c\n0x4e998e"]
    BB9["Block 9\n0x4e9990\n0x4e9992"]
    BB10["Block 10\n0x4e9994\n0x4e999b"]
    BB11["Block 11\n0x4e999f\n0x4e99a7"]
    BB12["Block 12\n0x4e99b4\n0x4e99e2"]
    BB13["Block 13\n0x4e9bb5\n0x4e9bef"]
    BB14["Block 14\n0x4e9c49\n0x4e9c98"]
    BB15["Block 15\n0x4e9bf1\n0x4e9c47"]
    BB16["Block 16\n0x4e9a33\n0x4e9a3b"]
    BB17["Block 17\n0x4e9a53\n0x4e9a59"]
    BB18["Block 18\n0x4e9a3d\n0x4e9a51"]
    BB19["Block 19\n0x4e9a64\n0x4e9a9d"]
    BB20["Block 20\n0x4e9b2c\n0x4e9bb0"]
    BB21["Block 21\n0x4e9aa3\n0x4e9b27"]
    BB22["Block 22\n0x4e99e9\n0x4e9a2e"]
    BB23["Block 23\n0x4e99a9\n0x4e99af"]
    BB24["Block 24\n0x4e9c9f\n0x4e9ca6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB23
    BB12 -->|"switch case"| BB22
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB13
    BB12 -->|"switch case"| BB24
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e9820 | 0x4e9830 | 0 | 2 |
| 1 | 0x4e9832 | 0x4e9835 | 1 | 2 |
| 2 | 0x4e9837 | 0x4e983a | 1 | 2 |
| 3 | 0x4e9840 | 0x4e9847 | 3 | 2 |
| 4 | 0x4e9849 | 0x4e9850 | 1 | 2 |
| 5 | 0x4e9852 | 0x4e9858 | 2 | 2 |
| 6 | 0x4e985a | 0x4e985a | 2 | 1 |
| 7 | 0x4e9861 | 0x4e998a | 2 | 2 |
| 8 | 0x4e998c | 0x4e998e | 1 | 2 |
| 9 | 0x4e9990 | 0x4e9992 | 1 | 2 |
| 10 | 0x4e9994 | 0x4e999b | 1 | 1 |
| 11 | 0x4e999f | 0x4e99a7 | 4 | 2 |
| 12 | 0x4e99b4 | 0x4e99e2 | 1 | 4 |
| 13 | 0x4e9bb5 | 0x4e9bef | 1 | 2 |
| 14 | 0x4e9c49 | 0x4e9c98 | 1 | 1 |
| 15 | 0x4e9bf1 | 0x4e9c47 | 1 | 1 |
| 16 | 0x4e9a33 | 0x4e9a3b | 1 | 2 |
| 17 | 0x4e9a53 | 0x4e9a59 | 1 | 1 |
| 18 | 0x4e9a3d | 0x4e9a51 | 1 | 1 |
| 19 | 0x4e9a64 | 0x4e9a9d | 2 | 2 |
| 20 | 0x4e9b2c | 0x4e9bb0 | 1 | 1 |
| 21 | 0x4e9aa3 | 0x4e9b27 | 1 | 1 |
| 22 | 0x4e99e9 | 0x4e9a2e | 1 | 1 |
| 23 | 0x4e99a9 | 0x4e99af | 1 | 1 |
| 24 | 0x4e9c9f | 0x4e9ca6 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001bb, 4) |
| global_write | addr: (unique, 0x100001c0, 4) |
| global_write | addr: (unique, 0x100001c5, 4) |
| global_write | addr: (unique, 0x100001ca, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x100001d0, 4) |
| global_write | addr: (unique, 0x100001d5, 4) |
| global_write | addr: (unique, 0x100001da, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x100001e0, 4) |
| global_write | addr: (unique, 0x100001e5, 4) |
| global_write | addr: (unique, 0x100001ea, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x100001f0, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x100001fe, 4) |
| global_write | addr: (unique, 0x100002b0, 4) |
| global_write | addr: (unique, 0x1000020b, 4) |
| global_write | addr: (unique, 0x100002a2, 4) |
| global_write | addr: (unique, 0x100002ab, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x1000024f, 4) |
| global_write | addr: (unique, 0x10000246, 4) |
| global_write | addr: (unique, 0x10000254, 4) |
| global_write | addr: (unique, 0x1000025d, 4) |
| global_write | addr: (unique, 0x10000284, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x1000028e, 4) |
| global_write | addr: (unique, 0x7d00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004e9820["FUN_004e9820"]
    FUN_00506f70_caller["FUN_00506f70"]
    FUN_00506f70_caller --> FUN_004e9820
    FUN_004eb660_caller["FUN_004eb660"]
    FUN_004eb660_caller --> FUN_004e9820
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004e9820
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_004e9820
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004e9820
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_004e9820
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004e9820
    FUN_004ea590_caller["FUN_004ea590"]
    FUN_004ea590_caller --> FUN_004e9820
    thunk_FUN_004e9cab_callee["thunk_FUN_004e9cab"]
    FUN_004e9820 -->|"call"| thunk_FUN_004e9cab_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506f70` | `—` | `0x506f70` |
| `FUN_004eb660` | `—` | `0x4eb660` |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507a90` | `—` | `0x507a90` |
| `FUN_004ea590` | `—` | `0x4ea590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004e9cab` | `—` | `0x406aad` | `0x4e9ca6` | No | Yes | FUN_004e9cab |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507cca` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507ab4` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb7df` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb835` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506f75` | FUN_00506f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebe2f` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea5d2` | FUN_004ea590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e5b` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f6b` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
