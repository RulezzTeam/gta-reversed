# Function: `FUN_004d0c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0c90` |
| **Signature** | `undefined FUN_004d0c90(void)` |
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
    BB0["Block 0\n0x4d0c90\n0x4d0c96"]
    BB1["Block 1\n0x4d0cb3\n0x4d0cbf"]
    BB2["Block 2\n0x4d0cc7\n0x4d0ccd"]
    BB3["Block 3\n0x4d0cc1\n0x4d0cc4"]
    BB4["Block 4\n0x4d0c98\n0x4d0ca3"]
    BB5["Block 5\n0x4d0cab\n0x4d0cb0"]
    BB6["Block 6\n0x4d0ca5\n0x4d0ca8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0c90 | 0x4d0c96 | 0 | 2 |
| 1 | 0x4d0cb3 | 0x4d0cbf | 1 | 2 |
| 2 | 0x4d0cc7 | 0x4d0ccd | 1 | 0 |
| 3 | 0x4d0cc1 | 0x4d0cc4 | 1 | 0 |
| 4 | 0x4d0c98 | 0x4d0ca3 | 1 | 2 |
| 5 | 0x4d0cab | 0x4d0cb0 | 1 | 0 |
| 6 | 0x4d0ca5 | 0x4d0ca8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0c90["FUN_004d0c90"]
    FUN_004cf5f0_caller["FUN_004cf5f0"]
    FUN_004cf5f0_caller --> FUN_004d0c90
    FUN_004cf760_caller["FUN_004cf760"]
    FUN_004cf760_caller --> FUN_004d0c90
    FUN_004cf510_caller["FUN_004cf510"]
    FUN_004cf510_caller --> FUN_004d0c90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cf5f0` | `—` | `0x4cf5f0` |
| `FUN_004cf760` | `—` | `0x4cf760` |
| `FUN_004cf510` | `—` | `0x4cf510` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf654` | FUN_004cf5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf52c` | FUN_004cf510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf7c9` | FUN_004cf760 | — | UNCONDITIONAL_CALL | Yes | Yes |
