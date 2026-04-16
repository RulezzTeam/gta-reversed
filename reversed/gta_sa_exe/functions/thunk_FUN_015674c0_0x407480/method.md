# Function: `thunk_FUN_015674c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407480` |
| **Signature** | `undefined thunk_FUN_015674c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015674c0` @ `0x15674c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x407480\n0x156751a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407480 | 0x156751a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015674c0["thunk_FUN_015674c0"]
    FUN_004087f9_caller["FUN_004087f9"]
    FUN_004087f9_caller --> thunk_FUN_015674c0
    FUN_0040aa10_caller["FUN_0040aa10"]
    FUN_0040aa10_caller --> thunk_FUN_015674c0
    FUN_0040b700_caller["FUN_0040b700"]
    FUN_0040b700_caller --> thunk_FUN_015674c0
    FUN_00409c90_caller["FUN_00409c90"]
    FUN_00409c90_caller --> thunk_FUN_015674c0
    FUN_015629d0_caller["FUN_015629d0"]
    FUN_015629d0_caller --> thunk_FUN_015674c0
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> thunk_FUN_015674c0
    FUN_00409c10_caller["FUN_00409c10"]
    FUN_00409c10_caller --> thunk_FUN_015674c0
    FUN_0040baa0_caller["FUN_0040baa0"]
    FUN_0040baa0_caller --> thunk_FUN_015674c0
    FUN_0040be60_caller["FUN_0040be60"]
    FUN_0040be60_caller --> thunk_FUN_015674c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004087f9` | `—` | `0x4087f9` |
| `FUN_0040aa10` | `—` | `0x40aa10` |
| `FUN_0040b700` | `—` | `0x40b700` |
| `FUN_00409c90` | `—` | `0x409c90` |
| `FUN_015629d0` | `—` | `0x15629d0` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |
| `FUN_00409c10` | `—` | `0x409c10` |
| `FUN_0040baa0` | `—` | `0x40baa0` |
| `FUN_0040be60` | `—` | `0x40be60` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409cd8` | FUN_00409c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4088d1` | FUN_004087f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408962` | FUN_004087f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cb5e` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409c4d` | FUN_00409c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bb06` | FUN_0040baa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bb6c` | FUN_0040baa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bec6` | FUN_0040be60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bf28` | FUN_0040be60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40abf8` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ac67` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562a1e` | FUN_015629d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562a80` | FUN_015629d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b95f` | FUN_0040b700 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15674c0` | FUN_015674c0 | thunk_FUN_015674c0 | — | UNCONDITIONAL_JUMP | No | Yes |
