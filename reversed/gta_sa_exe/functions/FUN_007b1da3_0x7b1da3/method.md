# Function: `FUN_007b1da3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b1da3` |
| **Signature** | `undefined FUN_007b1da3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1da3\n0x7b1dea"]
    BB1["Block 1\n0x7b1dec\n0x7b1e07"]
    BB2["Block 2\n0x7b1e0d\n0x7b1e25"]
    BB3["Block 3\n0x7b1e2b\n0x7b1e35"]
    BB4["Block 4\n0x7b1e45\n0x7b1e49"]
    BB5["Block 5\n0x7b1e37\n0x7b1e43"]
    BB6["Block 6\n0x7b1e4c\n0x7b1e4e"]
    BB7["Block 7\n0x7b1e50\n0x7b1f00"]
    BB8["Block 8\n0x7b1e5a\n0x7b1e61"]
    BB9["Block 9\n0x7b1e6a\n0x7b1e6a"]
    BB10["Block 10\n0x7b1e63\n0x7b1e68"]
    BB11["Block 11\n0x7b1e6f\n0x7b1e7d"]
    BB12["Block 12\n0x7b1efc\n0x7b1f00"]
    BB13["Block 13\n0x7b1e7f\n0x7b1e8b"]
    BB14["Block 14\n0x7b1efc\n0x7b1f00"]
    BB15["Block 15\n0x7b1e8d\n0x7b1e9f"]
    BB16["Block 16\n0x7b1ea2\n0x7b1ea2"]
    BB17["Block 17\n0x7b1ea2\n0x7b1ea2"]
    BB18["Block 18\n0x7b1ea4\n0x7b1ea6"]
    BB19["Block 19\n0x7b1ea9\n0x7b1ea9"]
    BB20["Block 20\n0x7b1ea9\n0x7b1ea9"]
    BB21["Block 21\n0x7b1eab\n0x7b1eb8"]
    BB22["Block 22\n0x7b1ebb\n0x7b1ebb"]
    BB23["Block 23\n0x7b1ebb\n0x7b1ebb"]
    BB24["Block 24\n0x7b1ebd\n0x7b1ebf"]
    BB25["Block 25\n0x7b1ec2\n0x7b1ec2"]
    BB26["Block 26\n0x7b1ec2\n0x7b1ec2"]
    BB27["Block 27\n0x7b1ec4\n0x7b1ed2"]
    BB28["Block 28\n0x7b1ed4\n0x7b1ed4"]
    BB29["Block 29\n0x7b1ed6\n0x7b1ee7"]
    BB30["Block 30\n0x7b1ee9\n0x7b1eeb"]
    BB31["Block 31\n0x7b1ef0\n0x7b1ef6"]
    BB32["Block 32\n0x7b1ef9\n0x7b1f00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b1da3 | 0x7b1dea | 0 | 2 |
| 1 | 0x7b1dec | 0x7b1e07 | 1 | 2 |
| 2 | 0x7b1e0d | 0x7b1e25 | 1 | 2 |
| 3 | 0x7b1e2b | 0x7b1e35 | 2 | 2 |
| 4 | 0x7b1e45 | 0x7b1e49 | 1 | 1 |
| 5 | 0x7b1e37 | 0x7b1e43 | 1 | 1 |
| 6 | 0x7b1e4c | 0x7b1e4e | 2 | 2 |
| 7 | 0x7b1e50 | 0x7b1f00 | 1 | 0 |
| 8 | 0x7b1e5a | 0x7b1e61 | 1 | 2 |
| 9 | 0x7b1e6a | 0x7b1e6a | 1 | 1 |
| 10 | 0x7b1e63 | 0x7b1e68 | 1 | 1 |
| 11 | 0x7b1e6f | 0x7b1e7d | 2 | 2 |
| 12 | 0x7b1efc | 0x7b1f00 | 1 | 0 |
| 13 | 0x7b1e7f | 0x7b1e8b | 1 | 2 |
| 14 | 0x7b1efc | 0x7b1f00 | 1 | 0 |
| 15 | 0x7b1e8d | 0x7b1e9f | 1 | 1 |
| 16 | 0x7b1ea2 | 0x7b1ea2 | 2 | 2 |
| 17 | 0x7b1ea2 | 0x7b1ea2 | 1 | 1 |
| 18 | 0x7b1ea4 | 0x7b1ea6 | 1 | 1 |
| 19 | 0x7b1ea9 | 0x7b1ea9 | 2 | 2 |
| 20 | 0x7b1ea9 | 0x7b1ea9 | 1 | 1 |
| 21 | 0x7b1eab | 0x7b1eb8 | 1 | 1 |
| 22 | 0x7b1ebb | 0x7b1ebb | 2 | 2 |
| 23 | 0x7b1ebb | 0x7b1ebb | 1 | 1 |
| 24 | 0x7b1ebd | 0x7b1ebf | 1 | 1 |
| 25 | 0x7b1ec2 | 0x7b1ec2 | 2 | 2 |
| 26 | 0x7b1ec2 | 0x7b1ec2 | 1 | 1 |
| 27 | 0x7b1ec4 | 0x7b1ed2 | 1 | 2 |
| 28 | 0x7b1ed4 | 0x7b1ed4 | 1 | 1 |
| 29 | 0x7b1ed6 | 0x7b1ee7 | 2 | 2 |
| 30 | 0x7b1ee9 | 0x7b1eeb | 1 | 1 |
| 31 | 0x7b1ef0 | 0x7b1ef6 | 2 | 1 |
| 32 | 0x7b1ef9 | 0x7b1f00 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 10 |
| `iVar4` | local | 2 |
| `iVar5` | local | 7 |
| `in_ECX` | local | 1 |
| `puStack_14` | local | 12 |
| `puStack_c` | local | 11 |
| `puVar1` | local | 1 |
| `puVar7` | local | 12 |
| `puVar8` | local | 12 |
| `pvVar2` | local | 1 |
| `uStack_10` | local | 11 |
| `uStack_8` | local | 14 |
| `uVar3` | local | 6 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000194, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001b4, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xfffffffffffffff4, 4) |
| global_write | addr: (stack, 0xffffffffffffffec, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b1da3["FUN_007b1da3"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007b1da3
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b1da3 -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b1da3 -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b1da3 -->|"call"| FUN_007aeeca_callee
    operator_new_callee["operator_new"]
    FUN_007b1da3 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007b1da3 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007b1da3 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007b1da3 -->|"call"| FUN_007854e4_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007b1da3 -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b1de0` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b1dfd` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b1e1b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b1e2d` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7b1e39` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7b1e76` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7b1e84` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7b1eeb` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5cd4` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8b01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab6bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
