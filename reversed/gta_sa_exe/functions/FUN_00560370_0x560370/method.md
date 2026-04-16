# Function: `FUN_00560370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560370` |
| **Signature** | `undefined FUN_00560370(void)` |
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
    BB0["Block 0\n0x560370\n0x560376"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560370 | 0x560376 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00560370["FUN_00560370"]
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_00560370
    FUN_007354e0_caller["FUN_007354e0"]
    FUN_007354e0_caller --> FUN_00560370
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_007354e0` | `—` | `0x7354e0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a8c28` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73555c` | FUN_007354e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7c4b0` | — | FUN_00560370 | — | READ | Yes | Yes |
