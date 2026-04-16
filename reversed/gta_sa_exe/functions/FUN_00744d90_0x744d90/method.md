# Function: `FUN_00744d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744d90` |
| **Signature** | `undefined FUN_00744d90(void)` |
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
    BB0["Block 0\n0x744d90\n0x744d98"]
    BB1["Block 1\n0x744d9a\n0x744da2"]
    BB2["Block 2\n0x744daa\n0x744dac"]
    BB3["Block 3\n0x744da4\n0x744da9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744d90 | 0x744d98 | 0 | 2 |
| 1 | 0x744d9a | 0x744da2 | 1 | 2 |
| 2 | 0x744daa | 0x744dac | 2 | 0 |
| 3 | 0x744da4 | 0x744da9 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00744d90["FUN_00744d90"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00744d90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748bb1` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb733e6` | — | FUN_00744d90 | — | READ | Yes | Yes |
