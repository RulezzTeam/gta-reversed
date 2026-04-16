# Function: `FUN_0116b290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116b290` |
| **Signature** | `undefined FUN_0116b290(void)` |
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
    BB0["Block 0\n0x116b290\n0x116b29e"]
    BB1["Block 1\n0x116b2a4\n0x116b2b0"]
    BB2["Block 2\n0x116b2b6\n0x116b2d0"]
    BB3["Block 3\n0x116b2b2\n0x116b2b4"]
    BB4["Block 4\n0x116b2a0\n0x116b2a2"]
    BB5["Block 5\n0x116b2d2\n0x116b2d5"]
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
| 0 | 0x116b290 | 0x116b29e | 0 | 2 |
| 1 | 0x116b2a4 | 0x116b2b0 | 1 | 2 |
| 2 | 0x116b2b6 | 0x116b2d0 | 1 | 1 |
| 3 | 0x116b2b2 | 0x116b2b4 | 1 | 1 |
| 4 | 0x116b2a0 | 0x116b2a2 | 1 | 1 |
| 5 | 0x116b2d2 | 0x116b2d5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | void * |
| parameter | param_3 | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0116b290["FUN_0116b290"]
    FUN_0116b030_caller["FUN_0116b030"]
    FUN_0116b030_caller --> FUN_0116b290
    FUN_0116b2e0_caller["FUN_0116b2e0"]
    FUN_0116b2e0_caller --> FUN_0116b290
    _memcpy_callee["_memcpy"]
    FUN_0116b290 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116b030` | `—` | `0x116b030` |
| `FUN_0116b2e0` | `—` | `0x116b2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcpy` | `—` | `0x115b060` | `0x116b2c8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116b042` | FUN_0116b030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b30f` | FUN_0116b2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
