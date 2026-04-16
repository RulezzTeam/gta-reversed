# Function: `thunk_FUN_01567080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fcf0` |
| **Signature** | `undefined thunk_FUN_01567080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567080` @ `0x1567080` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40fcf0\n0x156709b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fcf0 | 0x156709b | 0 | 0 |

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
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567080["thunk_FUN_01567080"]
    FUN_004c6f70_caller["FUN_004c6f70"]
    FUN_004c6f70_caller --> thunk_FUN_01567080
    FUN_0067a890_caller["FUN_0067a890"]
    FUN_0067a890_caller --> thunk_FUN_01567080
    FUN_004c7170_caller["FUN_004c7170"]
    FUN_004c7170_caller --> thunk_FUN_01567080
    FUN_004c6d97_caller["FUN_004c6d97"]
    FUN_004c6d97_caller --> thunk_FUN_01567080
    FUN_005ba8c0_caller["FUN_005ba8c0"]
    FUN_005ba8c0_caller --> thunk_FUN_01567080
    FUN_006e2e50_caller["FUN_006e2e50"]
    FUN_006e2e50_caller --> thunk_FUN_01567080
    FUN_005dcd80_caller["FUN_005dcd80"]
    FUN_005dcd80_caller --> thunk_FUN_01567080
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c6f70` | `—` | `0x4c6f70` |
| `FUN_0067a890` | `—` | `0x67a890` |
| `FUN_004c7170` | `—` | `0x4c7170` |
| `FUN_004c6d97` | `—` | `0x4c6d97` |
| `FUN_005ba8c0` | `—` | `0x5ba8c0` |
| `FUN_006e2e50` | `—` | `0x6e2e50` |
| `FUN_005dcd80` | `—` | `0x5dcd80` |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c7283` | FUN_004c7170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6efe` | FUN_004c6d97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c70ef` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba8ec` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba958` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba9c2` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5baa2c` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5baa96` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bab00` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bac6a` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5baf16` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb02b` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb169` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb2ab` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb3f1` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb537` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb60f` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb6e7` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb7bf` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ad45` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67af17` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b0c3` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b482` | FUN_0067a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2f3f` | FUN_006e2e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dce81` | FUN_005dcd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567080` | FUN_01567080 | thunk_FUN_01567080 | — | UNCONDITIONAL_JUMP | No | Yes |
