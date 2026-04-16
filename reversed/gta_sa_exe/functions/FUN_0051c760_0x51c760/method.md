# Function: `FUN_0051c760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51c760` |
| **Signature** | `undefined FUN_0051c760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x51c760\n0x51c77c"]
    BB1["Block 1\n0x51c83f\n0x51c84b"]
    BB2["Block 2\n0x51c782\n0x51c789"]
    BB3["Block 3\n0x51c83f\n0x51c84b"]
    BB4["Block 4\n0x51c78f\n0x51c7f7"]
    BB5["Block 5\n0x51c7f9\n0x51c80a"]
    BB6["Block 6\n0x51c80c\n0x51c81b"]
    BB7["Block 7\n0x51c84e\n0x51c8aa"]
    BB8["Block 8\n0x51c838\n0x51c84b"]
    BB9["Block 9\n0x51c8ac\n0x51c8c0"]
    BB10["Block 10\n0x51c8c2\n0x51c8ce"]
    BB11["Block 11\n0x51c8d4\n0x51c8de"]
    BB12["Block 12\n0x51c8e0\n0x51c8e0"]
    BB13["Block 13\n0x51c81d\n0x51c832"]
    BB14["Block 14\n0x51c838\n0x51c84b"]
    BB15["Block 15\n0x51c8ea\n0x51cb9f"]
    BB16["Block 16\n0x51cba1\n0x51cbaa"]
    BB17["Block 17\n0x51cbb2\n0x51cbb6"]
    BB18["Block 18\n0x51cbc8\n0x51cbd1"]
    BB19["Block 19\n0x51cbd3\n0x51cbd3"]
    BB20["Block 20\n0x51cbb8\n0x51cbc1"]
    BB21["Block 21\n0x51c838\n0x51c84b"]
    BB22["Block 22\n0x51cbd9\n0x51cbf4"]
    BB23["Block 23\n0x51cbfa\n0x51cc27"]
    BB24["Block 24\n0x51c838\n0x51c84b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB24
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
| 0 | 0x51c760 | 0x51c77c | 0 | 2 |
| 1 | 0x51c83f | 0x51c84b | 1 | 0 |
| 2 | 0x51c782 | 0x51c789 | 1 | 2 |
| 3 | 0x51c83f | 0x51c84b | 1 | 0 |
| 4 | 0x51c78f | 0x51c7f7 | 1 | 2 |
| 5 | 0x51c7f9 | 0x51c80a | 1 | 2 |
| 6 | 0x51c80c | 0x51c81b | 1 | 2 |
| 7 | 0x51c84e | 0x51c8aa | 2 | 2 |
| 8 | 0x51c838 | 0x51c84b | 1 | 0 |
| 9 | 0x51c8ac | 0x51c8c0 | 1 | 2 |
| 10 | 0x51c8c2 | 0x51c8ce | 1 | 1 |
| 11 | 0x51c8d4 | 0x51c8de | 2 | 2 |
| 12 | 0x51c8e0 | 0x51c8e0 | 1 | 1 |
| 13 | 0x51c81d | 0x51c832 | 1 | 2 |
| 14 | 0x51c838 | 0x51c84b | 1 | 0 |
| 15 | 0x51c8ea | 0x51cb9f | 3 | 2 |
| 16 | 0x51cba1 | 0x51cbaa | 1 | 1 |
| 17 | 0x51cbb2 | 0x51cbb6 | 2 | 2 |
| 18 | 0x51cbc8 | 0x51cbd1 | 1 | 2 |
| 19 | 0x51cbd3 | 0x51cbd3 | 1 | 1 |
| 20 | 0x51cbb8 | 0x51cbc1 | 1 | 2 |
| 21 | 0x51c838 | 0x51c84b | 1 | 0 |
| 22 | 0x51cbd9 | 0x51cbf4 | 3 | 2 |
| 23 | 0x51cbfa | 0x51cc27 | 1 | 0 |
| 24 | 0x51c838 | 0x51c84b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `fStack_c0` | local | 3 |
| `fStack_c4` | local | 3 |
| `fStack_d0` | local | 9 |
| `fStack_d4` | local | 9 |
| `fStack_d8` | local | 9 |
| `fStack_dc` | local | 9 |
| `fStack_e0` | local | 9 |
| `fStack_e4` | local | 9 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar7` | local | 2 |
| `iStack_cc` | local | 11 |
| `iVar5` | local | 2 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `pfStack_10c` | local | 13 |
| `pfStack_114` | local | 13 |
| `pfStack_118` | local | 13 |
| `pfVar3` | local | 1 |
| `puStack_100` | local | 13 |
| `puStack_104` | local | 13 |
| `puStack_108` | local | 13 |
| `puStack_110` | local | 13 |
| `puStack_c8` | local | 6 |
| `puStack_e8` | local | 7 |
| `puStack_ec` | local | 7 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x517130, 8) |
| call_arg | callee: (ram, 0x516b00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x517400, 8) |
| call_arg | callee: (ram, 0x50dd70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0051c760["FUN_0051c760"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0051c760
    FUN_0051d776_caller["FUN_0051d776"]
    FUN_0051d776_caller --> FUN_0051c760
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_0051c760
    thunk_FUN_00407e04_callee["thunk_FUN_00407e04"]
    FUN_0051c760 -->|"call"| thunk_FUN_00407e04_callee
    FUN_00516b00_callee["FUN_00516b00"]
    FUN_0051c760 -->|"call"| FUN_00516b00_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0051c760 -->|"call"| FUN_0056ba00_callee
    _rand_callee["_rand"]
    FUN_0051c760 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0051c760 -->|"call"| _rand_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0051c760 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0051c760 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_0051c760 -->|"call"| None_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0051c760 -->|"call"| FUN_0056ba00_callee
    FUN_00517400_callee["FUN_00517400"]
    FUN_0051c760 -->|"call"| FUN_00517400_callee
    FUN_0050dd70_callee["FUN_0050dd70"]
    FUN_0051c760 -->|"call"| FUN_0050dd70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0051e566` | `—` | `0x51e566` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00407e04` | `—` | `0x517130` | `0x51c7d9` | No | Yes | FUN_00407e04 |
| `FUN_00516b00` | `—` | `0x516b00` | `0x51c822` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51c89a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51c8b6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x51c8d4` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51c941` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51c94a` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51caf3` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x51cb7c` | No | No |  |
| `FUN_00517400` | `—` | `0x517400` | `0x51cbed` | No | No |  |
| `FUN_0050dd70` | `—` | `0x50dd70` | `0x51cc16` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51e44a` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52007b` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527c37` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
