# Function: `FUN_007b00be`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b00be` |
| **Signature** | `undefined FUN_007b00be(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7b00be\n0x7b00ea"]
    BB1["Block 1\n0x7b00ec\n0x7b00f5"]
    BB2["Block 2\n0x7b00f7\n0x7b00f7"]
    BB3["Block 3\n0x7b00f9\n0x7b00fb"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b00be | 0x7b00ea | 0 | 2 |
| 1 | 0x7b00ec | 0x7b00f5 | 1 | 2 |
| 2 | 0x7b00f7 | 0x7b00f7 | 1 | 1 |
| 3 | 0x7b00f9 | 0x7b00fb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x78937f, 8) |
| call_arg | callee: (ram, 0x7ae2d1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b00be["FUN_007b00be"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007b00be
    FUN_007b32c6_caller["FUN_007b32c6"]
    FUN_007b32c6_caller --> FUN_007b00be
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b00be
    FUN_007a8ff5_caller["FUN_007a8ff5"]
    FUN_007a8ff5_caller --> FUN_007b00be
    FUN_007b00fc_caller["FUN_007b00fc"]
    FUN_007b00fc_caller --> FUN_007b00be
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_007b00be -->|"call"| FUN_0078937f_callee
    FUN_007ae2d1_callee["FUN_007ae2d1"]
    FUN_007b00be -->|"call"| FUN_007ae2d1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |
| `FUN_007b32c6` | `—` | `0x7b32c6` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_007a8ff5` | `—` | `0x7a8ff5` |
| `FUN_007b00fc` | `—` | `0x7b00fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0078937f` | `—` | `0x78937f` | `0x7b00e3` | No | No |  |
| `FUN_007ae2d1` | `—` | `0x7ae2d1` | `0x7b00ee` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5b5c` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5be7` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5c30` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5c82` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5ce9` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a86f3` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a872e` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9ad1` | FUN_007a8ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0105` | FUN_007b00fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3795` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3a62` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8bea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8cd4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab616` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab6dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
