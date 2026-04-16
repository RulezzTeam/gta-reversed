# Function: `thunk_FUN_0040591d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619560` |
| **Signature** | `undefined thunk_FUN_0040591d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040591d` @ `0x40591d` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40591d\n0x619560"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40591d | 0x619560 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x619565, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040591d["thunk_FUN_0040591d"]
    FUN_00747cd0_caller["FUN_00747cd0"]
    FUN_00747cd0_caller --> thunk_FUN_0040591d
    FUN_00619565_callee["FUN_00619565"]
    thunk_FUN_0040591d -->|"call"| FUN_00619565_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00747cd0` | `—` | `0x747cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00619565` | `—` | `0x619565` | `0x40592d` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x747d0d` | FUN_00747cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747d39` | FUN_00747cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747d65` | FUN_00747cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747d87` | FUN_00747cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747d9d` | FUN_00747cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748204` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74824e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x40591d` | FUN_0040591d | thunk_FUN_0040591d | — | UNCONDITIONAL_JUMP | No | Yes |
