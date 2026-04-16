# Function: `FUN_006c21b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c21b0` |
| **Signature** | `undefined FUN_006c21b0(void)` |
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
    BB0["Block 0\n0x6c21b0\n0x6c21b9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c21b0 | 0x6c21b9 | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c21b0["FUN_006c21b0"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006c21b0
    FUN_004f8940_caller["FUN_004f8940"]
    FUN_004f8940_caller --> FUN_006c21b0
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006c21b0
    FUN_006a47f0_caller["FUN_006a47f0"]
    FUN_006a47f0_caller --> FUN_006c21b0
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_006c21b0
    FUN_006aa296_caller["FUN_006aa296"]
    FUN_006aa296_caller --> FUN_006c21b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_004f8940` | `—` | `0x4f8940` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006a47f0` | `—` | `0x6a47f0` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |
| `FUN_006aa296` | `—` | `0x6aa296` |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a4847` | FUN_006a47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4866` | FUN_006a47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a55fe` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5acc` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab127` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab1ee` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab2a8` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2c75` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa690` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f898d` | FUN_004f8940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f89fd` | FUN_004f8940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a330f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad53c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf9c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b043` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b063` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b2f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b303` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b314` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b325` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
