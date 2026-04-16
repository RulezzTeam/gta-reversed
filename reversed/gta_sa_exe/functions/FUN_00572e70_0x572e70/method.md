# Function: `FUN_00572e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572e70` |
| **Signature** | `undefined FUN_00572e70(void)` |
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
    BB0["Block 0\n0x572e70\n0x572e77"]
    BB1["Block 1\n0x572e79\n0x572e80"]
    BB2["Block 2\n0x572e85\n0x572e87"]
    BB3["Block 3\n0x572e82\n0x572e84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572e70 | 0x572e77 | 0 | 2 |
| 1 | 0x572e79 | 0x572e80 | 1 | 2 |
| 2 | 0x572e85 | 0x572e87 | 2 | 0 |
| 3 | 0x572e82 | 0x572e84 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00572e70["FUN_00572e70"]
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_00572e70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005773d0` | `—` | `0x5773d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5774b7` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb73419` | — | FUN_00572e70 | — | READ | Yes | Yes |
