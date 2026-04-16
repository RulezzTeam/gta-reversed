# Function: `FUN_007c4120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c4120` |
| **Signature** | `undefined FUN_007c4120(void)` |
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
    BB0["Block 0\n0x7c4120\n0x7c419a"]
    BB1["Block 1\n0x7c419c\n0x7c419c"]
    BB2["Block 2\n0x7c41a0\n0x7c421b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c4120 | 0x7c419a | 0 | 2 |
| 1 | 0x7c419c | 0x7c419c | 1 | 1 |
| 2 | 0x7c41a0 | 0x7c421b | 2 | 0 |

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
    FUN_007c4120["FUN_007c4120"]
    FUN_007bc2c0_caller["FUN_007bc2c0"]
    FUN_007bc2c0_caller --> FUN_007c4120
    FUN_007be739_caller["FUN_007be739"]
    FUN_007be739_caller --> FUN_007c4120
    FUN_007bbdac_caller["FUN_007bbdac"]
    FUN_007bbdac_caller --> FUN_007c4120
    FUN_007bee12_caller["FUN_007bee12"]
    FUN_007bee12_caller --> FUN_007c4120
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
    None_callee[""]
    FUN_007c4120 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007bc2c0` | `—` | `0x7bc2c0` |
| `FUN_007be739` | `—` | `0x7be739` |
| `FUN_007bbdac` | `—` | `0x7bbdac` |
| `FUN_007bee12` | `—` | `0x7bee12` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c4146` | No | No |  |
| `(const, 0xdf, 4)` | `—` | `(const, 0xdf, 4)` | `0x7c4151` | No | No |  |
| `(const, 0xde, 4)` | `—` | `(const, 0xde, 4)` | `0x7c415f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c4176` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c4181` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c418d` | No | No |  |
| `(const, 0xe6, 4)` | `—` | `(const, 0xe6, 4)` | `0x7c419c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c41a9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c41b8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c41be` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c41c5` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c41cb` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c41cf` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c41da` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c41de` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c41e2` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c41e9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c41f4` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c41fe` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c4208` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7bbdd9` | FUN_007bbdac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc792` | FUN_007bc2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bcbe3` | FUN_007bc2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be767` | FUN_007be739 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be779` | FUN_007be739 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be788` | FUN_007be739 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bee44` | FUN_007bee12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbd09` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbd1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbd29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc1ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd21a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd27d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd2db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
