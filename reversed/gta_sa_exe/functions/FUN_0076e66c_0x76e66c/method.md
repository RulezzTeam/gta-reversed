# Function: `FUN_0076e66c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e66c` |
| **Signature** | `undefined FUN_0076e66c(void)` |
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
    BB0["Block 0\n0x76e66c\n0x76e685"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e66c | 0x76e685 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e66c["FUN_0076e66c"]
    FUN_0076b567_caller["FUN_0076b567"]
    FUN_0076b567_caller --> FUN_0076e66c
    FUN_0076d37e_caller["FUN_0076d37e"]
    FUN_0076d37e_caller --> FUN_0076e66c
    FUN_0076ccad_caller["FUN_0076ccad"]
    FUN_0076ccad_caller --> FUN_0076e66c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b567` | `—` | `0x76b567` |
| `FUN_0076d37e` | `—` | `0x76d37e` |
| `FUN_0076ccad` | `—` | `0x76ccad` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b56a` | FUN_0076b567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d50e` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d129` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d29f` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
