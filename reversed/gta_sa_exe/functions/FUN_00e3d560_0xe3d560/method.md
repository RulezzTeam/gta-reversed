# Function: `FUN_00e3d560`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d560` |
| **Signature** | `undefined FUN_00e3d560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0xe3d560\n0xe3d563"]
    BB1["Block 1\n0xe3d56d\n0xe3d57e"]
    BB2["Block 2\n0xe3d580\n0xe3d59e"]
    BB3["Block 3\n0xe3d5a4\n0xe3d5b0"]
    BB4["Block 4\n0xe3d565\n0xe3d5a2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d560 | 0xe3d563 | 0 | 1 |
| 1 | 0xe3d56d | 0xe3d57e | 2 | 2 |
| 2 | 0xe3d580 | 0xe3d59e | 1 | 2 |
| 3 | 0xe3d5a4 | 0xe3d5b0 | 2 | 0 |
| 4 | 0xe3d565 | 0xe3d5a2 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 6 |
| `uVar2` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3cb90, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0xe3d5c0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3d560["FUN_00e3d560"]
    FUN_00e3cb90_callee["FUN_00e3cb90"]
    FUN_00e3d560 -->|"call"| FUN_00e3cb90_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_00e3d560 -->|"call"| const_iterator__operator___callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_00e3d560 -->|"call"| FUN_012a75d0_callee
    FUN_00e3d5c0_callee["FUN_00e3d5c0"]
    FUN_00e3d560 -->|"call"| FUN_00e3d5c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3cb90` | `—` | `0xe3cb90` | `0xe3d568` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0xe3d574` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0xe3d58d` | No | No |  |
| `FUN_00e3d5c0` | `—` | `0xe3d5c0` | `0xe3d594` | No | No |  |
