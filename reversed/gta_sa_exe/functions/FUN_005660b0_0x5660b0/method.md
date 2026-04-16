# Function: `FUN_005660b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5660b0` |
| **Signature** | `undefined FUN_005660b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5660b0\n0x5660bd"]
    BB1["Block 1\n0x5660bf\n0x5660cd"]
    BB2["Block 2\n0x5660d0\n0x5660e0"]
    BB3["Block 3\n0x5660e2\n0x5660e7"]
    BB4["Block 4\n0x5660e9\n0x5660f7"]
    BB5["Block 5\n0x5660f9\n0x566101"]
    BB6["Block 6\n0x566103\n0x56611e"]
    BB7["Block 7\n0x566120\n0x566121"]
    BB8["Block 8\n0x566126\n0x566128"]
    BB9["Block 9\n0x56612c\n0x56612e"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5660b0 | 0x5660bd | 0 | 2 |
| 1 | 0x5660bf | 0x5660cd | 1 | 1 |
| 2 | 0x5660d0 | 0x5660e0 | 2 | 2 |
| 3 | 0x5660e2 | 0x5660e7 | 1 | 2 |
| 4 | 0x5660e9 | 0x5660f7 | 1 | 2 |
| 5 | 0x5660f9 | 0x566101 | 1 | 2 |
| 6 | 0x566103 | 0x56611e | 1 | 2 |
| 7 | 0x566120 | 0x566121 | 1 | 1 |
| 8 | 0x566126 | 0x566128 | 6 | 2 |
| 9 | 0x56612c | 0x56612e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x738860, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005660b0["FUN_005660b0"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_005660b0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005660b0 -->|"call"| FUN_00571b70_callee
    FUN_00738860_callee["FUN_00738860"]
    FUN_005660b0 -->|"call"| FUN_00738860_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x566121` | No | No |  |
| `FUN_00738860` | `—` | `0x738860` | `0x56612e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x742770` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ac56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
