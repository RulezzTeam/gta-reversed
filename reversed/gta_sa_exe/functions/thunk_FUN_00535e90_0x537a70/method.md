# Function: `thunk_FUN_00535e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537a70` |
| **Signature** | `undefined thunk_FUN_00535e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00535e90` @ `0x535e90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x535e90\n0x537a70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x535e90 | 0x537a70 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406f55, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00535e90["thunk_FUN_00535e90"]
    FUN_00537a50_caller["FUN_00537a50"]
    FUN_00537a50_caller --> thunk_FUN_00535e90
    FUN_00406f55_callee["FUN_00406f55"]
    thunk_FUN_00535e90 -->|"call"| FUN_00406f55_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00537a50` | `—` | `0x537a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406f55` | `—` | `0x406f55` | `0x535e92` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537a53` | FUN_00537a50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x535e90` | FUN_00535e90 | thunk_FUN_00535e90 | — | UNCONDITIONAL_JUMP | No | Yes |
