# Function: `FUN_00667980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667980` |
| **Signature** | `undefined FUN_00667980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x667980\n0x667986"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667980 | 0x667986 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00667980["FUN_00667980"]
    Unwind_00845308_caller["Unwind@00845308"]
    Unwind_00845308_caller --> FUN_00667980
    Unwind_008452e8_caller["Unwind@008452e8"]
    Unwind_008452e8_caller --> FUN_00667980
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00845308` | `—` | `0x845308` |
| `Unwind@008452e8` | `—` | `0x8452e8` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8452ee` | Unwind@008452e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84530e` | Unwind@00845308 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x859dc4` | — | FUN_00667980 | — | DATA | Yes | Yes |
