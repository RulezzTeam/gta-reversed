# Function: `FUN_00608a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608a40` |
| **Signature** | `undefined FUN_00608a40(void)` |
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
    BB0["Block 0\n0x608a40\n0x608a47"]
    BB1["Block 1\n0x608a49\n0x608a4c"]
    BB2["Block 2\n0x608a4e\n0x608a51"]
    BB3["Block 3\n0x608a53\n0x608a56"]
    BB4["Block 4\n0x608a5b\n0x608a60"]
    BB5["Block 5\n0x608a58\n0x608a5a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608a40 | 0x608a47 | 0 | 2 |
| 1 | 0x608a49 | 0x608a4c | 1 | 2 |
| 2 | 0x608a4e | 0x608a51 | 2 | 2 |
| 3 | 0x608a53 | 0x608a56 | 1 | 2 |
| 4 | 0x608a5b | 0x608a60 | 3 | 0 |
| 5 | 0x608a58 | 0x608a5a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00608a40["FUN_00608a40"]
    FUN_00532010_caller["FUN_00532010"]
    FUN_00532010_caller --> FUN_00608a40
    FUN_004b50b0_caller["FUN_004b50b0"]
    FUN_004b50b0_caller --> FUN_00608a40
    FUN_004b3440_caller["FUN_004b3440"]
    FUN_004b3440_caller --> FUN_00608a40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532010` | `—` | `0x532010` |
| `FUN_004b50b0` | `—` | `0x4b50b0` |
| `FUN_004b3440` | `—` | `0x4b3440` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x532052` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3467` | FUN_004b3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b50cf` | FUN_004b50b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b09f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
