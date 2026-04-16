# Function: `FUN_00449760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449760` |
| **Signature** | `undefined FUN_00449760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x449760\n0x449776"]
    BB1["Block 1\n0x44977d\n0x44977d"]
    BB2["Block 2\n0x449778\n0x44977b"]
    BB3["Block 3\n0x449780\n0x449789"]
    BB4["Block 4\n0x449790\n0x449790"]
    BB5["Block 5\n0x44978b\n0x44978e"]
    BB6["Block 6\n0x449793\n0x44979e"]
    BB7["Block 7\n0x4497a5\n0x4497a5"]
    BB8["Block 8\n0x4497a0\n0x4497a3"]
    BB9["Block 9\n0x4497a8\n0x44983f"]
    BB10["Block 10\n0x449841\n0x449841"]
    BB11["Block 11\n0x449847\n0x449851"]
    BB12["Block 12\n0x449853\n0x449853"]
    BB13["Block 13\n0x449857\n0x44985e"]
    BB14["Block 14\n0x449860\n0x449860"]
    BB15["Block 15\n0x449864\n0x44986b"]
    BB16["Block 16\n0x44986d\n0x44986d"]
    BB17["Block 17\n0x449871\n0x44987d"]
    BB18["Block 18\n0x44987f\n0x44987f"]
    BB19["Block 19\n0x449883\n0x449889"]
    BB20["Block 20\n0x44988b\n0x44988b"]
    BB21["Block 21\n0x44988f\n0x449899"]
    BB22["Block 22\n0x44989b\n0x44989b"]
    BB23["Block 23\n0x44989f\n0x4498a5"]
    BB24["Block 24\n0x4498a7\n0x4498a7"]
    BB25["Block 25\n0x4498ab\n0x4498b3"]
    BB26["Block 26\n0x4498b5\n0x4498b8"]
    BB27["Block 27\n0x4498ba\n0x4498c2"]
    BB28["Block 28\n0x4498c5\n0x4498ce"]
    BB29["Block 29\n0x4498d3\n0x4498e0"]
    BB30["Block 30\n0x4498e2\n0x4498f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449760 | 0x449776 | 0 | 2 |
| 1 | 0x44977d | 0x44977d | 1 | 1 |
| 2 | 0x449778 | 0x44977b | 1 | 1 |
| 3 | 0x449780 | 0x449789 | 2 | 2 |
| 4 | 0x449790 | 0x449790 | 1 | 1 |
| 5 | 0x44978b | 0x44978e | 1 | 1 |
| 6 | 0x449793 | 0x44979e | 2 | 2 |
| 7 | 0x4497a5 | 0x4497a5 | 1 | 1 |
| 8 | 0x4497a0 | 0x4497a3 | 1 | 1 |
| 9 | 0x4497a8 | 0x44983f | 2 | 2 |
| 10 | 0x449841 | 0x449841 | 1 | 1 |
| 11 | 0x449847 | 0x449851 | 2 | 2 |
| 12 | 0x449853 | 0x449853 | 1 | 1 |
| 13 | 0x449857 | 0x44985e | 2 | 2 |
| 14 | 0x449860 | 0x449860 | 1 | 1 |
| 15 | 0x449864 | 0x44986b | 2 | 2 |
| 16 | 0x44986d | 0x44986d | 1 | 1 |
| 17 | 0x449871 | 0x44987d | 2 | 2 |
| 18 | 0x44987f | 0x44987f | 1 | 1 |
| 19 | 0x449883 | 0x449889 | 2 | 2 |
| 20 | 0x44988b | 0x44988b | 1 | 1 |
| 21 | 0x44988f | 0x449899 | 2 | 2 |
| 22 | 0x44989b | 0x44989b | 1 | 1 |
| 23 | 0x44989f | 0x4498a5 | 2 | 2 |
| 24 | 0x4498a7 | 0x4498a7 | 1 | 1 |
| 25 | 0x4498ab | 0x4498b3 | 2 | 2 |
| 26 | 0x4498b5 | 0x4498b8 | 1 | 2 |
| 27 | 0x4498ba | 0x4498c2 | 2 | 1 |
| 28 | 0x4498c5 | 0x4498ce | 2 | 1 |
| 29 | 0x4498d3 | 0x4498e0 | 2 | 2 |
| 30 | 0x4498e2 | 0x4498f8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 6 |
| `puVar4` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100000ad, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000dd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000010d, 4) |
| global_write | addr: (unique, 0x10000111, 4) |
| global_write | addr: (unique, 0x10000119, 4) |
| global_write | addr: (unique, 0x10000125, 4) |
| global_write | addr: (unique, 0x10000131, 4) |
| global_write | addr: (unique, 0x1000013d, 4) |
| global_write | addr: (unique, 0x10000149, 4) |
| global_write | addr: (unique, 0x10000155, 4) |
| global_write | addr: (unique, 0x10000161, 4) |
| global_write | addr: (unique, 0x1000016d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000185, 4) |
| call_arg | callee: (ram, 0x6d0b70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00449760["FUN_00449760"]
    FUN_00449a50_caller["FUN_00449a50"]
    FUN_00449a50_caller --> FUN_00449760
    FUN_00449900_caller["FUN_00449900"]
    FUN_00449900_caller --> FUN_00449760
    FUN_0044a3c0_caller["FUN_0044a3c0"]
    FUN_0044a3c0_caller --> FUN_00449760
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00449760 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00449760 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00449760 -->|"call"| FUN_00821b40_callee
    FUN_006d0b70_callee["FUN_006d0b70"]
    FUN_00449760 -->|"call"| FUN_006d0b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00449a50` | `—` | `0x449a50` |
| `FUN_00449900` | `—` | `0x449900` |
| `FUN_0044a3c0` | `—` | `0x44a3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4497ba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4497ce` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4497e2` | No | No |  |
| `FUN_006d0b70` | `—` | `0x6d0b70` | `0x4498e4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4499c8` | FUN_00449900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a4bb` | FUN_0044a3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449b18` | FUN_00449a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
