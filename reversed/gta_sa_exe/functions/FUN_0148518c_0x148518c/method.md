# Function: `FUN_0148518c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148518c` |
| **Signature** | `undefined FUN_0148518c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x148518c\n0x148519c"]
    BB1["Block 1\n0x14851a7\n0x14851b2"]
    BB2["Block 2\n0x14851f0\n0x14851fd"]
    BB3["Block 3\n0x148519e\n0x14851ee"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148518c | 0x148519c | 0 | 1 |
| 1 | 0x14851a7 | 0x14851b2 | 2 | 2 |
| 2 | 0x14851f0 | 0x14851fd | 1 | 0 |
| 3 | 0x148519e | 0x14851ee | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `puVar2` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487dbc, 8) |
| call_arg | callee: (ram, 0x148962c, 8) |
| call_arg | callee: (ram, 0x148de93, 8) |
| call_arg | callee: (ram, 0x148966c, 8) |
| call_arg | callee: (ram, 0x148de93, 8) |
| call_arg | callee: (ram, 0x148956c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148518c["FUN_0148518c"]
    FUN_01485abc_caller["FUN_01485abc"]
    FUN_01485abc_caller --> FUN_0148518c
    _CAtlWinModule_caller["~CAtlWinModule"]
    _CAtlWinModule_caller --> FUN_0148518c
    FUN_01487dbc_callee["FUN_01487dbc"]
    FUN_0148518c -->|"call"| FUN_01487dbc_callee
    FUN_0148962c_callee["FUN_0148962c"]
    FUN_0148518c -->|"call"| FUN_0148962c_callee
    _free_callee["_free"]
    FUN_0148518c -->|"call"| _free_callee
    FUN_0148966c_callee["FUN_0148966c"]
    FUN_0148518c -->|"call"| FUN_0148966c_callee
    _free_callee["_free"]
    FUN_0148518c -->|"call"| _free_callee
    FUN_0148956c_callee["FUN_0148956c"]
    FUN_0148518c -->|"call"| FUN_0148956c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01485abc` | `—` | `0x1485abc` |
| `~CAtlWinModule` | `ATL::CAtlWinModule` | `0x148513c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01487dbc` | `—` | `0x1487dbc` | `0x14851aa` | No | No |  |
| `FUN_0148962c` | `—` | `0x148962c` | `0x14851bb` | No | No |  |
| `_free` | `—` | `0x148de93` | `0x14851c9` | No | Yes | _free |
| `FUN_0148966c` | `—` | `0x148966c` | `0x14851d8` | No | No |  |
| `_free` | `—` | `0x148de93` | `0x14851e6` | No | Yes | _free |
| `FUN_0148956c` | `—` | `0x148956c` | `0x14851f3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485162` | ATL::CAtlWinModule::~CAtlWinModule | CAtlWinModule | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485ad1` | FUN_01485abc | — | UNCONDITIONAL_CALL | Yes | Yes |
