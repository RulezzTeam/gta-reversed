# Function: `FUN_005d0dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0dd0` |
| **Signature** | `undefined FUN_005d0dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0dd0\n0x5d0deb"]
    BB1["Block 1\n0x5d0dfa\n0x5d0e0c"]
    BB2["Block 2\n0x5d0e0e\n0x5d0e1b"]
    BB3["Block 3\n0x5d0e20\n0x5d0e22"]
    BB4["Block 4\n0x5d0ded\n0x5d0df9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0dd0 | 0x5d0deb | 0 | 2 |
| 1 | 0x5d0dfa | 0x5d0e0c | 1 | 2 |
| 2 | 0x5d0e0e | 0x5d0e1b | 1 | 1 |
| 3 | 0x5d0e20 | 0x5d0e22 | 2 | 0 |
| 4 | 0x5d0ded | 0x5d0df9 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821195, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0dd0["FUN_005d0dd0"]
    FUN_005d13e0_caller["FUN_005d13e0"]
    FUN_005d13e0_caller --> FUN_005d0dd0
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005d0dd0 -->|"call"| thunk_FUN_008232d8_callee
    operator_new_callee["operator_new"]
    FUN_005d0dd0 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d13e0` | `—` | `0x5d13e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5d0dda` | No | Yes | FUN_008232d8 |
| `operator_new` | `—` | `0x821195` | `0x5d0e13` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d13ed` | FUN_005d13e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x860adc` | — | FUN_005d0dd0 | — | DATA | Yes | Yes |
