# Function: `FUN_006d3420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3420` |
| **Signature** | `undefined FUN_006d3420(void)` |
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
    BB0["Block 0\n0x6d3420\n0x6d3449"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3420 | 0x6d3449 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3420["FUN_006d3420"]
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006d3420 -->|"call"| FUN_007f1200_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_006d3420 -->|"call"| FUN_007f0dc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6d3431` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x6d343d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3866` | FUN_006d3853 | — | DATA | No | Yes |
| `0x6d3a12` | FUN_006d39e0 | — | DATA | No | Yes |
| `0x6d3437` | FUN_006d3420 | — | DATA | No | Yes |
