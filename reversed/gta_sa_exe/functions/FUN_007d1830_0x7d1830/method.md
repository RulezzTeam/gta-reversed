# Function: `FUN_007d1830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1830` |
| **Signature** | `undefined FUN_007d1830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1830\n0x7d1836"]
    BB1["Block 1\n0x7d1838\n0x7d183e"]
    BB2["Block 2\n0x7d1840\n0x7d1861"]
    BB3["Block 3\n0x7d1864\n0x7d1864"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1830 | 0x7d1836 | 0 | 2 |
| 1 | 0x7d1838 | 0x7d183e | 1 | 2 |
| 2 | 0x7d1840 | 0x7d1861 | 1 | 1 |
| 3 | 0x7d1864 | 0x7d1864 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d1830["FUN_007d1830"]
    FUN_007e48e0_caller["FUN_007e48e0"]
    FUN_007e48e0_caller --> FUN_007d1830
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e48e0` | `—` | `0x7e48e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e4c22` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
