# Function: `FUN_01207c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1207c50` |
| **Signature** | `undefined FUN_01207c50(void)` |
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
    BB0["Block 0\n0x1207c50\n0x1207c84"]
    BB1["Block 1\n0x1207c84\n0x1207c84"]
    BB2["Block 2\n0x1207c84\n0x1207cb6"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1207c50 | 0x1207c84 | 0 | 1 |
| 1 | 0x1207c84 | 0x1207c84 | 2 | 2 |
| 2 | 0x1207c84 | 0x1207cb6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apvStack_18` | local | 2 |
| `bVar7` | local | 2 |
| `cVar1` | local | 4 |
| `iVar2` | local | 2 |
| `pcVar3` | local | 1 |
| `uStack_8` | local | 2 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1207c8c, 8) |
| global_write | addr: (unique, 0x70400, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01207c50["FUN_01207c50"]
    None_callee[""]
    FUN_01207c50 -->|"call"| None_callee
    None_callee[""]
    FUN_01207c50 -->|"call"| None_callee
    None_callee[""]
    FUN_01207c50 -->|"call"| None_callee
    None_callee[""]
    FUN_01207c50 -->|"call"| None_callee
    None_callee[""]
    FUN_01207c50 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1207c8c` | `—` | `0x1207c8c` | `0x1207c7f` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1207ca0` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1207ca0` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1207cab` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1207cab` | No | No |  |
