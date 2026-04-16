# Function: `FUN_007131c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7131c0` |
| **Signature** | `undefined FUN_007131c0(void)` |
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
    BB0["Block 0\n0x7131c0\n0x7135a0"]
    BB1["Block 1\n0x7135a2\n0x7135b4"]
    BB2["Block 2\n0x7135b6\n0x7135b6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7131c0 | 0x7135a0 | 0 | 1 |
| 1 | 0x7135a2 | 0x7135b4 | 2 | 2 |
| 2 | 0x7135b6 | 0x7135b6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007131c0["FUN_007131c0"]
    FUN_007138d0_caller["FUN_007138d0"]
    FUN_007138d0_caller --> FUN_007131c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007138d0` | `—` | `0x7138d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x713941` | FUN_007138d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc6bfcc` | — | FUN_007131c0 | — | WRITE | Yes | Yes |
