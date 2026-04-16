# Function: `__ctrandisp2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83133b` |
| **Signature** | `undefined __ctrandisp2(void)` |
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
 __ctrandisp2

Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x83133b\n0x831382"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83133b | 0x831382 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x831504, 8) |
| call_arg | callee: (ram, 0x831504, 8) |
| call_arg | callee: (ram, 0x828d27, 8) |
| call_arg | callee: (ram, 0x831383, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __ctrandisp2["__ctrandisp2"]
    __fload_callee["__fload"]
    __ctrandisp2 -->|"call"| __fload_callee
    __fload_callee["__fload"]
    __ctrandisp2 -->|"call"| __fload_callee
    __trandisp2_callee["__trandisp2"]
    __ctrandisp2 -->|"call"| __trandisp2_callee
    FUN_00831383_callee["FUN_00831383"]
    __ctrandisp2 -->|"call"| FUN_00831383_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fload` | `—` | `0x831504` | `0x83134b` | No | No |  |
| `__fload` | `—` | `0x831504` | `0x831359` | No | No |  |
| `__trandisp2` | `—` | `0x828d27` | `0x831376` | No | No |  |
| `FUN_00831383` | `—` | `0x831383` | `0x83137b` | No | No |  |
