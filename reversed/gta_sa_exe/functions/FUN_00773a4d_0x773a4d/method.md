# Function: `FUN_00773a4d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773a4d` |
| **Signature** | `undefined FUN_00773a4d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x773a4d\n0x773a63"]
    BB1["Block 1\n0x773a69\n0x773a6d"]
    BB2["Block 2\n0x773b5a\n0x773b5a"]
    BB3["Block 3\n0x773a73\n0x773a7b"]
    BB4["Block 4\n0x773a7b\n0x773a7b"]
    BB5["Block 5\n0x773a83\n0x773a8b"]
    BB6["Block 6\n0x773a91\n0x773a95"]
    BB7["Block 7\n0x773a9b\n0x773a9f"]
    BB8["Block 8\n0x773aa5\n0x773aab"]
    BB9["Block 9\n0x773aae\n0x773ab4"]
    BB10["Block 10\n0x773ab6\n0x773ab8"]
    BB11["Block 11\n0x773aba\n0x773ac2"]
    BB12["Block 12\n0x773ad0\n0x773ad2"]
    BB13["Block 13\n0x773ac4\n0x773aca"]
    BB14["Block 14\n0x773acc\n0x773ace"]
    BB15["Block 15\n0x773ad5\n0x773ad7"]
    BB16["Block 16\n0x773ad9\n0x773adf"]
    BB17["Block 17\n0x773ae1\n0x773ae5"]
    BB18["Block 18\n0x773ae7\n0x773aee"]
    BB19["Block 19\n0x773af0\n0x773aff"]
    BB20["Block 20\n0x773b06\n0x773b06"]
    BB21["Block 21\n0x773b09\n0x773b12"]
    BB22["Block 22\n0x773b14\n0x773b1b"]
    BB23["Block 23\n0x773b1d\n0x773b26"]
    BB24["Block 24\n0x773b28\n0x773b2f"]
    BB25["Block 25\n0x773b31\n0x773b35"]
    BB26["Block 26\n0x773b37\n0x773b3a"]
    BB27["Block 27\n0x773b3c\n0x773b3f"]
    BB28["Block 28\n0x773b42\n0x773b4d"]
    BB29["Block 29\n0x773b5c\n0x773b5e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB29
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773a4d | 0x773a63 | 0 | 2 |
| 1 | 0x773a69 | 0x773a6d | 1 | 2 |
| 2 | 0x773b5a | 0x773b5a | 2 | 1 |
| 3 | 0x773a73 | 0x773a7b | 1 | 1 |
| 4 | 0x773a7b | 0x773a7b | 2 | 2 |
| 5 | 0x773a83 | 0x773a8b | 1 | 2 |
| 6 | 0x773a91 | 0x773a95 | 1 | 2 |
| 7 | 0x773a9b | 0x773a9f | 1 | 2 |
| 8 | 0x773aa5 | 0x773aab | 1 | 1 |
| 9 | 0x773aae | 0x773ab4 | 2 | 2 |
| 10 | 0x773ab6 | 0x773ab8 | 1 | 2 |
| 11 | 0x773aba | 0x773ac2 | 1 | 2 |
| 12 | 0x773ad0 | 0x773ad2 | 2 | 1 |
| 13 | 0x773ac4 | 0x773aca | 1 | 2 |
| 14 | 0x773acc | 0x773ace | 2 | 1 |
| 15 | 0x773ad5 | 0x773ad7 | 2 | 2 |
| 16 | 0x773ad9 | 0x773adf | 1 | 2 |
| 17 | 0x773ae1 | 0x773ae5 | 1 | 2 |
| 18 | 0x773ae7 | 0x773aee | 1 | 2 |
| 19 | 0x773af0 | 0x773aff | 1 | 2 |
| 20 | 0x773b06 | 0x773b06 | 1 | 1 |
| 21 | 0x773b09 | 0x773b12 | 3 | 2 |
| 22 | 0x773b14 | 0x773b1b | 1 | 2 |
| 23 | 0x773b1d | 0x773b26 | 2 | 2 |
| 24 | 0x773b28 | 0x773b2f | 1 | 2 |
| 25 | 0x773b31 | 0x773b35 | 2 | 2 |
| 26 | 0x773b37 | 0x773b3a | 1 | 2 |
| 27 | 0x773b3c | 0x773b3f | 2 | 1 |
| 28 | 0x773b42 | 0x773b4d | 10 | 1 |
| 29 | 0x773b5c | 0x773b5e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar7` | local | 3 |
| `iStack_10` | local | 17 |
| `iStack_c` | local | 6 |
| `iVar2` | local | 3 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar3` | local | 3 |
| `pbVar6` | local | 3 |
| `uStack_18` | local | 5 |
| `uStack_8` | local | 15 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x766088, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00773a4d["FUN_00773a4d"]
    FUN_00766088_callee["FUN_00766088"]
    FUN_00773a4d -->|"call"| FUN_00766088_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00766088` | `—` | `0x766088` | `0x773af8` | No | No |  |
