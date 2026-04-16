# Function: `FUN_004d5980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5980` |
| **Signature** | `undefined FUN_004d5980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4d5980\n0x4d5988"]
    BB1["Block 1\n0x4d598a\n0x4d5992"]
    BB2["Block 2\n0x4d5994\n0x4d599c"]
    BB3["Block 3\n0x4d599e\n0x4d59a6"]
    BB4["Block 4\n0x4d59ab\n0x4d59ad"]
    BB5["Block 5\n0x4d59a8\n0x4d59aa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5980 | 0x4d5988 | 0 | 2 |
| 1 | 0x4d598a | 0x4d5992 | 1 | 2 |
| 2 | 0x4d5994 | 0x4d599c | 2 | 2 |
| 3 | 0x4d599e | 0x4d59a6 | 1 | 2 |
| 4 | 0x4d59ab | 0x4d59ad | 2 | 0 |
| 5 | 0x4d59a8 | 0x4d59aa | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5980["FUN_004d5980"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_004d5980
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
| `0x748b73` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb733cc` | — | FUN_004d5980 | — | READ | Yes | Yes |
