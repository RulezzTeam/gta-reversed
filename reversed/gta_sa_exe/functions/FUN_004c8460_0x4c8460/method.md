# Function: `FUN_004c8460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8460` |
| **Signature** | `undefined FUN_004c8460(void)` |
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
    BB0["Block 0\n0x4c8460\n0x4c846d"]
    BB1["Block 1\n0x4c846d\n0x4c846d"]
    BB2["Block 2\n0x4c8470\n0x4c847f"]
    BB3["Block 3\n0x4c8481\n0x4c8481"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8460 | 0x4c846d | 0 | 1 |
| 1 | 0x4c846d | 0x4c846d | 2 | 2 |
| 2 | 0x4c8470 | 0x4c847f | 1 | 1 |
| 3 | 0x4c8481 | 0x4c8481 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000006, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8460["FUN_004c8460"]
    FUN_006d0e20_caller["FUN_006d0e20"]
    FUN_006d0e20_caller --> FUN_004c8460
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d0e20` | `—` | `0x6d0e20` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d0e33` | FUN_006d0e20 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4dbe8` | — | FUN_004c8460 | — | READ | Yes | Yes |
