# Function: `FUN_005e01a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e01a0` |
| **Signature** | `undefined FUN_005e01a0(void)` |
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
    BB0["Block 0\n0x5e01a0\n0x5e01a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e01a0 | 0x5e01a0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e01a0["FUN_005e01a0"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_005e01a0
    FUN_004217c0_caller["FUN_004217c0"]
    FUN_004217c0_caller --> FUN_005e01a0
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_005e01a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_004217c0` | `—` | `0x4217c0` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4218bd` | FUN_004217c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b817` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bbc4` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
