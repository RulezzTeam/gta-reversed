# Function: `thunk_FUN_015637e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fc80` |
| **Signature** | `undefined thunk_FUN_015637e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015637e0` @ `0x15637e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40fc80\n0x156383e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fc80 | 0x156383e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000044, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015637e0["thunk_FUN_015637e0"]
    FUN_00413960_caller["FUN_00413960"]
    FUN_00413960_caller --> thunk_FUN_015637e0
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> thunk_FUN_015637e0
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> thunk_FUN_015637e0
    FUN_00566ee0_caller["FUN_00566ee0"]
    FUN_00566ee0_caller --> thunk_FUN_015637e0
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> thunk_FUN_015637e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00413960` | `—` | `0x413960` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_00566ee0` | `—` | `0x566ee0` |
| `FUN_0073f486` | `—` | `0x73f486` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x419236` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4193f8` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413a65` | FUN_00413960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413a93` | FUN_00413960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567324` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567465` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f4c3` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f8e9` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e32c4` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad11a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad3e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad584` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be121` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d01d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0312` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b04b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15637e0` | FUN_015637e0 | thunk_FUN_015637e0 | — | UNCONDITIONAL_JUMP | No | Yes |
