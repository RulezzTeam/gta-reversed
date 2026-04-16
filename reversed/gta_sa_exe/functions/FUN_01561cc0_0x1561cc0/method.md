# Function: `FUN_01561cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1561cc0` |
| **Signature** | `undefined FUN_01561cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1561cc0\n0x1561cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1561cc0 | 0x1561cec | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x507290, 8) |
| call_arg | callee: (ram, 0x507310, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01561cc0["FUN_01561cc0"]
    FUN_00507290_callee["FUN_00507290"]
    FUN_01561cc0 -->|"call"| FUN_00507290_callee
    FUN_00507310_callee["FUN_00507310"]
    FUN_01561cc0 -->|"call"| FUN_00507310_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00507290` | `—` | `0x507290` | `0x1561ccc` | No | No |  |
| `FUN_00507310` | `—` | `0x507310` | `0x1561cdd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43a810` | thunk_FUN_01561cc0 | — | UNCONDITIONAL_JUMP | No | Yes |
