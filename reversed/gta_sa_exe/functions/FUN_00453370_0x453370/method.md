# Function: `FUN_00453370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x453370` |
| **Signature** | `undefined FUN_00453370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x453370\n0x45337f"]
    BB1["Block 1\n0x453385\n0x4533c6"]
    BB2["Block 2\n0x4533c8\n0x4533d6"]
    BB3["Block 3\n0x4533db\n0x4533e7"]
    BB4["Block 4\n0x4533e9\n0x4533f7"]
    BB5["Block 5\n0x4533fc\n0x453408"]
    BB6["Block 6\n0x45340a\n0x453418"]
    BB7["Block 7\n0x45341d\n0x453428"]
    BB8["Block 8\n0x45342a\n0x453438"]
    BB9["Block 9\n0x45343d\n0x453449"]
    BB10["Block 10\n0x45344b\n0x453459"]
    BB11["Block 11\n0x45345e\n0x453471"]
    BB12["Block 12\n0x453473\n0x453481"]
    BB13["Block 13\n0x453486\n0x4534c1"]
    BB14["Block 14\n0x4534c7\n0x4534f7"]
    BB15["Block 15\n0x4534fd\n0x453533"]
    BB16["Block 16\n0x453539\n0x453571"]
    BB17["Block 17\n0x453577\n0x453588"]
    BB18["Block 18\n0x453590\n0x45359d"]
    BB19["Block 19\n0x4535a0\n0x4535a4"]
    BB20["Block 20\n0x4535a6\n0x4535db"]
    BB21["Block 21\n0x4535dd\n0x4535dd"]
    BB22["Block 22\n0x4535df\n0x4535e8"]
    BB23["Block 23\n0x4535ea\n0x4535ff"]
    BB24["Block 24\n0x453601\n0x45360a"]
    BB25["Block 25\n0x45360c\n0x453611"]
    BB26["Block 26\n0x453617\n0x453624"]
    BB27["Block 27\n0x45362a\n0x453634"]
    BB28["Block 28\n0x45363b\n0x45363f"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB19
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x453370 | 0x45337f | 0 | 2 |
| 1 | 0x453385 | 0x4533c6 | 1 | 2 |
| 2 | 0x4533c8 | 0x4533d6 | 1 | 1 |
| 3 | 0x4533db | 0x4533e7 | 2 | 2 |
| 4 | 0x4533e9 | 0x4533f7 | 1 | 1 |
| 5 | 0x4533fc | 0x453408 | 2 | 2 |
| 6 | 0x45340a | 0x453418 | 1 | 1 |
| 7 | 0x45341d | 0x453428 | 2 | 2 |
| 8 | 0x45342a | 0x453438 | 1 | 1 |
| 9 | 0x45343d | 0x453449 | 2 | 2 |
| 10 | 0x45344b | 0x453459 | 1 | 1 |
| 11 | 0x45345e | 0x453471 | 2 | 2 |
| 12 | 0x453473 | 0x453481 | 1 | 1 |
| 13 | 0x453486 | 0x4534c1 | 2 | 2 |
| 14 | 0x4534c7 | 0x4534f7 | 1 | 2 |
| 15 | 0x4534fd | 0x453533 | 1 | 2 |
| 16 | 0x453539 | 0x453571 | 1 | 2 |
| 17 | 0x453577 | 0x453588 | 1 | 1 |
| 18 | 0x453590 | 0x45359d | 2 | 1 |
| 19 | 0x4535a0 | 0x4535a4 | 2 | 2 |
| 20 | 0x4535a6 | 0x4535db | 1 | 2 |
| 21 | 0x4535dd | 0x4535dd | 1 | 1 |
| 22 | 0x4535df | 0x4535e8 | 2 | 2 |
| 23 | 0x4535ea | 0x4535ff | 1 | 2 |
| 24 | 0x453601 | 0x45360a | 1 | 2 |
| 25 | 0x45360c | 0x453611 | 1 | 1 |
| 26 | 0x453617 | 0x453624 | 5 | 2 |
| 27 | 0x45362a | 0x453634 | 1 | 2 |
| 28 | 0x45363b | 0x45363f | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 6 |
| `fVar13` | local | 3 |
| `fVar14` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iStack_3c` | local | 3 |
| `iVar15` | local | 8 |
| `iVar17` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `pfVar16` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | char * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00453370["FUN_00453370"]
    FUN_00535300_callee["FUN_00535300"]
    FUN_00453370 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00453370 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00453370 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453370 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453370 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453370 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453370 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453370 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453370 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453370 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453370 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453370 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453370 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453370 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453370 -->|"call"| FUN_0054f1b0_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_00453370 -->|"call"| FUN_00534250_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_00453370 -->|"call"| FUN_00534250_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x453387` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x45339b` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x4533af` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x4533ca` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4533d6` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x4533eb` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4533f7` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x45340c` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x453418` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x45342c` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x453438` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x45344d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x453459` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x453475` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x453481` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x4534af` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x4534e3` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x453519` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x453555` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x453678` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
