# Function: `FUN_00d58370`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd58370` |
| **Signature** | `undefined FUN_00d58370(void)` |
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
    BB0["Block 0\n0xd58370\n0xd5837a"]
    BB1["Block 1\n0xd58380\n0xd583a1"]
    BB2["Block 2\n0xd583a3\n0xd583a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd58370 | 0xd5837a | 0 | 2 |
| 1 | 0xd58380 | 0xd583a1 | 1 | 1 |
| 2 | 0xd583a3 | 0xd583a4 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1139820, 8) |
| call_arg | callee: (ram, 0x1139080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d58370["FUN_00d58370"]
    thunk_FUN_01139838_callee["thunk_FUN_01139838"]
    FUN_00d58370 -->|"call"| thunk_FUN_01139838_callee
    thunk_FUN_01139098_callee["thunk_FUN_01139098"]
    FUN_00d58370 -->|"call"| thunk_FUN_01139098_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01139838` | `—` | `0x1139820` | `0xd58386` | No | Yes | FUN_01139838 |
| `thunk_FUN_01139098` | `—` | `0x1139080` | `0xd58392` | No | Yes | FUN_01139098 |
