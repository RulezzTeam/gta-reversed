# Function: `thunk_FUN_00404d09`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a0d70` |
| **Signature** | `undefined thunk_FUN_00404d09(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00404d09` @ `0x404d09` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x404d09\n0x4a0d70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404d09 | 0x4a0d70 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a0d75, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00404d09["thunk_FUN_00404d09"]
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> thunk_FUN_00404d09
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> thunk_FUN_00404d09
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> thunk_FUN_00404d09
    FUN_004a0d75_callee["FUN_004a0d75"]
    thunk_FUN_00404d09 -->|"call"| FUN_004a0d75_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a0d75` | `—` | `0x4a0d75` | `0x404d19` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x548f6d` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548f80` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a860` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5678f2` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567902` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401c02` | FUN_00401bfa | — | READ | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x404d09` | FUN_00404d09 | thunk_FUN_00404d09 | — | UNCONDITIONAL_JUMP | No | Yes |
