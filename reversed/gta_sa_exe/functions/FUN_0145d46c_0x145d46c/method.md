# Function: `FUN_0145d46c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d46c` |
| **Signature** | `undefined FUN_0145d46c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x145d46c\n0x145d470"]
    BB1["Block 1\n0x145d471\n0x145d477"]
    BB2["Block 2\n0x145d479\n0x145d499"]
    BB3["Block 3\n0x145d49c\n0x145d49c"]
    BB4["Block 4\n0x145d49c\n0x145d49c"]
    BB5["Block 5\n0x145d4a0\n0x145d4a6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d46c | 0x145d470 | 0 | 1 |
| 1 | 0x145d471 | 0x145d477 | 2 | 2 |
| 2 | 0x145d479 | 0x145d499 | 1 | 1 |
| 3 | 0x145d49c | 0x145d49c | 2 | 2 |
| 4 | 0x145d49c | 0x145d49c | 1 | 1 |
| 5 | 0x145d4a0 | 0x145d4a6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d46c["FUN_0145d46c"]
    FUN_0145d21c_caller["FUN_0145d21c"]
    FUN_0145d21c_caller --> FUN_0145d46c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d21c` | `—` | `0x145d21c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d243` | FUN_0145d21c | — | UNCONDITIONAL_CALL | Yes | Yes |
