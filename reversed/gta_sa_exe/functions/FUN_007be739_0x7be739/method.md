# Function: `FUN_007be739`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7be739` |
| **Signature** | `undefined FUN_007be739(void)` |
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
    BB0["Block 0\n0x7be739\n0x7be8db"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7be739 | 0x7be8db | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 2 |
| `uVar10` | local | 4 |
| `uVar11` | local | 2 |
| `uVar12` | local | 1 |
| `uVar2` | local | 6 |
| `uVar3` | local | 5 |
| `uVar4` | local | 5 |
| `uVar5` | local | 6 |
| `uVar6` | local | 2 |
| `uVar7` | local | 4 |
| `uVar8` | local | 1 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 |
| parameter | param_1 | undefined8 * |
| parameter | param_3 | undefined8 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (ram, 0x7c4120, 8) |
| call_arg | callee: (ram, 0x7c4120, 8) |
| call_arg | callee: (ram, 0x7c4120, 8) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe3, 4) |
| call_arg | callee: (const, 0xe6, 4) |
| call_arg | callee: (const, 0xe6, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xe5, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007be739["FUN_007be739"]
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    FUN_007c4120_callee["FUN_007c4120"]
    FUN_007be739 -->|"call"| FUN_007c4120_callee
    FUN_007c4120_callee["FUN_007c4120"]
    FUN_007be739 -->|"call"| FUN_007c4120_callee
    FUN_007c4120_callee["FUN_007c4120"]
    FUN_007be739 -->|"call"| FUN_007c4120_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
    None_callee[""]
    FUN_007be739 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be758` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be75d` | No | No |  |
| `FUN_007c4120` | `—` | `0x7c4120` | `0x7be767` | No | No |  |
| `FUN_007c4120` | `—` | `0x7c4120` | `0x7be779` | No | No |  |
| `FUN_007c4120` | `—` | `0x7c4120` | `0x7be788` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be7c6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be7ca` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be7ce` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be7d2` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be7df` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be7e3` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be7e7` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be7eb` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7be7ef` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7be7f3` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7be81b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7be825` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be832` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be83c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be843` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be847` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7be84e` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7be862` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7be866` | No | No |  |
| `(const, 0xe6, 4)` | `—` | `(const, 0xe6, 4)` | `0x7be870` | No | No |  |
| `(const, 0xe6, 4)` | `—` | `(const, 0xe6, 4)` | `0x7be878` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7be883` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7be88b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7be892` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7be896` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7be8d9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac96e` | FUN_007ac82a | — | DATA | No | Yes |
