# Function: `thunk_FUN_01567bf9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4012e9` |
| **Signature** | `undefined thunk_FUN_01567bf9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567bf9` @ `0x1567bf9` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4012e9\n0x15688ca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4012e9 | 0x15688ca | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 31 |
| `uVar2` | local | 30 |
| `uVar3` | local | 2 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 31 |
| `uVar7` | local | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567bf9["thunk_FUN_01567bf9"]
    FUN_0156736a_caller["FUN_0156736a"]
    FUN_0156736a_caller --> thunk_FUN_01567bf9
    FUN_0156e43b_caller["FUN_0156e43b"]
    FUN_0156e43b_caller --> thunk_FUN_01567bf9
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156736a` | `—` | `0x156736a` |
| `FUN_0156e43b` | `—` | `0x156e43b` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15673cd` | FUN_0156736a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567490` | FUN_0156736a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e527` | FUN_0156e43b | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567bf9` | FUN_01567bf9 | thunk_FUN_01567bf9 | — | UNCONDITIONAL_JUMP | No | Yes |
