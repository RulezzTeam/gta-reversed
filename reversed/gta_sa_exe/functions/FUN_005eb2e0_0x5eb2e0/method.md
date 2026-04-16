# Function: `FUN_005eb2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb2e0` |
| **Signature** | `undefined FUN_005eb2e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb2e0\n0x5eb2e6"]
    BB1["Block 1\n0x5eb2e6\n0x5eb2e6"]
    BB2["Block 2\n0x5eb2f5\n0x5eb2f7"]
    BB3["Block 3\n0x5eb2f9\n0x5eb2f9"]
    BB4["Block 4\n0x5eb304\n0x5eb308"]
    BB5["Block 5\n0x5eb30d\n0x5eb30d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb2e0 | 0x5eb2e6 | 0 | 1 |
| 1 | 0x5eb2e6 | 0x5eb2e6 | 2 | 2 |
| 2 | 0x5eb2f5 | 0x5eb2f7 | 1 | 2 |
| 3 | 0x5eb2f9 | 0x5eb2f9 | 1 | 0 |
| 4 | 0x5eb304 | 0x5eb308 | 1 | 1 |
| 5 | 0x5eb30d | 0x5eb30d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a25b, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb2e0["FUN_005eb2e0"]
    FUN_005ed1b0_caller["FUN_005ed1b0"]
    FUN_005ed1b0_caller --> FUN_005eb2e0
    FUN_005ee270_caller["FUN_005ee270"]
    FUN_005ee270_caller --> FUN_005eb2e0
    FUN_005ec0e0_caller["FUN_005ec0e0"]
    FUN_005ec0e0_caller --> FUN_005eb2e0
    FUN_0040a25b_callee["FUN_0040a25b"]
    FUN_005eb2e0 -->|"call"| FUN_0040a25b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ed1b0` | `—` | `0x5ed1b0` |
| `FUN_005ee270` | `—` | `0x5ee270` |
| `FUN_005ec0e0` | `—` | `0x5ec0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a25b` | `—` | `0x40a25b` | `0x5eb2f9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed302` | FUN_005ed1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec0f7` | FUN_005ec0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee2c7` | FUN_005ee270 | — | UNCONDITIONAL_CALL | Yes | Yes |
