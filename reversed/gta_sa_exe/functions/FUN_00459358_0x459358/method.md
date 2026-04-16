# Function: `FUN_00459358`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459358` |
| **Signature** | `undefined FUN_00459358(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x459358\n0x459358"]
    BB1["Block 1\n0x459358\n0x45937a"]
    BB2["Block 2\n0x45937c\n0x45937c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459358 | 0x459358 | 0 | 1 |
| 1 | 0x459358 | 0x45937a | 2 | 2 |
| 2 | 0x45937c | 0x45937c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00459358["FUN_00459358"]
    FUN_00406a51_caller["FUN_00406a51"]
    FUN_00406a51_caller --> FUN_00459358
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406a51` | `—` | `0x406a51` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45937a` | FUN_00459358 | — | CONDITIONAL_JUMP | No | Yes |
| `0x406a56` | FUN_00406a51 | — | UNCONDITIONAL_CALL | Yes | Yes |
