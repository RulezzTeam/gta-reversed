# Function: `FUN_00750ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750ed0` |
| **Signature** | `undefined FUN_00750ed0(void)` |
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
    BB0["Block 0\n0x750ed0\n0x750ef9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750ed0 | 0x750ef9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74f4e0, 8) |
| call_arg | callee: (ram, 0x758ec0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00750ed0["FUN_00750ed0"]
    FUN_0074f4e0_callee["FUN_0074f4e0"]
    FUN_00750ed0 -->|"call"| FUN_0074f4e0_callee
    FUN_00758ec0_callee["FUN_00758ec0"]
    FUN_00750ed0 -->|"call"| FUN_00758ec0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074f4e0` | `—` | `0x74f4e0` | `0x750ed7` | No | No |  |
| `FUN_00758ec0` | `—` | `0x758ec0` | `0x750ee6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750144` | FUN_00750050 | — | DATA | No | Yes |
