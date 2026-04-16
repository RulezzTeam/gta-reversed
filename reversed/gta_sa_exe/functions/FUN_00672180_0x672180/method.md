# Function: `FUN_00672180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x672180` |
| **Signature** | `undefined FUN_00672180(void)` |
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
    BB0["Block 0\n0x672180\n0x6721a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x672180 | 0x6721a8 | 0 | 0 |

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
| call_arg | callee: (ram, 0x672080, 8) |
| call_arg | callee: (ram, 0x66a7b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00672180["FUN_00672180"]
    FUN_00672080_callee["FUN_00672080"]
    FUN_00672180 -->|"call"| FUN_00672080_callee
    FUN_0066a7b0_callee["FUN_0066a7b0"]
    FUN_00672180 -->|"call"| FUN_0066a7b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00672080` | `—` | `0x672080` | `0x672191` | No | No |  |
| `FUN_0066a7b0` | `—` | `0x66a7b0` | `0x67219e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6724f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
