# Function: `FUN_007defe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7defe0` |
| **Signature** | `undefined FUN_007defe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x7defe0\n0x7deff1"]
    BB1["Block 1\n0x7deff7\n0x7df00c"]
    BB2["Block 2\n0x7df045\n0x7df051"]
    BB3["Block 3\n0x7df00e\n0x7df043"]
    BB4["Block 4\n0x7df055\n0x7df065"]
    BB5["Block 5\n0x7df067\n0x7df07d"]
    BB6["Block 6\n0x7df081\n0x7df084"]
    BB7["Block 7\n0x7df128\n0x7df128"]
    BB8["Block 8\n0x7df1be\n0x7df1d7"]
    BB9["Block 9\n0x7df1d9\n0x7df1ff"]
    BB10["Block 10\n0x7df201\n0x7df205"]
    BB11["Block 11\n0x7df209\n0x7df20d"]
    BB12["Block 12\n0x7df215\n0x7df215"]
    BB13["Block 13\n0x7df20f\n0x7df213"]
    BB14["Block 14\n0x7df218\n0x7df22c"]
    BB15["Block 15\n0x7df236\n0x7df24b"]
    BB16["Block 16\n0x7df12e\n0x7df147"]
    BB17["Block 17\n0x7df14d\n0x7df16c"]
    BB18["Block 18\n0x7df16e\n0x7df176"]
    BB19["Block 19\n0x7df17c\n0x7df17e"]
    BB20["Block 20\n0x7df186\n0x7df18b"]
    BB21["Block 21\n0x7df180\n0x7df184"]
    BB22["Block 22\n0x7df18e\n0x7df1a2"]
    BB23["Block 23\n0x7df1a8\n0x7df1b4"]
    BB24["Block 24\n0x7df1b6\n0x7df1bd"]
    BB25["Block 25\n0x7df08a\n0x7df09b"]
    BB26["Block 26\n0x7df09d\n0x7df0a0"]
    BB27["Block 27\n0x7df0a9\n0x7df0ac"]
    BB28["Block 28\n0x7df0ae\n0x7df0b6"]
    BB29["Block 29\n0x7df0b8\n0x7df0b8"]
    BB30["Block 30\n0x7df0a2\n0x7df0a7"]
    BB31["Block 31\n0x7df0bd\n0x7df0bf"]
    BB32["Block 32\n0x7df0c5\n0x7df0cd"]
    BB33["Block 33\n0x7df0cf\n0x7df0de"]
    BB34["Block 34\n0x7df0e0\n0x7df0e4"]
    BB35["Block 35\n0x7df0ea\n0x7df0ec"]
    BB36["Block 36\n0x7df0f6\n0x7df0fe"]
    BB37["Block 37\n0x7df0ee\n0x7df0f4"]
    BB38["Block 38\n0x7df102\n0x7df112"]
    BB39["Block 39\n0x7df114\n0x7df11e"]
    BB40["Block 40\n0x7df120\n0x7df127"]
    BB41["Block 41\n0x7df24d\n0x7df254"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB41
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"branch false"| BB41
    BB15 -->|"branch true"| BB9
    BB16 -->|"branch false"| BB41
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB17
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB35
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7defe0 | 0x7deff1 | 0 | 2 |
| 1 | 0x7deff7 | 0x7df00c | 1 | 2 |
| 2 | 0x7df045 | 0x7df051 | 1 | 1 |
| 3 | 0x7df00e | 0x7df043 | 1 | 1 |
| 4 | 0x7df055 | 0x7df065 | 2 | 2 |
| 5 | 0x7df067 | 0x7df07d | 1 | 1 |
| 6 | 0x7df081 | 0x7df084 | 2 | 2 |
| 7 | 0x7df128 | 0x7df128 | 1 | 2 |
| 8 | 0x7df1be | 0x7df1d7 | 1 | 2 |
| 9 | 0x7df1d9 | 0x7df1ff | 2 | 2 |
| 10 | 0x7df201 | 0x7df205 | 1 | 1 |
| 11 | 0x7df209 | 0x7df20d | 2 | 2 |
| 12 | 0x7df215 | 0x7df215 | 1 | 1 |
| 13 | 0x7df20f | 0x7df213 | 1 | 1 |
| 14 | 0x7df218 | 0x7df22c | 2 | 2 |
| 15 | 0x7df236 | 0x7df24b | 2 | 2 |
| 16 | 0x7df12e | 0x7df147 | 1 | 2 |
| 17 | 0x7df14d | 0x7df16c | 2 | 2 |
| 18 | 0x7df16e | 0x7df176 | 1 | 1 |
| 19 | 0x7df17c | 0x7df17e | 2 | 2 |
| 20 | 0x7df186 | 0x7df18b | 1 | 1 |
| 21 | 0x7df180 | 0x7df184 | 1 | 1 |
| 22 | 0x7df18e | 0x7df1a2 | 2 | 2 |
| 23 | 0x7df1a8 | 0x7df1b4 | 2 | 2 |
| 24 | 0x7df1b6 | 0x7df1bd | 1 | 0 |
| 25 | 0x7df08a | 0x7df09b | 1 | 2 |
| 26 | 0x7df09d | 0x7df0a0 | 1 | 2 |
| 27 | 0x7df0a9 | 0x7df0ac | 2 | 2 |
| 28 | 0x7df0ae | 0x7df0b6 | 1 | 2 |
| 29 | 0x7df0b8 | 0x7df0b8 | 2 | 1 |
| 30 | 0x7df0a2 | 0x7df0a7 | 1 | 1 |
| 31 | 0x7df0bd | 0x7df0bf | 3 | 2 |
| 32 | 0x7df0c5 | 0x7df0cd | 1 | 1 |
| 33 | 0x7df0cf | 0x7df0de | 2 | 2 |
| 34 | 0x7df0e0 | 0x7df0e4 | 1 | 1 |
| 35 | 0x7df0ea | 0x7df0ec | 2 | 2 |
| 36 | 0x7df0f6 | 0x7df0fe | 1 | 1 |
| 37 | 0x7df0ee | 0x7df0f4 | 1 | 1 |
| 38 | 0x7df102 | 0x7df112 | 2 | 2 |
| 39 | 0x7df114 | 0x7df11e | 2 | 2 |
| 40 | 0x7df120 | 0x7df127 | 1 | 0 |
| 41 | 0x7df24d | 0x7df254 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_10` | local | 4 |
| `auStack_20` | local | 5 |
| `bVar1` | local | 3 |
| `bVar5` | local | 6 |
| `iVar11` | local | 5 |
| `iVar4` | local | 3 |
| `iVar9` | local | 9 |
| `param_1` | param | 4 |
| `param_2` | param | 10 |
| `param_3` | param | 1 |
| `pbVar3` | local | 8 |
| `piVar12` | local | 6 |
| `uVar10` | local | 3 |
| `uVar2` | local | 3 |
| `uVar6` | local | 3 |
| `uVar7` | local | 3 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | byte * |
| parameter | param_2 | byte * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007defe0["FUN_007defe0"]
    FUN_007ded70_caller["FUN_007ded70"]
    FUN_007ded70_caller --> FUN_007defe0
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
| `0x7dee43` | FUN_007ded70 | — | UNCONDITIONAL_CALL | Yes | Yes |
