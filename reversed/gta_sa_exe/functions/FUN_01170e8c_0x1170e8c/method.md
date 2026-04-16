# Function: `FUN_01170e8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1170e8c` |
| **Signature** | `undefined FUN_01170e8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1170e8c\n0x1170ea4"]
    BB1["Block 1\n0x1170ea6\n0x1170eb9"]
    BB2["Block 2\n0x1170ec3\n0x1170ff4"]
    BB3["Block 3\n0x1170ff7\n0x1171008"]
    BB4["Block 4\n0x117100b\n0x1171030"]
    BB5["Block 5\n0x1171032\n0x1171040"]
    BB6["Block 6\n0x1171043\n0x1171051"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1170e8c | 0x1170ea4 | 0 | 2 |
| 1 | 0x1170ea6 | 0x1170eb9 | 1 | 1 |
| 2 | 0x1170ec3 | 0x1170ff4 | 2 | 1 |
| 3 | 0x1170ff7 | 0x1171008 | 2 | 2 |
| 4 | 0x117100b | 0x1171030 | 1 | 2 |
| 5 | 0x1171032 | 0x1171040 | 1 | 0 |
| 6 | 0x1171043 | 0x1171051 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `bVar3` | local | 1 |
| `bVar4` | local | 4 |
| `extraout_EDX` | local | 1 |
| `in_AC` | local | 5 |
| `in_ID` | local | 5 |
| `in_SS` | local | 5 |
| `in_VIF` | local | 5 |
| `in_VIP` | local | 5 |
| `in_stack_00000034` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115d0de, 8) |
| call_arg | callee: (ram, 0x115d182, 8) |
| call_arg | callee: (ram, 0x115d18c, 8) |
| call_arg | callee: (ram, 0x17676855, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01170e8c["FUN_01170e8c"]
    FUN_0117a8b0_caller["FUN_0117a8b0"]
    FUN_0117a8b0_caller --> FUN_01170e8c
    FUN_0117aad0_caller["FUN_0117aad0"]
    FUN_0117aad0_caller --> FUN_01170e8c
    FID_conflict___time32_callee["FID_conflict:__time32"]
    FUN_01170e8c -->|"call"| FID_conflict___time32_callee
    FUN_0115d182_callee["FUN_0115d182"]
    FUN_01170e8c -->|"call"| FUN_0115d182_callee
    FUN_0115d18c_callee["FUN_0115d18c"]
    FUN_01170e8c -->|"call"| FUN_0115d18c_callee
    None_callee[""]
    FUN_01170e8c -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0117a8b0` | `—` | `0x117a8b0` |
| `FUN_0117aad0` | `—` | `0x117aad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:__time32` | `—` | `0x115d0de` | `0x1170ea8` | No | No |  |
| `FUN_0115d182` | `—` | `0x115d182` | `0x1170eb1` | No | No |  |
| `FUN_0115d18c` | `—` | `0x115d18c` | `0x1170ec3` | No | No |  |
| `0x17676855` | `—` | `0x17676855` | `0x1170fb3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x117a90a` | FUN_0117a8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x117ab2a` | FUN_0117aad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
