# Function: `FUN_0051cc36`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51cc36` |
| **Signature** | `undefined FUN_0051cc36(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x51cc36\n0x51cc4c"]
    BB1["Block 1\n0x51d087\n0x51d093"]
    BB2["Block 2\n0x51cc52\n0x51cc59"]
    BB3["Block 3\n0x51d087\n0x51d093"]
    BB4["Block 4\n0x51cc5f\n0x51ccc7"]
    BB5["Block 5\n0x51cccd\n0x51ccde"]
    BB6["Block 6\n0x51cce0\n0x51ccef"]
    BB7["Block 7\n0x51ccf5\n0x51cd4e"]
    BB8["Block 8\n0x51d080\n0x51d093"]
    BB9["Block 9\n0x51cd54\n0x51cd68"]
    BB10["Block 10\n0x51cd6a\n0x51cd76"]
    BB11["Block 11\n0x51cd7c\n0x51cd90"]
    BB12["Block 12\n0x51cd92\n0x51cd9e"]
    BB13["Block 13\n0x51cda4\n0x51cdae"]
    BB14["Block 14\n0x51cdb0\n0x51cdb0"]
    BB15["Block 15\n0x51cdba\n0x51d05c"]
    BB16["Block 16\n0x51d05e\n0x51d067"]
    BB17["Block 17\n0x51d06f\n0x51d073"]
    BB18["Block 18\n0x51d096\n0x51d09f"]
    BB19["Block 19\n0x51d0a1\n0x51d0a1"]
    BB20["Block 20\n0x51d075\n0x51d07e"]
    BB21["Block 21\n0x51d080\n0x51d093"]
    BB22["Block 22\n0x51d0a7\n0x51d0c2"]
    BB23["Block 23\n0x51d0c4\n0x51d0f1"]
    BB24["Block 24\n0x51d080\n0x51d093"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB24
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
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51cc36 | 0x51cc4c | 0 | 2 |
| 1 | 0x51d087 | 0x51d093 | 1 | 0 |
| 2 | 0x51cc52 | 0x51cc59 | 1 | 2 |
| 3 | 0x51d087 | 0x51d093 | 1 | 0 |
| 4 | 0x51cc5f | 0x51ccc7 | 1 | 2 |
| 5 | 0x51cccd | 0x51ccde | 1 | 2 |
| 6 | 0x51cce0 | 0x51ccef | 1 | 2 |
| 7 | 0x51ccf5 | 0x51cd4e | 2 | 2 |
| 8 | 0x51d080 | 0x51d093 | 1 | 0 |
| 9 | 0x51cd54 | 0x51cd68 | 1 | 2 |
| 10 | 0x51cd6a | 0x51cd76 | 1 | 1 |
| 11 | 0x51cd7c | 0x51cd90 | 2 | 2 |
| 12 | 0x51cd92 | 0x51cd9e | 1 | 1 |
| 13 | 0x51cda4 | 0x51cdae | 2 | 2 |
| 14 | 0x51cdb0 | 0x51cdb0 | 1 | 1 |
| 15 | 0x51cdba | 0x51d05c | 3 | 2 |
| 16 | 0x51d05e | 0x51d067 | 1 | 1 |
| 17 | 0x51d06f | 0x51d073 | 2 | 2 |
| 18 | 0x51d096 | 0x51d09f | 1 | 2 |
| 19 | 0x51d0a1 | 0x51d0a1 | 1 | 1 |
| 20 | 0x51d075 | 0x51d07e | 1 | 2 |
| 21 | 0x51d080 | 0x51d093 | 1 | 0 |
| 22 | 0x51d0a7 | 0x51d0c2 | 3 | 2 |
| 23 | 0x51d0c4 | 0x51d0f1 | 1 | 0 |
| 24 | 0x51d080 | 0x51d093 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `fVar7` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 13 |
| `param_10` | param | 13 |
| `param_2` | param | 13 |
| `param_3` | param | 13 |
| `param_4` | param | 12 |
| `param_5` | param | 12 |
| `param_6` | param | 12 |
| `param_7` | param | 13 |
| `param_8` | param | 12 |
| `param_9` | param | 12 |
| `puStack_14` | local | 13 |
| `puStack_18` | local | 13 |
| `puStack_1c` | local | 13 |
| `puStack_20` | local | 13 |
| `puStack_24` | local | 13 |
| `puStack_28` | local | 13 |
| `puStack_2c` | local | 13 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_7 | int |
| parameter | param_6 | float |
| parameter | param_9 | float |
| parameter | param_8 | float |
| parameter | param_10 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x517130, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x517400, 8) |
| call_arg | callee: (ram, 0x50dd70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0051cc36["FUN_0051cc36"]
    FUN_0040801d_caller["FUN_0040801d"]
    FUN_0040801d_caller --> FUN_0051cc36
    thunk_FUN_00407e04_callee["thunk_FUN_00407e04"]
    FUN_0051cc36 -->|"call"| thunk_FUN_00407e04_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0051cc36 -->|"call"| FUN_0056ba00_callee
    _rand_callee["_rand"]
    FUN_0051cc36 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0051cc36 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0051cc36 -->|"call"| _rand_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0051cc36 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0051cc36 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_0051cc36 -->|"call"| None_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0051cc36 -->|"call"| FUN_0056ba00_callee
    FUN_00517400_callee["FUN_00517400"]
    FUN_0051cc36 -->|"call"| FUN_00517400_callee
    FUN_0050dd70_callee["FUN_0050dd70"]
    FUN_0051cc36 -->|"call"| FUN_0050dd70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040801d` | `—` | `0x40801d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00407e04` | `—` | `0x517130` | `0x51cca9` | No | Yes | FUN_00407e04 |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51cd3e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51cd5e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51cd86` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51cda4` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51ce11` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51ce1a` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51cfb3` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51d039` | No | No |  |
| `FUN_00517400` | `—` | `0x517400` | `0x51d0bb` | No | No |  |
| `FUN_0050dd70` | `—` | `0x50dd70` | `0x51d0e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408023` | FUN_0040801d | — | UNCONDITIONAL_CALL | Yes | Yes |
