# Function: `FUN_007922d1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7922d1` |
| **Signature** | `undefined FUN_007922d1(void)` |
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
    BB0["Block 0\n0x7922d1\n0x7922da"]
    BB1["Block 1\n0x7922dc\n0x7922df"]
    BB2["Block 2\n0x7922e1\n0x7922ee"]
    BB3["Block 3\n0x7922f1\n0x7922f7"]
    BB4["Block 4\n0x7922fa\n0x7922ff"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7922d1 | 0x7922da | 0 | 2 |
| 1 | 0x7922dc | 0x7922df | 1 | 2 |
| 2 | 0x7922e1 | 0x7922ee | 1 | 1 |
| 3 | 0x7922f1 | 0x7922f7 | 2 | 1 |
| 4 | 0x7922fa | 0x7922ff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79227b, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007922d1["FUN_007922d1"]
    FUN_007951e4_caller["FUN_007951e4"]
    FUN_007951e4_caller --> FUN_007922d1
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_007922d1
    FUN_0079227b_callee["FUN_0079227b"]
    FUN_007922d1 -->|"call"| FUN_0079227b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007951e4` | `—` | `0x7951e4` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079227b` | `—` | `0x79227b` | `0x7922e9` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b9a5` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ae3b` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ac64` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795212` | FUN_007951e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795242` | FUN_007951e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ad05` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ad5a` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b299` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b38e` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b3bf` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b40d` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b442` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b4a0` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b4d3` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b8b5` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
