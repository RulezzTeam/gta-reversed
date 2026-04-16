# Function: `FUN_0080b490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80b490` |
| **Signature** | `undefined FUN_0080b490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x80b490\n0x80b59e"]
    BB1["Block 1\n0x80b5a0\n0x80b5a0"]
    BB2["Block 2\n0x80b5a2\n0x80b5ab"]
    BB3["Block 3\n0x80b5ad\n0x80b5ad"]
    BB4["Block 4\n0x80b5b0\n0x80b5b9"]
    BB5["Block 5\n0x80b5bb\n0x80b5bb"]
    BB6["Block 6\n0x80b5be\n0x80b5c7"]
    BB7["Block 7\n0x80b5c9\n0x80b5c9"]
    BB8["Block 8\n0x80b5cc\n0x80b5cf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80b490 | 0x80b59e | 0 | 2 |
| 1 | 0x80b5a0 | 0x80b5a0 | 1 | 1 |
| 2 | 0x80b5a2 | 0x80b5ab | 2 | 2 |
| 3 | 0x80b5ad | 0x80b5ad | 1 | 1 |
| 4 | 0x80b5b0 | 0x80b5b9 | 2 | 2 |
| 5 | 0x80b5bb | 0x80b5bb | 1 | 1 |
| 6 | 0x80b5be | 0x80b5c7 | 2 | 2 |
| 7 | 0x80b5c9 | 0x80b5c9 | 1 | 1 |
| 8 | 0x80b5cc | 0x80b5cf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080b490["FUN_0080b490"]
    FUN_0080af60_caller["FUN_0080af60"]
    FUN_0080af60_caller --> FUN_0080b490
    FUN_0080beb0_caller["FUN_0080beb0"]
    FUN_0080beb0_caller --> FUN_0080b490
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080af60` | `—` | `0x80af60` |
| `FUN_0080beb0` | `—` | `0x80beb0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80b06f` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b440` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80befd` | FUN_0080beb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
