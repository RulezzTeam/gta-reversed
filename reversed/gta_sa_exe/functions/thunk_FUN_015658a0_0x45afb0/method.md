# Function: `thunk_FUN_015658a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45afb0` |
| **Signature** | `undefined thunk_FUN_015658a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015658a0` @ `0x15658a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45afb0\n0x15658d3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45afb0 | 0x15658d3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015658a0["thunk_FUN_015658a0"]
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> thunk_FUN_015658a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a9680` | `—` | `0x6a9680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a9b9a` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cff2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48547e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47274d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f254` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15658a0` | FUN_015658a0 | thunk_FUN_015658a0 | — | UNCONDITIONAL_JUMP | No | Yes |
