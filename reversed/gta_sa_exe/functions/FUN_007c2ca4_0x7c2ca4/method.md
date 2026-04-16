# Function: `FUN_007c2ca4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c2ca4` |
| **Signature** | `undefined FUN_007c2ca4(void)` |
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
    BB0["Block 0\n0x7c2ca4\n0x7c2cd8"]
    BB1["Block 1\n0x7c2cda\n0x7c2cdf"]
    BB2["Block 2\n0x7c2d4a\n0x7c2d8c"]
    BB3["Block 3\n0x7c2ce1\n0x7c2d48"]
    BB4["Block 4\n0x7c2d90\n0x7c2d92"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c2ca4 | 0x7c2cd8 | 0 | 2 |
| 1 | 0x7c2cda | 0x7c2cdf | 1 | 2 |
| 2 | 0x7c2d4a | 0x7c2d8c | 2 | 1 |
| 3 | 0x7c2ce1 | 0x7c2d48 | 1 | 1 |
| 4 | 0x7c2d90 | 0x7c2d92 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar1` | local | 1 |
| `auVar5` | local | 2 |
| `fVar3` | local | 5 |
| `fVar4` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x7d, 4) |
| call_arg | callee: (const, 0xa8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c2ca4["FUN_007c2ca4"]
    None_callee[""]
    FUN_007c2ca4 -->|"call"| None_callee
    None_callee[""]
    FUN_007c2ca4 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x7d, 4)` | `—` | `(const, 0x7d, 4)` | `0x7c2cd2` | No | No |  |
| `(const, 0xa8, 4)` | `—` | `(const, 0xa8, 4)` | `0x7c2cfd` | No | No |  |
