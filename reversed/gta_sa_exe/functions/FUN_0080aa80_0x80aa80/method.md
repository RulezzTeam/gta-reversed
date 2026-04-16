# Function: `FUN_0080aa80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80aa80` |
| **Signature** | `undefined FUN_0080aa80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x80aa80\n0x80aaa9"]
    BB1["Block 1\n0x80aaaf\n0x80aab2"]
    BB2["Block 2\n0x80ac24\n0x80ac24"]
    BB3["Block 3\n0x80ac2e\n0x80ac37"]
    BB4["Block 4\n0x80ac37\n0x80ac37"]
    BB5["Block 5\n0x80ac41\n0x80acc6"]
    BB6["Block 6\n0x80accc\n0x80acdb"]
    BB7["Block 7\n0x80acdd\n0x80ad03"]
    BB8["Block 8\n0x80ad06\n0x80ad06"]
    BB9["Block 9\n0x80ad06\n0x80ad06"]
    BB10["Block 10\n0x80ad08\n0x80ad0d"]
    BB11["Block 11\n0x80ad0f\n0x80ad23"]
    BB12["Block 12\n0x80ad26\n0x80ad3d"]
    BB13["Block 13\n0x80ad40\n0x80ad61"]
    BB14["Block 14\n0x80ad6f\n0x80ad82"]
    BB15["Block 15\n0x80aab8\n0x80aabb"]
    BB16["Block 16\n0x80aac1\n0x80aac3"]
    BB17["Block 17\n0x80aac9\n0x80aad0"]
    BB18["Block 18\n0x80aad4\n0x80aad9"]
    BB19["Block 19\n0x80aad9\n0x80aad9"]
    BB20["Block 20\n0x80aae5\n0x80ab5b"]
    BB21["Block 21\n0x80ab61\n0x80ab70"]
    BB22["Block 22\n0x80ab72\n0x80ab98"]
    BB23["Block 23\n0x80ab9b\n0x80ab9b"]
    BB24["Block 24\n0x80ab9b\n0x80ab9b"]
    BB25["Block 25\n0x80ab9d\n0x80aba2"]
    BB26["Block 26\n0x80aba4\n0x80abb8"]
    BB27["Block 27\n0x80abbb\n0x80abd2"]
    BB28["Block 28\n0x80abd5\n0x80abf3"]
    BB29["Block 29\n0x80abfd\n0x80ac14"]
    BB30["Block 30\n0x80ac1a\n0x80ac21"]
    BB31["Block 31\n0x80ad88\n0x80ad8f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB31
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB4
    BB14 -->|"fallthrough"| BB2
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB19
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80aa80 | 0x80aaa9 | 0 | 2 |
| 1 | 0x80aaaf | 0x80aab2 | 1 | 2 |
| 2 | 0x80ac24 | 0x80ac24 | 3 | 2 |
| 3 | 0x80ac2e | 0x80ac37 | 1 | 1 |
| 4 | 0x80ac37 | 0x80ac37 | 2 | 2 |
| 5 | 0x80ac41 | 0x80acc6 | 1 | 2 |
| 6 | 0x80accc | 0x80acdb | 1 | 2 |
| 7 | 0x80acdd | 0x80ad03 | 1 | 1 |
| 8 | 0x80ad06 | 0x80ad06 | 2 | 2 |
| 9 | 0x80ad06 | 0x80ad06 | 1 | 1 |
| 10 | 0x80ad08 | 0x80ad0d | 1 | 2 |
| 11 | 0x80ad0f | 0x80ad23 | 1 | 1 |
| 12 | 0x80ad26 | 0x80ad3d | 3 | 1 |
| 13 | 0x80ad40 | 0x80ad61 | 2 | 1 |
| 14 | 0x80ad6f | 0x80ad82 | 1 | 1 |
| 15 | 0x80aab8 | 0x80aabb | 1 | 2 |
| 16 | 0x80aac1 | 0x80aac3 | 1 | 2 |
| 17 | 0x80aac9 | 0x80aad0 | 1 | 1 |
| 18 | 0x80aad4 | 0x80aad9 | 2 | 1 |
| 19 | 0x80aad9 | 0x80aad9 | 2 | 2 |
| 20 | 0x80aae5 | 0x80ab5b | 1 | 2 |
| 21 | 0x80ab61 | 0x80ab70 | 1 | 2 |
| 22 | 0x80ab72 | 0x80ab98 | 1 | 1 |
| 23 | 0x80ab9b | 0x80ab9b | 2 | 2 |
| 24 | 0x80ab9b | 0x80ab9b | 1 | 1 |
| 25 | 0x80ab9d | 0x80aba2 | 1 | 2 |
| 26 | 0x80aba4 | 0x80abb8 | 1 | 1 |
| 27 | 0x80abbb | 0x80abd2 | 3 | 1 |
| 28 | 0x80abd5 | 0x80abf3 | 2 | 1 |
| 29 | 0x80abfd | 0x80ac14 | 1 | 2 |
| 30 | 0x80ac1a | 0x80ac21 | 1 | 0 |
| 31 | 0x80ad88 | 0x80ad8f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 2 |
| `iStack_10` | local | 5 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 4 |
| `iVar7` | local | 7 |
| `iVar8` | local | 9 |
| `iVar9` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pbVar11` | local | 6 |
| `pbVar12` | local | 6 |
| `puVar14` | local | 6 |
| `puVar2` | local | 2 |
| `puVar5` | local | 2 |
| `uVar10` | local | 2 |
| `uVar13` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000027c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x80aed0, 8) |
| call_arg | callee: (ram, 0x80ad90, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000025c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x80aed0, 8) |
| call_arg | callee: (ram, 0x80ad90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080aa80["FUN_0080aa80"]
    FUN_007f44c0_caller["FUN_007f44c0"]
    FUN_007f44c0_caller --> FUN_0080aa80
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_0080aa80
    FUN_00800c80_caller["FUN_00800c80"]
    FUN_00800c80_caller --> FUN_0080aa80
    None_callee[""]
    FUN_0080aa80 --->|"indirect"| None_callee
    FUN_0080aed0_callee["FUN_0080aed0"]
    FUN_0080aa80 -->|"call"| FUN_0080aed0_callee
    FUN_0080ad90_callee["FUN_0080ad90"]
    FUN_0080aa80 -->|"call"| FUN_0080ad90_callee
    None_callee[""]
    FUN_0080aa80 --->|"indirect"| None_callee
    FUN_0080aed0_callee["FUN_0080aed0"]
    FUN_0080aa80 -->|"call"| FUN_0080aed0_callee
    FUN_0080ad90_callee["FUN_0080ad90"]
    FUN_0080aa80 -->|"call"| FUN_0080ad90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f44c0` | `—` | `0x7f44c0` |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_00800c80` | `—` | `0x800c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80ab84` | Yes | No |  |
| `FUN_0080aed0` | `—` | `0x80aed0` | `0x80abcd` | No | No |  |
| `FUN_0080ad90` | `—` | `0x80ad90` | `0x80abdf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80acef` | Yes | No |  |
| `FUN_0080aed0` | `—` | `0x80aed0` | `0x80ad38` | No | No |  |
| `FUN_0080ad90` | `—` | `0x80ad90` | `0x80ad47` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800d15` | FUN_00800c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f45ca` | FUN_007f44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f499a` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a46` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
