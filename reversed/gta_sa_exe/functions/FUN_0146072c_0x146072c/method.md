# Function: `FUN_0146072c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146072c` |
| **Signature** | `undefined FUN_0146072c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x146072c\n0x146072d"]
    BB1["Block 1\n0x146072f\n0x1460735"]
    BB2["Block 2\n0x146075b\n0x146075f"]
    BB3["Block 3\n0x1460737\n0x1460759"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146072c | 0x146072d | 0 | 1 |
| 1 | 0x146072f | 0x1460735 | 2 | 2 |
| 2 | 0x146075b | 0x146075f | 1 | 0 |
| 3 | 0x1460737 | 0x1460759 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146072c["FUN_0146072c"]
    FUN_014605cc_caller["FUN_014605cc"]
    FUN_014605cc_caller --> FUN_0146072c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014605cc` | `—` | `0x14605cc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14605f3` | FUN_014605cc | — | UNCONDITIONAL_CALL | Yes | Yes |
