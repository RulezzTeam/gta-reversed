# Function: `FUN_005720d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5720d0` |
| **Signature** | `undefined FUN_005720d0(void)` |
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
    BB0["Block 0\n0x5720d0\n0x5720dc"]
    BB1["Block 1\n0x5720e0\n0x572109"]
    BB2["Block 2\n0x57210b\n0x57210e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5720d0 | 0x5720dc | 0 | 1 |
| 1 | 0x5720e0 | 0x572109 | 2 | 2 |
| 2 | 0x57210b | 0x57210e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pbVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000010, 4) |
| global_write | addr: (unique, 0x10000014, 4) |
| global_write | addr: (unique, 0x10000018, 4) |
| global_write | addr: (unique, 0x1000001c, 4) |
| global_write | addr: (unique, 0x10000020, 4) |
| global_write | addr: (unique, 0x10000024, 4) |
| global_write | addr: (unique, 0x10000028, 4) |
| global_write | addr: (unique, 0x1000002c, 4) |
| global_write | addr: (unique, 0x10000030, 4) |
| global_write | addr: (unique, 0x10000034, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005720d0["FUN_005720d0"]
    FUN_00572670_caller["FUN_00572670"]
    FUN_00572670_caller --> FUN_005720d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00572670` | `—` | `0x572670` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5726b0` | FUN_00572670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4753f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
