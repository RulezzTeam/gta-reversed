# Function: `FUN_006d40e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d40e0` |
| **Signature** | `undefined FUN_006d40e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d40e0\n0x6d4140"]
    BB1["Block 1\n0x6d418c\n0x6d41a2"]
    BB2["Block 2\n0x6d41a3\n0x6d41b9"]
    BB3["Block 3\n0x6d4175\n0x6d418b"]
    BB4["Block 4\n0x6d415e\n0x6d4174"]
    BB5["Block 5\n0x6d4147\n0x6d415d"]
    BB6["Block 6\n0x6d41ba\n0x6d41d0"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d40e0 | 0x6d4140 | 0 | 6 |
| 1 | 0x6d418c | 0x6d41a2 | 1 | 0 |
| 2 | 0x6d41a3 | 0x6d41b9 | 1 | 0 |
| 3 | 0x6d4175 | 0x6d418b | 1 | 0 |
| 4 | 0x6d415e | 0x6d4174 | 1 | 0 |
| 5 | 0x6d4147 | 0x6d415d | 1 | 0 |
| 6 | 0x6d41ba | 0x6d41d0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d40e0["FUN_006d40e0"]
    FUN_006d4d30_caller["FUN_006d4d30"]
    FUN_006d4d30_caller --> FUN_006d40e0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d40e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d40e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d40e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d40e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d40e0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d40e0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d4d30` | `—` | `0x6d4d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d4155` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d416c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d4183` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d419a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d41b1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d41c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4d43` | FUN_006d4d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
