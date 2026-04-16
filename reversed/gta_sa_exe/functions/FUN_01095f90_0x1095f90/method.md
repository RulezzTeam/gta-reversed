# Function: `FUN_01095f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095f90` |
| **Signature** | `undefined FUN_01095f90(void)` |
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
    BB0["Block 0\n0x1095f90\n0x1095fb4"]
    BB1["Block 1\n0x1095fb6\n0x1095fca"]
    BB2["Block 2\n0x1095fcd\n0x1095fd3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1095f90 | 0x1095fb4 | 0 | 2 |
| 1 | 0x1095fb6 | 0x1095fca | 1 | 1 |
| 2 | 0x1095fcd | 0x1095fd3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1095bf0, 8) |
| call_arg | callee: (ram, 0x1095dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095f90["FUN_01095f90"]
    FUN_01095bf0_callee["FUN_01095bf0"]
    FUN_01095f90 -->|"call"| FUN_01095bf0_callee
    FUN_01095dc0_callee["FUN_01095dc0"]
    FUN_01095f90 -->|"call"| FUN_01095dc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01095bf0` | `—` | `0x1095bf0` | `0x1095fa8` | No | No |  |
| `FUN_01095dc0` | `—` | `0x1095dc0` | `0x1095fc5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153fbcc` | — | — | DATA | No | Yes |
