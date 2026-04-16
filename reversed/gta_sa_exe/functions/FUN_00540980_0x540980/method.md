# Function: `FUN_00540980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540980` |
| **Signature** | `undefined FUN_00540980(void)` |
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
    BB0["Block 0\n0x540980\n0x54098a"]
    BB1["Block 1\n0x54098c\n0x540994"]
    BB2["Block 2\n0x54099f\n0x5409a7"]
    BB3["Block 3\n0x540996\n0x54099e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540980 | 0x54098a | 0 | 2 |
| 1 | 0x54098c | 0x540994 | 1 | 2 |
| 2 | 0x54099f | 0x5409a7 | 2 | 0 |
| 3 | 0x540996 | 0x54099e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540980["FUN_00540980"]
    FUN_00580bd0_caller["FUN_00580bd0"]
    FUN_00580bd0_caller --> FUN_00540980
    FUN_005738b0_caller["FUN_005738b0"]
    FUN_005738b0_caller --> FUN_00540980
    FUN_0057ef50_caller["FUN_0057ef50"]
    FUN_0057ef50_caller --> FUN_00540980
    FUN_00580800_caller["FUN_00580800"]
    FUN_00580800_caller --> FUN_00540980
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00580bd0` | `—` | `0x580bd0` |
| `FUN_005738b0` | `—` | `0x5738b0` |
| `FUN_0057ef50` | `—` | `0x57ef50` |
| `FUN_00580800` | `—` | `0x580800` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5738e9` | FUN_005738b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f158` | FUN_0057ef50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580cda` | FUN_00580bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580a4f` | FUN_00580800 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7345a` | — | FUN_00540980 | — | READ | Yes | Yes |
