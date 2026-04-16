# Function: `FUN_0063b540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b540` |
| **Signature** | `undefined FUN_0063b540(void)` |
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
    BB0["Block 0\n0x63b540\n0x63b5dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b540 | 0x63b5dc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 7 |
| `puVar1` | local | 1 |
| `pvStack_28` | local | 2 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6478b0, 8) |
| call_arg | callee: (ram, 0x647d10, 8) |
| call_arg | callee: (ram, 0x646fe0, 8) |
| call_arg | callee: (ram, 0x64b5d0, 8) |
| call_arg | callee: (ram, 0x647080, 8) |
| call_arg | callee: (ram, 0x647950, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b540["FUN_0063b540"]
    FUN_00640be0_caller["FUN_00640be0"]
    FUN_00640be0_caller --> FUN_0063b540
    FUN_006478b0_callee["FUN_006478b0"]
    FUN_0063b540 -->|"call"| FUN_006478b0_callee
    FUN_00647d10_callee["FUN_00647d10"]
    FUN_0063b540 -->|"call"| FUN_00647d10_callee
    FUN_00646fe0_callee["FUN_00646fe0"]
    FUN_0063b540 -->|"call"| FUN_00646fe0_callee
    FUN_0064b5d0_callee["FUN_0064b5d0"]
    FUN_0063b540 -->|"call"| FUN_0064b5d0_callee
    FUN_00647080_callee["FUN_00647080"]
    FUN_0063b540 -->|"call"| FUN_00647080_callee
    FUN_00647950_callee["FUN_00647950"]
    FUN_0063b540 -->|"call"| FUN_00647950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00640be0` | `—` | `0x640be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x63b568` | No | No |  |
| `FUN_00647d10` | `—` | `0x647d10` | `0x63b583` | No | No |  |
| `FUN_00646fe0` | `—` | `0x646fe0` | `0x63b594` | No | No |  |
| `FUN_0064b5d0` | `—` | `0x64b5d0` | `0x63b5a8` | No | No |  |
| `FUN_00647080` | `—` | `0x647080` | `0x63b5b6` | No | No |  |
| `FUN_00647950` | `—` | `0x647950` | `0x63b5c7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x640c6a` | FUN_00640be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
