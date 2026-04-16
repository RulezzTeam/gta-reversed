# Function: `FUN_005da790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da790` |
| **Signature** | `undefined FUN_005da790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5da790\n0x5da7be"]
    BB1["Block 1\n0x5da7c4\n0x5da7cb"]
    BB2["Block 2\n0x5da9b2\n0x5da9f3"]
    BB3["Block 3\n0x5daa0f\n0x5daa3b"]
    BB4["Block 4\n0x5da9f5\n0x5daa0d"]
    BB5["Block 5\n0x5daa45\n0x5daa4f"]
    BB6["Block 6\n0x5daa7d\n0x5daa99"]
    BB7["Block 7\n0x5daa51\n0x5daa7b"]
    BB8["Block 8\n0x5da7d1\n0x5da842"]
    BB9["Block 9\n0x5da909\n0x5da9ad"]
    BB10["Block 10\n0x5da848\n0x5da904"]
    BB11["Block 11\n0x5daa9f\n0x5daab3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da790 | 0x5da7be | 0 | 2 |
| 1 | 0x5da7c4 | 0x5da7cb | 1 | 2 |
| 2 | 0x5da9b2 | 0x5da9f3 | 2 | 2 |
| 3 | 0x5daa0f | 0x5daa3b | 1 | 1 |
| 4 | 0x5da9f5 | 0x5daa0d | 1 | 1 |
| 5 | 0x5daa45 | 0x5daa4f | 2 | 2 |
| 6 | 0x5daa7d | 0x5daa99 | 1 | 1 |
| 7 | 0x5daa51 | 0x5daa7b | 1 | 1 |
| 8 | 0x5da7d1 | 0x5da842 | 1 | 2 |
| 9 | 0x5da909 | 0x5da9ad | 1 | 1 |
| 10 | 0x5da848 | 0x5da904 | 1 | 1 |
| 11 | 0x5daa9f | 0x5daab3 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_1 | float * |
| parameter | param_2 | byte * |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc2d0, 8) |
| call_arg | callee: (ram, 0x7fc430, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005da790["FUN_005da790"]
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc2d0_callee["FUN_007fc2d0"]
    FUN_005da790 -->|"call"| FUN_007fc2d0_callee
    FUN_007fc430_callee["FUN_007fc430"]
    FUN_005da790 -->|"call"| FUN_007fc430_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5da867` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5da873` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5da87f` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5da88b` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5da910` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5da91c` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5da928` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5da934` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5da9dc` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5da9e8` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5da9fc` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5daa08` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5daa16` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x5daa22` | No | No |  |
| `FUN_007fc430` | `—` | `0x7fc430` | `0x5daaa4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9ed2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
