# Function: `FUN_007c3b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c3b40` |
| **Signature** | `undefined FUN_007c3b40(void)` |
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
    BB0["Block 0\n0x7c3b40\n0x7c3c36"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c3b40 | 0x7c3c36 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_MM0` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 5 |
| `uVar3` | local | 9 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 4 |
| `uVar8` | local | 6 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe6, 4) |
| call_arg | callee: (const, 0xeb, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xed, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xea, 4) |
| call_arg | callee: (const, 0xec, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_007c3b40["FUN_007c3b40"]
    FUN_007bc2c0_caller["FUN_007bc2c0"]
    FUN_007bc2c0_caller --> FUN_007c3b40
    FUN_007bb872_caller["FUN_007bb872"]
    FUN_007bb872_caller --> FUN_007c3b40
    FUN_007bc0d2_caller["FUN_007bc0d2"]
    FUN_007bc0d2_caller --> FUN_007c3b40
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3b40 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007bc2c0` | `—` | `0x7bc2c0` |
| `FUN_007bb872` | `—` | `0x7bb872` |
| `FUN_007bc0d2` | `—` | `0x7bc0d2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3b6b` | No | No |  |
| `(const, 0xe6, 4)` | `—` | `(const, 0xe6, 4)` | `0x7c3b76` | No | No |  |
| `(const, 0xeb, 4)` | `—` | `(const, 0xeb, 4)` | `0x7c3b7a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3b81` | No | No |  |
| `(const, 0xed, 4)` | `—` | `(const, 0xed, 4)` | `0x7c3b88` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c3b93` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3b97` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3bb1` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3bbc` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3bc0` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3bc4` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3bcf` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3bd3` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3bd7` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3bdb` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c3bdf` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7c3be3` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c3bee` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3bf2` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3c09` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3c14` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3c22` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3c2c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7bb89a` | FUN_007bb872 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc0fe` | FUN_007bc0d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc5f0` | FUN_007bc2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc695` | FUN_007bc2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bca48` | FUN_007bc2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bcaed` | FUN_007bc2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8dec18` | — | FUN_007c3b40 | — | READ | Yes | Yes |
