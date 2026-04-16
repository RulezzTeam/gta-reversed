# Function: `FUN_00541f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541f40` |
| **Signature** | `undefined FUN_00541f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x541f40\n0x541f4f"]
    BB1["Block 1\n0x541f5c\n0x541f65"]
    BB2["Block 2\n0x541f51\n0x541f5b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541f40 | 0x541f4f | 0 | 2 |
| 1 | 0x541f5c | 0x541f65 | 1 | 0 |
| 2 | 0x541f51 | 0x541f5b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00541f40["FUN_00541f40"]
    FUN_00547b80_caller["FUN_00547b80"]
    FUN_00547b80_caller --> FUN_00541f40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00547b80` | `—` | `0x547b80` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x547d8c` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547ed3` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547fba` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54820c` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548233` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548257` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
