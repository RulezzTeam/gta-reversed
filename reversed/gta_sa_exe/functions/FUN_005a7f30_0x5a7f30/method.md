# Function: `FUN_005a7f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7f30` |
| **Signature** | `undefined FUN_005a7f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5a7f30\n0x5a7f39"]
    BB1["Block 1\n0x5a7f6d\n0x5a7f72"]
    BB2["Block 2\n0x5a7f67\n0x5a7f6c"]
    BB3["Block 3\n0x5a7f61\n0x5a7f66"]
    BB4["Block 4\n0x5a7f5b\n0x5a7f60"]
    BB5["Block 5\n0x5a7f55\n0x5a7f5a"]
    BB6["Block 6\n0x5a7f4f\n0x5a7f54"]
    BB7["Block 7\n0x5a7f49\n0x5a7f4e"]
    BB8["Block 8\n0x5a7f73\n0x5a7f78"]
    BB9["Block 9\n0x5a7f43\n0x5a7f48"]
    BB10["Block 10\n0x5a7f40\n0x5a7f42"]
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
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
| 0 | 0x5a7f30 | 0x5a7f39 | 0 | 10 |
| 1 | 0x5a7f6d | 0x5a7f72 | 1 | 0 |
| 2 | 0x5a7f67 | 0x5a7f6c | 1 | 0 |
| 3 | 0x5a7f61 | 0x5a7f66 | 1 | 0 |
| 4 | 0x5a7f5b | 0x5a7f60 | 1 | 0 |
| 5 | 0x5a7f55 | 0x5a7f5a | 1 | 0 |
| 6 | 0x5a7f4f | 0x5a7f54 | 1 | 0 |
| 7 | 0x5a7f49 | 0x5a7f4e | 1 | 0 |
| 8 | 0x5a7f73 | 0x5a7f78 | 1 | 0 |
| 9 | 0x5a7f43 | 0x5a7f48 | 1 | 0 |
| 10 | 0x5a7f40 | 0x5a7f42 | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a7f30["FUN_005a7f30"]
    FUN_005a44c0_caller["FUN_005a44c0"]
    FUN_005a44c0_caller --> FUN_005a7f30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a44c0` | `—` | `0x5a44c0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a46d0` | FUN_005a44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a46f8` | FUN_005a44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4727` | FUN_005a44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
