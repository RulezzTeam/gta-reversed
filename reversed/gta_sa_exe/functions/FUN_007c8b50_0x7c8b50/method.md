# Function: `FUN_007c8b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8b50` |
| **Signature** | `undefined FUN_007c8b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8b50\n0x7c8b6d"]
    BB1["Block 1\n0x7c8b74\n0x7c8b85"]
    BB2["Block 2\n0x7c8b8c\n0x7c8b9d"]
    BB3["Block 3\n0x7c8ba4\n0x7c8bad"]
    BB4["Block 4\n0x7c8baf\n0x7c8bcb"]
    BB5["Block 5\n0x7c8bd2\n0x7c8bd8"]
    BB6["Block 6\n0x7c8bcd\n0x7c8bd1"]
    BB7["Block 7\n0x7c8b9f\n0x7c8ba3"]
    BB8["Block 8\n0x7c8b87\n0x7c8b8b"]
    BB9["Block 9\n0x7c8b6f\n0x7c8b73"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8b50 | 0x7c8b6d | 0 | 2 |
| 1 | 0x7c8b74 | 0x7c8b85 | 1 | 2 |
| 2 | 0x7c8b8c | 0x7c8b9d | 1 | 2 |
| 3 | 0x7c8ba4 | 0x7c8bad | 1 | 2 |
| 4 | 0x7c8baf | 0x7c8bcb | 1 | 2 |
| 5 | 0x7c8bd2 | 0x7c8bd8 | 2 | 0 |
| 6 | 0x7c8bcd | 0x7c8bd1 | 1 | 0 |
| 7 | 0x7c8b9f | 0x7c8ba3 | 1 | 0 |
| 8 | 0x7c8b87 | 0x7c8b8b | 1 | 0 |
| 9 | 0x7c8b6f | 0x7c8b73 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c8b50["FUN_007c8b50"]
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_007c8b50 -->|"call"| FUN_007ed460_callee
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_007c8b50 -->|"call"| FUN_007ed460_callee
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_007c8b50 -->|"call"| FUN_007ed460_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007c8b50 -->|"call"| FUN_007ecb30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x7c8b63` | No | No |  |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x7c8b7b` | No | No |  |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x7c8b93` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x7c8bc1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c6cf8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
