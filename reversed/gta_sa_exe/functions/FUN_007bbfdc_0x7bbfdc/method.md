# Function: `FUN_007bbfdc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bbfdc` |
| **Signature** | `undefined FUN_007bbfdc(void)` |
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
    BB0["Block 0\n0x7bbfdc\n0x7bc06b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bbfdc | 0x7bc06b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_6 | uint |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bbe18, 8) |
| call_arg | callee: (ram, 0x7bbe18, 8) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (ram, 0x7bbe18, 8) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007bbfdc["FUN_007bbfdc"]
    FUN_007bbe18_callee["FUN_007bbe18"]
    FUN_007bbfdc -->|"call"| FUN_007bbe18_callee
    FUN_007bbe18_callee["FUN_007bbe18"]
    FUN_007bbfdc -->|"call"| FUN_007bbe18_callee
    None_callee[""]
    FUN_007bbfdc -->|"call"| None_callee
    None_callee[""]
    FUN_007bbfdc -->|"call"| None_callee
    None_callee[""]
    FUN_007bbfdc -->|"call"| None_callee
    FUN_007bbe18_callee["FUN_007bbe18"]
    FUN_007bbfdc -->|"call"| FUN_007bbe18_callee
    None_callee[""]
    FUN_007bbfdc -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007bbe18` | `—` | `0x7bbe18` | `0x7bbffe` | No | No |  |
| `FUN_007bbe18` | `—` | `0x7bbe18` | `0x7bc025` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc03d` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc045` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc054` | No | No |  |
| `FUN_007bbe18` | `—` | `0x7bbe18` | `0x7bc061` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7bc069` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac98c` | FUN_007ac82a | — | DATA | No | Yes |
