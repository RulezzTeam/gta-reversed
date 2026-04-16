# Function: `FUN_00573840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573840` |
| **Signature** | `undefined FUN_00573840(void)` |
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
    BB0["Block 0\n0x573840\n0x57385b"]
    BB1["Block 1\n0x57385d\n0x573865"]
    BB2["Block 2\n0x573867\n0x573880"]
    BB3["Block 3\n0x573882\n0x573897"]
    BB4["Block 4\n0x573899\n0x57389e"]
    BB5["Block 5\n0x5738a4\n0x5738a7"]
    BB6["Block 6\n0x5738a0\n0x5738a3"]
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
| 0 | 0x573840 | 0x57385b | 0 | 2 |
| 1 | 0x57385d | 0x573865 | 1 | 2 |
| 2 | 0x573867 | 0x573880 | 2 | 2 |
| 3 | 0x573882 | 0x573897 | 1 | 2 |
| 4 | 0x573899 | 0x57389e | 1 | 2 |
| 5 | 0x5738a4 | 0x5738a7 | 3 | 0 |
| 6 | 0x5738a0 | 0x5738a3 | 2 | 0 |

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
| call_arg | callee: (ram, 0x540950, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00573840["FUN_00573840"]
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_00573840
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_00573840
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00573840 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00573840 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_00407271_callee["thunk_FUN_00407271"]
    FUN_00573840 -->|"call"| thunk_FUN_00407271_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00573840 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057fd70` | `—` | `0x57fd70` |
| `FUN_005773d0` | `—` | `0x5773d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57384b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57386f` | No | No |  |
| `thunk_FUN_00407271` | `—` | `0x540950` | `0x573879` | No | Yes | FUN_00407271 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57388a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x578c86` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5800a6` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
