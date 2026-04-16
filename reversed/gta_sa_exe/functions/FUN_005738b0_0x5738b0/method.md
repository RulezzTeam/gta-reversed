# Function: `FUN_005738b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5738b0` |
| **Signature** | `undefined FUN_005738b0(void)` |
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
    BB0["Block 0\n0x5738b0\n0x5738cb"]
    BB1["Block 1\n0x5738cd\n0x5738d5"]
    BB2["Block 2\n0x5738d7\n0x5738f0"]
    BB3["Block 3\n0x5738f2\n0x573907"]
    BB4["Block 4\n0x573909\n0x57390e"]
    BB5["Block 5\n0x573914\n0x573917"]
    BB6["Block 6\n0x573910\n0x573913"]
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
| 0 | 0x5738b0 | 0x5738cb | 0 | 2 |
| 1 | 0x5738cd | 0x5738d5 | 1 | 2 |
| 2 | 0x5738d7 | 0x5738f0 | 2 | 2 |
| 3 | 0x5738f2 | 0x573907 | 1 | 2 |
| 4 | 0x573909 | 0x57390e | 1 | 2 |
| 5 | 0x573914 | 0x573917 | 3 | 0 |
| 6 | 0x573910 | 0x573913 | 2 | 0 |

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
| call_arg | callee: (ram, 0x540980, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005738b0["FUN_005738b0"]
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_005738b0
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_005738b0
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005738b0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005738b0 -->|"call"| FUN_0053fb70_callee
    FUN_00540980_callee["FUN_00540980"]
    FUN_005738b0 -->|"call"| FUN_00540980_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005738b0 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057fd70` | `—` | `0x57fd70` |
| `FUN_005773d0` | `—` | `0x5773d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5738bb` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5738df` | No | No |  |
| `FUN_00540980` | `—` | `0x540980` | `0x5738e9` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5738fa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x578cb3` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580094` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
