# Function: `FUN_0148bc7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148bc7c` |
| **Signature** | `undefined FUN_0148bc7c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148bc7c\n0x148bc96"]
    BB1["Block 1\n0x148bc98\n0x148bcc0"]
    BB2["Block 2\n0x148bcc3\n0x148bccb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148bc7c | 0x148bc96 | 0 | 2 |
| 1 | 0x148bc98 | 0x148bcc0 | 1 | 1 |
| 2 | 0x148bcc3 | 0x148bccb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148bf1c, 8) |
| call_arg | callee: (ram, 0x148bc1c, 8) |
| call_arg | callee: (ram, 0x100111a0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148bc7c["FUN_0148bc7c"]
    FUN_0148bf1c_callee["FUN_0148bf1c"]
    FUN_0148bc7c -->|"call"| FUN_0148bf1c_callee
    FUN_0148bc1c_callee["FUN_0148bc1c"]
    FUN_0148bc7c -->|"call"| FUN_0148bc1c_callee
    None_callee[""]
    FUN_0148bc7c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148bf1c` | `—` | `0x148bf1c` | `0x148bc86` | No | No |  |
| `FUN_0148bc1c` | `—` | `0x148bc1c` | `0x148bc8c` | No | No |  |
| `(ram, 0x100111a0, 4)` | `—` | `(ram, 0x100111a0, 4)` | `0x148bcb4` | Yes | No |  |
