# Function: `FUN_007a6f06`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6f06` |
| **Signature** | `undefined FUN_007a6f06(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6f06\n0x7a6f1a"]
    BB1["Block 1\n0x7a6f1b\n0x7a6f23"]
    BB2["Block 2\n0x7a6f24\n0x7a6f29"]
    BB3["Block 3\n0x7a6f2b\n0x7a6f2e"]
    BB4["Block 4\n0x7a6f30\n0x7a6f30"]
    BB5["Block 5\n0x7a6f32\n0x7a6f39"]
    BB6["Block 6\n0x7a6f3b\n0x7a6f3d"]
    BB7["Block 7\n0x7a6f4e\n0x7a6f58"]
    BB8["Block 8\n0x7a6f3f\n0x7a6f4a"]
    BB9["Block 9\n0x7a6f4c\n0x7a6f52"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a6f06 | 0x7a6f1a | 0 | 1 |
| 1 | 0x7a6f1b | 0x7a6f23 | 2 | 1 |
| 2 | 0x7a6f24 | 0x7a6f29 | 2 | 2 |
| 3 | 0x7a6f2b | 0x7a6f2e | 1 | 2 |
| 4 | 0x7a6f30 | 0x7a6f30 | 1 | 1 |
| 5 | 0x7a6f32 | 0x7a6f39 | 3 | 2 |
| 6 | 0x7a6f3b | 0x7a6f3d | 1 | 2 |
| 7 | 0x7a6f4e | 0x7a6f58 | 1 | 0 |
| 8 | 0x7a6f3f | 0x7a6f4a | 1 | 2 |
| 9 | 0x7a6f4c | 0x7a6f52 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iVar4` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a6f06["FUN_007a6f06"]
    FUN_007a71cb_caller["FUN_007a71cb"]
    FUN_007a71cb_caller --> FUN_007a6f06
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a71cb` | `—` | `0x7a71cb` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a73ec` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a752b` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7539` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a75cf` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a75db` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a77eb` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
