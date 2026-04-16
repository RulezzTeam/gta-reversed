# Function: `FUN_005913b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5913b0` |
| **Signature** | `undefined FUN_005913b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5913b0\n0x5913b5"]
    BB1["Block 1\n0x5913b5\n0x5913b5"]
    BB2["Block 2\n0x5913c0\n0x5913c3"]
    BB3["Block 3\n0x5913ce\n0x5913ce"]
    BB4["Block 4\n0x5913c5\n0x5913ca"]
    BB5["Block 5\n0x5913cc\n0x5913ce"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5913b0 | 0x5913b5 | 0 | 1 |
| 1 | 0x5913b5 | 0x5913b5 | 2 | 2 |
| 2 | 0x5913c0 | 0x5913c3 | 1 | 2 |
| 3 | 0x5913ce | 0x5913ce | 1 | 0 |
| 4 | 0x5913c5 | 0x5913ca | 1 | 1 |
| 5 | 0x5913cc | 0x5913ce | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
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
    FUN_005913b0["FUN_005913b0"]
    FUN_00598090_caller["FUN_00598090"]
    FUN_00598090_caller --> FUN_005913b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598090` | `—` | `0x598090` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5980ae` | FUN_00598090 | — | UNCONDITIONAL_CALL | Yes | Yes |
