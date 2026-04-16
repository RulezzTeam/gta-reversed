# Function: `FUN_005650e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5650e0` |
| **Signature** | `undefined FUN_005650e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x5650e0\n0x5650e9"]
    BB1["Block 1\n0x5650e9\n0x5650e9"]
    BB2["Block 2\n0x565100\n0x56510f"]
    BB3["Block 3\n0x565115\n0x565121"]
    BB4["Block 4\n0x565123\n0x565123"]
    BB5["Block 5\n0x565126\n0x565140"]
    BB6["Block 6\n0x565146\n0x56514b"]
    BB7["Block 7\n0x56514d\n0x56514d"]
    BB8["Block 8\n0x565150\n0x56515d"]
    BB9["Block 9\n0x565163\n0x565168"]
    BB10["Block 10\n0x56516a\n0x56516a"]
    BB11["Block 11\n0x56516d\n0x56517b"]
    BB12["Block 12\n0x56517d\n0x565182"]
    BB13["Block 13\n0x565184\n0x565184"]
    BB14["Block 14\n0x565187\n0x565195"]
    BB15["Block 15\n0x565197\n0x56519c"]
    BB16["Block 16\n0x56519e\n0x56519e"]
    BB17["Block 17\n0x5651a1\n0x5651af"]
    BB18["Block 18\n0x5651b1\n0x5651b6"]
    BB19["Block 19\n0x5651b8\n0x5651b8"]
    BB20["Block 20\n0x5651bb\n0x5651c9"]
    BB21["Block 21\n0x5651cb\n0x5651d7"]
    BB22["Block 22\n0x5651d9\n0x5651df"]
    BB23["Block 23\n0x5651e1\n0x5651e4"]
    BB24["Block 24\n0x5651e7\n0x5651e7"]
    BB25["Block 25\n0x5651f5\n0x5651f6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB1
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB1
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB1
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB1
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5650e0 | 0x5650e9 | 0 | 1 |
| 1 | 0x5650e9 | 0x5650e9 | 10 | 2 |
| 2 | 0x565100 | 0x56510f | 1 | 2 |
| 3 | 0x565115 | 0x565121 | 1 | 2 |
| 4 | 0x565123 | 0x565123 | 1 | 1 |
| 5 | 0x565126 | 0x565140 | 2 | 2 |
| 6 | 0x565146 | 0x56514b | 1 | 2 |
| 7 | 0x56514d | 0x56514d | 1 | 1 |
| 8 | 0x565150 | 0x56515d | 2 | 2 |
| 9 | 0x565163 | 0x565168 | 1 | 2 |
| 10 | 0x56516a | 0x56516a | 1 | 1 |
| 11 | 0x56516d | 0x56517b | 2 | 2 |
| 12 | 0x56517d | 0x565182 | 1 | 2 |
| 13 | 0x565184 | 0x565184 | 1 | 1 |
| 14 | 0x565187 | 0x565195 | 2 | 2 |
| 15 | 0x565197 | 0x56519c | 1 | 2 |
| 16 | 0x56519e | 0x56519e | 1 | 1 |
| 17 | 0x5651a1 | 0x5651af | 2 | 2 |
| 18 | 0x5651b1 | 0x5651b6 | 1 | 2 |
| 19 | 0x5651b8 | 0x5651b8 | 1 | 1 |
| 20 | 0x5651bb | 0x5651c9 | 2 | 2 |
| 21 | 0x5651cb | 0x5651d7 | 1 | 2 |
| 22 | 0x5651d9 | 0x5651df | 1 | 2 |
| 23 | 0x5651e1 | 0x5651e4 | 1 | 1 |
| 24 | 0x5651e7 | 0x5651e7 | 2 | 1 |
| 25 | 0x5651f5 | 0x5651f6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar7` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar6` | local | 6 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_5 | short |
| parameter | param_4 | short * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005650e0["FUN_005650e0"]
    FUN_00568dd0_caller["FUN_00568dd0"]
    FUN_00568dd0_caller --> FUN_005650e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00568dd0` | `—` | `0x568dd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568f2d` | FUN_00568dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568f4b` | FUN_00568dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568f6c` | FUN_00568dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568f8d` | FUN_00568dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568fb2` | FUN_00568dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
