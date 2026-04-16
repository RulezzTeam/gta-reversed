# Function: `FUN_014898fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14898fc` |
| **Signature** | `undefined FUN_014898fc(void)` |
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
    BB0["Block 0\n0x14898fc\n0x1489904"]
    BB1["Block 1\n0x148991a\n0x148992b"]
    BB2["Block 2\n0x1489906\n0x1489918"]
    BB3["Block 3\n0x148992e\n0x1489934"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14898fc | 0x1489904 | 0 | 2 |
| 1 | 0x148991a | 0x148992b | 1 | 1 |
| 2 | 0x1489906 | 0x1489918 | 1 | 1 |
| 3 | 0x148992e | 0x1489934 | 2 | 0 |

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
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a14c, 8) |
| call_arg | callee: (ram, 0x148a36c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014898fc["FUN_014898fc"]
    FUN_0148a14c_callee["FUN_0148a14c"]
    FUN_014898fc -->|"call"| FUN_0148a14c_callee
    FUN_0148a36c_callee["FUN_0148a36c"]
    FUN_014898fc -->|"call"| FUN_0148a36c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a14c` | `—` | `0x148a14c` | `0x1489910` | No | No |  |
| `FUN_0148a36c` | `—` | `0x148a36c` | `0x1489926` | No | No |  |
