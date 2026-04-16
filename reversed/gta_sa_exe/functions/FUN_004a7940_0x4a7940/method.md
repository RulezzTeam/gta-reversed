# Function: `FUN_004a7940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a7940` |
| **Signature** | `undefined FUN_004a7940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4a7940\n0x4a794d"]
    BB1["Block 1\n0x4a7958\n0x4a795b"]
    BB2["Block 2\n0x4a794f\n0x4a7950"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a7940 | 0x4a794d | 0 | 2 |
| 1 | 0x4a7958 | 0x4a795b | 1 | 0 |
| 2 | 0x4a794f | 0x4a7950 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a7960, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a7940["FUN_004a7940"]
    FUN_004a7960_callee["FUN_004a7960"]
    FUN_004a7940 -->|"call"| FUN_004a7960_callee
    _free_callee["_free"]
    FUN_004a7940 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a7960` | `—` | `0x4a7960` | `0x4a7943` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4a7950` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a92c` | — | — | DATA | No | Yes |
