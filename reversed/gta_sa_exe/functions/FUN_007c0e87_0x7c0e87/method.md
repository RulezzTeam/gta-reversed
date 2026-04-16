# Function: `FUN_007c0e87`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0e87` |
| **Signature** | `undefined FUN_007c0e87(void)` |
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
    BB0["Block 0\n0x7c0e87\n0x7c0ef5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0e87 | 0x7c0ef5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 2 |
| `uVar2` | local | 4 |
| `uVar3` | local | 2 |
| `uVar4` | local | 3 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 2 |
| `uVar8` | local | 2 |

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
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c0e87["FUN_007c0e87"]
    FUN_007c13a3_caller["FUN_007c13a3"]
    FUN_007c13a3_caller --> FUN_007c0e87
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
    None_callee[""]
    FUN_007c0e87 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c13a3` | `—` | `0x7c13a3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c0e87` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0eab` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0eb2` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0eba` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0ebf` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0ec4` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0ec9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0ecd` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0ed2` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0ed7` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0edc` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0ee0` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0ee4` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c0eef` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c13cb` | FUN_007c13a3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac84c` | FUN_007ac82a | — | DATA | No | Yes |
