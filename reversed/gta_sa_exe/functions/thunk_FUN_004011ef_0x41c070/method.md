# Function: `thunk_FUN_004011ef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c070` |
| **Signature** | `undefined thunk_FUN_004011ef(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004011ef` @ `0x4011ef` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41c071\n0x41c071"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c071 | 0x41c071 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4011ef, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004011ef["thunk_FUN_004011ef"]
    FUN_00499a80_caller["FUN_00499a80"]
    FUN_00499a80_caller --> thunk_FUN_004011ef
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> thunk_FUN_004011ef
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> thunk_FUN_004011ef
    FUN_004011ef_callee["FUN_004011ef"]
    thunk_FUN_004011ef -->|"call"| FUN_004011ef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00499a80` | `—` | `0x499a80` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004011ef` | `—` | `0x4011ef` | `0x41c071` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x499cbb` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499d6a` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a9af` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a5eb` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a85e` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2fdc` | __XcptFilter | — | READ | No | Yes |
| `0x14b2fec` | __XcptFilter | — | READ_WRITE | No | Yes |
| `0x42bc26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431ee5` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c620` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
