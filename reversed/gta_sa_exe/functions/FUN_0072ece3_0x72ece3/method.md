# Function: `FUN_0072ece3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72ece3` |
| **Signature** | `undefined FUN_0072ece3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72ece3\n0x72ece3"]
    BB1["Block 1\n0x72ed0e\n0x72ed17"]
    BB2["Block 2\n0x72ed17\n0x72ed17"]
    BB3["Block 3\n0x72ed20\n0x72ed25"]
    BB4["Block 4\n0x72ed27\n0x72ed3f"]
    BB5["Block 5\n0x72ece5\n0x72ed0b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72ece3 | 0x72ece3 | 0 | 2 |
| 1 | 0x72ed0e | 0x72ed17 | 1 | 1 |
| 2 | 0x72ed17 | 0x72ed17 | 2 | 2 |
| 3 | 0x72ed20 | 0x72ed25 | 1 | 1 |
| 4 | 0x72ed27 | 0x72ed3f | 1 | 0 |
| 5 | 0x72ece5 | 0x72ed0b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_CF` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `in_ZF` | local | 1 |
| `puVar2` | local | 3 |
| `uVar1` | local | 5 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072ece3["FUN_0072ece3"]
    FUN_0040687b_caller["FUN_0040687b"]
    FUN_0040687b_caller --> FUN_0072ece3
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040687b` | `—` | `0x40687b` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406881` | FUN_0040687b | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x72ed0e` | FUN_0072ece3 | FUN_0072ece3 | — | CONDITIONAL_JUMP | No | Yes |
