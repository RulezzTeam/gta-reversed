# Function: `FUN_00720590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720590` |
| **Signature** | `undefined FUN_00720590(void)` |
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
    BB0["Block 0\n0x720590\n0x720597"]
    BB1["Block 1\n0x7205a0\n0x7205af"]
    BB2["Block 2\n0x7205b1\n0x7205b1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720590 | 0x720597 | 0 | 1 |
| 1 | 0x7205a0 | 0x7205af | 2 | 2 |
| 2 | 0x7205b1 | 0x7205b1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00720590["FUN_00720590"]
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_00720590
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_00720590
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd26` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d48e` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc79bff` | — | FUN_00720590 | — | DATA | Yes | Yes |
