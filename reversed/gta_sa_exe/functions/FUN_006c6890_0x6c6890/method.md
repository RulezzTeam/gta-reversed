# Function: `FUN_006c6890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c6890` |
| **Signature** | `undefined FUN_006c6890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6c6890\n0x6c68e4"]
    BB1["Block 1\n0x6c68ea\n0x6c68eb"]
    BB2["Block 2\n0x6c68f0\n0x6c68f4"]
    BB3["Block 3\n0x6c68fa\n0x6c6901"]
    BB4["Block 4\n0x6c6907\n0x6c694c"]
    BB5["Block 5\n0x6c694e\n0x6c699c"]
    BB6["Block 6\n0x6c699e\n0x6c69a7"]
    BB7["Block 7\n0x6c69ae\n0x6c69b6"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c6890 | 0x6c68e4 | 0 | 2 |
| 1 | 0x6c68ea | 0x6c68eb | 1 | 1 |
| 2 | 0x6c68f0 | 0x6c68f4 | 2 | 2 |
| 3 | 0x6c68fa | 0x6c6901 | 1 | 2 |
| 4 | 0x6c6907 | 0x6c694c | 1 | 2 |
| 5 | 0x6c694e | 0x6c699c | 1 | 1 |
| 6 | 0x6c699e | 0x6c69a7 | 4 | 2 |
| 7 | 0x6c69ae | 0x6c69b6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar6` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar5` | local | 3 |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 6 |
| `uVar3` | local | 1 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x417610, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c6890["FUN_006c6890"]
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_006c6890
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006c6890 -->|"call"| FUN_0059c890_callee
    FUN_00417610_callee["FUN_00417610"]
    FUN_006c6890 -->|"call"| FUN_00417610_callee
    _rand_callee["_rand"]
    FUN_006c6890 -->|"call"| _rand_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006c6890 -->|"call"| FUN_0056e210_callee
    None_callee[""]
    FUN_006c6890 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007360d0` | `—` | `0x7360d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6c692d` | No | No |  |
| `FUN_00417610` | `—` | `0x417610` | `0x6c6939` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6c694e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6c6982` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6c698d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7367e3` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
