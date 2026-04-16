# Function: `FUN_014a9e1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a9e1c` |
| **Signature** | `undefined FUN_014a9e1c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14a9e1c\n0x14a9e32"]
    BB1["Block 1\n0x14a9e38\n0x14a9e38"]
    BB2["Block 2\n0x14a9e34\n0x14a9e36"]
    BB3["Block 3\n0x14a9e3d\n0x14a9e3e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a9e1c | 0x14a9e32 | 0 | 2 |
| 1 | 0x14a9e38 | 0x14a9e38 | 1 | 1 |
| 2 | 0x14a9e34 | 0x14a9e36 | 1 | 1 |
| 3 | 0x14a9e3d | 0x14a9e3e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a9e4c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a9e1c["FUN_014a9e1c"]
    FUN_014a9e4c_callee["FUN_014a9e4c"]
    FUN_014a9e1c -->|"call"| FUN_014a9e4c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a9e4c` | `—` | `0x14a9e4c` | `0x14a9e28` | No | No |  |
