# Function: `FUN_0049f750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49f750` |
| **Signature** | `undefined FUN_0049f750(void)` |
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
    BB0["Block 0\n0x49f750\n0x49f75a"]
    BB1["Block 1\n0x49f761\n0x49f761"]
    BB2["Block 2\n0x49f75c\n0x49f75f"]
    BB3["Block 3\n0x49f766\n0x49f79c"]
    BB4["Block 4\n0x49f7a2\n0x49f848"]
    BB5["Block 5\n0x49f850\n0x49f955"]
    BB6["Block 6\n0x49f95c\n0x49f960"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49f750 | 0x49f75a | 0 | 2 |
| 1 | 0x49f761 | 0x49f761 | 1 | 1 |
| 2 | 0x49f75c | 0x49f75f | 1 | 1 |
| 3 | 0x49f766 | 0x49f79c | 2 | 2 |
| 4 | 0x49f7a2 | 0x49f848 | 1 | 2 |
| 5 | 0x49f850 | 0x49f955 | 2 | 2 |
| 6 | 0x49f95c | 0x49f960 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 12 |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 12 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 14 |
| `fStack_24` | local | 14 |
| `fStack_28` | local | 14 |
| `fStack_8` | local | 11 |
| `fVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `pfVar2` | local | 3 |
| `uStack_4` | local | 11 |
| `uStack_c` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | byte * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab270, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049f750["FUN_0049f750"]
    FUN_006a6dc0_caller["FUN_006a6dc0"]
    FUN_006a6dc0_caller --> FUN_0049f750
    FUN_004ab270_callee["FUN_004ab270"]
    FUN_0049f750 -->|"call"| FUN_004ab270_callee
    _rand_callee["_rand"]
    FUN_0049f750 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049f750 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049f750 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049f750 -->|"call"| _rand_callee
    FUN_004aa610_callee["FUN_004aa610"]
    FUN_0049f750 -->|"call"| FUN_004aa610_callee
    FUN_004aa610_callee["FUN_004aa610"]
    FUN_0049f750 -->|"call"| FUN_004aa610_callee
    FUN_004aa610_callee["FUN_004aa610"]
    FUN_0049f750 -->|"call"| FUN_004aa610_callee
    FUN_004aa610_callee["FUN_004aa610"]
    FUN_0049f750 -->|"call"| FUN_004aa610_callee
    FUN_004aa610_callee["FUN_004aa610"]
    FUN_0049f750 -->|"call"| FUN_004aa610_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049f750 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a6dc0` | `—` | `0x6a6dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab270` | `—` | `0x4ab270` | `0x49f7a7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49f80f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49f850` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49f879` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49f8a2` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x49f8d5` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x49f8e4` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x49f8f3` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x49f902` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x49f916` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x49f93f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a707c` | FUN_006a6dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_0049f750 | — | READ | Yes | Yes |
