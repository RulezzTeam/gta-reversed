# Function: `FUN_007226d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7226d0` |
| **Signature** | `undefined FUN_007226d0(void)` |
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
    BB0["Block 0\n0x7226d0\n0x7226e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7226d0 | 0x7226e8 | 0 | 0 |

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
| call_arg | callee: (ram, 0x732260, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007226d0["FUN_007226d0"]
    FUN_00732260_callee["FUN_00732260"]
    FUN_007226d0 -->|"call"| FUN_00732260_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_007226d0 -->|"call"| FUN_004c4bb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732260` | `—` | `0x732260` | `0x7226d6` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x7226e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72276a` | FUN_00722710 | — | DATA | No | Yes |
