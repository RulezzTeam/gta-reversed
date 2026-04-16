# Function: `FUN_011d3420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d3420` |
| **Signature** | `undefined FUN_011d3420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x11d3420\n0x11d3461"]
    BB1["Block 1\n0x11d3467\n0x11d3480"]
    BB2["Block 2\n0x11d34c0\n0x11d34c0"]
    BB3["Block 3\n0x11d3482\n0x11d34be"]
    BB4["Block 4\n0x11d3463\n0x11d3465"]
    BB5["Block 5\n0x11d34c2\n0x11d34c5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d3420 | 0x11d3461 | 0 | 2 |
| 1 | 0x11d3467 | 0x11d3480 | 1 | 2 |
| 2 | 0x11d34c0 | 0x11d34c0 | 1 | 1 |
| 3 | 0x11d3482 | 0x11d34be | 1 | 1 |
| 4 | 0x11d3463 | 0x11d3465 | 1 | 1 |
| 5 | 0x11d34c2 | 0x11d34c5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `sStack_8` | local | 7 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | char * |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115d434, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x11d33c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d3420["FUN_011d3420"]
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_011d3420
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_011d3420 -->|"call"| FUN_012a3ec0_callee
    _strlen_callee["_strlen"]
    FUN_011d3420 -->|"call"| _strlen_callee
    __strnicmp_callee["__strnicmp"]
    FUN_011d3420 -->|"call"| __strnicmp_callee
    _sprintf_callee["_sprintf"]
    FUN_011d3420 -->|"call"| _sprintf_callee
    FUN_011d33c0_callee["FUN_011d33c0"]
    FUN_011d3420 -->|"call"| FUN_011d33c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d34d0` | `—` | `0x11d34d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x11d3446` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11d3452` | No | No |  |
| `__strnicmp` | `—` | `0x115d434` | `0x11d3476` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x11d349a` | No | No |  |
| `FUN_011d33c0` | `—` | `0x11d33c0` | `0x11d34b1` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d365e` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3698` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d36d2` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d370c` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3746` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3780` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d37ba` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d37f4` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d382e` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3868` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d38a2` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
