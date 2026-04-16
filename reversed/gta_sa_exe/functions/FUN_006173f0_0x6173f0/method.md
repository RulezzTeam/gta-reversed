# Function: `FUN_006173f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6173f0` |
| **Signature** | `undefined FUN_006173f0(void)` |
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
    BB0["Block 0\n0x6173f0\n0x6173fb"]
    BB1["Block 1\n0x617400\n0x61740f"]
    BB2["Block 2\n0x617411\n0x617416"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6173f0 | 0x6173fb | 0 | 1 |
| 1 | 0x617400 | 0x61740f | 2 | 2 |
| 2 | 0x617411 | 0x617416 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006173f0["FUN_006173f0"]
    FUN_005bfa90_caller["FUN_005bfa90"]
    FUN_005bfa90_caller --> FUN_006173f0
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_006173f0 -->|"call"| FUN_004a8df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bfa90` | `—` | `0x5bfa90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x617403` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bfb18` | FUN_005bfa90 | — | UNCONDITIONAL_CALL | Yes | Yes |
