# Function: `FUN_0059fb50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59fb50` |
| **Signature** | `undefined FUN_0059fb50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x59fb50\n0x59fbd0"]
    BB1["Block 1\n0x59fbe0\n0x59fcae"]
    BB2["Block 2\n0x59fcb2\n0x59fcb2"]
    BB3["Block 3\n0x59fcb2\n0x59fcb2"]
    BB4["Block 4\n0x59fcb4\n0x59fce9"]
    BB5["Block 5\n0x59fcf2\n0x59fcf6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59fb50 | 0x59fbd0 | 0 | 2 |
| 1 | 0x59fbe0 | 0x59fcae | 2 | 1 |
| 2 | 0x59fcb2 | 0x59fcb2 | 2 | 2 |
| 3 | 0x59fcb2 | 0x59fcb2 | 1 | 1 |
| 4 | 0x59fcb4 | 0x59fce9 | 1 | 2 |
| 5 | 0x59fcf2 | 0x59fcf6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_54` | local | 12 |
| `fStack_58` | local | 12 |
| `fStack_5c` | local | 12 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar7` | local | 3 |
| `iVar8` | local | 6 |
| `in_ECX` | local | 1 |
| `pfVar9` | local | 2 |
| `puVar10` | local | 4 |
| `puVar11` | local | 3 |
| `uStack_48` | local | 11 |
| `uStack_4c` | local | 11 |
| `uStack_50` | local | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4ab270, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059fb50["FUN_0059fb50"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059fb50 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_0059fb50 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059fb50 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059fb50 -->|"call"| _rand_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0059fb50 -->|"call"| FUN_0059c890_callee
    FUN_004ab270_callee["FUN_004ab270"]
    FUN_0059fb50 -->|"call"| FUN_004ab270_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0059fb50 -->|"call"| FUN_004ab290_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0059fb50 -->|"call"| FUN_004aa440_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59fbc9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59fbe0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59fbff` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59fc1e` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x59fc4b` | No | No |  |
| `FUN_004ab270` | `—` | `0x4ab270` | `0x59fc6b` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x59fc91` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x59fce3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59fd77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
