# Function: `thunk_FUN_015700f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4043e0` |
| **Signature** | `undefined thunk_FUN_015700f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015700f0` @ `0x15700f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4043e0\n0x15700f7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4043e0 | 0x15700f7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015700f0["thunk_FUN_015700f0"]
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> thunk_FUN_015700f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a5154` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5163` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15700f0` | FUN_015700f0 | thunk_FUN_015700f0 | — | UNCONDITIONAL_JUMP | No | Yes |
