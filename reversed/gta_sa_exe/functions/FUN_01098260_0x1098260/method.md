# Function: `FUN_01098260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1098260` |
| **Signature** | `undefined FUN_01098260(void)` |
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
    BB0["Block 0\n0x1098260\n0x1098284"]
    BB1["Block 1\n0x1098286\n0x109828e"]
    BB2["Block 2\n0x109829b\n0x10982a1"]
    BB3["Block 3\n0x1098290\n0x1098299"]
    BB4["Block 4\n0x10982a3\n0x10982a9"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1098260 | 0x1098284 | 0 | 2 |
| 1 | 0x1098286 | 0x109828e | 1 | 2 |
| 2 | 0x109829b | 0x10982a1 | 1 | 1 |
| 3 | 0x1098290 | 0x1098299 | 1 | 1 |
| 4 | 0x10982a3 | 0x10982a9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1098180, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01098260["FUN_01098260"]
    FUN_01098180_callee["FUN_01098180"]
    FUN_01098260 -->|"call"| FUN_01098180_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01098180` | `—` | `0x1098180` | `0x1098275` | No | No |  |
