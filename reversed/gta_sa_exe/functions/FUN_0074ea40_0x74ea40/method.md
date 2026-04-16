# Function: `FUN_0074ea40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ea40` |
| **Signature** | `undefined FUN_0074ea40(void)` |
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
    BB0["Block 0\n0x74ea40\n0x74ea48"]
    BB1["Block 1\n0x74ea4a\n0x74ea51"]
    BB2["Block 2\n0x74ea5a\n0x74ea5a"]
    BB3["Block 3\n0x74ea53\n0x74ea58"]
    BB4["Block 4\n0x74ea5c\n0x74ea76"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ea40 | 0x74ea48 | 0 | 2 |
| 1 | 0x74ea4a | 0x74ea51 | 1 | 2 |
| 2 | 0x74ea5a | 0x74ea5a | 2 | 1 |
| 3 | 0x74ea53 | 0x74ea58 | 1 | 1 |
| 4 | 0x74ea5c | 0x74ea76 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x755b90, 8) |
| call_arg | callee: (ram, 0x7587d0, 8) |
| call_arg | callee: (ram, 0x7fae30, 8) |
| call_arg | callee: (ram, 0x7fae20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074ea40["FUN_0074ea40"]
    FUN_0074fda0_caller["FUN_0074fda0"]
    FUN_0074fda0_caller --> FUN_0074ea40
    FUN_00755b90_callee["FUN_00755b90"]
    FUN_0074ea40 -->|"call"| FUN_00755b90_callee
    FUN_007587d0_callee["FUN_007587d0"]
    FUN_0074ea40 -->|"call"| FUN_007587d0_callee
    FUN_007fae30_callee["FUN_007fae30"]
    FUN_0074ea40 -->|"call"| FUN_007fae30_callee
    FUN_007fae20_callee["FUN_007fae20"]
    FUN_0074ea40 -->|"call"| FUN_007fae20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074fda0` | `—` | `0x74fda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00755b90` | `—` | `0x755b90` | `0x74ea41` | No | No |  |
| `FUN_007587d0` | `—` | `0x7587d0` | `0x74ea4a` | No | No |  |
| `FUN_007fae30` | `—` | `0x7fae30` | `0x74ea5c` | No | No |  |
| `FUN_007fae20` | `—` | `0x7fae20` | `0x74ea6b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74fe81` | FUN_0074fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
