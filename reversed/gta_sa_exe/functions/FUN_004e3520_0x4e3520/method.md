# Function: `FUN_004e3520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3520` |
| **Signature** | `undefined FUN_004e3520(void)` |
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
    BB0["Block 0\n0x4e3520\n0x4e3552"]
    BB1["Block 1\n0x4e367e\n0x4e369d"]
    BB2["Block 2\n0x4e369f\n0x4e36a6"]
    BB3["Block 3\n0x4e36b3\n0x4e36b9"]
    BB4["Block 4\n0x4e36bb\n0x4e36bd"]
    BB5["Block 5\n0x4e36bf\n0x4e36c4"]
    BB6["Block 6\n0x4e36cb\n0x4e36cb"]
    BB7["Block 7\n0x4e36c6\n0x4e36c9"]
    BB8["Block 8\n0x4e36ce\n0x4e36e7"]
    BB9["Block 9\n0x4e36a8\n0x4e36b1"]
    BB10["Block 10\n0x4e3558\n0x4e3566"]
    BB11["Block 11\n0x4e3568\n0x4e3568"]
    BB12["Block 12\n0x4e356e\n0x4e35bc"]
    BB13["Block 13\n0x4e35fc\n0x4e3602"]
    BB14["Block 14\n0x4e3604\n0x4e3610"]
    BB15["Block 15\n0x4e3612\n0x4e3619"]
    BB16["Block 16\n0x4e35be\n0x4e35ca"]
    BB17["Block 17\n0x4e35cc\n0x4e35da"]
    BB18["Block 18\n0x4e35dc\n0x4e35ea"]
    BB19["Block 19\n0x4e35ec\n0x4e35fa"]
    BB20["Block 20\n0x4e3620\n0x4e3620"]
    BB21["Block 21\n0x4e3622\n0x4e362d"]
    BB22["Block 22\n0x4e3632\n0x4e364a"]
    BB23["Block 23\n0x4e3650\n0x4e365c"]
    BB24["Block 24\n0x4e3662\n0x4e367c"]
    BB25["Block 25\n0x4e36ec\n0x4e3709"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB25
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3520 | 0x4e3552 | 0 | 2 |
| 1 | 0x4e367e | 0x4e369d | 1 | 2 |
| 2 | 0x4e369f | 0x4e36a6 | 1 | 2 |
| 3 | 0x4e36b3 | 0x4e36b9 | 2 | 2 |
| 4 | 0x4e36bb | 0x4e36bd | 1 | 2 |
| 5 | 0x4e36bf | 0x4e36c4 | 1 | 2 |
| 6 | 0x4e36cb | 0x4e36cb | 1 | 1 |
| 7 | 0x4e36c6 | 0x4e36c9 | 1 | 1 |
| 8 | 0x4e36ce | 0x4e36e7 | 2 | 1 |
| 9 | 0x4e36a8 | 0x4e36b1 | 1 | 1 |
| 10 | 0x4e3558 | 0x4e3566 | 1 | 2 |
| 11 | 0x4e3568 | 0x4e3568 | 1 | 1 |
| 12 | 0x4e356e | 0x4e35bc | 2 | 2 |
| 13 | 0x4e35fc | 0x4e3602 | 1 | 2 |
| 14 | 0x4e3604 | 0x4e3610 | 1 | 2 |
| 15 | 0x4e3612 | 0x4e3619 | 1 | 1 |
| 16 | 0x4e35be | 0x4e35ca | 1 | 2 |
| 17 | 0x4e35cc | 0x4e35da | 1 | 2 |
| 18 | 0x4e35dc | 0x4e35ea | 2 | 2 |
| 19 | 0x4e35ec | 0x4e35fa | 1 | 1 |
| 20 | 0x4e3620 | 0x4e3620 | 2 | 2 |
| 21 | 0x4e3622 | 0x4e362d | 2 | 1 |
| 22 | 0x4e3632 | 0x4e364a | 5 | 2 |
| 23 | 0x4e3650 | 0x4e365c | 1 | 2 |
| 24 | 0x4e3662 | 0x4e367c | 1 | 1 |
| 25 | 0x4e36ec | 0x4e3709 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 8 |
| `puVar4` | local | 3 |
| `pvStack_c` | local | 8 |
| `sVar1` | local | 5 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x691250, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| call_arg | callee: (ram, 0x4ef880, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3520["FUN_004e3520"]
    FUN_00681810_callee["FUN_00681810"]
    FUN_004e3520 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_004e3520 -->|"call"| FUN_00681810_callee
    FUN_00691250_callee["FUN_00691250"]
    FUN_004e3520 -->|"call"| FUN_00691250_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004e3520 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef880_callee["FUN_004ef880"]
    FUN_004e3520 -->|"call"| FUN_004ef880_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004e3520 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x4e3655` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x4e3670` | No | No |  |
| `FUN_00691250` | `—` | `0x691250` | `0x4e3677` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4e36ac` | No | No |  |
| `FUN_004ef880` | `—` | `0x4ef880` | `0x4e36e7` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4e36f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85f310` | — | — | DATA | No | Yes |
