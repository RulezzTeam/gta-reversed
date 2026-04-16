# Function: `FUN_005a44a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a44a0` |
| **Signature** | `undefined FUN_005a44a0(void)` |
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
    BB0["Block 0\n0x5a44a0\n0x5a44b7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a44a0 | 0x5a44b7 | 0 | 0 |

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
| call_arg | callee: (ram, 0x7f39c0, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a44a0["FUN_005a44a0"]
    FUN_007f39c0_callee["FUN_007f39c0"]
    FUN_005a44a0 -->|"call"| FUN_007f39c0_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_005a44a0 -->|"call"| FUN_007f3820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f39c0` | `—` | `0x7f39c0` | `0x5a44a6` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x5a44ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6b09` | FUN_005a69d0 | — | DATA | No | Yes |
