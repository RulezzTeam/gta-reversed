# Function: `FUN_00725c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725c00` |
| **Signature** | `undefined FUN_00725c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x725c00\n0x725c15"]
    BB1["Block 1\n0x725f05\n0x725f0e"]
    BB2["Block 2\n0x725f10\n0x725fdb"]
    BB3["Block 3\n0x725fe1\n0x72602c"]
    BB4["Block 4\n0x725e66\n0x725eac"]
    BB5["Block 5\n0x725eb2\n0x725f04"]
    BB6["Block 6\n0x725c1c\n0x725c43"]
    BB7["Block 7\n0x725c45\n0x725c51"]
    BB8["Block 8\n0x725c53\n0x725c5a"]
    BB9["Block 9\n0x725c5f\n0x725c9d"]
    BB10["Block 10\n0x725db0\n0x725db0"]
    BB11["Block 11\n0x725ca3\n0x725d0c"]
    BB12["Block 12\n0x725d0e\n0x725d75"]
    BB13["Block 13\n0x725d78\n0x725dae"]
    BB14["Block 14\n0x725db2\n0x725df9"]
    BB15["Block 15\n0x725dff\n0x725e03"]
    BB16["Block 16\n0x725e09\n0x725e65"]
    BB17["Block 17\n0x72602f\n0x726036"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB17
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725c00 | 0x725c15 | 0 | 5 |
| 1 | 0x725f05 | 0x725f0e | 1 | 1 |
| 2 | 0x725f10 | 0x725fdb | 2 | 2 |
| 3 | 0x725fe1 | 0x72602c | 2 | 1 |
| 4 | 0x725e66 | 0x725eac | 1 | 2 |
| 5 | 0x725eb2 | 0x725f04 | 1 | 0 |
| 6 | 0x725c1c | 0x725c43 | 1 | 2 |
| 7 | 0x725c45 | 0x725c51 | 1 | 2 |
| 8 | 0x725c53 | 0x725c5a | 1 | 1 |
| 9 | 0x725c5f | 0x725c9d | 3 | 2 |
| 10 | 0x725db0 | 0x725db0 | 1 | 1 |
| 11 | 0x725ca3 | 0x725d0c | 1 | 2 |
| 12 | 0x725d0e | 0x725d75 | 1 | 1 |
| 13 | 0x725d78 | 0x725dae | 2 | 1 |
| 14 | 0x725db2 | 0x725df9 | 2 | 2 |
| 15 | 0x725dff | 0x725e03 | 1 | 2 |
| 16 | 0x725e09 | 0x725e65 | 1 | 0 |
| 17 | 0x72602f | 0x726036 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `cVar6` | local | 2 |
| `fStack_10` | local | 5 |
| `fStack_1c` | local | 5 |
| `fStack_20` | local | 5 |
| `fStack_24` | local | 5 |
| `fStack_28` | local | 12 |
| `fStack_2c` | local | 12 |
| `fStack_34` | local | 21 |
| `fStack_38` | local | 21 |
| `fStack_3c` | local | 21 |
| `fStack_48` | local | 8 |
| `fStack_4c` | local | 8 |
| `fStack_54` | local | 6 |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar7` | local | 2 |
| `sVar4` | local | 1 |
| `uStack_30` | local | 8 |
| `uStack_40` | local | 16 |
| `uStack_44` | local | 16 |
| `uStack_50` | local | 26 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e8580, 8) |
| global_write | addr: (unique, 0x10000683, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| call_arg | callee: (ram, 0x70d000, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x725120, 8) |
| call_arg | callee: (ram, 0x721140, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x725120, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x725120, 8) |
| call_arg | callee: (ram, 0x725120, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00725c00["FUN_00725c00"]
    FUN_00726060_caller["FUN_00726060"]
    FUN_00726060_caller --> FUN_00725c00
    FUN_006e8580_callee["FUN_006e8580"]
    FUN_00725c00 -->|"call"| FUN_006e8580_callee
    None_callee[""]
    FUN_00725c00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00725c00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00725c00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00725c00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00725c00 --->|"indirect"| None_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_00725c00 -->|"call"| FUN_0070ce30_callee
    FUN_0070d000_callee["FUN_0070d000"]
    FUN_00725c00 -->|"call"| FUN_0070d000_callee
    None_callee[""]
    FUN_00725c00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00725c00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00725c00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00725c00 --->|"indirect"| None_callee
    FUN_00725120_callee["FUN_00725120"]
    FUN_00725c00 -->|"call"| FUN_00725120_callee
    FUN_00721140_callee["FUN_00721140"]
    FUN_00725c00 -->|"call"| FUN_00721140_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00725c00 -->|"call"| FUN_0056e010_callee
    FUN_00725120_callee["FUN_00725120"]
    FUN_00725c00 -->|"call"| FUN_00725120_callee
    FUN_00725120_callee["FUN_00725120"]
    FUN_00725c00 -->|"call"| FUN_00725120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726060` | `—` | `0x726060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x725c39` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x725cb4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x725cc1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x725ccd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x725cda` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x725ce7` | Yes | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x725d02` | No | No |  |
| `FUN_0070d000` | `—` | `0x70d000` | `0x725d70` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x725d82` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x725d8e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x725d9b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x725da8` | Yes | No |  |
| `FUN_00725120` | `—` | `0x725120` | `0x725dee` | No | No |  |
| `FUN_00721140` | `—` | `0x721140` | `0x725e56` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x725e70` | No | No |  |
| `FUN_00725120` | `—` | `0x725120` | `0x725ef5` | No | No |  |
| `FUN_00725120` | `—` | `0x725120` | `0x725fcb` | No | No |  |
| `FUN_00725120` | `—` | `0x725120` | `0x726027` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c7c718` | `0xc7c718` | .data | 66 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72606f` | FUN_00726060 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
