# Function: `FUN_005910b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5910b0` |
| **Signature** | `undefined FUN_005910b0(void)` |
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
    BB0["Block 0\n0x5910b0\n0x5910b8"]
    BB1["Block 1\n0x5910b8\n0x5910b8"]
    BB2["Block 2\n0x5910c0\n0x5910cd"]
    BB3["Block 3\n0x5910cf\n0x5910d3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5910b0 | 0x5910b8 | 0 | 1 |
| 1 | 0x5910b8 | 0x5910b8 | 2 | 2 |
| 2 | 0x5910c0 | 0x5910cd | 1 | 1 |
| 3 | 0x5910cf | 0x5910d3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005910b0["FUN_005910b0"]
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_005910b0 -->|"call"| FUN_004a8eb0_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_005910b0 -->|"call"| FUN_004a8eb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x5910c3` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x5910d3` | No | No |  |
