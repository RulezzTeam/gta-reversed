# Function: `FUN_00781eb6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781eb6` |
| **Signature** | `undefined FUN_00781eb6(void)` |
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
    BB0["Block 0\n0x781eb6\n0x781ecd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781eb6 | 0x781ecd | 0 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00781eb6["FUN_00781eb6"]
    FUN_00784a6d_caller["FUN_00784a6d"]
    FUN_00784a6d_caller --> FUN_00781eb6
    FUN_007848a2_caller["FUN_007848a2"]
    FUN_007848a2_caller --> FUN_00781eb6
    FUN_00784a3a_caller["FUN_00784a3a"]
    FUN_00784a3a_caller --> FUN_00781eb6
    FUN_007848de_caller["FUN_007848de"]
    FUN_007848de_caller --> FUN_00781eb6
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00784a6d` | `—` | `0x784a6d` |
| `FUN_007848a2` | `—` | `0x7848a2` |
| `FUN_00784a3a` | `—` | `0x784a3a` |
| `FUN_007848de` | `—` | `0x7848de` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784a75` | FUN_00784a6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7848e5` | FUN_007848de | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7848a8` | FUN_007848a2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781f27` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784a3f` | FUN_00784a3a | — | UNCONDITIONAL_CALL | Yes | Yes |
