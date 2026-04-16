# Function: `thunk_FUN_00401438`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421440` |
| **Signature** | `undefined thunk_FUN_00401438(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401438` @ `0x401438` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421441\n0x421441"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421441 | 0x421441 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401438, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401438["thunk_FUN_00401438"]
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> thunk_FUN_00401438
    FUN_0042c740_caller["FUN_0042c740"]
    FUN_0042c740_caller --> thunk_FUN_00401438
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> thunk_FUN_00401438
    FUN_00431f80_caller["FUN_00431f80"]
    FUN_00431f80_caller --> thunk_FUN_00401438
    FUN_00401438_callee["FUN_00401438"]
    thunk_FUN_00401438 -->|"call"| FUN_00401438_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_0042c740` | `—` | `0x42c740` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00431f80` | `—` | `0x431f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401438` | `—` | `0x401438` | `0x421441` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42c7d7` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43210e` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4306a1` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c345` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
