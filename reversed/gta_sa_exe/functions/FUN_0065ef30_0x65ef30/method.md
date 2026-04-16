# Function: `FUN_0065ef30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ef30` |
| **Signature** | `undefined FUN_0065ef30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x65ef30\n0x65ef39"]
    BB1["Block 1\n0x65ef4e\n0x65ef54"]
    BB2["Block 2\n0x65ef47\n0x65ef4d"]
    BB3["Block 3\n0x65ef40\n0x65ef46"]
    BB4["Block 4\n0x65ef55\n0x65ef5b"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65ef30 | 0x65ef39 | 0 | 4 |
| 1 | 0x65ef4e | 0x65ef54 | 1 | 0 |
| 2 | 0x65ef47 | 0x65ef4d | 1 | 0 |
| 3 | 0x65ef40 | 0x65ef46 | 1 | 0 |
| 4 | 0x65ef55 | 0x65ef5b | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0065ef30["FUN_0065ef30"]
    FUN_00671ab0_caller["FUN_00671ab0"]
    FUN_00671ab0_caller --> FUN_0065ef30
    FUN_00669090_caller["FUN_00669090"]
    FUN_00669090_caller --> FUN_0065ef30
    FUN_0066e710_caller["FUN_0066e710"]
    FUN_0066e710_caller --> FUN_0065ef30
    FUN_0066edc0_caller["FUN_0066edc0"]
    FUN_0066edc0_caller --> FUN_0065ef30
    FUN_00669690_caller["FUN_00669690"]
    FUN_00669690_caller --> FUN_0065ef30
    FUN_0066e860_caller["FUN_0066e860"]
    FUN_0066e860_caller --> FUN_0065ef30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671ab0` | `—` | `0x671ab0` |
| `FUN_00669090` | `—` | `0x669090` |
| `FUN_0066e710` | `—` | `0x66e710` |
| `FUN_0066edc0` | `—` | `0x66edc0` |
| `FUN_00669690` | `—` | `0x669690` |
| `FUN_0066e860` | `—` | `0x66e860` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x669234` | FUN_00669090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e91a` | FUN_0066e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e9f1` | FUN_0066e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e81e` | FUN_0066e710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e82d` | FUN_0066e710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6698ba` | FUN_00669690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671b8f` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671c78` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66eece` | FUN_0066edc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66eedd` | FUN_0066edc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
