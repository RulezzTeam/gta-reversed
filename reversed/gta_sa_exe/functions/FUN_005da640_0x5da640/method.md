# Function: `FUN_005da640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da640` |
| **Signature** | `undefined FUN_005da640(void)` |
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
    BB0["Block 0\n0x5da640\n0x5da668"]
    BB1["Block 1\n0x5da683\n0x5da691"]
    BB2["Block 2\n0x5da66a\n0x5da682"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da640 | 0x5da668 | 0 | 2 |
| 1 | 0x5da683 | 0x5da691 | 1 | 0 |
| 2 | 0x5da66a | 0x5da682 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9ff0, 8) |
| call_arg | callee: (ram, 0x7f9fb0, 8) |
| call_arg | callee: (ram, 0x7fa320, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7fa360, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005da640["FUN_005da640"]
    FUN_007f9ff0_callee["FUN_007f9ff0"]
    FUN_005da640 -->|"call"| FUN_007f9ff0_callee
    FUN_007f9fb0_callee["FUN_007f9fb0"]
    FUN_005da640 -->|"call"| FUN_007f9fb0_callee
    FUN_007fa320_callee["FUN_007fa320"]
    FUN_005da640 -->|"call"| FUN_007fa320_callee
    FUN_007fa360_callee["FUN_007fa360"]
    FUN_005da640 -->|"call"| FUN_007fa360_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f9ff0` | `—` | `0x7f9ff0` | `0x5da643` | No | No |  |
| `FUN_007f9fb0` | `—` | `0x7f9fb0` | `0x5da650` | No | No |  |
| `FUN_007fa320` | `—` | `0x7fa320` | `0x5da679` | No | No |  |
| `FUN_007fa360` | `—` | `0x7fa360` | `0x5da688` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d66fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9efb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
