# Function: `FUN_0114bfd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114bfd0` |
| **Signature** | `undefined FUN_0114bfd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x114bfd0\n0x114bff5"]
    BB1["Block 1\n0x114c000\n0x114c007"]
    BB2["Block 2\n0x114c01b\n0x114c071"]
    BB3["Block 3\n0x114bff7\n0x114c019"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114bfd0 | 0x114bff5 | 0 | 1 |
| 1 | 0x114c000 | 0x114c007 | 2 | 2 |
| 2 | 0x114c01b | 0x114c071 | 1 | 0 |
| 3 | 0x114bff7 | 0x114c019 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x114bfb0, 8) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0114bfd0["FUN_0114bfd0"]
    operator_new_callee["operator_new"]
    FUN_0114bfd0 -->|"call"| operator_new_callee
    FUN_0114bfb0_callee["FUN_0114bfb0"]
    FUN_0114bfd0 -->|"call"| FUN_0114bfb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x115c14d` | `0x114bfdb` | No | No |  |
| `FUN_0114bfb0` | `—` | `0x114bfb0` | `0x114c009` | No | No |  |
