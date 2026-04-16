# Function: `FUN_005eae40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eae40` |
| **Signature** | `undefined FUN_005eae40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5eae40\n0x5eae4f"]
    BB1["Block 1\n0x5eae4f\n0x5eae4f"]
    BB2["Block 2\n0x5eae53\n0x5eae55"]
    BB3["Block 3\n0x5eae57\n0x5eae5e"]
    BB4["Block 4\n0x5eae60\n0x5eae60"]
    BB5["Block 5\n0x5eae60\n0x5eae60"]
    BB6["Block 6\n0x5eae62\n0x5eae6a"]
    BB7["Block 7\n0x5eae6e\n0x5eae6f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eae40 | 0x5eae4f | 0 | 1 |
| 1 | 0x5eae4f | 0x5eae4f | 2 | 2 |
| 2 | 0x5eae53 | 0x5eae55 | 1 | 2 |
| 3 | 0x5eae57 | 0x5eae5e | 1 | 1 |
| 4 | 0x5eae60 | 0x5eae60 | 2 | 2 |
| 5 | 0x5eae60 | 0x5eae60 | 1 | 1 |
| 6 | 0x5eae62 | 0x5eae6a | 2 | 1 |
| 7 | 0x5eae6e | 0x5eae6f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eae40["FUN_005eae40"]
    FUN_005ed1b0_caller["FUN_005ed1b0"]
    FUN_005ed1b0_caller --> FUN_005eae40
    FUN_005eb960_caller["FUN_005eb960"]
    FUN_005eb960_caller --> FUN_005eae40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ed1b0` | `—` | `0x5ed1b0` |
| `FUN_005eb960` | `—` | `0x5eb960` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed2ec` | FUN_005ed1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed329` | FUN_005ed1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb97d` | FUN_005eb960 | — | UNCONDITIONAL_CALL | Yes | Yes |
