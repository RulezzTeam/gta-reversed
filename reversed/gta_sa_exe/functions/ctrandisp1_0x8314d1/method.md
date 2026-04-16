# Function: `__ctrandisp1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8314d1` |
| **Signature** | `undefined __ctrandisp1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __ctrandisp1

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x8314d1\n0x831503"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8314d1 | 0x831503 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x831504, 8) |
| call_arg | callee: (ram, 0x828cc0, 8) |
| call_arg | callee: (ram, 0x831383, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __ctrandisp1["__ctrandisp1"]
    __fload_callee["__fload"]
    __ctrandisp1 -->|"call"| __fload_callee
    __trandisp1_callee["__trandisp1"]
    __ctrandisp1 -->|"call"| __trandisp1_callee
    FUN_00831383_callee["FUN_00831383"]
    __ctrandisp1 -->|"call"| FUN_00831383_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fload` | `—` | `0x831504` | `0x8314e1` | No | No |  |
| `__trandisp1` | `—` | `0x828cc0` | `0x8314f7` | No | No |  |
| `FUN_00831383` | `—` | `0x831383` | `0x8314fc` | No | No |  |
