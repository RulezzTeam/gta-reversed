# Function: `FUN_004b1e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1e20` |
| **Signature** | `undefined FUN_004b1e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1e20\n0x4b1e74"]
    BB1["Block 1\n0x4b1e8e\n0x4b1e9d"]
    BB2["Block 2\n0x4b1eb7\n0x4b1ecc"]
    BB3["Block 3\n0x4b1e9f\n0x4b1eb4"]
    BB4["Block 4\n0x4b1e76\n0x4b1e8b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1e20 | 0x4b1e74 | 0 | 2 |
| 1 | 0x4b1e8e | 0x4b1e9d | 1 | 2 |
| 2 | 0x4b1eb7 | 0x4b1ecc | 1 | 0 |
| 3 | 0x4b1e9f | 0x4b1eb4 | 1 | 0 |
| 4 | 0x4b1e76 | 0x4b1e8b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000094, 4) |
| global_write | addr: (unique, 0x10000098, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1e20["FUN_004b1e20"]
    FUN_004b7a40_caller["FUN_004b7a40"]
    FUN_004b7a40_caller --> FUN_004b1e20
    FUN_00603e70_caller["FUN_00603e70"]
    FUN_00603e70_caller --> FUN_004b1e20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b7a40` | `—` | `0x4b7a40` |
| `FUN_00603e70` | `—` | `0x603e70` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x604076` | FUN_00603e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7a60` | FUN_004b7a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
