# Function: `FUN_005d13fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d13fd` |
| **Signature** | `undefined FUN_005d13fd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5d13fd\n0x5d1421"]
    BB1["Block 1\n0x5d1427\n0x5d1435"]
    BB2["Block 2\n0x5d1437\n0x5d144e"]
    BB3["Block 3\n0x5d1454\n0x5d1468"]
    BB4["Block 4\n0x5d146e\n0x5d1480"]
    BB5["Block 5\n0x5d1483\n0x5d1483"]
    BB6["Block 6\n0x5d1483\n0x5d1483"]
    BB7["Block 7\n0x5d1485\n0x5d1487"]
    BB8["Block 8\n0x5d148a\n0x5d148a"]
    BB9["Block 9\n0x5d148a\n0x5d148a"]
    BB10["Block 10\n0x5d148c\n0x5d15ab"]
    BB11["Block 11\n0x5d1628\n0x5d162f"]
    BB12["Block 12\n0x5d1644\n0x5d165f"]
    BB13["Block 13\n0x5d1631\n0x5d1632"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d13fd | 0x5d1421 | 0 | 2 |
| 1 | 0x5d1427 | 0x5d1435 | 1 | 2 |
| 2 | 0x5d1437 | 0x5d144e | 1 | 2 |
| 3 | 0x5d1454 | 0x5d1468 | 1 | 2 |
| 4 | 0x5d146e | 0x5d1480 | 2 | 1 |
| 5 | 0x5d1483 | 0x5d1483 | 2 | 2 |
| 6 | 0x5d1483 | 0x5d1483 | 1 | 1 |
| 7 | 0x5d1485 | 0x5d1487 | 1 | 1 |
| 8 | 0x5d148a | 0x5d148a | 2 | 2 |
| 9 | 0x5d148a | 0x5d148a | 1 | 1 |
| 10 | 0x5d148c | 0x5d15ab | 1 | 0 |
| 11 | 0x5d1628 | 0x5d162f | 3 | 2 |
| 12 | 0x5d1644 | 0x5d165f | 1 | 0 |
| 13 | 0x5d1631 | 0x5d1632 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar1` | local | 1 |
| `iVar6` | local | 1 |
| `puVar5` | local | 9 |
| `puVar7` | local | 6 |
| `uVar3` | local | 6 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d0f80, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000f9, 4) |
| call_arg | callee: (ram, 0x5d1b80, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x4012c6, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d13fd["FUN_005d13fd"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d13fd -->|"call"| FUN_005d1270_callee
    FUN_005d0f80_callee["FUN_005d0f80"]
    FUN_005d13fd -->|"call"| FUN_005d0f80_callee
    FUN_005d1b80_callee["FUN_005d1b80"]
    FUN_005d13fd -->|"call"| FUN_005d1b80_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d13fd -->|"call"| FUN_005d1270_callee
    thunk_FUN_005d15b0_callee["thunk_FUN_005d15b0"]
    FUN_005d13fd -->|"call"| thunk_FUN_005d15b0_callee
    _free_callee["_free"]
    FUN_005d13fd -->|"call"| _free_callee
    _fclose_callee["_fclose"]
    FUN_005d13fd -->|"call"| _fclose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d1444` | No | No |  |
| `FUN_005d0f80` | `—` | `0x5d0f80` | `0x5d145e` | No | No |  |
| `FUN_005d1b80` | `—` | `0x5d1b80` | `0x5d14ae` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d14bd` | No | No |  |
| `thunk_FUN_005d15b0` | `—` | `0x4012c6` | `0x5d15ab` | No | Yes | FUN_005d15b0 |
| `_free` | `—` | `0x8213ae` | `0x5d1632` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x5d164b` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d13f4` | FUN_005d13e0 | — | CONDITIONAL_JUMP | No | Yes |
