# Function: `FUN_00533790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533790` |
| **Signature** | `undefined FUN_00533790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x533790\n0x5337c6"]
    BB1["Block 1\n0x5337d0\n0x5337e7"]
    BB2["Block 2\n0x533ad6\n0x533b93"]
    BB3["Block 3\n0x533832\n0x533968"]
    BB4["Block 4\n0x53396d\n0x5339d3"]
    BB5["Block 5\n0x5339d5\n0x5339e2"]
    BB6["Block 6\n0x5339e4\n0x5339ea"]
    BB7["Block 7\n0x5339ec\n0x5339ec"]
    BB8["Block 8\n0x5339ed\n0x5339f5"]
    BB9["Block 9\n0x5339f8\n0x5339fd"]
    BB10["Block 10\n0x533a0b\n0x533a1e"]
    BB11["Block 11\n0x5339ff\n0x533a1c"]
    BB12["Block 12\n0x533a21\n0x533a98"]
    BB13["Block 13\n0x533a9e\n0x533aab"]
    BB14["Block 14\n0x533ab1\n0x533ab6"]
    BB15["Block 15\n0x533aad\n0x533aaf"]
    BB16["Block 16\n0x533ab8\n0x533abd"]
    BB17["Block 17\n0x533ac3\n0x533ac7"]
    BB18["Block 18\n0x533acd\n0x533ad1"]
    BB19["Block 19\n0x5337ee\n0x5337f2"]
    BB20["Block 20\n0x5337f8\n0x533806"]
    BB21["Block 21\n0x53380b\n0x533810"]
    BB22["Block 22\n0x53381a\n0x53381a"]
    BB23["Block 23\n0x533812\n0x533818"]
    BB24["Block 24\n0x53381c\n0x53382d"]
    BB25["Block 25\n0x533b95\n0x533b95"]
    BB26["Block 26\n0x533b9c\n0x533ba7"]
    BB27["Block 27\n0x533bae\n0x533bb2"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB25
    BB1 -->|"switch case"| BB21
    BB1 -->|"switch case"| BB26
    BB1 -->|"switch case"| BB19
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB2 -->|"fallthrough"| BB26
    BB3 -->|"fallthrough"| BB26
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB26
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533790 | 0x5337c6 | 0 | 2 |
| 1 | 0x5337d0 | 0x5337e7 | 2 | 7 |
| 2 | 0x533ad6 | 0x533b93 | 1 | 1 |
| 3 | 0x533832 | 0x533968 | 1 | 1 |
| 4 | 0x53396d | 0x5339d3 | 1 | 2 |
| 5 | 0x5339d5 | 0x5339e2 | 1 | 2 |
| 6 | 0x5339e4 | 0x5339ea | 1 | 2 |
| 7 | 0x5339ec | 0x5339ec | 1 | 1 |
| 8 | 0x5339ed | 0x5339f5 | 3 | 1 |
| 9 | 0x5339f8 | 0x5339fd | 2 | 2 |
| 10 | 0x533a0b | 0x533a1e | 1 | 1 |
| 11 | 0x5339ff | 0x533a1c | 1 | 1 |
| 12 | 0x533a21 | 0x533a98 | 2 | 2 |
| 13 | 0x533a9e | 0x533aab | 1 | 2 |
| 14 | 0x533ab1 | 0x533ab6 | 1 | 1 |
| 15 | 0x533aad | 0x533aaf | 1 | 1 |
| 16 | 0x533ab8 | 0x533abd | 2 | 2 |
| 17 | 0x533ac3 | 0x533ac7 | 1 | 2 |
| 18 | 0x533acd | 0x533ad1 | 1 | 1 |
| 19 | 0x5337ee | 0x5337f2 | 1 | 2 |
| 20 | 0x5337f8 | 0x533806 | 1 | 1 |
| 21 | 0x53380b | 0x533810 | 1 | 2 |
| 22 | 0x53381a | 0x53381a | 1 | 1 |
| 23 | 0x533812 | 0x533818 | 1 | 1 |
| 24 | 0x53381c | 0x53382d | 2 | 1 |
| 25 | 0x533b95 | 0x533b95 | 1 | 1 |
| 26 | 0x533b9c | 0x533ba7 | 11 | 2 |
| 27 | 0x533bae | 0x533bb2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_40` | local | 29 |
| `fStack_64` | local | 29 |
| `fStack_68` | local | 29 |
| `fStack_6c` | local | 29 |
| `fStack_70` | local | 29 |
| `fStack_74` | local | 29 |
| `fStack_78` | local | 29 |
| `fStack_7c` | local | 29 |
| `fStack_80` | local | 29 |
| `fStack_84` | local | 29 |
| `fStack_94` | local | 29 |
| `fStack_98` | local | 29 |
| `fStack_9c` | local | 29 |
| `fStack_b8` | local | 30 |
| `fStack_bc` | local | 30 |
| `fStack_c0` | local | 30 |
| `fVar10` | local | 3 |
| `fVar4` | local | 2 |
| `fVar9` | local | 3 |
| `iStack_b0` | local | 28 |
| `iStack_b4` | local | 28 |
| `iVar7` | local | 8 |
| `iVar8` | local | 5 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 1 |
| `pfVar5` | local | 1 |
| `uStack_4c` | local | 29 |
| `uStack_50` | local | 29 |
| `uStack_54` | local | 29 |
| `uStack_58` | local | 29 |
| `uStack_5c` | local | 29 |
| `uStack_60` | local | 29 |
| `uStack_88` | local | 29 |
| `uStack_8c` | local | 29 |
| `uStack_90` | local | 29 |
| `uStack_a0` | local | 26 |
| `uStack_a4` | local | 26 |
| `uStack_a8` | local | 26 |
| `uStack_ac` | local | 28 |
| `uVar1` | local | 2 |
| `uVar3` | local | 2 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| call_arg | callee: (ram, 0x46aa80, 8) |
| call_arg | callee: (ram, 0x4a11e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6fa6a0, 8) |
| call_arg | callee: (ram, 0x6fa670, 8) |
| call_arg | callee: (ram, 0x6fa640, 8) |
| call_arg | callee: (ram, 0x6ff2d0, 8) |
| call_arg | callee: (ram, 0x7f10b0, 8) |
| call_arg | callee: (ram, 0x7f1010, 8) |
| call_arg | callee: (ram, 0x7f1010, 8) |
| call_arg | callee: (ram, 0x7f1010, 8) |
| call_arg | callee: (ram, 0x7f0e30, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5334f0, 8) |
| call_arg | callee: (ram, 0x533560, 8) |
| call_arg | callee: (ram, 0x821b11, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x43fa00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5334f0, 8) |
| call_arg | callee: (ram, 0x5334f0, 8) |
| call_arg | callee: (ram, 0x5334f0, 8) |
| call_arg | callee: (ram, 0x5334f0, 8) |
| call_arg | callee: (ram, 0x717c90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40a1e6, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00533790["FUN_00533790"]
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_00533790
    FUN_00533ed0_caller["FUN_00533ed0"]
    FUN_00533ed0_caller --> FUN_00533790
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_00533790 -->|"call"| FUN_004c4c70_callee
    thunk_FUN_0156d980_callee["thunk_FUN_0156d980"]
    FUN_00533790 -->|"call"| thunk_FUN_0156d980_callee
    FUN_004a11e0_callee["FUN_004a11e0"]
    FUN_00533790 -->|"call"| FUN_004a11e0_callee
    FUN_006fa6a0_callee["FUN_006fa6a0"]
    FUN_00533790 -->|"call"| FUN_006fa6a0_callee
    FUN_006fa670_callee["FUN_006fa670"]
    FUN_00533790 -->|"call"| FUN_006fa670_callee
    FUN_006fa640_callee["FUN_006fa640"]
    FUN_00533790 -->|"call"| FUN_006fa640_callee
    FUN_006ff2d0_callee["FUN_006ff2d0"]
    FUN_00533790 -->|"call"| FUN_006ff2d0_callee
    FUN_007f10b0_callee["FUN_007f10b0"]
    FUN_00533790 -->|"call"| FUN_007f10b0_callee
    FUN_007f1010_callee["FUN_007f1010"]
    FUN_00533790 -->|"call"| FUN_007f1010_callee
    FUN_007f1010_callee["FUN_007f1010"]
    FUN_00533790 -->|"call"| FUN_007f1010_callee
    FUN_007f1010_callee["FUN_007f1010"]
    FUN_00533790 -->|"call"| FUN_007f1010_callee
    FUN_007f0e30_callee["FUN_007f0e30"]
    FUN_00533790 -->|"call"| FUN_007f0e30_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00533790 -->|"call"| FUN_007f0910_callee
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_00533790 -->|"call"| FUN_005334f0_callee
    FUN_00533560_callee["FUN_00533560"]
    FUN_00533790 -->|"call"| FUN_00533560_callee
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_00533790 -->|"call"| FUN_00821b11_callee
    None_callee[""]
    FUN_00533790 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533d30` | `—` | `0x533d30` |
| `FUN_00533ed0` | `—` | `0x533ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x5337d3` | No | No |  |
| `thunk_FUN_0156d980` | `—` | `0x46aa80` | `0x533801` | No | Yes | FUN_0156d980 |
| `FUN_004a11e0` | `—` | `0x4a11e0` | `0x533828` | No | No |  |
| `FUN_006fa6a0` | `—` | `0x6fa6a0` | `0x533843` | No | No |  |
| `FUN_006fa670` | `—` | `0x6fa670` | `0x533853` | No | No |  |
| `FUN_006fa640` | `—` | `0x6fa640` | `0x533873` | No | No |  |
| `FUN_006ff2d0` | `—` | `0x6ff2d0` | `0x533887` | No | No |  |
| `FUN_007f10b0` | `—` | `0x7f10b0` | `0x533892` | No | No |  |
| `FUN_007f1010` | `—` | `0x7f1010` | `0x533903` | No | No |  |
| `FUN_007f1010` | `—` | `0x7f1010` | `0x533917` | No | No |  |
| `FUN_007f1010` | `—` | `0x7f1010` | `0x53392e` | No | No |  |
| `FUN_007f0e30` | `—` | `0x7f0e30` | `0x53394f` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x533955` | No | No |  |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x5339a2` | No | No |  |
| `FUN_00533560` | `—` | `0x533560` | `0x5339b6` | No | No |  |
| `FUN_00821b11` | `—` | `0x821b11` | `0x5339f0` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x533a07` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x533a1a` | No | No |  |
| `FUN_0043fa00` | `—` | `0x43fa00` | `0x533a8d` | No | No |  |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x533ae1` | No | No |  |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x533b0a` | No | No |  |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x533b33` | No | No |  |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x533b5c` | No | No |  |
| `FUN_00717c90` | `—` | `0x717c90` | `0x533b8b` | No | No |  |
| `FUN_0040a1e6` | `—` | `0x40a1e6` | `0x533bb2` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 918 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533fa0` | FUN_00533ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533ea1` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
