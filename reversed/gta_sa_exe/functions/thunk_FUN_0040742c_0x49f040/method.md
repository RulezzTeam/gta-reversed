# Function: `thunk_FUN_0040742c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49f040` |
| **Signature** | `undefined thunk_FUN_0040742c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040742c` @ `0x40742c` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40742c\n0x49f040"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40742c | 0x49f040 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49f045, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040742c["thunk_FUN_0040742c"]
    FUN_0061d0b0_caller["FUN_0061d0b0"]
    FUN_0061d0b0_caller --> thunk_FUN_0040742c
    FUN_0059de40_caller["FUN_0059de40"]
    FUN_0059de40_caller --> thunk_FUN_0040742c
    FUN_005454c0_caller["FUN_005454c0"]
    FUN_005454c0_caller --> thunk_FUN_0040742c
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> thunk_FUN_0040742c
    FUN_0049f3d0_caller["FUN_0049f3d0"]
    FUN_0049f3d0_caller --> thunk_FUN_0040742c
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> thunk_FUN_0040742c
    FUN_006a6dc0_caller["FUN_006a6dc0"]
    FUN_006a6dc0_caller --> thunk_FUN_0040742c
    FUN_0049f045_callee["FUN_0049f045"]
    thunk_FUN_0040742c -->|"call"| FUN_0049f045_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_0059de40` | `—` | `0x59de40` |
| `FUN_005454c0` | `—` | `0x5454c0` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_0049f3d0` | `—` | `0x49f3d0` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_006a6dc0` | `—` | `0x6a6dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049f045` | `—` | `0x49f045` | `0x40743c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x545953` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f498` | FUN_0049f3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e1db` | FUN_0059de40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d1a9` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6e8e` | FUN_006a6dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deb5a` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db6c1` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475d67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x40742c` | FUN_0040742c | thunk_FUN_0040742c | — | UNCONDITIONAL_JUMP | No | Yes |
