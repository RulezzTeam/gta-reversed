# Function: `thunk_FUN_0156c740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441130` |
| **Signature** | `undefined thunk_FUN_0156c740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c740` @ `0x156c740` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x441130\n0x156c773"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441130 | 0x156c773 | 0 | 0 |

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
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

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
    thunk_FUN_0156c740["thunk_FUN_0156c740"]
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> thunk_FUN_0156c740
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> thunk_FUN_0156c740
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a2634` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cfe5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485468` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470d43` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a33cd` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483579` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd45e` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd775` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c740` | FUN_0156c740 | thunk_FUN_0156c740 | — | UNCONDITIONAL_JUMP | No | Yes |
