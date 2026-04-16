# Function: `FUN_004dd480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dd480` |
| **Signature** | `undefined FUN_004dd480(void)` |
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
    BB0["Block 0\n0x4dd480\n0x4dd487"]
    BB1["Block 1\n0x4dd489\n0x4dd490"]
    BB2["Block 2\n0x4dd499\n0x4dd49f"]
    BB3["Block 3\n0x4dd492\n0x4dd498"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dd480 | 0x4dd487 | 0 | 2 |
| 1 | 0x4dd489 | 0x4dd490 | 1 | 2 |
| 2 | 0x4dd499 | 0x4dd49f | 2 | 0 |
| 3 | 0x4dd492 | 0x4dd498 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004dd480["FUN_004dd480"]
    FUN_00506ff0_caller["FUN_00506ff0"]
    FUN_00506ff0_caller --> FUN_004dd480
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506ff0` | `—` | `0x506ff0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506ff6` | FUN_00506ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb49` | — | FUN_004dd480 | — | READ | Yes | Yes |
