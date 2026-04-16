# Function: `FUN_011416a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11416a0` |
| **Signature** | `undefined FUN_011416a0(void)` |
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
    BB0["Block 0\n0x11416a0\n0x11416b9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11416a0 | 0x11416b9 | 0 | 0 |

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
    FUN_011416a0["FUN_011416a0"]
    _Destroy_range___caller["_Destroy_range<>"]
    _Destroy_range___caller --> FUN_011416a0
    FUN_011417d0_caller["FUN_011417d0"]
    FUN_011417d0_caller --> FUN_011416a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_Destroy_range<>` | `—` | `0x1141610` |
| `FUN_011417d0` | `—` | `0x11417d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114162d` | _Destroy_range<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11417f4` | FUN_011417d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
