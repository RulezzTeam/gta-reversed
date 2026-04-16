# Function: `FUN_0045d760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45d760` |
| **Signature** | `undefined FUN_0045d760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x45d760\n0x45d76d"]
    BB1["Block 1\n0x45d773\n0x45d7b7"]
    BB2["Block 2\n0x45d7b9\n0x45d7b9"]
    BB3["Block 3\n0x45d7bb\n0x45d7c8"]
    BB4["Block 4\n0x45d7ca\n0x45d7dd"]
    BB5["Block 5\n0x45d7df\n0x45d7df"]
    BB6["Block 6\n0x45d7e1\n0x45d7ec"]
    BB7["Block 7\n0x45d7f2\n0x45d7f9"]
    BB8["Block 8\n0x45d7ff\n0x45d807"]
    BB9["Block 9\n0x45d80e\n0x45d80e"]
    BB10["Block 10\n0x45d809\n0x45d80c"]
    BB11["Block 11\n0x45d813\n0x45d85b"]
    BB12["Block 12\n0x45d895\n0x45d89b"]
    BB13["Block 13\n0x45d85d\n0x45d874"]
    BB14["Block 14\n0x45d876\n0x45d878"]
    BB15["Block 15\n0x45d87e\n0x45d88c"]
    BB16["Block 16\n0x45d89d\n0x45d8a2"]
    BB17["Block 17\n0x45d88e\n0x45d893"]
    BB18["Block 18\n0x45d8a4\n0x45d8db"]
    BB19["Block 19\n0x45d8e1\n0x45d8e1"]
    BB20["Block 20\n0x45d8eb\n0x45d8f2"]
    BB21["Block 21\n0x45d903\n0x45d90a"]
    BB22["Block 22\n0x45d910\n0x45d93c"]
    BB23["Block 23\n0x45d93e\n0x45d950"]
    BB24["Block 24\n0x45d99c\n0x45d9bd"]
    BB25["Block 25\n0x45d9cb\n0x45d9dc"]
    BB26["Block 26\n0x45d9de\n0x45d9de"]
    BB27["Block 27\n0x45d9bf\n0x45d9c9"]
    BB28["Block 28\n0x45d952\n0x45d96f"]
    BB29["Block 29\n0x45d97d\n0x45d98e"]
    BB30["Block 30\n0x45d990\n0x45d99a"]
    BB31["Block 31\n0x45d971\n0x45d97b"]
    BB32["Block 32\n0x45d9e8\n0x45dad3"]
    BB33["Block 33\n0x45dad9\n0x45db7a"]
    BB34["Block 34\n0x45db7e\n0x45dd58"]
    BB35["Block 35\n0x45d8f4\n0x45d8fe"]
    BB36["Block 36\n0x45dd5d\n0x45dd78"]
    BB37["Block 37\n0x45dd7a\n0x45dd86"]
    BB38["Block 38\n0x45dd88\n0x45dd9e"]
    BB39["Block 39\n0x45dda0\n0x45ddae"]
    BB40["Block 40\n0x45ddb0\n0x45ddc8"]
    BB41["Block 41\n0x45ddca\n0x45ddd0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB36
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB36
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45d760 | 0x45d76d | 0 | 2 |
| 1 | 0x45d773 | 0x45d7b7 | 1 | 2 |
| 2 | 0x45d7b9 | 0x45d7b9 | 1 | 1 |
| 3 | 0x45d7bb | 0x45d7c8 | 2 | 2 |
| 4 | 0x45d7ca | 0x45d7dd | 1 | 2 |
| 5 | 0x45d7df | 0x45d7df | 1 | 1 |
| 6 | 0x45d7e1 | 0x45d7ec | 2 | 2 |
| 7 | 0x45d7f2 | 0x45d7f9 | 2 | 2 |
| 8 | 0x45d7ff | 0x45d807 | 1 | 2 |
| 9 | 0x45d80e | 0x45d80e | 1 | 1 |
| 10 | 0x45d809 | 0x45d80c | 1 | 1 |
| 11 | 0x45d813 | 0x45d85b | 2 | 2 |
| 12 | 0x45d895 | 0x45d89b | 1 | 1 |
| 13 | 0x45d85d | 0x45d874 | 1 | 2 |
| 14 | 0x45d876 | 0x45d878 | 1 | 1 |
| 15 | 0x45d87e | 0x45d88c | 3 | 2 |
| 16 | 0x45d89d | 0x45d8a2 | 1 | 1 |
| 17 | 0x45d88e | 0x45d893 | 1 | 1 |
| 18 | 0x45d8a4 | 0x45d8db | 2 | 1 |
| 19 | 0x45d8e1 | 0x45d8e1 | 2 | 1 |
| 20 | 0x45d8eb | 0x45d8f2 | 2 | 2 |
| 21 | 0x45d903 | 0x45d90a | 1 | 2 |
| 22 | 0x45d910 | 0x45d93c | 1 | 2 |
| 23 | 0x45d93e | 0x45d950 | 1 | 2 |
| 24 | 0x45d99c | 0x45d9bd | 2 | 2 |
| 25 | 0x45d9cb | 0x45d9dc | 1 | 2 |
| 26 | 0x45d9de | 0x45d9de | 1 | 1 |
| 27 | 0x45d9bf | 0x45d9c9 | 1 | 1 |
| 28 | 0x45d952 | 0x45d96f | 1 | 2 |
| 29 | 0x45d97d | 0x45d98e | 1 | 2 |
| 30 | 0x45d990 | 0x45d99a | 1 | 1 |
| 31 | 0x45d971 | 0x45d97b | 1 | 1 |
| 32 | 0x45d9e8 | 0x45dad3 | 6 | 2 |
| 33 | 0x45dad9 | 0x45db7a | 1 | 1 |
| 34 | 0x45db7e | 0x45dd58 | 2 | 1 |
| 35 | 0x45d8f4 | 0x45d8fe | 1 | 1 |
| 36 | 0x45dd5d | 0x45dd78 | 4 | 2 |
| 37 | 0x45dd7a | 0x45dd86 | 1 | 2 |
| 38 | 0x45dd88 | 0x45dd9e | 1 | 1 |
| 39 | 0x45dda0 | 0x45ddae | 2 | 2 |
| 40 | 0x45ddb0 | 0x45ddc8 | 1 | 1 |
| 41 | 0x45ddca | 0x45ddd0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `cVar3` | local | 2 |
| `fStack_24` | local | 13 |
| `fStack_28` | local | 13 |
| `fStack_2c` | local | 13 |
| `fStack_30` | local | 30 |
| `fStack_40` | local | 25 |
| `fStack_44` | local | 25 |
| `fStack_48` | local | 25 |
| `fStack_58` | local | 29 |
| `fStack_5c` | local | 31 |
| `fStack_60` | local | 30 |
| `fStack_64` | local | 29 |
| `fStack_68` | local | 29 |
| `fStack_6c` | local | 30 |
| `fStack_70` | local | 30 |
| `fStack_74` | local | 30 |
| `fStack_78` | local | 30 |
| `fStack_7c` | local | 30 |
| `fStack_80` | local | 30 |
| `fStack_84` | local | 30 |
| `fVar1` | local | 6 |
| `fVar8` | local | 2 |
| `fVar9` | local | 3 |
| `iVar5` | local | 6 |
| `pfVar4` | local | 1 |
| `pfVar7` | local | 7 |
| `puVar6` | local | 2 |
| `uStack_34` | local | 23 |
| `uStack_38` | local | 23 |
| `uStack_3c` | local | 23 |
| `uStack_4c` | local | 25 |
| `uStack_50` | local | 25 |
| `uStack_54` | local | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0045d760["FUN_0045d760"]
    FUN_01562050_caller["FUN_01562050"]
    FUN_01562050_caller --> FUN_0045d760
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0045d760 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0045d760 -->|"call"| FUN_0053fb70_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0045d760 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0045d760 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0045d760 -->|"call"| FUN_0056e010_callee
    None_callee[""]
    FUN_0045d760 -->|"call"| None_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0045d760 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0045d760 -->|"call"| FUN_0053fb70_callee
    None_callee[""]
    FUN_0045d760 -->|"call"| None_callee
    None_callee[""]
    FUN_0045d760 -->|"call"| None_callee
    None_callee[""]
    FUN_0045d760 -->|"call"| None_callee
    None_callee[""]
    FUN_0045d760 -->|"call"| None_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0045d760 -->|"call"| FUN_0056ba00_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0045d760 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0045d760 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0045d760 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0045d760 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01562050` | `—` | `0x1562050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x45d775` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x45d78c` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x45d81a` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x45d8ab` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x45d8c7` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x45d8d9` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x45d932` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x45d946` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x45d9f4` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x45da1a` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x45da36` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x45da6c` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x45dac8` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x45db39` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x45dbc6` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x45dc0a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x45dc2a` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x45dc3e` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x45dc5e` | No | No |  |
| `FUN_005150e0` | `—` | `0x5150e0` | `0x45dd41` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x45dd47` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x45dd4d` | No | No |  |
| `FUN_007f1170` | `—` | `0x7f1170` | `0x45dd53` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x45dd69` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x45dd7c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x45dd8a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x45dda4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x45ddb4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156208e` | FUN_01562050 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x97fae0` | — | FUN_0045d760 | — | READ | Yes | Yes |
