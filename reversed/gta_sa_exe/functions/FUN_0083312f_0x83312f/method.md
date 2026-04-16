# Function: `FUN_0083312f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83312f` |
| **Signature** | `undefined FUN_0083312f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x83312f\n0x83315d"]
    BB1["Block 1\n0x83315f\n0x833161"]
    BB2["Block 2\n0x833163\n0x833165"]
    BB3["Block 3\n0x83316e\n0x83317f"]
    BB4["Block 4\n0x833181\n0x833191"]
    BB5["Block 5\n0x833167\n0x833168"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83312f | 0x83315d | 0 | 2 |
| 1 | 0x83315f | 0x833161 | 1 | 2 |
| 2 | 0x833163 | 0x833165 | 1 | 2 |
| 3 | 0x83316e | 0x83317f | 2 | 1 |
| 4 | 0x833181 | 0x833191 | 2 | 0 |
| 5 | 0x833167 | 0x833168 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 3 |
| `p_Var1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (ram, 0xc9c084, 4) |
| call_arg | callee: (ram, 0x833195, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0083312f["FUN_0083312f"]
    __mbsnbicoll_caller["__mbsnbicoll"]
    __mbsnbicoll_caller --> FUN_0083312f
    __mbschr_caller["__mbschr"]
    __mbschr_caller --> FUN_0083312f
    __mbctoupper_caller["__mbctoupper"]
    __mbctoupper_caller --> FUN_0083312f
    __lock_callee["__lock"]
    FUN_0083312f -->|"call"| __lock_callee
    __getptd_callee["__getptd"]
    FUN_0083312f -->|"call"| __getptd_callee
    _free_callee["_free"]
    FUN_0083312f -->|"call"| _free_callee
    FUN_00833195_callee["FUN_00833195"]
    FUN_0083312f -->|"call"| FUN_00833195_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__mbsnbicoll` | `—` | `0x82c39e` |
| `__mbschr` | `—` | `0x836697` |
| `__mbctoupper` | `—` | `0x8370d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x83313d` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x833147` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x833168` | No | No |  |
| `FUN_00833195` | `—` | `0x833195` | `0x833185` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c9c084` | `0xc9c084` | .data | 26 |

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c9c084` | `0xc9c084` | .data | 28 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8370e5` | __mbctoupper | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c3b1` | __mbsnbicoll | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8366aa` | __mbschr | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 1 |
