# Function: `FUN_005fb210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb210` |
| **Signature** | `undefined FUN_005fb210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb210\n0x5fb21a"]
    BB1["Block 1\n0x5fb220\n0x5fb222"]
    BB2["Block 2\n0x5fb231\n0x5fb234"]
    BB3["Block 3\n0x5fb236\n0x5fb23b"]
    BB4["Block 4\n0x5fb22d\n0x5fb22e"]
    BB5["Block 5\n0x5fb224\n0x5fb22b"]
    BB6["Block 6\n0x5fb22d\n0x5fb22e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb210 | 0x5fb21a | 0 | 1 |
| 1 | 0x5fb220 | 0x5fb222 | 2 | 2 |
| 2 | 0x5fb231 | 0x5fb234 | 1 | 2 |
| 3 | 0x5fb236 | 0x5fb23b | 1 | 0 |
| 4 | 0x5fb22d | 0x5fb22e | 1 | 0 |
| 5 | 0x5fb224 | 0x5fb22b | 1 | 2 |
| 6 | 0x5fb22d | 0x5fb22e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb210["FUN_005fb210"]
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> FUN_005fb210
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_005fb210
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb210 -->|"call"| FUN_005f80d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00486300` | `—` | `0x486300` |
| `FUN_0060c840` | `—` | `0x60c840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fb23b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x497d41` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c9f1` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665e92` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4864af` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482b04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
