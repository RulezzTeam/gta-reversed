# Function: `thunk_FUN_00401f7e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fad40` |
| **Signature** | `undefined thunk_FUN_00401f7e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401f7e` @ `0x401f7e` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401f7e\n0x4fad40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401f7e | 0x4fad40 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4fad45, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401f7e["thunk_FUN_00401f7e"]
    FUN_004fae20_caller["FUN_004fae20"]
    FUN_004fae20_caller --> thunk_FUN_00401f7e
    FUN_00500f50_caller["FUN_00500f50"]
    FUN_00500f50_caller --> thunk_FUN_00401f7e
    FUN_004fb260_caller["FUN_004fb260"]
    FUN_004fb260_caller --> thunk_FUN_00401f7e
    FUN_00500dc0_caller["FUN_00500dc0"]
    FUN_00500dc0_caller --> thunk_FUN_00401f7e
    FUN_004fb070_caller["FUN_004fb070"]
    FUN_004fb070_caller --> thunk_FUN_00401f7e
    FUN_00500ce0_caller["FUN_00500ce0"]
    FUN_00500ce0_caller --> thunk_FUN_00401f7e
    FUN_00501270_caller["FUN_00501270"]
    FUN_00501270_caller --> thunk_FUN_00401f7e
    FUN_004fad45_callee["FUN_004fad45"]
    thunk_FUN_00401f7e -->|"call"| FUN_004fad45_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fae20` | `—` | `0x4fae20` |
| `FUN_00500f50` | `—` | `0x500f50` |
| `FUN_004fb260` | `—` | `0x4fb260` |
| `FUN_00500dc0` | `—` | `0x500dc0` |
| `FUN_004fb070` | `—` | `0x4fb070` |
| `FUN_00500ce0` | `—` | `0x500ce0` |
| `FUN_00501270` | `—` | `0x501270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004fad45` | `—` | `0x4fad45` | `0x401f83` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fafb0` | FUN_004fae20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb029` | FUN_004fae20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb1b2` | FUN_004fb070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb1d3` | FUN_004fb070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500d84` | FUN_00500ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb598` | FUN_004fb260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500f3b` | FUN_00500dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501241` | FUN_00500f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50145b` | FUN_00501270 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401f7e` | FUN_00401f7e | thunk_FUN_00401f7e | — | UNCONDITIONAL_JUMP | No | Yes |
