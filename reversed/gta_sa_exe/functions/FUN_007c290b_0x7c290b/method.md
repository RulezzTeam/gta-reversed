# Function: `FUN_007c290b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c290b` |
| **Signature** | `undefined FUN_007c290b(void)` |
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
    BB0["Block 0\n0x7c290b\n0x7c296c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c290b | 0x7c296c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_MM4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 6 |
| `uVar3` | local | 2 |
| `uVar4` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined8 * |
| parameter | param_2 | ulonglong * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c290b["FUN_007c290b"]
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
    None_callee[""]
    FUN_007c290b -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c2923` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c2927` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7c292b` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7c292f` | No | No |  |
| `(const, 0xeb, 4)` | `—` | `(const, 0xeb, 4)` | `0x7c2936` | No | No |  |
| `(const, 0xe1, 4)` | `—` | `(const, 0xe1, 4)` | `0x7c293a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c2945` | No | No |  |
| `(const, 0xed, 4)` | `—` | `(const, 0xed, 4)` | `0x7c2949` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7c2957` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c295b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7c295f` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c296a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac8d1` | FUN_007ac82a | — | DATA | No | Yes |
| `0x7bd05e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd149` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
