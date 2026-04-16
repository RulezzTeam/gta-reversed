# Function: `FUN_0082bf62`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82bf62` |
| **Signature** | `undefined FUN_0082bf62(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x82bf62\n0x82bf96"]
    BB1["Block 1\n0x82bfa5\n0x82bfb7"]
    BB2["Block 2\n0x82bfb9\n0x82bfbc"]
    BB3["Block 3\n0x82bfbe\n0x82bfbe"]
    BB4["Block 4\n0x82bfc3\n0x82bfc6"]
    BB5["Block 5\n0x82bfc8\n0x82bfcb"]
    BB6["Block 6\n0x82bfcd\n0x82bfcd"]
    BB7["Block 7\n0x82bf98\n0x82bfa3"]
    BB8["Block 8\n0x82bfd3\n0x82bffc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82bf62 | 0x82bf96 | 0 | 2 |
| 1 | 0x82bfa5 | 0x82bfb7 | 1 | 2 |
| 2 | 0x82bfb9 | 0x82bfbc | 1 | 2 |
| 3 | 0x82bfbe | 0x82bfbe | 2 | 1 |
| 4 | 0x82bfc3 | 0x82bfc6 | 2 | 2 |
| 5 | 0x82bfc8 | 0x82bfcb | 1 | 2 |
| 6 | 0x82bfcd | 0x82bfcd | 2 | 1 |
| 7 | 0x82bf98 | 0x82bfa3 | 1 | 1 |
| 8 | 0x82bfd3 | 0x82bffc | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `IVar2` | local | 1 |
| `_Stack_14` | local | 5 |
| `iStack_c` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |
| `uVar3` | local | 6 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8346e2, 8) |
| call_arg | callee: (ram, 0x832b79, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082bf62["FUN_0082bf62"]
    _atof_caller["_atof"]
    _atof_caller --> FUN_0082bf62
    _strtod_caller["_strtod"]
    _strtod_caller --> FUN_0082bf62
    FUN_008346e2_callee["FUN_008346e2"]
    FUN_0082bf62 -->|"call"| FUN_008346e2_callee
    FID_conflict___ld12tod_callee["FID_conflict:__ld12tod"]
    FUN_0082bf62 -->|"call"| FID_conflict___ld12tod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_atof` | `—` | `0x823cee` |
| `_strtod` | `—` | `0x826071` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008346e2` | `—` | `0x8346e2` | `0x82bf89` | No | No |  |
| `FID_conflict:__ld12tod` | `—` | `0x832b79` | `0x82bfad` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823d18` | _atof | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8260a1` | _strtod | — | UNCONDITIONAL_CALL | Yes | Yes |
