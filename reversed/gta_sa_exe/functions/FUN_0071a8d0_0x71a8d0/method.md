# Function: `FUN_0071a8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71a8d0` |
| **Signature** | `undefined FUN_0071a8d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71a8d0\n0x71a8d0"]
    BB1["Block 1\n0x71a8d5\n0x71a8e0"]
    BB2["Block 2\n0x71a8e2\n0x71aa0e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71a8d0 | 0x71a8d0 | 0 | 1 |
| 1 | 0x71a8d5 | 0x71a8e0 | 2 | 2 |
| 2 | 0x71a8e2 | 0x71aa0e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071a8d0["FUN_0071a8d0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_0071a8d0
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_0071a8d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bdc6` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba325` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc71c65` | — | FUN_0071a8d0 | — | DATA | Yes | Yes |
