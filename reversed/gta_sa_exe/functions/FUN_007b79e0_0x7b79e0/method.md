# Function: `FUN_007b79e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b79e0` |
| **Signature** | `undefined FUN_007b79e0(void)` |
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
    BB0["Block 0\n0x7b79e0\n0x7b79f0"]
    BB1["Block 1\n0x7b79f2\n0x7b7a0e"]
    BB2["Block 2\n0x7b7a17\n0x7b7a1e"]
    BB3["Block 3\n0x7b7a20\n0x7b7a3c"]
    BB4["Block 4\n0x7b7a45\n0x7b7a7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b79e0 | 0x7b79f0 | 0 | 2 |
| 1 | 0x7b79f2 | 0x7b7a0e | 1 | 1 |
| 2 | 0x7b7a17 | 0x7b7a1e | 2 | 2 |
| 3 | 0x7b7a20 | 0x7b7a3c | 1 | 1 |
| 4 | 0x7b7a45 | 0x7b7a7c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar5` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `in_XMM3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1[16] * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa6, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000108, 4) |
| global_write | addr: (unique, 0x1000010c, 4) |
| global_write | addr: (unique, 0x10000110, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b79e0["FUN_007b79e0"]
    None_callee[""]
    FUN_007b79e0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa6, 4)` | `—` | `(const, 0xa6, 4)` | `0x7b7a53` | No | No |  |
