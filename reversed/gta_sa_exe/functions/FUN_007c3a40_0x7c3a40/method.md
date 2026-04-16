# Function: `FUN_007c3a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c3a40` |
| **Signature** | `undefined FUN_007c3a40(void)` |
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
    BB0["Block 0\n0x7c3a40\n0x7c3b34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c3a40 | 0x7c3b34 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_MM0` | local | 1 |
| `in_MM1` | local | 1 |
| `uVar1` | local | 3 |
| `uVar2` | local | 5 |
| `uVar3` | local | 1 |
| `uVar4` | local | 5 |
| `uVar5` | local | 8 |
| `uVar6` | local | 5 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xe8, 4) |
| call_arg | callee: (const, 0xe7, 4) |
| call_arg | callee: (const, 0xea, 4) |
| call_arg | callee: (const, 0xec, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xea, 4) |
| call_arg | callee: (const, 0xec, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_007c3a40["FUN_007c3a40"]
    FUN_007bbe18_caller["FUN_007bbe18"]
    FUN_007bbe18_caller --> FUN_007c3a40
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3a40 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007bbe18` | `—` | `0x7bbe18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe8, 4)` | `—` | `(const, 0xe8, 4)` | `0x7c3a71` | No | No |  |
| `(const, 0xe7, 4)` | `—` | `(const, 0xe7, 4)` | `0x7c3a79` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c3a7d` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7c3a88` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c3a93` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3a9e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3aa5` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3aa9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3aad` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3ab8` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3abc` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3ac7` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3acb` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3ad6` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3ada` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3ade` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3ae2` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3ae9` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c3aed` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7c3af5` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c3af9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c3b03` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3b15` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c3b23` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c3b2d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7bbebd` | FUN_007bbe18 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8dec18` | — | FUN_007c3a40 | — | READ | Yes | Yes |
