# Function: `FUN_01138cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138cc0` |
| **Signature** | `undefined FUN_01138cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1138cc0\n0x1138d60"]
    BB1["Block 1\n0x1138d62\n0x1138d66"]
    BB2["Block 2\n0x1138d6c\n0x1138d84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1138cc0 | 0x1138d60 | 0 | 2 |
| 1 | 0x1138d62 | 0x1138d66 | 1 | 1 |
| 2 | 0x1138d6c | 0x1138d84 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x11394b0, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x1557622, 4) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x1139580, 8) |
| call_arg | callee: (ram, 0x15576ca, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01138cc0["FUN_01138cc0"]
    FUN_01138ca0_caller["FUN_01138ca0"]
    FUN_01138ca0_caller --> FUN_01138cc0
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_01138cc0 -->|"call"| FUN_01134db0_callee
    thunk_FUN_011394c8_callee["thunk_FUN_011394c8"]
    FUN_01138cc0 -->|"call"| thunk_FUN_011394c8_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_01138cc0 -->|"call"| FUN_01134db0_callee
    None_callee[""]
    FUN_01138cc0 --->|"indirect"| None_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_01138cc0 -->|"call"| FUN_01134db0_callee
    thunk_FUN_01139598_callee["thunk_FUN_01139598"]
    FUN_01138cc0 -->|"call"| thunk_FUN_01139598_callee
    None_callee[""]
    FUN_01138cc0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01138ca0` | `—` | `0x1138ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138ccb` | No | No |  |
| `thunk_FUN_011394c8` | `—` | `0x11394b0` | `0x1138cd4` | No | Yes | FUN_011394c8 |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138ce1` | No | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x1138cea` | Yes | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x1138d06` | No | No |  |
| `thunk_FUN_01139598` | `—` | `0x1139580` | `0x1138d13` | No | Yes | FUN_01139598 |
| `(ram, 0x15576ca, 4)` | `—` | `(ram, 0x15576ca, 4)` | `0x1138d66` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1138ca3` | FUN_01138ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
