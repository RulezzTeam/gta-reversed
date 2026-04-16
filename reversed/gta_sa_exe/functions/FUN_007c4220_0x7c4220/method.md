# Function: `FUN_007c4220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c4220` |
| **Signature** | `undefined FUN_007c4220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7c4220\n0x7c429a"]
    BB1["Block 1\n0x7c429c\n0x7c429c"]
    BB2["Block 2\n0x7c42a0\n0x7c431d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c4220 | 0x7c429a | 0 | 2 |
| 1 | 0x7c429c | 0x7c429c | 1 | 1 |
| 2 | 0x7c42a0 | 0x7c431d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_MM0` | local | 1 |
| `uVar1` | local | 7 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 6 |
| `uVar5` | local | 3 |
| `uVar6` | local | 2 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xdf, 4) |
| call_arg | callee: (const, 0xde, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe6, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c4220["FUN_007c4220"]
    FUN_007bc2c0_caller["FUN_007bc2c0"]
    FUN_007bc2c0_caller --> FUN_007c4220
    FUN_007bbe18_caller["FUN_007bbe18"]
    FUN_007bbe18_caller --> FUN_007c4220
    FUN_007bc0d2_caller["FUN_007bc0d2"]
    FUN_007bc0d2_caller --> FUN_007c4220
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4220 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007bc2c0` | `—` | `0x7bc2c0` |
| `FUN_007bbe18` | `—` | `0x7bbe18` |
| `FUN_007bc0d2` | `—` | `0x7bc0d2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c4246` | No | No |  |
| `(const, 0xdf, 4)` | `—` | `(const, 0xdf, 4)` | `0x7c4251` | No | No |  |
| `(const, 0xde, 4)` | `—` | `(const, 0xde, 4)` | `0x7c425f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c4276` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c4281` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c428d` | No | No |  |
| `(const, 0xe6, 4)` | `—` | `(const, 0xe6, 4)` | `0x7c429c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c42a9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c42b8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c42be` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c42c5` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c42cb` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c42cf` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c42da` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c42de` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c42e2` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c42e9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c42f4` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c42fe` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c4308` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7bbed0` | FUN_007bbe18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbee7` | FUN_007bbe18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc10f` | FUN_007bc0d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc601` | FUN_007bc2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc6a6` | FUN_007bc2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bca59` | FUN_007bc2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bcafe` | FUN_007bc2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
