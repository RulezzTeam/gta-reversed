# Function: `FUN_00449ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449ba0` |
| **Signature** | `undefined FUN_00449ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x449ba0\n0x449bae"]
    BB1["Block 1\n0x449bb3\n0x449bba"]
    BB2["Block 2\n0x449bbc\n0x449bc3"]
    BB3["Block 3\n0x449bca\n0x449be3"]
    BB4["Block 4\n0x449bf8\n0x449bfc"]
    BB5["Block 5\n0x449be5\n0x449bf1"]
    BB6["Block 6\n0x449bf3\n0x449bf7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch"| BB5
    BB2 -->|"branch"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449ba0 | 0x449bae | 0 | 1 |
| 1 | 0x449bb3 | 0x449bba | 2 | 2 |
| 2 | 0x449bbc | 0x449bc3 | 1 | 2 |
| 3 | 0x449bca | 0x449be3 | 2 | 2 |
| 4 | 0x449bf8 | 0x449bfc | 1 | 0 |
| 5 | 0x449be5 | 0x449bf1 | 2 | 2 |
| 6 | 0x449bf3 | 0x449bf7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `lVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `puVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4487d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00449ba0["FUN_00449ba0"]
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_00449ba0
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_00449ba0
    FUN_004487d0_callee["FUN_004487d0"]
    FUN_00449ba0 -->|"call"| FUN_004487d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_00527fa0` | `—` | `0x527fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004487d0` | `—` | `0x4487d0` | `0x449bdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52830c` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5291aa` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
