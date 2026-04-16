# Function: `FUN_0067a890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a890` |
| **Signature** | `undefined FUN_0067a890(void)` |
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
    BB0["Block 0\n0x67a890\n0x67b4d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a890 | 0x67b4d8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_10` | local | 89 |
| `uStack_14` | local | 89 |
| `uStack_18` | local | 89 |
| `uStack_4` | local | 75 |
| `uStack_8` | local | 75 |
| `uStack_c` | local | 75 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40f870, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| call_arg | callee: (ram, 0x40f870, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0067a890["FUN_0067a890"]
    FUN_0067fd36_caller["FUN_0067fd36"]
    FUN_0067fd36_caller --> FUN_0067a890
    thunk_FUN_01561730_callee["thunk_FUN_01561730"]
    FUN_0067a890 -->|"call"| thunk_FUN_01561730_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0067a890 -->|"call"| FUN_0040fd10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067fd36` | `—` | `0x67fd36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x67a8a3` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67a8d6` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67a908` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67a93a` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67a96c` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67a99e` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67a9d0` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67aa02` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67aa37` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67aa6c` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67aaa1` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67aad6` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ab0b` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ab40` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ab75` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67abaa` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67abdf` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ac14` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ac49` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ac7e` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67acb3` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ace8` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ad1d` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x67ad45` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x67ad85` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x67ad9c` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67adcf` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ae01` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ae33` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ae65` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67ae93` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67aec1` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67aeef` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x67af17` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x67af5b` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x67af72` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67afa5` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67afd7` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b009` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b03b` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b06d` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b09b` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x67b0c3` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x67b107` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x67b11e` | No | Yes | FUN_01561730 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b151` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b183` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b1b5` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b1e7` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b219` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b24b` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b27d` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b2b2` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b2e7` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b31c` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b351` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b386` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b3bb` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b3f0` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b425` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x67b45a` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x67b482` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x67b4c6` | No | Yes | FUN_01563af0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67fd54` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
