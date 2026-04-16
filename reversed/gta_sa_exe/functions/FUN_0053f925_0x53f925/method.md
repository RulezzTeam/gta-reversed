# Function: `FUN_0053f925`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f925` |
| **Signature** | `undefined FUN_0053f925(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x53f925\n0x53f929"]
    BB1["Block 1\n0x53f92b\n0x53f931"]
    BB2["Block 2\n0x53f933\n0x53f939"]
    BB3["Block 3\n0x53f93b\n0x53f948"]
    BB4["Block 4\n0x53f94b\n0x53f958"]
    BB5["Block 5\n0x53f95a\n0x53f960"]
    BB6["Block 6\n0x53f962\n0x53f96e"]
    BB7["Block 7\n0x53f970\n0x53f977"]
    BB8["Block 8\n0x53f97d\n0x53f98f"]
    BB9["Block 9\n0x53f996\n0x53f996"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f925 | 0x53f929 | 0 | 2 |
| 1 | 0x53f92b | 0x53f931 | 1 | 2 |
| 2 | 0x53f933 | 0x53f939 | 1 | 2 |
| 3 | 0x53f93b | 0x53f948 | 1 | 0 |
| 4 | 0x53f94b | 0x53f958 | 1 | 2 |
| 5 | 0x53f95a | 0x53f960 | 1 | 2 |
| 6 | 0x53f962 | 0x53f96e | 2 | 2 |
| 7 | 0x53f970 | 0x53f977 | 1 | 1 |
| 8 | 0x53f97d | 0x53f98f | 2 | 1 |
| 9 | 0x53f996 | 0x53f996 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AL` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_2 | byte |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053f925["FUN_0053f925"]
    thunk_FUN_0053f925_caller["thunk_FUN_0053f925"]
    thunk_FUN_0053f925_caller --> FUN_0053f925
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0053f925` | `—` | `0x40a0b5` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a0ba` | thunk_FUN_0053f925 | — | UNCONDITIONAL_CALL | Yes | Yes |
