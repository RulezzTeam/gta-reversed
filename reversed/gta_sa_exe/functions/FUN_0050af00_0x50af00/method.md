# Function: `FUN_0050af00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50af00` |
| **Signature** | `undefined FUN_0050af00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x50af00\n0x50af0a"]
    BB1["Block 1\n0x50af5c\n0x50af5e"]
    BB2["Block 2\n0x50af3e\n0x50af4a"]
    BB3["Block 3\n0x50af4d\n0x50af59"]
    BB4["Block 4\n0x50af2f\n0x50af3b"]
    BB5["Block 5\n0x50af20\n0x50af2c"]
    BB6["Block 6\n0x50af11\n0x50af1d"]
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
| 0 | 0x50af00 | 0x50af0a | 0 | 6 |
| 1 | 0x50af5c | 0x50af5e | 1 | 0 |
| 2 | 0x50af3e | 0x50af4a | 1 | 0 |
| 3 | 0x50af4d | 0x50af59 | 1 | 0 |
| 4 | 0x50af2f | 0x50af3b | 1 | 0 |
| 5 | 0x50af20 | 0x50af2c | 1 | 0 |
| 6 | 0x50af11 | 0x50af1d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0050af00["FUN_0050af00"]
    FUN_0052869c_caller["FUN_0052869c"]
    FUN_0052869c_caller --> FUN_0050af00
    FUN_0050c1b0_caller["FUN_0050c1b0"]
    FUN_0050c1b0_caller --> FUN_0050af00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052869c` | `—` | `0x52869c` |
| `FUN_0050c1b0` | `—` | `0x50c1b0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528ae1` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c1e9` | FUN_0050c1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5246fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
