# Function: `FUN_007deed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7deed0` |
| **Signature** | `undefined FUN_007deed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x7deed0\n0x7deed9"]
    BB1["Block 1\n0x7deedf\n0x7deee3"]
    BB2["Block 2\n0x7deee9\n0x7deef1"]
    BB3["Block 3\n0x7def81\n0x7def92"]
    BB4["Block 4\n0x7def94\n0x7def98"]
    BB5["Block 5\n0x7def9a\n0x7def9a"]
    BB6["Block 6\n0x7def9c\n0x7defa0"]
    BB7["Block 7\n0x7defa6\n0x7defae"]
    BB8["Block 8\n0x7defa2\n0x7defa4"]
    BB9["Block 9\n0x7defb0\n0x7defb1"]
    BB10["Block 10\n0x7defb3\n0x7defb9"]
    BB11["Block 11\n0x7defbb\n0x7defbb"]
    BB12["Block 12\n0x7deef7\n0x7deef8"]
    BB13["Block 13\n0x7def44\n0x7def55"]
    BB14["Block 14\n0x7def57\n0x7def63"]
    BB15["Block 15\n0x7def71\n0x7def71"]
    BB16["Block 16\n0x7def65\n0x7def6f"]
    BB17["Block 17\n0x7def74\n0x7def76"]
    BB18["Block 18\n0x7def78\n0x7def7b"]
    BB19["Block 19\n0x7def7d\n0x7def7f"]
    BB20["Block 20\n0x7deefa\n0x7deefd"]
    BB21["Block 21\n0x7def03\n0x7def14"]
    BB22["Block 22\n0x7def1a\n0x7def26"]
    BB23["Block 23\n0x7def34\n0x7def34"]
    BB24["Block 24\n0x7def28\n0x7def32"]
    BB25["Block 25\n0x7def37\n0x7def39"]
    BB26["Block 26\n0x7def3b\n0x7def3e"]
    BB27["Block 27\n0x7def40\n0x7def42"]
    BB28["Block 28\n0x7defbd\n0x7defdd"]
    BB29["Block 29\n0x7defde\n0x7defdf"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB28
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB22
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7deed0 | 0x7deed9 | 0 | 2 |
| 1 | 0x7deedf | 0x7deee3 | 1 | 2 |
| 2 | 0x7deee9 | 0x7deef1 | 1 | 2 |
| 3 | 0x7def81 | 0x7def92 | 1 | 2 |
| 4 | 0x7def94 | 0x7def98 | 2 | 2 |
| 5 | 0x7def9a | 0x7def9a | 1 | 1 |
| 6 | 0x7def9c | 0x7defa0 | 2 | 2 |
| 7 | 0x7defa6 | 0x7defae | 1 | 1 |
| 8 | 0x7defa2 | 0x7defa4 | 1 | 1 |
| 9 | 0x7defb0 | 0x7defb1 | 2 | 2 |
| 10 | 0x7defb3 | 0x7defb9 | 1 | 2 |
| 11 | 0x7defbb | 0x7defbb | 1 | 1 |
| 12 | 0x7deef7 | 0x7deef8 | 1 | 2 |
| 13 | 0x7def44 | 0x7def55 | 1 | 2 |
| 14 | 0x7def57 | 0x7def63 | 2 | 2 |
| 15 | 0x7def71 | 0x7def71 | 1 | 1 |
| 16 | 0x7def65 | 0x7def6f | 1 | 1 |
| 17 | 0x7def74 | 0x7def76 | 2 | 2 |
| 18 | 0x7def78 | 0x7def7b | 1 | 2 |
| 19 | 0x7def7d | 0x7def7f | 1 | 1 |
| 20 | 0x7deefa | 0x7deefd | 1 | 2 |
| 21 | 0x7def03 | 0x7def14 | 1 | 2 |
| 22 | 0x7def1a | 0x7def26 | 2 | 2 |
| 23 | 0x7def34 | 0x7def34 | 1 | 1 |
| 24 | 0x7def28 | 0x7def32 | 1 | 1 |
| 25 | 0x7def37 | 0x7def39 | 2 | 2 |
| 26 | 0x7def3b | 0x7def3e | 1 | 2 |
| 27 | 0x7def40 | 0x7def42 | 1 | 1 |
| 28 | 0x7defbd | 0x7defdd | 10 | 1 |
| 29 | 0x7defde | 0x7defdf | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 10 |
| `iVar5` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `pbVar6` | local | 12 |
| `uVar3` | local | 15 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | byte * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007deed0["FUN_007deed0"]
    FUN_007ded70_caller["FUN_007ded70"]
    FUN_007ded70_caller --> FUN_007deed0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ded70` | `—` | `0x7ded70` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dee02` | FUN_007ded70 | — | UNCONDITIONAL_CALL | Yes | Yes |
