# Function: `FUN_007fad20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fad20` |
| **Signature** | `undefined FUN_007fad20(void)` |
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
    BB0["Block 0\n0x7fad20\n0x7fad25"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fad20 | 0x7fad25 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fad20["FUN_007fad20"]
    FUN_00755d80_caller["FUN_00755d80"]
    FUN_00755d80_caller --> FUN_007fad20
    FUN_007cb2b0_caller["FUN_007cb2b0"]
    FUN_007cb2b0_caller --> FUN_007fad20
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_007fad20
    FUN_00748f20_caller["FUN_00748f20"]
    FUN_00748f20_caller --> FUN_007fad20
    FUN_007c9680_caller["FUN_007c9680"]
    FUN_007c9680_caller --> FUN_007fad20
    FUN_00747180_caller["FUN_00747180"]
    FUN_00747180_caller --> FUN_007fad20
    FUN_005d8980_caller["FUN_005d8980"]
    FUN_005d8980_caller --> FUN_007fad20
    FUN_00815e60_caller["FUN_00815e60"]
    FUN_00815e60_caller --> FUN_007fad20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00755d80` | `—` | `0x755d80` |
| `FUN_007cb2b0` | `—` | `0x7cb2b0` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_00748f20` | `—` | `0x748f20` |
| `FUN_007c9680` | `—` | `0x7c9680` |
| `FUN_00747180` | `—` | `0x747180` |
| `FUN_005d8980` | `—` | `0x5d8980` |
| `FUN_00815e60` | `—` | `0x815e60` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7471b7` | FUN_00747180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748f20` | FUN_00748f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748c4e` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8980` | FUN_005d8980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815f72` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755e09` | FUN_00755d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb2b0` | FUN_007cb2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c968a` | FUN_007c9680 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9bf00` | — | FUN_007fad20 | — | DATA | Yes | Yes |
