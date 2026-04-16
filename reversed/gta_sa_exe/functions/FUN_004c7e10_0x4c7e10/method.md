# Function: `FUN_004c7e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7e10` |
| **Signature** | `undefined FUN_004c7e10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7e10\n0x4c7e17"]
    BB1["Block 1\n0x4c7e19\n0x4c7e24"]
    BB2["Block 2\n0x4c7e26\n0x4c7e30"]
    BB3["Block 3\n0x4c7e32\n0x4c7e36"]
    BB4["Block 4\n0x4c7e38\n0x4c7e3c"]
    BB5["Block 5\n0x4c7e41\n0x4c7e43"]
    BB6["Block 6\n0x4c7e3e\n0x4c7e40"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7e10 | 0x4c7e17 | 0 | 2 |
| 1 | 0x4c7e19 | 0x4c7e24 | 1 | 2 |
| 2 | 0x4c7e26 | 0x4c7e30 | 1 | 2 |
| 3 | 0x4c7e32 | 0x4c7e36 | 1 | 2 |
| 4 | 0x4c7e38 | 0x4c7e3c | 1 | 2 |
| 5 | 0x4c7e41 | 0x4c7e43 | 5 | 0 |
| 6 | 0x4c7e3e | 0x4c7e40 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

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
    FUN_004c7e10["FUN_004c7e10"]
    FUN_004c8120_caller["FUN_004c8120"]
    FUN_004c8120_caller --> FUN_004c7e10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8120` | `—` | `0x4c8120` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c81a1` | FUN_004c8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
