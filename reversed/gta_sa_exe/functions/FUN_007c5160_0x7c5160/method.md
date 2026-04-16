# Function: `FUN_007c5160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c5160` |
| **Signature** | `undefined FUN_007c5160(void)` |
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
    BB0["Block 0\n0x7c5160\n0x7c516e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c5160 | 0x7c516e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c5160["FUN_007c5160"]
    FUN_00734a70_caller["FUN_00734a70"]
    FUN_00734a70_caller --> FUN_007c5160
    FUN_00734ab0_caller["FUN_00734ab0"]
    FUN_00734ab0_caller --> FUN_007c5160
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00734a70` | `—` | `0x734a70` |
| `FUN_00734ab0` | `—` | `0x734ab0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x734abf` | FUN_00734ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734a76` | FUN_00734a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
