# Function: `thunk_FUN_00405b0e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4ed0` |
| **Signature** | `undefined thunk_FUN_00405b0e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00405b0e` @ `0x405b0e` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x405b0e\n0x4f4ed5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405b0e | 0x4f4ed5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00405b0e["thunk_FUN_00405b0e"]
    FUN_00507080_caller["FUN_00507080"]
    FUN_00507080_caller --> thunk_FUN_00405b0e
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> thunk_FUN_00405b0e
    FUN_004eb660_caller["FUN_004eb660"]
    FUN_004eb660_caller --> thunk_FUN_00405b0e
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> thunk_FUN_00405b0e
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> thunk_FUN_00405b0e
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> thunk_FUN_00405b0e
    FUN_004ea590_caller["FUN_004ea590"]
    FUN_004ea590_caller --> thunk_FUN_00405b0e
    FUN_004e9800_caller["FUN_004e9800"]
    FUN_004e9800_caller --> thunk_FUN_00405b0e
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507080` | `—` | `0x507080` |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_004eb660` | `—` | `0x4eb660` |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507759` | `—` | `0x507759` |
| `FUN_004ea590` | `—` | `0x4ea590` |
| `FUN_004e9800` | `—` | `0x4e9800` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e9800` | FUN_004e9800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eba2b` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb6b9` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb6e5` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50711c` | FUN_00507080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea5a6` | FUN_004ea590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5077d9` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e50` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f60` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x405b0e` | FUN_00405b0e | thunk_FUN_00405b0e | — | UNCONDITIONAL_JUMP | No | Yes |
