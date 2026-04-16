# Function: `FUN_00766088`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766088` |
| **Signature** | `undefined FUN_00766088(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x766088\n0x766091"]
    BB1["Block 1\n0x76609a\n0x7660a2"]
    BB2["Block 2\n0x7660a3\n0x7660ad"]
    BB3["Block 3\n0x7660b4\n0x7660ba"]
    BB4["Block 4\n0x7660bc\n0x7660be"]
    BB5["Block 5\n0x7660c0\n0x7660c8"]
    BB6["Block 6\n0x7660d6\n0x7660d8"]
    BB7["Block 7\n0x7660ca\n0x7660d0"]
    BB8["Block 8\n0x7660d2\n0x7660d4"]
    BB9["Block 9\n0x7660db\n0x7660dd"]
    BB10["Block 10\n0x7660fc\n0x76610e"]
    BB11["Block 11\n0x766110\n0x766115"]
    BB12["Block 12\n0x766117\n0x76611f"]
    BB13["Block 13\n0x7660f8\n0x766122"]
    BB14["Block 14\n0x7660df\n0x7660df"]
    BB15["Block 15\n0x7660e1\n0x7660e4"]
    BB16["Block 16\n0x7660e9\n0x7660ee"]
    BB17["Block 17\n0x7660f0\n0x7660f0"]
    BB18["Block 18\n0x766093\n0x766098"]
    BB19["Block 19\n0x7660f8\n0x7660f9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB2
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766088 | 0x766091 | 0 | 2 |
| 1 | 0x76609a | 0x7660a2 | 1 | 1 |
| 2 | 0x7660a3 | 0x7660ad | 2 | 1 |
| 3 | 0x7660b4 | 0x7660ba | 2 | 2 |
| 4 | 0x7660bc | 0x7660be | 1 | 2 |
| 5 | 0x7660c0 | 0x7660c8 | 1 | 2 |
| 6 | 0x7660d6 | 0x7660d8 | 2 | 1 |
| 7 | 0x7660ca | 0x7660d0 | 1 | 2 |
| 8 | 0x7660d2 | 0x7660d4 | 2 | 1 |
| 9 | 0x7660db | 0x7660dd | 2 | 2 |
| 10 | 0x7660fc | 0x76610e | 1 | 2 |
| 11 | 0x766110 | 0x766115 | 1 | 2 |
| 12 | 0x766117 | 0x76611f | 1 | 1 |
| 13 | 0x7660f8 | 0x766122 | 2 | 0 |
| 14 | 0x7660df | 0x7660df | 1 | 2 |
| 15 | 0x7660e1 | 0x7660e4 | 1 | 1 |
| 16 | 0x7660e9 | 0x7660ee | 2 | 2 |
| 17 | 0x7660f0 | 0x7660f0 | 2 | 1 |
| 18 | 0x766093 | 0x766098 | 1 | 1 |
| 19 | 0x7660f8 | 0x7660f9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar8` | local | 3 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pbVar6` | local | 3 |
| `pbVar7` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 3 |
| `uVar3` | local | 4 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |
| parameter | param_2 | uint |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00766088["FUN_00766088"]
    FUN_007aae3d_caller["FUN_007aae3d"]
    FUN_007aae3d_caller --> FUN_00766088
    FUN_00773b61_caller["FUN_00773b61"]
    FUN_00773b61_caller --> FUN_00766088
    FUN_00783eaf_caller["FUN_00783eaf"]
    FUN_00783eaf_caller --> FUN_00766088
    FUN_0079a88b_caller["FUN_0079a88b"]
    FUN_0079a88b_caller --> FUN_00766088
    FUN_00795017_caller["FUN_00795017"]
    FUN_00795017_caller --> FUN_00766088
    FUN_00775d82_caller["FUN_00775d82"]
    FUN_00775d82_caller --> FUN_00766088
    FUN_0076f379_caller["FUN_0076f379"]
    FUN_0076f379_caller --> FUN_00766088
    FUN_00793be1_caller["FUN_00793be1"]
    FUN_00793be1_caller --> FUN_00766088
    FUN_00773a4d_caller["FUN_00773a4d"]
    FUN_00773a4d_caller --> FUN_00766088
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aae3d` | `—` | `0x7aae3d` |
| `FUN_00773b61` | `—` | `0x773b61` |
| `FUN_00783eaf` | `—` | `0x783eaf` |
| `FUN_0079a88b` | `—` | `0x79a88b` |
| `FUN_00795017` | `—` | `0x795017` |
| `FUN_00775d82` | `—` | `0x775d82` |
| `FUN_0076f379` | `—` | `0x76f379` |
| `FUN_00793be1` | `—` | `0x793be1` |
| `FUN_00773a4d` | `—` | `0x773a4d` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f45e` | FUN_0076f379 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783fd9` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793c1a` | FUN_00793be1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793c2c` | FUN_00793be1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795049` | FUN_00795017 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79505a` | FUN_00795017 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773af8` | FUN_00773a4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773bf9` | FUN_00773b61 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775dff` | FUN_00775d82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a8b7` | FUN_0079a88b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aae9a` | FUN_007aae3d | — | UNCONDITIONAL_CALL | Yes | Yes |
