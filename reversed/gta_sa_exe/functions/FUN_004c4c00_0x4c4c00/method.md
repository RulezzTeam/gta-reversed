# Function: `FUN_004c4c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4c00` |
| **Signature** | `undefined FUN_004c4c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4c00\n0x4c4c0d"]
    BB1["Block 1\n0x4c4c0f\n0x4c4c15"]
    BB2["Block 2\n0x4c4c18\n0x4c4c1b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4c00 | 0x4c4c0d | 0 | 2 |
| 1 | 0x4c4c0f | 0x4c4c15 | 1 | 1 |
| 2 | 0x4c4c18 | 0x4c4c1b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40f700, 8) |
| call_arg | callee: (ram, 0x40fc40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4c00["FUN_004c4c00"]
    FUN_0040f700_callee["FUN_0040f700"]
    FUN_004c4c00 -->|"call"| FUN_0040f700_callee
    thunk_FUN_01570190_callee["thunk_FUN_01570190"]
    FUN_004c4c00 -->|"call"| thunk_FUN_01570190_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040f700` | `—` | `0x40f700` | `0x4c4c03` | No | No |  |
| `thunk_FUN_01570190` | `—` | `0x40fc40` | `0x4c4c10` | No | Yes | FUN_01570190 |
