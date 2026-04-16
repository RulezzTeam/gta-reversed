# Function: `FUN_007bee12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bee12` |
| **Signature** | `undefined FUN_007bee12(void)` |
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
    BB0["Block 0\n0x7bee12\n0x7bef28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bee12 | 0x7bef28 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_18` | local | 3 |
| `uStack_20` | local | 3 |
| `uVar1` | local | 5 |
| `uVar2` | local | 3 |
| `uVar3` | local | 3 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 4 |
| `uVar7` | local | 3 |
| `uVar8` | local | 2 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 * |
| parameter | param_1 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c0f5f, 8) |
| call_arg | callee: (ram, 0x7c4120, 8) |
| call_arg | callee: (const, 0xe6, 4) |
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
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007bee12["FUN_007bee12"]
    FUN_007c0f5f_callee["FUN_007c0f5f"]
    FUN_007bee12 -->|"call"| FUN_007c0f5f_callee
    FUN_007c4120_callee["FUN_007c4120"]
    FUN_007bee12 -->|"call"| FUN_007c4120_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
    None_callee[""]
    FUN_007bee12 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007c0f5f` | `—` | `0x7c0f5f` | `0x7bee3b` | No | No |  |
| `FUN_007c4120` | `—` | `0x7c4120` | `0x7bee44` | No | No |  |
| `(const, 0xe6, 4)` | `—` | `(const, 0xe6, 4)` | `0x7bee4f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bee7e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bee85` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bee8c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bee93` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bee97` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bee9b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bee9f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7beea7` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7beeab` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7beeaf` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7beebe` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7beec5` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7beeda` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7beede` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7beee5` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bef06` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7bef26` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac982` | FUN_007ac82a | — | DATA | No | Yes |
