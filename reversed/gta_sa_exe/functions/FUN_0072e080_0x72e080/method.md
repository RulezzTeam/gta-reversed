# Function: `FUN_0072e080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e080` |
| **Signature** | `undefined FUN_0072e080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x72e080\n0x72e09a"]
    BB1["Block 1\n0x72e09c\n0x72e0af"]
    BB2["Block 2\n0x72e0b1\n0x72e0ba"]
    BB3["Block 3\n0x72e0d6\n0x72e0dc"]
    BB4["Block 4\n0x72e0bc\n0x72e0ce"]
    BB5["Block 5\n0x72e0d0\n0x72e0d5"]
    BB6["Block 6\n0x72e0e2\n0x72e0e7"]
    BB7["Block 7\n0x72e0f0\n0x72e104"]
    BB8["Block 8\n0x72e12d\n0x72e133"]
    BB9["Block 9\n0x72e106\n0x72e11b"]
    BB10["Block 10\n0x72e12d\n0x72e133"]
    BB11["Block 11\n0x72e11d\n0x72e124"]
    BB12["Block 12\n0x72e126\n0x72e12c"]
    BB13["Block 13\n0x72e0d0\n0x72e0d5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e080 | 0x72e09a | 0 | 2 |
| 1 | 0x72e09c | 0x72e0af | 1 | 2 |
| 2 | 0x72e0b1 | 0x72e0ba | 1 | 2 |
| 3 | 0x72e0d6 | 0x72e0dc | 1 | 1 |
| 4 | 0x72e0bc | 0x72e0ce | 1 | 2 |
| 5 | 0x72e0d0 | 0x72e0d5 | 1 | 0 |
| 6 | 0x72e0e2 | 0x72e0e7 | 2 | 2 |
| 7 | 0x72e0f0 | 0x72e104 | 2 | 2 |
| 8 | 0x72e12d | 0x72e133 | 1 | 0 |
| 9 | 0x72e106 | 0x72e11b | 1 | 2 |
| 10 | 0x72e12d | 0x72e133 | 1 | 0 |
| 11 | 0x72e11d | 0x72e124 | 1 | 2 |
| 12 | 0x72e126 | 0x72e12c | 2 | 0 |
| 13 | 0x72e0d0 | 0x72e0d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 1 |
| `iVar1` | local | 6 |
| `iVar2` | local | 1 |
| `uVar3` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x74d190, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072e080["FUN_0072e080"]
    FUN_0072e3a0_caller["FUN_0072e3a0"]
    FUN_0072e3a0_caller --> FUN_0072e080
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0072e080 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0072e080 -->|"call"| FUN_007ec9d0_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_0072e080 -->|"call"| FUN_0072f420_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0072e080 -->|"call"| FUN_007ed2d0_callee
    FUN_0074d190_callee["FUN_0074d190"]
    FUN_0072e080 -->|"call"| FUN_0074d190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072e3a0` | `—` | `0x72e3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x72e090` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x72e0a4` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x72e0c2` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x72e0fa` | No | No |  |
| `FUN_0074d190` | `—` | `0x74d190` | `0x72e107` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72e46e` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
