# Function: `FUN_004d40c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d40c0` |
| **Signature** | `undefined FUN_004d40c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4d40c0\n0x4d40c8"]
    BB1["Block 1\n0x4d40fb\n0x4d40fd"]
    BB2["Block 2\n0x4d40ca\n0x4d40f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d40c0 | 0x4d40c8 | 0 | 2 |
| 1 | 0x4d40fb | 0x4d40fd | 1 | 0 |
| 2 | 0x4d40ca | 0x4d40f8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d40c0["FUN_004d40c0"]
    FUN_004d41c0_caller["FUN_004d41c0"]
    FUN_004d41c0_caller --> FUN_004d40c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d41c0` | `—` | `0x4d41c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d422e` | FUN_004d41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4288` | FUN_004d41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
