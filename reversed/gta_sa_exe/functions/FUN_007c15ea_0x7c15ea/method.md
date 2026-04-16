# Function: `FUN_007c15ea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c15ea` |
| **Signature** | `undefined FUN_007c15ea(void)` |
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
    BB0["Block 0\n0x7c15ea\n0x7c1672"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c15ea | 0x7c1672 | 0 | 0 |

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
| parameter | param_2 | undefined8 * |
| parameter | param_3 | undefined8 * |
| parameter | param_1 | undefined8 * |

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
    FUN_007c15ea["FUN_007c15ea"]
    FUN_007c19c9_caller["FUN_007c19c9"]
    FUN_007c19c9_caller --> FUN_007c15ea
    FUN_007c1841_caller["FUN_007c1841"]
    FUN_007c1841_caller --> FUN_007c15ea
    FUN_007c1bef_caller["FUN_007c1bef"]
    FUN_007c1bef_caller --> FUN_007c15ea
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
    None_callee[""]
    FUN_007c15ea -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c19c9` | `—` | `0x7c19c9` |
| `FUN_007c1841` | `—` | `0x7c1841` |
| `FUN_007c1bef` | `—` | `0x7c1bef` |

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

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c1938` | FUN_007c1841 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c183c` | thunk_FUN_007c15ea | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x7c1bc3` | FUN_007c19c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1d15` | FUN_007c1bef | — | UNCONDITIONAL_CALL | Yes | Yes |
