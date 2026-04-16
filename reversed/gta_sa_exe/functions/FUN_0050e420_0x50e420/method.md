# Function: `FUN_0050e420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50e420` |
| **Signature** | `undefined FUN_0050e420(void)` |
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
    BB0["Block 0\n0x50e420\n0x50e425"]
    BB1["Block 1\n0x50e447\n0x50e45f"]
    BB2["Block 2\n0x50e427\n0x50e444"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50e420 | 0x50e425 | 0 | 2 |
| 1 | 0x50e447 | 0x50e45f | 1 | 0 |
| 2 | 0x50e427 | 0x50e444 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050e420["FUN_0050e420"]
    FUN_00716c90_caller["FUN_00716c90"]
    FUN_00716c90_caller --> FUN_0050e420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00716c90` | `—` | `0x716c90` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62ae84` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c71e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716d80` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
