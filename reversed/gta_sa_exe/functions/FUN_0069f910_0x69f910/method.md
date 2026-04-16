# Function: `FUN_0069f910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f910` |
| **Signature** | `undefined FUN_0069f910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69f910\n0x69f918"]
    BB1["Block 1\n0x69f920\n0x69f928"]
    BB2["Block 2\n0x69f92a\n0x69f92c"]
    BB3["Block 3\n0x69f92d\n0x69f934"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f910 | 0x69f918 | 0 | 2 |
| 1 | 0x69f920 | 0x69f928 | 2 | 2 |
| 2 | 0x69f92a | 0x69f92c | 1 | 0 |
| 3 | 0x69f92d | 0x69f934 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f910["FUN_0069f910"]
    FUN_005d1b80_caller["FUN_005d1b80"]
    FUN_005d1b80_caller --> FUN_0069f910
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d1b80` | `—` | `0x5d1b80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1be5` | FUN_005d1b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1c06` | FUN_005d1b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
