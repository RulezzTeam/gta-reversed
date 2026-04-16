# Function: `FUN_00573990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573990` |
| **Signature** | `undefined FUN_00573990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x573990\n0x5739ab"]
    BB1["Block 1\n0x5739ad\n0x5739b5"]
    BB2["Block 2\n0x5739b7\n0x5739d0"]
    BB3["Block 3\n0x5739d2\n0x5739e7"]
    BB4["Block 4\n0x5739e9\n0x5739ee"]
    BB5["Block 5\n0x5739f4\n0x5739f7"]
    BB6["Block 6\n0x5739f0\n0x5739f3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573990 | 0x5739ab | 0 | 2 |
| 1 | 0x5739ad | 0x5739b5 | 1 | 2 |
| 2 | 0x5739b7 | 0x5739d0 | 2 | 2 |
| 3 | 0x5739d2 | 0x5739e7 | 1 | 2 |
| 4 | 0x5739e9 | 0x5739ee | 1 | 2 |
| 5 | 0x5739f4 | 0x5739f7 | 3 | 0 |
| 6 | 0x5739f0 | 0x5739f3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5409e0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00573990["FUN_00573990"]
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_00573990
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00573990 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00573990 -->|"call"| FUN_0053fb70_callee
    FUN_005409e0_callee["FUN_005409e0"]
    FUN_00573990 -->|"call"| FUN_005409e0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00573990 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057fd70` | `—` | `0x57fd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57399b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5739bf` | No | No |  |
| `FUN_005409e0` | `—` | `0x5409e0` | `0x5739c9` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5739da` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58056a` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
