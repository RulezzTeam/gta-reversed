# Function: `FUN_007077a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7077a0` |
| **Signature** | `undefined FUN_007077a0(void)` |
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
    BB0["Block 0\n0x7077a0\n0x7077af"]
    BB1["Block 1\n0x7077c0\n0x7077cb"]
    BB2["Block 2\n0x7077cd\n0x7077df"]
    BB3["Block 3\n0x7077e0\n0x7077f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7077a0 | 0x7077af | 0 | 2 |
| 1 | 0x7077c0 | 0x7077cb | 2 | 2 |
| 2 | 0x7077cd | 0x7077df | 1 | 0 |
| 3 | 0x7077e0 | 0x7077f8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007077a0["FUN_007077a0"]
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> FUN_007077a0
    FUN_007086b0_caller["FUN_007086b0"]
    FUN_007086b0_caller --> FUN_007077a0
    FUN_00709cf0_caller["FUN_00709cf0"]
    FUN_00709cf0_caller --> FUN_007077a0
    FUN_00708300_caller["FUN_00708300"]
    FUN_00708300_caller --> FUN_007077a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070a960` | `—` | `0x70a960` |
| `FUN_007086b0` | `—` | `0x7086b0` |
| `FUN_00709cf0` | `—` | `0x709cf0` |
| `FUN_00708300` | `—` | `0x708300` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x709cb4` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b63c` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a029` | FUN_00709cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7085f9` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc4b954` | — | FUN_007077a0 | — | READ | Yes | Yes |
