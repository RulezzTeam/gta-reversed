# Function: `FUN_00573920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573920` |
| **Signature** | `undefined FUN_00573920(void)` |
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
    BB0["Block 0\n0x573920\n0x57393b"]
    BB1["Block 1\n0x57393d\n0x573945"]
    BB2["Block 2\n0x573947\n0x573960"]
    BB3["Block 3\n0x573962\n0x573977"]
    BB4["Block 4\n0x573979\n0x57397e"]
    BB5["Block 5\n0x573984\n0x573987"]
    BB6["Block 6\n0x573980\n0x573983"]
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
| 0 | 0x573920 | 0x57393b | 0 | 2 |
| 1 | 0x57393d | 0x573945 | 1 | 2 |
| 2 | 0x573947 | 0x573960 | 2 | 2 |
| 3 | 0x573962 | 0x573977 | 1 | 2 |
| 4 | 0x573979 | 0x57397e | 1 | 2 |
| 5 | 0x573984 | 0x573987 | 3 | 0 |
| 6 | 0x573980 | 0x573983 | 2 | 0 |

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
| call_arg | callee: (ram, 0x5409b0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00573920["FUN_00573920"]
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_00573920
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00573920 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00573920 -->|"call"| FUN_0053fb70_callee
    FUN_005409b0_callee["FUN_005409b0"]
    FUN_00573920 -->|"call"| FUN_005409b0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00573920 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057fd70` | `—` | `0x57fd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57392b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57394f` | No | No |  |
| `FUN_005409b0` | `—` | `0x5409b0` | `0x573959` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57396a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x580583` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
