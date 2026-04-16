# Function: `FUN_00816280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x816280` |
| **Signature** | `undefined FUN_00816280(void)` |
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
    BB0["Block 0\n0x816280\n0x816285"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x816280 | 0x816285 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00816280["FUN_00816280"]
    FUN_00811c80_caller["FUN_00811c80"]
    FUN_00811c80_caller --> FUN_00816280
    FUN_008128c0_caller["FUN_008128c0"]
    FUN_008128c0_caller --> FUN_00816280
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00811c80` | `—` | `0x811c80` |
| `FUN_008128c0` | `—` | `0x8128c0` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x811dcd` | FUN_00811c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811dd5` | FUN_00811c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8115a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8115ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81290c` | FUN_008128c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x812914` | FUN_008128c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811051` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811059` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811078` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811080` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
