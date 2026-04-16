# Function: `FUN_00458970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x458970` |
| **Signature** | `undefined FUN_00458970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x458970\n0x458991"]
    BB1["Block 1\n0x458993\n0x458993"]
    BB2["Block 2\n0x458998\n0x4589a1"]
    BB3["Block 3\n0x4589b0\n0x458a2e"]
    BB4["Block 4\n0x458a30\n0x458a5d"]
    BB5["Block 5\n0x458a60\n0x458a64"]
    BB6["Block 6\n0x458a6a\n0x458a71"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x458970 | 0x458991 | 0 | 2 |
| 1 | 0x458993 | 0x458993 | 1 | 1 |
| 2 | 0x458998 | 0x4589a1 | 2 | 2 |
| 3 | 0x4589b0 | 0x458a2e | 2 | 2 |
| 4 | 0x458a30 | 0x458a5d | 1 | 1 |
| 5 | 0x458a60 | 0x458a64 | 2 | 2 |
| 6 | 0x458a6a | 0x458a71 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 3 |
| `iStack_8` | local | 5 |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 8 |
| `uVar2` | local | 3 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x456f20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00458970["FUN_00458970"]
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_00458970
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_00458970
    _rand_callee["_rand"]
    FUN_00458970 -->|"call"| _rand_callee
    None_callee[""]
    FUN_00458970 -->|"call"| None_callee
    _rand_callee["_rand"]
    FUN_00458970 -->|"call"| _rand_callee
    None_callee[""]
    FUN_00458970 -->|"call"| None_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_00458970 -->|"call"| FUN_005696c0_callee
    _rand_callee["_rand"]
    FUN_00458970 -->|"call"| _rand_callee
    FUN_00456f20_callee["FUN_00456f20"]
    FUN_00458970 -->|"call"| FUN_00456f20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x4589b0` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x4589c8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4589d8` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x4589fc` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x458a12` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x458a36` | No | No |  |
| `FUN_00456f20` | `—` | `0x456f20` | `0x458a58` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x548fd6` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a97c` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15641da` | FUN_01564140 | — | DATA | No | Yes |
