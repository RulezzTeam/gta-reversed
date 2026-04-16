# Function: `FUN_00404350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404350` |
| **Signature** | `undefined FUN_00404350(void)` |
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
    BB0["Block 0\n0x404350\n0x404352"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404350 | 0x404352 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00404350["FUN_00404350"]
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_00404350
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a5103` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a510b` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5113` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b90b` | FUN_0051b850 | — | DATA | No | Yes |
| `0x4b2fc4` | FUN_004b2ee0 | — | DATA | No | Yes |
| `0x4c0c7a` | FUN_004c0bd0 | — | DATA | No | Yes |
| `0x4c0c8d` | FUN_004c0bd0 | — | DATA | No | Yes |
| `0x71d14b` | FUN_0071cf50 | — | DATA | No | Yes |
| `0x6578bf` | — | — | DATA | No | Yes |
| `0x5f3a05` | FUN_005f397b | — | DATA | No | Yes |
| `0x624cd9` | FUN_00624b50 | — | DATA | No | Yes |
