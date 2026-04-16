# Function: `FUN_005fb240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb240` |
| **Signature** | `undefined FUN_005fb240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb240\n0x5fb248"]
    BB1["Block 1\n0x5fb24a\n0x5fb24c"]
    BB2["Block 2\n0x5fb250\n0x5fb253"]
    BB3["Block 3\n0x5fb260\n0x5fb263"]
    BB4["Block 4\n0x5fb265\n0x5fb27c"]
    BB5["Block 5\n0x5fb27d\n0x5fb27e"]
    BB6["Block 6\n0x5fb255\n0x5fb25c"]
    BB7["Block 7\n0x5fb25e\n0x5fb25f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB2
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb240 | 0x5fb248 | 0 | 2 |
| 1 | 0x5fb24a | 0x5fb24c | 1 | 1 |
| 2 | 0x5fb250 | 0x5fb253 | 2 | 2 |
| 3 | 0x5fb260 | 0x5fb263 | 1 | 2 |
| 4 | 0x5fb265 | 0x5fb27c | 1 | 1 |
| 5 | 0x5fb27d | 0x5fb27e | 3 | 0 |
| 6 | 0x5fb255 | 0x5fb25c | 1 | 2 |
| 7 | 0x5fb25e | 0x5fb25f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| call_arg | callee: (ram, 0x5f6ae0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb240["FUN_005fb240"]
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb240 -->|"call"| FUN_005f80d0_callee
    FUN_005f6ae0_callee["FUN_005f6ae0"]
    FUN_005fb240 -->|"call"| FUN_005f6ae0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fb26d` | No | No |  |
| `FUN_005f6ae0` | `—` | `0x5f6ae0` | `0x5fb277` | No | No |  |
