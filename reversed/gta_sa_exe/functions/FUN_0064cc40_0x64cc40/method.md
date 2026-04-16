# Function: `FUN_0064cc40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64cc40` |
| **Signature** | `undefined FUN_0064cc40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x64cc40\n0x64cc4d"]
    BB1["Block 1\n0x64cc4f\n0x64cc55"]
    BB2["Block 2\n0x64cc58\n0x64cc5b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64cc40 | 0x64cc4d | 0 | 2 |
| 1 | 0x64cc4f | 0x64cc55 | 1 | 1 |
| 2 | 0x64cc58 | 0x64cc5b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x648de0, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064cc40["FUN_0064cc40"]
    FUN_00648de0_callee["FUN_00648de0"]
    FUN_0064cc40 -->|"call"| FUN_00648de0_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_0064cc40 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00648de0` | `—` | `0x648de0` | `0x64cc43` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x64cc50` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86efd0` | — | — | DATA | No | Yes |
