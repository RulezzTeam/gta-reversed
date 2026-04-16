# Function: `FUN_007bbf4f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bbf4f` |
| **Signature** | `undefined FUN_007bbf4f(void)` |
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
    BB0["Block 0\n0x7bbf4f\n0x7bbfd9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bbf4f | 0x7bbfd9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_MM2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | uint |
| parameter | param_1 | undefined4 |
| parameter | param_5 | uint |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xf1, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (ram, 0x7bbe18, 8) |
| call_arg | callee: (ram, 0x7bbe18, 8) |
| call_arg | callee: (const, 0xea, 4) |
| call_arg | callee: (const, 0xec, 4) |
| call_arg | callee: (const, 0xee, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (ram, 0x7bbe18, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007bbf4f["FUN_007bbf4f"]
    None_callee[""]
    FUN_007bbf4f -->|"call"| None_callee
    None_callee[""]
    FUN_007bbf4f -->|"call"| None_callee
    FUN_007bbe18_callee["FUN_007bbe18"]
    FUN_007bbf4f -->|"call"| FUN_007bbe18_callee
    FUN_007bbe18_callee["FUN_007bbe18"]
    FUN_007bbf4f -->|"call"| FUN_007bbe18_callee
    None_callee[""]
    FUN_007bbf4f -->|"call"| None_callee
    None_callee[""]
    FUN_007bbf4f -->|"call"| None_callee
    None_callee[""]
    FUN_007bbf4f -->|"call"| None_callee
    None_callee[""]
    FUN_007bbf4f -->|"call"| None_callee
    FUN_007bbe18_callee["FUN_007bbe18"]
    FUN_007bbf4f -->|"call"| FUN_007bbe18_callee
    None_callee[""]
    FUN_007bbf4f -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7bbf5d` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bbf67` | No | No |  |
| `FUN_007bbe18` | `—` | `0x7bbe18` | `0x7bbf7d` | No | No |  |
| `FUN_007bbe18` | `—` | `0x7bbe18` | `0x7bbf90` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7bbfa4` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7bbfa8` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bbfac` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bbfb0` | No | No |  |
| `FUN_007bbe18` | `—` | `0x7bbe18` | `0x7bbfc6` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7bbfce` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac946` | FUN_007ac82a | — | DATA | No | Yes |
