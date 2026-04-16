# Function: `FUN_01096a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1096a90` |
| **Signature** | `undefined FUN_01096a90(void)` |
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
    BB0["Block 0\n0x1096a90\n0x1096a9a"]
    BB1["Block 1\n0x1096a9c\n0x1096aa3"]
    BB2["Block 2\n0x1096aa5\n0x1096aac"]
    BB3["Block 3\n0x1096ab2\n0x1096ab2"]
    BB4["Block 4\n0x1096aae\n0x1096ab0"]
    BB5["Block 5\n0x1096ab5\n0x1096ab6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1096a90 | 0x1096a9a | 0 | 2 |
| 1 | 0x1096a9c | 0x1096aa3 | 1 | 2 |
| 2 | 0x1096aa5 | 0x1096aac | 1 | 2 |
| 3 | 0x1096ab2 | 0x1096ab2 | 1 | 1 |
| 4 | 0x1096aae | 0x1096ab0 | 3 | 1 |
| 5 | 0x1096ab5 | 0x1096ab6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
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

## Call Graph

```mermaid
flowchart LR
    FUN_01096a90["FUN_01096a90"]
    FUN_011d21c0_caller["FUN_011d21c0"]
    FUN_011d21c0_caller --> FUN_01096a90
    FUN_01096900_caller["FUN_01096900"]
    FUN_01096900_caller --> FUN_01096a90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d21c0` | `—` | `0x11d21c0` |
| `FUN_01096900` | `—` | `0x1096900` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109697a` | FUN_01096900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2208` | FUN_011d21c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
