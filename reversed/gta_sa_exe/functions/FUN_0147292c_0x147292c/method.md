# Function: `FUN_0147292c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147292c` |
| **Signature** | `undefined FUN_0147292c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x147292c\n0x1472945"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147292c | 0x1472945 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0147292c["FUN_0147292c"]
    FUN_01472a5c_caller["FUN_01472a5c"]
    FUN_01472a5c_caller --> FUN_0147292c
    _Destroy_range___caller["_Destroy_range<>"]
    _Destroy_range___caller --> FUN_0147292c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01472a5c` | `—` | `0x1472a5c` |
| `_Destroy_range<>` | `—` | `0x147289c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14728b9` | _Destroy_range<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472a80` | FUN_01472a5c | — | UNCONDITIONAL_CALL | Yes | Yes |
