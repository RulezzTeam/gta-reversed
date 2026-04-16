# Function: `FUN_0056dfb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dfb8` |
| **Signature** | `undefined FUN_0056dfb8(void)` |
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
    BB0["Block 0\n0x56dfb8\n0x56dfbc"]
    BB1["Block 1\n0x56dfbe\n0x56dfc6"]
    BB2["Block 2\n0x56dfd9\n0x56dfde"]
    BB3["Block 3\n0x56dfe5\n0x56dfe5"]
    BB4["Block 4\n0x56dfe0\n0x56dfe3"]
    BB5["Block 5\n0x56dfc8\n0x56dfcd"]
    BB6["Block 6\n0x56dfd4\n0x56dfd7"]
    BB7["Block 7\n0x56dfcf\n0x56dfd2"]
    BB8["Block 8\n0x56dfe8\n0x56dfff"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dfb8 | 0x56dfbc | 0 | 2 |
| 1 | 0x56dfbe | 0x56dfc6 | 1 | 2 |
| 2 | 0x56dfd9 | 0x56dfde | 2 | 2 |
| 3 | 0x56dfe5 | 0x56dfe5 | 1 | 1 |
| 4 | 0x56dfe0 | 0x56dfe3 | 1 | 1 |
| 5 | 0x56dfc8 | 0x56dfcd | 1 | 2 |
| 6 | 0x56dfd4 | 0x56dfd7 | 1 | 1 |
| 7 | 0x56dfcf | 0x56dfd2 | 1 | 1 |
| 8 | 0x56dfe8 | 0x56dfff | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056dfb8["FUN_0056dfb8"]
    FUN_004013c9_caller["FUN_004013c9"]
    FUN_004013c9_caller --> FUN_0056dfb8
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004013c9` | `—` | `0x4013c9` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4013cf` | FUN_004013c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
