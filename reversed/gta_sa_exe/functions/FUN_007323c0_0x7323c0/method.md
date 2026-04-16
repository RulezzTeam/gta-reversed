# Function: `FUN_007323c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7323c0` |
| **Signature** | `undefined FUN_007323c0(void)` |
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
    BB0["Block 0\n0x7323c0\n0x7323d1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7323c0 | 0x7323d1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7491c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007323c0["FUN_007323c0"]
    FUN_007491c0_callee["FUN_007491c0"]
    FUN_007323c0 -->|"call"| FUN_007491c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007491c0` | `—` | `0x7491c0` | `0x7323c6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c920f` | FUN_004c8e60 | — | DATA | No | Yes |
| `0x4c92bb` | FUN_004c8e60 | — | DATA | No | Yes |
| `0x4c92e9` | FUN_004c8e60 | — | DATA | No | Yes |
| `0x4c9325` | FUN_004c8e60 | — | DATA | No | Yes |
