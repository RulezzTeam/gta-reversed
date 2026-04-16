# Function: `FUN_00690cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x690cc0` |
| **Signature** | `undefined FUN_00690cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x690cc0\n0x690cc9"]
    BB1["Block 1\n0x690cee\n0x690cf3"]
    BB2["Block 2\n0x690ce8\n0x690ced"]
    BB3["Block 3\n0x690cf4\n0x690cf7"]
    BB4["Block 4\n0x690ce2\n0x690ce7"]
    BB5["Block 5\n0x690cdc\n0x690ce1"]
    BB6["Block 6\n0x690cd6\n0x690cdb"]
    BB7["Block 7\n0x690cd0\n0x690cd5"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x690cc0 | 0x690cc9 | 0 | 7 |
| 1 | 0x690cee | 0x690cf3 | 1 | 0 |
| 2 | 0x690ce8 | 0x690ced | 1 | 0 |
| 3 | 0x690cf4 | 0x690cf7 | 1 | 0 |
| 4 | 0x690ce2 | 0x690ce7 | 1 | 0 |
| 5 | 0x690cdc | 0x690ce1 | 1 | 0 |
| 6 | 0x690cd6 | 0x690cdb | 1 | 0 |
| 7 | 0x690cd0 | 0x690cd5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00690cc0["FUN_00690cc0"]
    FUN_00692e80_caller["FUN_00692e80"]
    FUN_00692e80_caller --> FUN_00690cc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00692e80` | `—` | `0x692e80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x692e8a` | FUN_00692e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692e54` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
