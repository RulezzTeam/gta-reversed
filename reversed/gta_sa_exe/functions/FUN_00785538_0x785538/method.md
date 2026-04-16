# Function: `FUN_00785538`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785538` |
| **Signature** | `undefined FUN_00785538(void)` |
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
    BB0["Block 0\n0x785538\n0x785544"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785538 | 0x785544 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00785538["FUN_00785538"]
    FUN_007a6d49_caller["FUN_007a6d49"]
    FUN_007a6d49_caller --> FUN_00785538
    FUN_007a6cfb_caller["FUN_007a6cfb"]
    FUN_007a6cfb_caller --> FUN_00785538
    FUN_007a9add_caller["FUN_007a9add"]
    FUN_007a9add_caller --> FUN_00785538
    FUN_00785b11_caller["FUN_00785b11"]
    FUN_00785b11_caller --> FUN_00785538
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_00785538
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_00785538
    FUN_007902d8_caller["FUN_007902d8"]
    FUN_007902d8_caller --> FUN_00785538
    FUN_007b00fc_caller["FUN_007b00fc"]
    FUN_007b00fc_caller --> FUN_00785538
    FUN_0078a7ca_caller["FUN_0078a7ca"]
    FUN_0078a7ca_caller --> FUN_00785538
    FUN_0078fc58_caller["FUN_0078fc58"]
    FUN_0078fc58_caller --> FUN_00785538
    FUN_0079142a_caller["FUN_0079142a"]
    FUN_0079142a_caller --> FUN_00785538
    FUN_00789e5c_caller["FUN_00789e5c"]
    FUN_00789e5c_caller --> FUN_00785538
    FUN_007a47de_caller["FUN_007a47de"]
    FUN_007a47de_caller --> FUN_00785538
    FUN_00785f11_caller["FUN_00785f11"]
    FUN_00785f11_caller --> FUN_00785538
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_00785538
    FUN_0078d3f8_caller["FUN_0078d3f8"]
    FUN_0078d3f8_caller --> FUN_00785538
    FUN_00787995_caller["FUN_00787995"]
    FUN_00787995_caller --> FUN_00785538
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a6d49` | `—` | `0x7a6d49` |
| `FUN_007a6cfb` | `—` | `0x7a6cfb` |
| `FUN_007a9add` | `—` | `0x7a9add` |
| `FUN_00785b11` | `—` | `0x785b11` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_0079099c` | `—` | `0x79099c` |
| `FUN_007902d8` | `—` | `0x7902d8` |
| `FUN_007b00fc` | `—` | `0x7b00fc` |
| `FUN_0078a7ca` | `—` | `0x78a7ca` |
| `FUN_0078fc58` | `—` | `0x78fc58` |
| `FUN_0079142a` | `—` | `0x79142a` |
| `FUN_00789e5c` | `—` | `0x789e5c` |
| `FUN_007a47de` | `—` | `0x7a47de` |
| `FUN_00785f11` | `—` | `0x785f11` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_00787995` | `—` | `0x787995` |
| `FUN_0078937f` | `—` | `0x78937f` |
| `FUN_0078fa8a` | `—` | `0x78fa8a` |
| `FUN_007a4343` | `—` | `0x7a4343` |
| `FUN_007a4391` | `—` | `0x7a4391` |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x785b63` | FUN_00785b11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785f28` | FUN_00785f11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7879e4` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7894c2` | FUN_0078937f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789eb5` | FUN_00789e5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a7fd` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d4c6` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78faff` | FUN_0078fa8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fba6` | FUN_0078fa8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fc7c` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7904a8` | FUN_007902d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7909d5` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7915fc` | FUN_0079142a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d9cf` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e3f3` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4375` | FUN_007a4343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a43ac` | FUN_007a4391 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a47f9` | FUN_007a47de | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6d2d` | FUN_007a6cfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6d64` | FUN_007a6d49 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8777` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9af8` | FUN_007a9add | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0134` | FUN_007b00fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9ccb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
