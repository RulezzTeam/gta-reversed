# Function: `FUN_006f6850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6850` |
| **Signature** | `undefined FUN_006f6850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6850\n0x6f6870"]
    BB1["Block 1\n0x6f6a09\n0x6f6a18"]
    BB2["Block 2\n0x6f6876\n0x6f6888"]
    BB3["Block 3\n0x6f6a09\n0x6f6a18"]
    BB4["Block 4\n0x6f688e\n0x6f689c"]
    BB5["Block 5\n0x6f689e\n0x6f68aa"]
    BB6["Block 6\n0x6f68ac\n0x6f68b8"]
    BB7["Block 7\n0x6f68ba\n0x6f68bd"]
    BB8["Block 8\n0x6f6a09\n0x6f6a18"]
    BB9["Block 9\n0x6f68c3\n0x6f68ea"]
    BB10["Block 10\n0x6f68ec\n0x6f68f2"]
    BB11["Block 11\n0x6f68f4\n0x6f68f7"]
    BB12["Block 12\n0x6f6907\n0x6f6909"]
    BB13["Block 13\n0x6f690b\n0x6f6911"]
    BB14["Block 14\n0x6f6a09\n0x6f6a18"]
    BB15["Block 15\n0x6f68f9\n0x6f68ff"]
    BB16["Block 16\n0x6f6a09\n0x6f6a18"]
    BB17["Block 17\n0x6f6917\n0x6f691e"]
    BB18["Block 18\n0x6f6924\n0x6f6932"]
    BB19["Block 19\n0x6f6934\n0x6f693a"]
    BB20["Block 20\n0x6f6a09\n0x6f6a18"]
    BB21["Block 21\n0x6f6940\n0x6f6946"]
    BB22["Block 22\n0x6f694c\n0x6f6992"]
    BB23["Block 23\n0x6f6994\n0x6f69d7"]
    BB24["Block 24\n0x6f69e9\n0x6f69e9"]
    BB25["Block 25\n0x6f69d9\n0x6f69e7"]
    BB26["Block 26\n0x6f69eb\n0x6f6a01"]
    BB27["Block 27\n0x6f6a09\n0x6f6a18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB27
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB27
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB27
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6850 | 0x6f6870 | 0 | 2 |
| 1 | 0x6f6a09 | 0x6f6a18 | 1 | 0 |
| 2 | 0x6f6876 | 0x6f6888 | 1 | 2 |
| 3 | 0x6f6a09 | 0x6f6a18 | 1 | 0 |
| 4 | 0x6f688e | 0x6f689c | 1 | 2 |
| 5 | 0x6f689e | 0x6f68aa | 1 | 2 |
| 6 | 0x6f68ac | 0x6f68b8 | 1 | 2 |
| 7 | 0x6f68ba | 0x6f68bd | 2 | 2 |
| 8 | 0x6f6a09 | 0x6f6a18 | 1 | 0 |
| 9 | 0x6f68c3 | 0x6f68ea | 3 | 2 |
| 10 | 0x6f68ec | 0x6f68f2 | 1 | 2 |
| 11 | 0x6f68f4 | 0x6f68f7 | 1 | 2 |
| 12 | 0x6f6907 | 0x6f6909 | 1 | 2 |
| 13 | 0x6f690b | 0x6f6911 | 1 | 2 |
| 14 | 0x6f6a09 | 0x6f6a18 | 1 | 0 |
| 15 | 0x6f68f9 | 0x6f68ff | 1 | 2 |
| 16 | 0x6f6a09 | 0x6f6a18 | 1 | 0 |
| 17 | 0x6f6917 | 0x6f691e | 5 | 2 |
| 18 | 0x6f6924 | 0x6f6932 | 1 | 2 |
| 19 | 0x6f6934 | 0x6f693a | 1 | 2 |
| 20 | 0x6f6a09 | 0x6f6a18 | 1 | 0 |
| 21 | 0x6f6940 | 0x6f6946 | 1 | 1 |
| 22 | 0x6f694c | 0x6f6992 | 2 | 2 |
| 23 | 0x6f6994 | 0x6f69d7 | 1 | 2 |
| 24 | 0x6f69e9 | 0x6f69e9 | 1 | 1 |
| 25 | 0x6f69d9 | 0x6f69e7 | 1 | 1 |
| 26 | 0x6f69eb | 0x6f6a01 | 2 | 1 |
| 27 | 0x6f6a09 | 0x6f6a18 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 2 |
| `puStack_8` | local | 17 |
| `pvStack_c` | local | 18 |
| `uStack_4` | local | 18 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x613a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63bdd0, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f6850["FUN_006f6850"]
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006f6850 -->|"call"| FUN_0056e210_callee
    None_callee[""]
    FUN_006f6850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006f6850 --->|"indirect"| None_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006f6850 -->|"call"| FUN_0056e210_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006f6850 -->|"call"| FUN_00571a00_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006f6850 -->|"call"| FUN_00407180_callee
    _rand_callee["_rand"]
    FUN_006f6850 -->|"call"| _rand_callee
    FUN_00613a00_callee["FUN_00613a00"]
    FUN_006f6850 -->|"call"| FUN_00613a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006f6850 -->|"call"| FUN_00571b70_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006f6850 -->|"call"| FUN_0061a5a0_callee
    FUN_0063bdd0_callee["FUN_0063bdd0"]
    FUN_006f6850 -->|"call"| FUN_0063bdd0_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_006f6850 -->|"call"| FUN_00681af0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6f6878` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f68a2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f68b0` | Yes | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6f68d5` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6f6941` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6f6950` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6f6964` | No | No |  |
| `FUN_00613a00` | `—` | `0x613a00` | `0x6f6986` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6f69ba` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6f69c1` | No | No |  |
| `FUN_0063bdd0` | `—` | `0x63bdd0` | `0x6f69e2` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x6f6a01` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f8ef5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
