# Function: `FUN_004a89b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a89b0` |
| **Signature** | `undefined FUN_004a89b0(void)` |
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
    BB0["Block 0\n0x4a89b0\n0x4a89b6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a89b0 | 0x4a89b6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a89b0["FUN_004a89b0"]
    Unwind_00838fd8_caller["Unwind@00838fd8"]
    Unwind_00838fd8_caller --> FUN_004a89b0
    Unwind_00838fb8_caller["Unwind@00838fb8"]
    Unwind_00838fb8_caller --> FUN_004a89b0
    FUN_004a6b00_caller["FUN_004a6b00"]
    FUN_004a6b00_caller --> FUN_004a89b0
    FUN_004a7040_caller["FUN_004a7040"]
    FUN_004a7040_caller --> FUN_004a89b0
    FUN_004a70b0_caller["FUN_004a70b0"]
    FUN_004a70b0_caller --> FUN_004a89b0
    Unwind_00838eb8_caller["Unwind@00838eb8"]
    Unwind_00838eb8_caller --> FUN_004a89b0
    Unwind_00839138_caller["Unwind@00839138"]
    Unwind_00839138_caller --> FUN_004a89b0
    FUN_004a6b70_caller["FUN_004a6b70"]
    FUN_004a6b70_caller --> FUN_004a89b0
    Unwind_00839098_caller["Unwind@00839098"]
    Unwind_00839098_caller --> FUN_004a89b0
    Unwind_00839038_caller["Unwind@00839038"]
    Unwind_00839038_caller --> FUN_004a89b0
    FUN_004a6e80_caller["FUN_004a6e80"]
    FUN_004a6e80_caller --> FUN_004a89b0
    Unwind_00838ed8_caller["Unwind@00838ed8"]
    Unwind_00838ed8_caller --> FUN_004a89b0
    FUN_004a6ef0_caller["FUN_004a6ef0"]
    FUN_004a6ef0_caller --> FUN_004a89b0
    FUN_004a78f0_caller["FUN_004a78f0"]
    FUN_004a78f0_caller --> FUN_004a89b0
    FUN_004a8d70_caller["FUN_004a8d70"]
    FUN_004a8d70_caller --> FUN_004a89b0
    Unwind_00838ef8_caller["Unwind@00838ef8"]
    Unwind_00838ef8_caller --> FUN_004a89b0
    FUN_004a7420_caller["FUN_004a7420"]
    FUN_004a7420_caller --> FUN_004a89b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00838fd8` | `—` | `0x838fd8` |
| `Unwind@00838fb8` | `—` | `0x838fb8` |
| `FUN_004a6b00` | `—` | `0x4a6b00` |
| `FUN_004a7040` | `—` | `0x4a7040` |
| `FUN_004a70b0` | `—` | `0x4a70b0` |
| `Unwind@00838eb8` | `—` | `0x838eb8` |
| `Unwind@00839138` | `—` | `0x839138` |
| `FUN_004a6b70` | `—` | `0x4a6b70` |
| `Unwind@00839098` | `—` | `0x839098` |
| `Unwind@00839038` | `—` | `0x839038` |
| `FUN_004a6e80` | `—` | `0x4a6e80` |
| `Unwind@00838ed8` | `—` | `0x838ed8` |
| `FUN_004a6ef0` | `—` | `0x4a6ef0` |
| `FUN_004a78f0` | `—` | `0x4a78f0` |
| `FUN_004a8d70` | `—` | `0x4a8d70` |
| `Unwind@00838ef8` | `—` | `0x838ef8` |
| `FUN_004a7420` | `—` | `0x4a7420` |
| `FUN_004a6be0` | `—` | `0x4a6be0` |
| `Unwind@00838ff8` | `—` | `0x838ff8` |
| `Unwind@00839058` | `—` | `0x839058` |
| `Unwind@008391f8` | `—` | `0x8391f8` |
| `FUN_004a73b0` | `—` | `0x4a73b0` |
| `FUN_004a6fd0` | `—` | `0x4a6fd0` |
| `Unwind@00839078` | `—` | `0x839078` |
| `FUN_004a6f60` | `—` | `0x4a6f60` |
| `FUN_004a7650` | `—` | `0x4a7650` |
| `Unwind@00839018` | `—` | `0x839018` |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x838ebe` | Unwind@00838eb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ede` | Unwind@00838ed8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838efe` | Unwind@00838ef8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838fbe` | Unwind@00838fb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838fde` | Unwind@00838fd8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ffe` | Unwind@00838ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83901e` | Unwind@00839018 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83903e` | Unwind@00839038 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83905e` | Unwind@00839058 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83907e` | Unwind@00839078 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83909e` | Unwind@00839098 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83913e` | Unwind@00839138 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8391fe` | Unwind@008391f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6b28` | FUN_004a6b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6b98` | FUN_004a6b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6c08` | FUN_004a6be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6ea8` | FUN_004a6e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6f18` | FUN_004a6ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6f88` | FUN_004a6f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6ff8` | FUN_004a6fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7068` | FUN_004a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a70d8` | FUN_004a70b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a73d8` | FUN_004a73b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7448` | FUN_004a7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7678` | FUN_004a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7918` | FUN_004a78f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8d73` | FUN_004a8d70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85a968` | — | FUN_004a89b0 | — | DATA | Yes | Yes |
