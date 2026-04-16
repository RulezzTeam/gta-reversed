# Function: `FUN_0060259d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60259d` |
| **Signature** | `undefined FUN_0060259d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x60259d\n0x60259d"]
    BB1["Block 1\n0x6025a3\n0x6025ac"]
    BB2["Block 2\n0x6025b2\n0x6025e5"]
    BB3["Block 3\n0x6025eb\n0x602602"]
    BB4["Block 4\n0x602609\n0x602609"]
    BB5["Block 5\n0x602604\n0x602607"]
    BB6["Block 6\n0x60260c\n0x602662"]
    BB7["Block 7\n0x602664\n0x602679"]
    BB8["Block 8\n0x60267c\n0x60269b"]
    BB9["Block 9\n0x6026a2\n0x6026a2"]
    BB10["Block 10\n0x60269d\n0x6026a0"]
    BB11["Block 11\n0x6026a5\n0x6026d9"]
    BB12["Block 12\n0x6026dc\n0x6026ee"]
    BB13["Block 13\n0x6026f0\n0x6026f0"]
    BB14["Block 14\n0x6026f3\n0x60271b"]
    BB15["Block 15\n0x602721\n0x602728"]
    BB16["Block 16\n0x60272a\n0x602753"]
    BB17["Block 17\n0x602755\n0x602755"]
    BB18["Block 18\n0x602758\n0x602785"]
    BB19["Block 19\n0x602896\n0x60289a"]
    BB20["Block 20\n0x60278b\n0x602790"]
    BB21["Block 21\n0x602792\n0x602792"]
    BB22["Block 22\n0x602795\n0x6027b3"]
    BB23["Block 23\n0x6027b9\n0x6027dc"]
    BB24["Block 24\n0x6027e0\n0x6027ff"]
    BB25["Block 25\n0x602833\n0x602839"]
    BB26["Block 26\n0x602801\n0x602803"]
    BB27["Block 27\n0x602805\n0x60280e"]
    BB28["Block 28\n0x602810\n0x602812"]
    BB29["Block 29\n0x602814\n0x60281a"]
    BB30["Block 30\n0x60281c\n0x60281e"]
    BB31["Block 31\n0x602840\n0x602848"]
    BB32["Block 32\n0x60284a\n0x60284b"]
    BB33["Block 33\n0x602850\n0x602870"]
    BB34["Block 34\n0x602872\n0x602889"]
    BB35["Block 35\n0x60288c\n0x60288c"]
    BB36["Block 36\n0x602820\n0x602827"]
    BB37["Block 37\n0x602829\n0x602830"]
    BB38["Block 38\n0x602896\n0x60289a"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB38
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB38
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB38
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB38
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB24
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60259d | 0x60259d | 0 | 2 |
| 1 | 0x6025a3 | 0x6025ac | 1 | 2 |
| 2 | 0x6025b2 | 0x6025e5 | 1 | 2 |
| 3 | 0x6025eb | 0x602602 | 1 | 2 |
| 4 | 0x602609 | 0x602609 | 1 | 1 |
| 5 | 0x602604 | 0x602607 | 1 | 1 |
| 6 | 0x60260c | 0x602662 | 2 | 2 |
| 7 | 0x602664 | 0x602679 | 1 | 1 |
| 8 | 0x60267c | 0x60269b | 2 | 2 |
| 9 | 0x6026a2 | 0x6026a2 | 1 | 1 |
| 10 | 0x60269d | 0x6026a0 | 1 | 1 |
| 11 | 0x6026a5 | 0x6026d9 | 2 | 1 |
| 12 | 0x6026dc | 0x6026ee | 2 | 2 |
| 13 | 0x6026f0 | 0x6026f0 | 1 | 1 |
| 14 | 0x6026f3 | 0x60271b | 2 | 2 |
| 15 | 0x602721 | 0x602728 | 1 | 2 |
| 16 | 0x60272a | 0x602753 | 1 | 2 |
| 17 | 0x602755 | 0x602755 | 1 | 1 |
| 18 | 0x602758 | 0x602785 | 2 | 2 |
| 19 | 0x602896 | 0x60289a | 1 | 0 |
| 20 | 0x60278b | 0x602790 | 2 | 2 |
| 21 | 0x602792 | 0x602792 | 1 | 1 |
| 22 | 0x602795 | 0x6027b3 | 2 | 2 |
| 23 | 0x6027b9 | 0x6027dc | 1 | 1 |
| 24 | 0x6027e0 | 0x6027ff | 2 | 2 |
| 25 | 0x602833 | 0x602839 | 1 | 1 |
| 26 | 0x602801 | 0x602803 | 1 | 2 |
| 27 | 0x602805 | 0x60280e | 1 | 2 |
| 28 | 0x602810 | 0x602812 | 1 | 2 |
| 29 | 0x602814 | 0x60281a | 2 | 2 |
| 30 | 0x60281c | 0x60281e | 1 | 2 |
| 31 | 0x602840 | 0x602848 | 3 | 2 |
| 32 | 0x60284a | 0x60284b | 1 | 1 |
| 33 | 0x602850 | 0x602870 | 2 | 2 |
| 34 | 0x602872 | 0x602889 | 1 | 0 |
| 35 | 0x60288c | 0x60288c | 1 | 1 |
| 36 | 0x602820 | 0x602827 | 3 | 2 |
| 37 | 0x602829 | 0x602830 | 1 | 0 |
| 38 | 0x602896 | 0x60289a | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fStack0000000c` | local | 8 |
| `fStack00000010` | local | 8 |
| `fStack00000014` | local | 8 |
| `fVar11` | local | 1 |
| `fVar3` | local | 1 |
| `iVar6` | local | 4 |
| `iVar8` | local | 4 |
| `iVar9` | local | 4 |
| `in_ZF` | local | 1 |
| `in_stack_00000018` | local | 10 |
| `in_stack_0000001c` | local | 10 |
| `in_stack_00000020` | local | 10 |
| `in_stack_00000024` | local | 9 |
| `in_stack_00000028` | local | 9 |
| `in_stack_00000034` | local | 8 |
| `in_stack_00000038` | local | 8 |
| `pfVar2` | local | 1 |
| `pfVar7` | local | 12 |
| `piVar1` | local | 1 |
| `piVar10` | local | 3 |
| `uStack00000007` | local | 4 |
| `uVar4` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c970, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060259d["FUN_0060259d"]
    FUN_00401f31_caller["FUN_00401f31"]
    FUN_00401f31_caller --> FUN_0060259d
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0060259d -->|"call"| FUN_0056e210_callee
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_0060259d -->|"call"| FUN_0059c970_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0060259d -->|"call"| FUN_0056a490_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0060259d -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0060259d -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401f31` | `—` | `0x401f31` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6025f3` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x602652` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x6027a9` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x60284b` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x602860` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401f38` | FUN_00401f31 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x602896` | FUN_0060259d | FUN_0060259d | — | CONDITIONAL_JUMP | No | Yes |
