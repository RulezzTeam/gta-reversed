# Function: `FUN_005d8590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d8590` |
| **Signature** | `undefined FUN_005d8590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8590\n0x5d8599"]
    BB1["Block 1\n0x5d85a1\n0x5d85a4"]
    BB2["Block 2\n0x5d859b\n0x5d859f"]
    BB3["Block 3\n0x5d85a5\n0x5d8611"]
    BB4["Block 4\n0x5d8617\n0x5d8668"]
    BB5["Block 5\n0x5d866a\n0x5d866a"]
    BB6["Block 6\n0x5d8670\n0x5d8685"]
    BB7["Block 7\n0x5d8687\n0x5d8687"]
    BB8["Block 8\n0x5d868d\n0x5d86cd"]
    BB9["Block 9\n0x5d86cf\n0x5d86cf"]
    BB10["Block 10\n0x5d86d5\n0x5d86e9"]
    BB11["Block 11\n0x5d86eb\n0x5d86eb"]
    BB12["Block 12\n0x5d86f1\n0x5d8736"]
    BB13["Block 13\n0x5d8738\n0x5d8788"]
    BB14["Block 14\n0x5d87b1\n0x5d87ce"]
    BB15["Block 15\n0x5d87d0\n0x5d87d0"]
    BB16["Block 16\n0x5d878a\n0x5d87a7"]
    BB17["Block 17\n0x5d87a9\n0x5d87af"]
    BB18["Block 18\n0x5d87da\n0x5d87e7"]
    BB19["Block 19\n0x5d87ea\n0x5d8816"]
    BB20["Block 20\n0x5d8822\n0x5d882d"]
    BB21["Block 21\n0x5d882f\n0x5d8831"]
    BB22["Block 22\n0x5d8818\n0x5d8820"]
    BB23["Block 23\n0x5d8837\n0x5d8846"]
    BB24["Block 24\n0x5d8848\n0x5d8848"]
    BB25["Block 25\n0x5d884e\n0x5d8862"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d8590 | 0x5d8599 | 0 | 2 |
| 1 | 0x5d85a1 | 0x5d85a4 | 1 | 1 |
| 2 | 0x5d859b | 0x5d859f | 1 | 1 |
| 3 | 0x5d85a5 | 0x5d8611 | 2 | 2 |
| 4 | 0x5d8617 | 0x5d8668 | 1 | 2 |
| 5 | 0x5d866a | 0x5d866a | 1 | 1 |
| 6 | 0x5d8670 | 0x5d8685 | 2 | 2 |
| 7 | 0x5d8687 | 0x5d8687 | 1 | 1 |
| 8 | 0x5d868d | 0x5d86cd | 2 | 2 |
| 9 | 0x5d86cf | 0x5d86cf | 1 | 1 |
| 10 | 0x5d86d5 | 0x5d86e9 | 2 | 2 |
| 11 | 0x5d86eb | 0x5d86eb | 1 | 1 |
| 12 | 0x5d86f1 | 0x5d8736 | 2 | 2 |
| 13 | 0x5d8738 | 0x5d8788 | 1 | 2 |
| 14 | 0x5d87b1 | 0x5d87ce | 2 | 2 |
| 15 | 0x5d87d0 | 0x5d87d0 | 1 | 1 |
| 16 | 0x5d878a | 0x5d87a7 | 1 | 2 |
| 17 | 0x5d87a9 | 0x5d87af | 1 | 1 |
| 18 | 0x5d87da | 0x5d87e7 | 4 | 1 |
| 19 | 0x5d87ea | 0x5d8816 | 2 | 2 |
| 20 | 0x5d8822 | 0x5d882d | 1 | 2 |
| 21 | 0x5d882f | 0x5d8831 | 1 | 1 |
| 22 | 0x5d8818 | 0x5d8820 | 1 | 1 |
| 23 | 0x5d8837 | 0x5d8846 | 3 | 2 |
| 24 | 0x5d8848 | 0x5d8848 | 1 | 1 |
| 25 | 0x5d884e | 0x5d8862 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `extraout_ST1` | local | 1 |
| `fStack_44` | local | 7 |
| `fVar1` | local | 2 |
| `fVar13` | local | 3 |
| `fVar14` | local | 3 |
| `fVar2` | local | 2 |
| `fVar3` | local | 7 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 3 |
| `fVar9` | local | 3 |
| `iVar10` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar11` | local | 2 |
| `uVar12` | local | 2 |
| `uVar15` | local | 3 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0990, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d8590["FUN_005d8590"]
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_005d8590 -->|"call"| FUN_007f0990_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d8590 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d8590 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d8590 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005d8590 -->|"call"| FUN_00821b40_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005d8590 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005d8590 -->|"call"| FUN_0059c910_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x5d85a5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d862e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d864b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d86a1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5d86b2` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5d8753` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5d875c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9d13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
