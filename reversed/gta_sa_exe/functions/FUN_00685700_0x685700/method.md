# Function: `FUN_00685700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685700` |
| **Signature** | `undefined FUN_00685700(void)` |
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
    BB0["Block 0\n0x685700\n0x68570b"]
    BB1["Block 1\n0x68570d\n0x685712"]
    BB2["Block 2\n0x68571a\n0x68571c"]
    BB3["Block 3\n0x685714\n0x685719"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x685700 | 0x68570b | 0 | 2 |
| 1 | 0x68570d | 0x685712 | 1 | 2 |
| 2 | 0x68571a | 0x68571c | 2 | 0 |
| 3 | 0x685714 | 0x685719 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00685700["FUN_00685700"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00685700
    FUN_0073db40_caller["FUN_0073db40"]
    FUN_0073db40_caller --> FUN_00685700
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0073db40` | `—` | `0x73db40` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73dcde` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6867d4` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68681d` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68683d` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
