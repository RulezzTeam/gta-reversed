# Function: `FUN_007832c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7832c6` |
| **Signature** | `undefined FUN_007832c6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7832c6\n0x7832f1"]
    BB1["Block 1\n0x7832f7\n0x7832f7"]
    BB2["Block 2\n0x7832f9\n0x7832fb"]
    BB3["Block 3\n0x7832f7\n0x7832f7"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7832c6 | 0x7832f1 | 0 | 1 |
| 1 | 0x7832f7 | 0x7832f7 | 2 | 2 |
| 2 | 0x7832f9 | 0x7832fb | 1 | 0 |
| 3 | 0x7832f7 | 0x7832f7 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007832c6["FUN_007832c6"]
    FUN_0079a88b_caller["FUN_0079a88b"]
    FUN_0079a88b_caller --> FUN_007832c6
    FUN_00794d48_caller["FUN_00794d48"]
    FUN_00794d48_caller --> FUN_007832c6
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079a88b` | `—` | `0x79a88b` |
| `FUN_00794d48` | `—` | `0x794d48` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79aa28` | FUN_0079a88b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794dbe` | FUN_00794d48 | — | UNCONDITIONAL_CALL | Yes | Yes |
