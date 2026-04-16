# Function: `FUN_0049ea40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ea40` |
| **Signature** | `undefined FUN_0049ea40(void)` |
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
    BB0["Block 0\n0x49ea40\n0x49ea47"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ea40 | 0x49ea47 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049ea40["FUN_0049ea40"]
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_0049ea40
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_0049ea40
    FUN_00573ae0_caller["FUN_00573ae0"]
    FUN_00573ae0_caller --> FUN_0049ea40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_00573ae0` | `—` | `0x573ae0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57cbe6` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573b7e` | FUN_00573ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d19b` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d1c0` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d1e4` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d20b` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
