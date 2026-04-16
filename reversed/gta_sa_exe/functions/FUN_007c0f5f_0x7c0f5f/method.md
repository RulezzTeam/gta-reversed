# Function: `FUN_007c0f5f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0f5f` |
| **Signature** | `undefined FUN_007c0f5f(void)` |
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
    BB0["Block 0\n0x7c0f5f\n0x7c0fbb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0f5f | 0x7c0fbb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_MM4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 6 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined8 * |
| parameter | param_2 | ulonglong * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe3, 4) |
| call_arg | callee: (const, 0xeb, 4) |
| call_arg | callee: (const, 0xe1, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xed, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000010, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c0f5f["FUN_007c0f5f"]
    FUN_007bbdac_caller["FUN_007bbdac"]
    FUN_007bbdac_caller --> FUN_007c0f5f
    FUN_007bee12_caller["FUN_007bee12"]
    FUN_007bee12_caller --> FUN_007c0f5f
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
    None_callee[""]
    FUN_007c0f5f -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007bbdac` | `—` | `0x7bbdac` |
| `FUN_007bee12` | `—` | `0x7bee12` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c0f5f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0f72` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0f76` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c0f7a` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7c0f7e` | No | No |  |
| `(const, 0xeb, 4)` | `—` | `(const, 0xeb, 4)` | `0x7c0f85` | No | No |  |
| `(const, 0xe1, 4)` | `—` | `(const, 0xe1, 4)` | `0x7c0f89` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0f94` | No | No |  |
| `(const, 0xed, 4)` | `—` | `(const, 0xed, 4)` | `0x7c0f98` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c0fa6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0faa` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c0fae` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c0fb9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7bbdc8` | FUN_007bbdac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bee3b` | FUN_007bee12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac86f` | FUN_007ac82a | — | DATA | No | Yes |
