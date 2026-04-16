# Function: `FUN_004c5390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5390` |
| **Signature** | `undefined FUN_004c5390(void)` |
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
    BB0["Block 0\n0x4c5390\n0x4c53a4"]
    BB1["Block 1\n0x4c53a6\n0x4c53a6"]
    BB2["Block 2\n0x4c53a9\n0x4c53bb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5390 | 0x4c53a4 | 0 | 2 |
| 1 | 0x4c53a6 | 0x4c53a6 | 1 | 1 |
| 2 | 0x4c53a9 | 0x4c53bb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732a20, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5390["FUN_004c5390"]
    FUN_00732a20_callee["FUN_00732a20"]
    FUN_004c5390 -->|"call"| FUN_00732a20_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004c5390 -->|"call"| FUN_007f0dc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732a20` | `—` | `0x732a20` | `0x4c5396` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c53b0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c544c` | FUN_004c5440 | — | DATA | No | Yes |
| `0x4c53aa` | FUN_004c5390 | — | DATA | No | Yes |
