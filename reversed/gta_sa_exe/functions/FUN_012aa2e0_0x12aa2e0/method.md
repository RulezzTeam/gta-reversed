# Function: `FUN_012aa2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa2e0` |
| **Signature** | `undefined FUN_012aa2e0(void)` |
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
    BB0["Block 0\n0x12aa2e0\n0x12aa2f7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa2e0 | 0x12aa2f7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c090, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012aa2e0["FUN_012aa2e0"]
    FUN_00e3c090_callee["FUN_00e3c090"]
    FUN_012aa2e0 -->|"call"| FUN_00e3c090_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c090` | `—` | `0xe3c090` | `0x12aa2e6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aa275` | FUN_012aa260 | — | DATA | No | Yes |
