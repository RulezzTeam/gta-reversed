# Function: `FUN_01297640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1297640` |
| **Signature** | `undefined FUN_01297640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x1297640\n0x1297640"]
    BB1["Block 1\n0x12978b1\n0x12978e0"]
    BB2["Block 2\n0x12978e2\n0x12978f0"]
    BB3["Block 3\n0x12978f4\n0x1297902"]
    BB4["Block 4\n0x1297646\n0x12976c0"]
    BB5["Block 5\n0x12976c3\n0x12976d5"]
    BB6["Block 6\n0x12976d7\n0x12976f6"]
    BB7["Block 7\n0x12976f8\n0x1297706"]
    BB8["Block 8\n0x1297708\n0x1297775"]
    BB9["Block 9\n0x1297778\n0x129778e"]
    BB10["Block 10\n0x1297790\n0x1297797"]
    BB11["Block 11\n0x1297799\n0x129779e"]
    BB12["Block 12\n0x12977a1\n0x12977a1"]
    BB13["Block 13\n0x129779f\n0x12977ac"]
    BB14["Block 14\n0x12977af\n0x12977c4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1297640 | 0x1297640 | 0 | 2 |
| 1 | 0x12978b1 | 0x12978e0 | 1 | 2 |
| 2 | 0x12978e2 | 0x12978f0 | 1 | 0 |
| 3 | 0x12978f4 | 0x1297902 | 1 | 0 |
| 4 | 0x1297646 | 0x12976c0 | 1 | 1 |
| 5 | 0x12976c3 | 0x12976d5 | 2 | 2 |
| 6 | 0x12976d7 | 0x12976f6 | 1 | 2 |
| 7 | 0x12976f8 | 0x1297706 | 1 | 0 |
| 8 | 0x1297708 | 0x1297775 | 1 | 1 |
| 9 | 0x1297778 | 0x129778e | 2 | 2 |
| 10 | 0x1297790 | 0x1297797 | 1 | 2 |
| 11 | 0x1297799 | 0x129779e | 1 | 2 |
| 12 | 0x12977a1 | 0x12977a1 | 1 | 0 |
| 13 | 0x129779f | 0x12977ac | 1 | 1 |
| 14 | 0x12977af | 0x12977c4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 2 |
| `extraout_CL` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `in_SF` | local | 1 |
| `pcVar2` | local | 1 |
| `puVar7` | local | 3 |
| `sVar9` | local | 6 |
| `uStack_10` | local | 3 |
| `uStack_11` | local | 3 |
| `uStack_f` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 6 |
| `uVar5` | local | 6 |
| `uVar8` | local | 3 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1779cf23, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1779cfbf, 8) |
| call_arg | callee: (ram, 0x1779cfd7, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01297640["FUN_01297640"]
    FUN_012429b0_caller["FUN_012429b0"]
    FUN_012429b0_caller --> FUN_01297640
    None_callee[""]
    FUN_01297640 -->|"call"| None_callee
    None_callee[""]
    FUN_01297640 -->|"call"| None_callee
    None_callee[""]
    FUN_01297640 -->|"call"| None_callee
    None_callee[""]
    FUN_01297640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01297640 -->|"call"| None_callee
    None_callee[""]
    FUN_01297640 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012429b0` | `—` | `0x12429b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1779cf23` | `—` | `0x1779cf23` | `0x1297681` | No | No |  |
| `0x1779cfbf` | `—` | `0x1779cfbf` | `0x129771d` | No | No |  |
| `0x1779cfd7` | `—` | `0x1779cfd7` | `0x1297735` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x129779f` | Yes | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x12977a1` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0x12977a1` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12429e9` | FUN_012429b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x12978b1` | FUN_01297640 | FUN_01297640 | — | CONDITIONAL_JUMP | No | Yes |
