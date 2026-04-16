# Function: `FUN_004dc620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc620` |
| **Signature** | `undefined FUN_004dc620(void)` |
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
    BB0["Block 0\n0x4dc620\n0x4dc65a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc620 | 0x4dc65a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000024, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000028, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc620["FUN_004dc620"]
    FUN_004e0a70_caller["FUN_004e0a70"]
    FUN_004e0a70_caller --> FUN_004dc620
    FUN_004f35f0_caller["FUN_004f35f0"]
    FUN_004f35f0_caller --> FUN_004dc620
    FUN_004e0d20_caller["FUN_004e0d20"]
    FUN_004e0d20_caller --> FUN_004dc620
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e0a70` | `—` | `0x4e0a70` |
| `FUN_004f35f0` | `—` | `0x4f35f0` |
| `FUN_004e0d20` | `—` | `0x4e0d20` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e0b7b` | FUN_004e0a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0e25` | FUN_004e0d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f36d3` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
