# Function: `FUN_00608710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608710` |
| **Signature** | `undefined FUN_00608710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x608710\n0x60871c"]
    BB1["Block 1\n0x608721\n0x608724"]
    BB2["Block 2\n0x608726\n0x608728"]
    BB3["Block 3\n0x60872a\n0x60872d"]
    BB4["Block 4\n0x60873c\n0x608740"]
    BB5["Block 5\n0x60872f\n0x608738"]
    BB6["Block 6\n0x60873a\n0x60873b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608710 | 0x60871c | 0 | 1 |
| 1 | 0x608721 | 0x608724 | 2 | 2 |
| 2 | 0x608726 | 0x608728 | 1 | 2 |
| 3 | 0x60872a | 0x60872d | 2 | 2 |
| 4 | 0x60873c | 0x608740 | 1 | 0 |
| 5 | 0x60872f | 0x608738 | 2 | 2 |
| 6 | 0x60873a | 0x60873b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00608710["FUN_00608710"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00608710
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bfff` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494116` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49222c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
