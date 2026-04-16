# Function: `FUN_01243280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243280` |
| **Signature** | `undefined FUN_01243280(void)` |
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
    BB0["Block 0\n0x1243280\n0x12432a2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243280 | 0x12432a2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01243280["FUN_01243280"]
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_01243280
    FUN_012419a0_caller["FUN_012419a0"]
    FUN_012419a0_caller --> FUN_01243280
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_012419a0` | `—` | `0x12419a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12419bf` | FUN_012419a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124259b` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
