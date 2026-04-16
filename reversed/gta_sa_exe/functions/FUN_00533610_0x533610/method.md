# Function: `FUN_00533610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533610` |
| **Signature** | `undefined FUN_00533610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x533610\n0x533619"]
    BB1["Block 1\n0x533620\n0x533622"]
    BB2["Block 2\n0x533624\n0x53362b"]
    BB3["Block 3\n0x53362d\n0x53362f"]
    BB4["Block 4\n0x533632\n0x533634"]
    BB5["Block 5\n0x533636\n0x533646"]
    BB6["Block 6\n0x533649\n0x53364b"]
    BB7["Block 7\n0x53364d\n0x533650"]
    BB8["Block 8\n0x533653\n0x53365c"]
    BB9["Block 9\n0x53365d\n0x53365e"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533610 | 0x533619 | 0 | 2 |
| 1 | 0x533620 | 0x533622 | 2 | 2 |
| 2 | 0x533624 | 0x53362b | 1 | 2 |
| 3 | 0x53362d | 0x53362f | 1 | 0 |
| 4 | 0x533632 | 0x533634 | 1 | 2 |
| 5 | 0x533636 | 0x533646 | 1 | 0 |
| 6 | 0x533649 | 0x53364b | 1 | 2 |
| 7 | 0x53364d | 0x533650 | 1 | 1 |
| 8 | 0x533653 | 0x53365c | 2 | 1 |
| 9 | 0x53365d | 0x53365e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 1 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x552390, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x552390, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00533610["FUN_00533610"]
    FUN_00534ae0_caller["FUN_00534ae0"]
    FUN_00534ae0_caller --> FUN_00533610
    FUN_00552a40_caller["FUN_00552a40"]
    FUN_00552a40_caller --> FUN_00533610
    thunk_FUN_00409b8d_callee["thunk_FUN_00409b8d"]
    FUN_00533610 -->|"call"| thunk_FUN_00409b8d_callee
    thunk_FUN_00409b8d_callee["thunk_FUN_00409b8d"]
    FUN_00533610 -->|"call"| thunk_FUN_00409b8d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00534ae0` | `—` | `0x534ae0` |
| `FUN_00552a40` | `—` | `0x552a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00409b8d` | `—` | `0x552390` | `0x53363c` | No | Yes | FUN_00409b8d |
| `thunk_FUN_00409b8d` | `—` | `0x552390` | `0x533654` | No | Yes | FUN_00409b8d |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x552a61` | FUN_00552a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534d72` | FUN_00534ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
