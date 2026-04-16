# Function: `FUN_0066b290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b290` |
| **Signature** | `undefined FUN_0066b290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x66b290\n0x66b2a2"]
    BB1["Block 1\n0x66b2a8\n0x66b2a8"]
    BB2["Block 2\n0x66b2a4\n0x66b2a6"]
    BB3["Block 3\n0x66b2aa\n0x66b2af"]
    BB4["Block 4\n0x66b2b1\n0x66b2c3"]
    BB5["Block 5\n0x66b2c5\n0x66b2de"]
    BB6["Block 6\n0x66b2e0\n0x66b2ee"]
    BB7["Block 7\n0x66b2f3\n0x66b2f3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b290 | 0x66b2a2 | 0 | 2 |
| 1 | 0x66b2a8 | 0x66b2a8 | 1 | 1 |
| 2 | 0x66b2a4 | 0x66b2a6 | 1 | 1 |
| 3 | 0x66b2aa | 0x66b2af | 2 | 2 |
| 4 | 0x66b2b1 | 0x66b2c3 | 1 | 2 |
| 5 | 0x66b2c5 | 0x66b2de | 1 | 2 |
| 6 | 0x66b2e0 | 0x66b2ee | 1 | 1 |
| 7 | 0x66b2f3 | 0x66b2f3 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609f30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066b290["FUN_0066b290"]
    FUN_006702b0_caller["FUN_006702b0"]
    FUN_006702b0_caller --> FUN_0066b290
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0066b290 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0066b290 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0066b290 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0066b290 -->|"call"| FUN_0056e210_callee
    FUN_00609f30_callee["FUN_00609f30"]
    FUN_0066b290 -->|"call"| FUN_00609f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006702b0` | `—` | `0x6702b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x66b292` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x66b2b3` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x66b2c7` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x66b2e4` | No | No |  |
| `FUN_00609f30` | `—` | `0x609f30` | `0x66b2ee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x670333` | FUN_006702b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
