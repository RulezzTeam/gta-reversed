# Function: `FUN_00773022`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773022` |
| **Signature** | `undefined FUN_00773022(void)` |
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
    BB0["Block 0\n0x773022\n0x77303a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773022 | 0x77303a | 0 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00773022["FUN_00773022"]
    FUN_007654b8_caller["FUN_007654b8"]
    FUN_007654b8_caller --> FUN_00773022
    FUN_0076534d_caller["FUN_0076534d"]
    FUN_0076534d_caller --> FUN_00773022
    FUN_00765629_caller["FUN_00765629"]
    FUN_00765629_caller --> FUN_00773022
    FUN_00765402_caller["FUN_00765402"]
    FUN_00765402_caller --> FUN_00773022
    FUN_00765570_caller["FUN_00765570"]
    FUN_00765570_caller --> FUN_00773022
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007654b8` | `—` | `0x7654b8` |
| `FUN_0076534d` | `—` | `0x76534d` |
| `FUN_00765629` | `—` | `0x765629` |
| `FUN_00765402` | `—` | `0x765402` |
| `FUN_00765570` | `—` | `0x765570` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x765396` | FUN_0076534d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76544c` | FUN_00765402 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765504` | FUN_007654b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7655bd` | FUN_00765570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765674` | FUN_00765629 | — | UNCONDITIONAL_CALL | Yes | Yes |
