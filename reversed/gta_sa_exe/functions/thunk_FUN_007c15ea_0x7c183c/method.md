# Function: `thunk_FUN_007c15ea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c183c` |
| **Signature** | `undefined thunk_FUN_007c15ea(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007c15ea` @ `0x7c15ea` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c15ea\n0x7c183c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c15ea | 0x7c183c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 3 |
| `uVar2` | local | 4 |
| `uVar3` | local | 4 |
| `uVar4` | local | 4 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 4 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined8 * |
| parameter | param_2 | undefined8 * |
| parameter | param_3 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xea, 4) |
| call_arg | callee: (const, 0xec, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000048, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007c15ea["thunk_FUN_007c15ea"]
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_007c15ea -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c15ea` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c160e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1615` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c161d` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1622` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1627` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c162c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1630` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1635` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c163a` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c163f` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1643` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c1647` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7c1651` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7c1655` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c1659` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c165d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c1661` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c166c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac884` | FUN_007ac82a | — | DATA | No | Yes |
| `0x7bb234` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7c15ea` | FUN_007c15ea | thunk_FUN_007c15ea | — | UNCONDITIONAL_JUMP | No | Yes |
