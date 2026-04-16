# Function: `FUN_00606580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606580` |
| **Signature** | `undefined FUN_00606580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x606580\n0x60659e"]
    BB1["Block 1\n0x6065a4\n0x6065b1"]
    BB2["Block 2\n0x6065b7\n0x6065c9"]
    BB3["Block 3\n0x6065cf\n0x6065da"]
    BB4["Block 4\n0x6065e0\n0x6065ee"]
    BB5["Block 5\n0x6065f4\n0x60662b"]
    BB6["Block 6\n0x606630\n0x60663d"]
    BB7["Block 7\n0x606643\n0x60664c"]
    BB8["Block 8\n0x606652\n0x606656"]
    BB9["Block 9\n0x60665c\n0x606664"]
    BB10["Block 10\n0x606666\n0x606666"]
    BB11["Block 11\n0x606669\n0x606671"]
    BB12["Block 12\n0x606673\n0x606673"]
    BB13["Block 13\n0x606676\n0x6066a5"]
    BB14["Block 14\n0x6066a7\n0x6066ac"]
    BB15["Block 15\n0x6066ae\n0x6066ae"]
    BB16["Block 16\n0x6066b1\n0x6066ce"]
    BB17["Block 17\n0x6066d5\n0x6066d5"]
    BB18["Block 18\n0x6066d0\n0x6066d3"]
    BB19["Block 19\n0x6066d8\n0x6066f3"]
    BB20["Block 20\n0x6066f5\n0x60670a"]
    BB21["Block 21\n0x60670c\n0x606717"]
    BB22["Block 22\n0x60671b\n0x60672d"]
    BB23["Block 23\n0x606733\n0x60673b"]
    BB24["Block 24\n0x606741\n0x606751"]
    BB25["Block 25\n0x606757\n0x606762"]
    BB26["Block 26\n0x606768\n0x606789"]
    BB27["Block 27\n0x60678f\n0x6067fd"]
    BB28["Block 28\n0x6067ff\n0x606818"]
    BB29["Block 29\n0x60681a\n0x60682a"]
    BB30["Block 30\n0x60687a\n0x606888"]
    BB31["Block 31\n0x60682c\n0x606873"]
    BB32["Block 32\n0x60687a\n0x606888"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB6
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606580 | 0x60659e | 0 | 2 |
| 1 | 0x6065a4 | 0x6065b1 | 1 | 2 |
| 2 | 0x6065b7 | 0x6065c9 | 1 | 2 |
| 3 | 0x6065cf | 0x6065da | 1 | 2 |
| 4 | 0x6065e0 | 0x6065ee | 1 | 2 |
| 5 | 0x6065f4 | 0x60662b | 1 | 1 |
| 6 | 0x606630 | 0x60663d | 2 | 2 |
| 7 | 0x606643 | 0x60664c | 1 | 2 |
| 8 | 0x606652 | 0x606656 | 1 | 2 |
| 9 | 0x60665c | 0x606664 | 1 | 2 |
| 10 | 0x606666 | 0x606666 | 1 | 1 |
| 11 | 0x606669 | 0x606671 | 2 | 2 |
| 12 | 0x606673 | 0x606673 | 1 | 1 |
| 13 | 0x606676 | 0x6066a5 | 2 | 2 |
| 14 | 0x6066a7 | 0x6066ac | 1 | 2 |
| 15 | 0x6066ae | 0x6066ae | 1 | 1 |
| 16 | 0x6066b1 | 0x6066ce | 2 | 2 |
| 17 | 0x6066d5 | 0x6066d5 | 1 | 1 |
| 18 | 0x6066d0 | 0x6066d3 | 1 | 1 |
| 19 | 0x6066d8 | 0x6066f3 | 2 | 2 |
| 20 | 0x6066f5 | 0x60670a | 1 | 2 |
| 21 | 0x60670c | 0x606717 | 1 | 1 |
| 22 | 0x60671b | 0x60672d | 7 | 2 |
| 23 | 0x606733 | 0x60673b | 1 | 2 |
| 24 | 0x606741 | 0x606751 | 1 | 2 |
| 25 | 0x606757 | 0x606762 | 1 | 2 |
| 26 | 0x606768 | 0x606789 | 1 | 2 |
| 27 | 0x60678f | 0x6067fd | 1 | 2 |
| 28 | 0x6067ff | 0x606818 | 1 | 2 |
| 29 | 0x60681a | 0x60682a | 1 | 2 |
| 30 | 0x60687a | 0x606888 | 1 | 0 |
| 31 | 0x60682c | 0x606873 | 6 | 1 |
| 32 | 0x60687a | 0x606888 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 5 |
| `fStack_64` | local | 23 |
| `fStack_68` | local | 11 |
| `fStack_6c` | local | 11 |
| `fVar11` | local | 3 |
| `fVar12` | local | 1 |
| `iStack_78` | local | 9 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 3 |
| `iVar8` | local | 3 |
| `iVar9` | local | 9 |
| `param_1` | param | 4 |
| `param_2` | param | 5 |
| `puStack_8` | local | 24 |
| `pvStack_c` | local | 25 |
| `uStack_4` | local | 26 |
| `uStack_58` | local | 23 |
| `uVar10` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x601d70, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x4100e0, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x4eea80, 8) |
| call_arg | callee: (ram, 0x601d70, 8) |
| call_arg | callee: (ram, 0x4ae6e0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ae7a0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00606580["FUN_00606580"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_00606580
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00606580 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_00606580 -->|"call"| FUN_0061a360_callee
    FUN_00601d70_callee["FUN_00601d70"]
    FUN_00606580 -->|"call"| FUN_00601d70_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00606580 -->|"call"| FUN_005e0170_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_00606580 -->|"call"| FUN_0040fe00_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_00606580 -->|"call"| FUN_0040fd10_callee
    FUN_004100e0_callee["FUN_004100e0"]
    FUN_00606580 -->|"call"| FUN_004100e0_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00606580 -->|"call"| FUN_00406da0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00606580 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_00606580 -->|"call"| FUN_0061a360_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_00606580 -->|"call"| FUN_0040fdb0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00606580 -->|"call"| FUN_0040fec0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00606580 -->|"call"| FUN_0040fec0_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00606580 -->|"call"| FUN_00406da0_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00606580 -->|"call"| FUN_00406da0_callee
    FUN_004eea80_callee["FUN_004eea80"]
    FUN_00606580 -->|"call"| FUN_004eea80_callee
    FUN_00601d70_callee["FUN_00601d70"]
    FUN_00606580 -->|"call"| FUN_00601d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x6065c0` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x6065d0` | No | No |  |
| `FUN_00601d70` | `—` | `0x601d70` | `0x6065e6` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x606645` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x60667c` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x6066c4` | No | No |  |
| `FUN_004100e0` | `—` | `0x4100e0` | `0x6066ec` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6066f9` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x60674a` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x606758` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x606776` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x60679d` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6067b0` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6067cc` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6067d9` | No | No |  |
| `FUN_004eea80` | `—` | `0x4eea80` | `0x60680e` | No | No |  |
| `FUN_00601d70` | `—` | `0x601d70` | `0x606832` | No | No |  |
| `FUN_004ae6e0` | `—` | `0x4ae6e0` | `0x606842` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x606862` | No | No |  |
| `FUN_004ae7a0` | `—` | `0x4ae7a0` | `0x606873` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607e8a` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00606580 | — | READ | Yes | Yes |
