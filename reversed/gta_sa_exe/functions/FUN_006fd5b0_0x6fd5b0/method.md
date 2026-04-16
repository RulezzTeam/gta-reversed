# Function: `FUN_006fd5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd5b0` |
| **Signature** | `undefined FUN_006fd5b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd5b0\n0x6fd5b8"]
    BB1["Block 1\n0x6fd5ba\n0x6fd5bd"]
    BB2["Block 2\n0x6fd5be\n0x6fd672"]
    BB3["Block 3\n0x6fd680\n0x6fd708"]
    BB4["Block 4\n0x6fd70e\n0x6fd713"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd5b0 | 0x6fd5b8 | 0 | 2 |
| 1 | 0x6fd5ba | 0x6fd5bd | 1 | 0 |
| 2 | 0x6fd5be | 0x6fd672 | 1 | 2 |
| 3 | 0x6fd680 | 0x6fd708 | 2 | 2 |
| 4 | 0x6fd70e | 0x6fd713 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 7 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fd5b0["FUN_006fd5b0"]
    FUN_004c9450_caller["FUN_004c9450"]
    FUN_004c9450_caller --> FUN_006fd5b0
    _rand_callee["_rand"]
    FUN_006fd5b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fd5b0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006fd5b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fd5b0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006fd5b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fd5b0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006fd5b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fd5b0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006fd5b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fd5b0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006fd5b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fd5b0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006fd5b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fd5b0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c9450` | `—` | `0x4c9450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6fd5c0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd5de` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6fd5ed` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd60b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6fd617` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd635` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6fd641` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd65f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6fd685` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd6a3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6fd6b0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd6ce` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6fd6db` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd6f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9484` | FUN_004c9450 | — | UNCONDITIONAL_CALL | Yes | Yes |
