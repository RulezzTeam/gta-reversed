# Function: `FUN_00742c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742c80` |
| **Signature** | `undefined FUN_00742c80(void)` |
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
    BB0["Block 0\n0x742c80\n0x742c80"]
    BB1["Block 1\n0x742c85\n0x742c90"]
    BB2["Block 2\n0x742c92\n0x742c92"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742c80 | 0x742c80 | 0 | 1 |
| 1 | 0x742c85 | 0x742c90 | 2 | 2 |
| 2 | 0x742c92 | 0x742c92 | 1 | 0 |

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
    FUN_00742c80["FUN_00742c80"]
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_00742c80
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_00742c80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_00442ad0` | `—` | `0x442ad0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d535` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442daf` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4430c3` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8a838` | — | FUN_00742c80 | — | DATA | Yes | Yes |
