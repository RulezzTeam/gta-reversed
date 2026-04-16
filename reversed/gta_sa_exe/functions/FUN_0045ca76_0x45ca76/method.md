# Function: `FUN_0045ca76`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ca76` |
| **Signature** | `undefined FUN_0045ca76(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x45ca76\n0x45caa4"]
    BB1["Block 1\n0x45caaa\n0x45cb5b"]
    BB2["Block 2\n0x45cbc6\n0x45cbd5"]
    BB3["Block 3\n0x45cbd7\n0x45cbd8"]
    BB4["Block 4\n0x45cbdd\n0x45cbdd"]
    BB5["Block 5\n0x45cb5d\n0x45cb62"]
    BB6["Block 6\n0x45cb64\n0x45cb65"]
    BB7["Block 7\n0x45cb6a\n0x45cb82"]
    BB8["Block 8\n0x45cb88\n0x45cb90"]
    BB9["Block 9\n0x45cb84\n0x45cb86"]
    BB10["Block 10\n0x45cb92\n0x45cb97"]
    BB11["Block 11\n0x45cb99\n0x45cbaa"]
    BB12["Block 12\n0x45cbb9\n0x45cbc4"]
    BB13["Block 13\n0x45cbac\n0x45cbb7"]
    BB14["Block 14\n0x45cbe0\n0x45cbea"]
    BB15["Block 15\n0x45cbec\n0x45cbfe"]
    BB16["Block 16\n0x45cc00\n0x45cc02"]
    BB17["Block 17\n0x45cc07\n0x45cc86"]
    BB18["Block 18\n0x45cc88\n0x45cc96"]
    BB19["Block 19\n0x45cca2\n0x45cca9"]
    BB20["Block 20\n0x45cc98\n0x45cca0"]
    BB21["Block 21\n0x45ccac\n0x45cce7"]
    BB22["Block 22\n0x45ccee\n0x45cd0c"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45ca76 | 0x45caa4 | 0 | 2 |
| 1 | 0x45caaa | 0x45cb5b | 1 | 2 |
| 2 | 0x45cbc6 | 0x45cbd5 | 1 | 2 |
| 3 | 0x45cbd7 | 0x45cbd8 | 1 | 1 |
| 4 | 0x45cbdd | 0x45cbdd | 2 | 1 |
| 5 | 0x45cb5d | 0x45cb62 | 1 | 2 |
| 6 | 0x45cb64 | 0x45cb65 | 1 | 1 |
| 7 | 0x45cb6a | 0x45cb82 | 2 | 2 |
| 8 | 0x45cb88 | 0x45cb90 | 1 | 1 |
| 9 | 0x45cb84 | 0x45cb86 | 1 | 1 |
| 10 | 0x45cb92 | 0x45cb97 | 2 | 2 |
| 11 | 0x45cb99 | 0x45cbaa | 1 | 2 |
| 12 | 0x45cbb9 | 0x45cbc4 | 1 | 1 |
| 13 | 0x45cbac | 0x45cbb7 | 1 | 1 |
| 14 | 0x45cbe0 | 0x45cbea | 4 | 2 |
| 15 | 0x45cbec | 0x45cbfe | 1 | 2 |
| 16 | 0x45cc00 | 0x45cc02 | 1 | 1 |
| 17 | 0x45cc07 | 0x45cc86 | 3 | 2 |
| 18 | 0x45cc88 | 0x45cc96 | 1 | 2 |
| 19 | 0x45cca2 | 0x45cca9 | 1 | 1 |
| 20 | 0x45cc98 | 0x45cca0 | 1 | 1 |
| 21 | 0x45ccac | 0x45cce7 | 3 | 1 |
| 22 | 0x45ccee | 0x45cd0c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar4` | local | 2 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 25 |
| `pvStack_c` | local | 26 |
| `uStack_4` | local | 28 |
| `uStack_58` | local | 25 |
| `uStack_5c` | local | 25 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59b9f0, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x45af40, 8) |
| call_arg | callee: (ram, 0x45af40, 8) |
| call_arg | callee: (ram, 0x59adf0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609650, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x45b4d0, 8) |
| call_arg | callee: (ram, 0x5e3990, 8) |
| call_arg | callee: (ram, 0x5e5ed0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (ram, 0x563220, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0045ca76["FUN_0045ca76"]
    FUN_00403cf3_caller["FUN_00403cf3"]
    FUN_00403cf3_caller --> FUN_0045ca76
    FUN_0059b9f0_callee["FUN_0059b9f0"]
    FUN_0045ca76 -->|"call"| FUN_0059b9f0_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_0045ca76 -->|"call"| FUN_0059bcf0_callee
    FUN_0045af40_callee["FUN_0045af40"]
    FUN_0045ca76 -->|"call"| FUN_0045af40_callee
    FUN_0045af40_callee["FUN_0045af40"]
    FUN_0045ca76 -->|"call"| FUN_0045af40_callee
    FUN_0059adf0_callee["FUN_0059adf0"]
    FUN_0045ca76 -->|"call"| FUN_0059adf0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0045ca76 -->|"call"| FUN_0059bbc0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0045ca76 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0045ca76 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0045ca76 -->|"call"| FUN_00571a00_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0045ca76 -->|"call"| FUN_0056e210_callee
    FUN_00609650_callee["FUN_00609650"]
    FUN_0045ca76 -->|"call"| FUN_00609650_callee
    FUN_0045b4d0_callee["FUN_0045b4d0"]
    FUN_0045ca76 -->|"call"| FUN_0045b4d0_callee
    FUN_005e3990_callee["FUN_005e3990"]
    FUN_0045ca76 -->|"call"| FUN_005e3990_callee
    FUN_005e5ed0_callee["FUN_005e5ed0"]
    FUN_0045ca76 -->|"call"| FUN_005e5ed0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0045ca76 -->|"call"| FUN_004087e0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_0045ca76 -->|"call"| FUN_00563280_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0045ca76 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403cf3` | `—` | `0x403cf3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b9f0` | `—` | `0x59b9f0` | `0x45caf2` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x45caff` | No | No |  |
| `FUN_0045af40` | `—` | `0x45af40` | `0x45cb21` | No | No |  |
| `FUN_0045af40` | `—` | `0x45af40` | `0x45cb32` | No | No |  |
| `FUN_0059adf0` | `—` | `0x59adf0` | `0x45cb40` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x45cb4d` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x45cb65` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x45cb9c` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x45cbd8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x45cbf4` | No | No |  |
| `FUN_00609650` | `—` | `0x609650` | `0x45cc02` | No | No |  |
| `FUN_0045b4d0` | `—` | `0x45b4d0` | `0x45cc6c` | No | No |  |
| `FUN_005e3990` | `—` | `0x5e3990` | `0x45cc78` | No | No |  |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` | `0x45cc9b` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x45cca4` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x45ccb5` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45ccbb` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x45ccce` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x45cce2` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 145 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403cf9` | FUN_00403cf3 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
